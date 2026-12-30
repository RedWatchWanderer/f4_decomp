// GetObjectbyPackObjTypeFunctor
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class TESBoundObject;
enum PACKAGE_OBJECT_TYPE : int;

class GetObjectbyPackObjTypeFunctor
{
public:
    TESBoundObject* QFoundObj() const;

private:
    PACKAGE_OBJECT_TYPE ePackObjType;   // 0x0
    char pad04[0x4];
    TESBoundObject* pFoundObj;   // 0x8
    unsigned int uiCount;   // 0x10
    char pad14[0x4];
};
