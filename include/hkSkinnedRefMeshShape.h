// hkSkinnedRefMeshShape
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkMeshShape.h"
#include "hkPlanarPrelude.h"

class hkClass;
struct hkMeshSection;

class hkSkinnedRefMeshShape : public hkMeshShape
{
public:
    virtual const hkClass* getClassType() const;   // slot 2
    virtual int getNumSections() const;   // slot 4
    virtual void lockSection(int sectionIndex, unsigned char accessFlags, hkMeshSection& sectionOut) const;   // slot 5
    virtual void unlockSection(const hkMeshSection& section) const;   // slot 6

protected:
    char pad10[0x28];
    hkStringPtr m_name;   // 0x38
};
