// hkMeshShape
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

struct hkMeshSection;

class hkMeshShape : public hkReferencedObject
{
public:
    virtual int getNumSections() const = 0;   // slot 4
    virtual void lockSection(int, unsigned char, hkMeshSection&) const = 0;   // slot 5
    virtual void unlockSection(const hkMeshSection&) const = 0;   // slot 6
    virtual const char* getName() const;   // slot 7
    virtual void setName(const char* n);   // slot 8
};
