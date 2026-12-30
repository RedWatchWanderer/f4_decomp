// CachedValues
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class CachedValues
{
public:
    enum Flags : int;

    void SetDirty(CachedValues::Flags aiFlag);

    float fCachedRadius;   // 0x0
    float fCachedWidth;   // 0x4
    float fCachedLength;   // 0x8
    float fCachedForwardLength;   // 0xC
    float fCachedDPS;   // 0x10
    float fCachedEyeLevel;   // 0x14
    float fCachedWalkSpeed;   // 0x18
    float fCachedRunSpeed;   // 0x1C
    float fCachedJogSpeed;   // 0x20
    float fCachedFastWalkSpeed;   // 0x24
    unsigned int uiBooleanValues;   // 0x28
    unsigned int iFlags;   // 0x2C
    char pad30[0x30];
};
