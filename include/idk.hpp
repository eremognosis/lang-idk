#pragma once
// Aloo Parantha
#include <memory>
#include <string>
#include <vector>

struct Expr;

struct Type {
        enum class Kind { Prim, Ptr, Slice, Array, Named, FnPtr };
        Kind kind = Kind::Prim;

        std::string name;
        std::shared_ptr<Type> inner;
        bool is_const = false;
        std::string array_len;
        std::shared_ptr<Expr> array_len_expr = nullptr;
        std::vector<Type> generic_args;
        std::vector<Type> fn_params;
        static Type prim (std::string n) { return {Kind::Prim, std::move (n), nullptr, false}; }
        static Type named (std::string n, std::vector<Type> args = {}) {
            Type t{Kind::Named, std::move (n), nullptr, false};
            t.generic_args = std::move (args);
            return t;
        }
        static Type ptr (Type inner, bool c = false) {
            return {Kind::Ptr, "", std::make_shared<Type> (std::move (inner)), c, ""};
        }
        static Type slice (Type inner) {
            return {Kind::Slice, "", std::make_shared<Type> (std::move (inner)), false, ""};
        }
        static Type array (Type inner, std::shared_ptr<Expr> len_expr, std::string len_str = "") {
            Type t{Kind::Array, "", std::make_shared<Type> (std::move (inner)), false, std::move (len_str)};
            t.array_len_expr = std::move (len_expr);
            return t;
        }
        static Type fn_ptr (std::vector<Type> params, Type ret = Type::prim ("void")) {
            Type t{Kind::FnPtr, "", std::make_shared<Type> (std::move (ret)), false, ""};
            t.fn_params = std::move (params);
            return t;
        }
};

struct Expr {
        Type inferred_type;
        virtual ~Expr () = default;
};

using ExPtr = std::unique_ptr<Expr>;
using str_  = std::string;


struct LitExpr : Expr {
        enum class LitKind { Int, Float, Str, Char, Bool, Null };
        str_ val;
        LitKind kind = LitKind::Int;
};
struct IdentExpr : Expr {
        str_ name;
        std::vector<Type> generic_args;
};
struct UnaryExpr : Expr {
        str_ op;
        ExPtr rhs;
};
struct BinaryExpr : Expr {
        str_ op;
        ExPtr lhs, rhs;
};
struct CallExpr : Expr {
        ExPtr callee;
        std::vector<ExPtr> args;
};
struct IndexExpr : Expr {
        ExPtr base;
        ExPtr index;
};
struct CastExpr : Expr {
        ExPtr expr;
        Type target_type;
};
struct ArrayLitExpr : Expr {
        std::vector<ExPtr> elems;
};
struct SizeofExpr : Expr {
        bool is_type = false;
        Type target_type;
        ExPtr expr;
};
struct FieldExpr : Expr {
        ExPtr base;
        str_ field;
        bool is_ptr_accces = false;
};
struct FieldInit {
        str_ name;
        ExPtr val;
        size_t line = 0;
};
struct StructLitExpr : Expr {
        str_ name;
        std::vector<FieldInit> fields;
        std::vector<Type> generic_args;
};

struct Stmt {
        size_t line = 0;
        virtual ~Stmt () = default;
};
using SPtr = std::unique_ptr<Stmt>;


struct VarStmt : Stmt {
        bool is_const = false;
        str_ name;
        Type type;
        bool has_type;
        ExPtr init;
        bool is_static = false;
};
struct ReturnStmt : Stmt {
        ExPtr val;
        size_t line = 0;
};
struct AssignStmt : Stmt {
        ExPtr lhs;
        str_ op;
        ExPtr rhs;
};

struct ExprStmt : Stmt {
        ExPtr expr;
};

struct BlockStmt : Stmt {
        std::vector<SPtr> stmts;
};

struct IfStmt : Stmt {
        ExPtr cond;
        std::unique_ptr<BlockStmt> then_b;
        SPtr else_b;
};
struct WhileStmt : Stmt {
        ExPtr cond;
        std::unique_ptr<BlockStmt> body;
};
struct ForStmt : Stmt {
        str_ var_name;
        ExPtr start;
        ExPtr end;
        std::unique_ptr<BlockStmt> body;
        Type var_type = Type::prim ("i32");
};
struct DeferStmt : Stmt {
        SPtr stmt;
};
struct BreakStmt : Stmt {};
struct ContinueStmt : Stmt {};

struct Param {
        str_ name;
        Type type;
};
struct Field {
        str_ name;
        Type type;
};

struct FnDecl {
        bool is_pub = false;
        str_ name;
        str_ parent_struct;
        std::vector<Param> params;
        Type ret_type = Type::prim ("void");
        std::unique_ptr<BlockStmt> body;
        std::vector<str_> generic_params;
        bool is_static = false;
        bool is_inline = false;
        size_t line    = 0;
};

struct StructDecl {
        bool is_pub = false;
        str_ name;
        std::vector<Field> fields;
        std::vector<FnDecl> methods;
        std::vector<str_> generic_params;
        size_t line = 0;
};

struct EnumVariant {
        str_ name;
        ExPtr val;
        size_t line = 0;
};

struct EnumDecl {
        bool is_pub = false;
        str_ name;
        Type underlying_type     = Type::prim ("i32");
        bool has_underlying_type = false;
        std::vector<EnumVariant> variants;
        size_t line = 0;
};

struct TypeAlias {
        bool is_pub = false;
        str_ name;
        std::vector<str_> generic_params;
        Type target;
        size_t line = 0;
};

struct ExternBlock {
        str_ abi;
        std::vector<FnDecl> funcs;
        size_t line = 0;
};

struct ConstDecl {
        bool is_pub = false;
        str_ name;
        Type type;
        ExPtr val;
        size_t line = 0;
};

struct Program {
        std::vector<ConstDecl> consts;
        std::vector<StructDecl> structs;
        std::vector<FnDecl> funcs;
        std::vector<EnumDecl> enums;
        std::vector<TypeAlias> type_aliases;
        std::vector<ExternBlock> externs;
};
