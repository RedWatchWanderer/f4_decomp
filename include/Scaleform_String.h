// Scaleform::String
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

namespace Scaleform {
class String
{
public:
    struct DataDesc
    {
        unsigned __int64 GetSize() const;

        unsigned __int64 Size;   // 0x0
        volatile long RefCount;   // 0x8
        char Data[1];   // 0xC
        char pad0D[0x3];
    };

    struct InitStruct
    {
        virtual ~InitStruct();   // slot 0
        virtual void InitString(char*, unsigned __int64) const = 0;   // slot 1
    };

    static unsigned __int64 BernsteinHashFunctionCIS(const void* pdataIn, unsigned __int64 size, unsigned __int64 seed);
    void Clear();
    static int CompareNoCase(const char* a, const char* b);
    unsigned __int64 GetLength() const;
    static bool HasProtocol(const char* path);

private:
    char pad00[0x8];
};
}
