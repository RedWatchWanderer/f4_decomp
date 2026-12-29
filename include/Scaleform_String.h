// Scaleform::String
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

namespace Scaleform {
class String
{
public:
    static unsigned __int64 BernsteinHashFunctionCIS(const void* pdataIn, unsigned __int64 size, unsigned __int64 seed);
    void Clear();
    static int CompareNoCase(const char* a, const char* b);
    unsigned __int64 GetLength() const;
    static bool HasProtocol(const char* path);

private:
    char pad00[0x8];
};
}
