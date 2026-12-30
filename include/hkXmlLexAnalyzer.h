// hkXmlLexAnalyzer
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class hkXmlLexAnalyzer
{
public:
    enum Token : int
    {
        TOKEN_START_BLOCK,
        TOKEN_START_QBLOCK,
        TOKEN_TEXT,
        TOKEN_WHITESPACE,
        TOKEN_COMMENT,
        TOKEN_EOF,
        TOKEN_END_BLOCK,
        TOKEN_END_QBLOCK,
        TOKEN_IDENTIFIER,
        TOKEN_EQUALS,
        TOKEN_QUOTED_STRING,
        TOKEN_SLASH,
        TOKEN_ERROR,
        TOKEN_COUNT_OF,
    };

protected:
    hkXmlLexAnalyzer::Token _handleError(const char* desc);
};
