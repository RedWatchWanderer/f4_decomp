// hclConstraintSet
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class hclBufferUsageTracker;
class hclClothInstance;
class hclSimClothInstance;
class hclTransformSetUsageTracker;
class hkBool;

class hclConstraintSet : public hkReferencedObject
{
public:
    virtual hkReferencedObject* createInstanceData(const hclSimClothInstance*) const;   // slot 4
    virtual hkBool spuSupported(const hclSimClothInstance*) const;   // slot 5
    virtual unsigned int spuElfsSupported() const;   // slot 6
    virtual void getBufferUsage(hclBufferUsageTracker& tracker) const;   // slot 7
    virtual void getTransformSetUsage(hclTransformSetUsageTracker& tracker) const;   // slot 8
    virtual void apply(hclSimClothInstance*, const hclClothInstance*, int, float, bool) const = 0;   // slot 9

    hkStringPtr m_name;   // 0x10
    char pad18[0x8];
};
