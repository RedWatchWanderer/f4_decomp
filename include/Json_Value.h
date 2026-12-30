// Json::Value
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: data members.
#pragma once
#include "f4_common.h"

namespace Json {
class Value
{
public:
    const Value* find(const char* key, const char* end) const;
    bool isInt64() const;
    bool isIntegral() const;
    bool isMember(const char* key, const char* end) const;
    bool isUInt64() const;
    bool isValidIndex(unsigned int index) const;
    unsigned int size() const;
};
}
