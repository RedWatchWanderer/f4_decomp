// CExpression
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

enum EXPRESSION_ERROR : int;

class CExpression
{
private:
    void SetError(EXPRESSION_ERROR errorCode);

    EXPRESSION_ERROR m_ExpressionError;   // 0x0
    char m_Infix[512];   // 0x4
    char m_Postfix[512];   // 0x204
    char pad404[0x208];
};
