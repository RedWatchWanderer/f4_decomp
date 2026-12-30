// hkbCompiledExpressionSet
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members; Token: data members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class hkbCompiledExpressionSet
{
public:
    struct Token
    {
        enum Operator : int
        {
            OP_NOP,
            OP_RAND01,
            OP_LOGICAL_NOT,
            OP_UNARY_MINUS,
            OP_UNARY_PLUS,
            OP_SIN,
            OP_COS,
            OP_ASIN,
            OP_ACOS,
            OP_SQRT,
            OP_FABS,
            OP_CEIL,
            OP_FLOOR,
            OP_SQRTINV,
            OP_MUL,
            OP_DIV,
            OP_ADD,
            OP_SUB,
            OP_LOGICAL_OR,
            OP_LOGICAL_AND,
            OP_EQ,
            OP_NEQ,
            OP_LT,
            OP_GT,
            OP_LEQ,
            OP_GEQ,
            OP_POW,
            OP_MAX2,
            OP_MIN2,
            OP_RANDRANGE,
            OP_ATAN2,
            OP_CLAMP,
            OP_MOD,
            OP_DEG2RAD,
            OP_RAD2DEG,
            OP_COSD,
            OP_SIND,
            OP_ACOSD,
            OP_ASIND,
            OP_ATAN2D,
            OP_SIGN,
            OP_LERP,
            OP_CLERP,
            OP_COND,
        };
    };

private:
    bool isTokenFunction(hkbCompiledExpressionSet::Token::Operator op);
};
