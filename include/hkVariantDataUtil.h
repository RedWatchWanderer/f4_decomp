// hkVariantDataUtil
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class hkClass;

struct hkVariantDataUtil
{
    static int getArraySize(void* arrayIn);
    static void* reserveArray(void* arrayIn, hkClassMember::Type type, const hkClass* cls, int size);
    static void setInt(hkClassMember::Type type, hkClassMember::Type subType, void* data, __int64 value);
    static void setInt(hkClassMember::Type, void*, __int64);
};
