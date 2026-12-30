// BGSPrimitive
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "NiPoint3.h"

class BSMultiBoundShape;
class NiColorA;

class BGSPrimitive
{
public:
    enum PRIMITIVE_TYPE : int;

    virtual ~BGSPrimitive();   // slot 0
    virtual void SetColor(const NiColorA&) = 0;   // slot 1
    virtual void SetRadii(const NiPoint3&) = 0;   // slot 2
    virtual bool IsInside(const NiPoint3&) const = 0;   // slot 3
    virtual BSMultiBoundShape* MakeMultiBoundShape(const NiPoint3&) const;   // slot 4

protected:
    BGSPrimitive::PRIMITIVE_TYPE eType;   // 0x8
    NiPoint3 Radii;   // 0xC
    char pad18[0x8];
};
