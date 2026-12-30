// BSShaderMaterial
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPoint2.h"

class BSShaderProperty;

class BSShaderMaterial
{
public:
    virtual ~BSShaderMaterial();   // slot 0
    virtual BSShaderMaterial* Create() const;   // slot 1
    virtual void CopyMembers(const BSShaderMaterial*);   // slot 2
    virtual unsigned int ComputeCRC32(unsigned int, bool) const;   // slot 3
    virtual BSShaderMaterial* GetDefault() const;   // slot 4
    virtual unsigned int GetFeature() const;   // slot 5
    virtual unsigned int GetType() const;   // slot 6
    virtual void ReceiveValuesFromRootMaterial(BSShaderProperty*);   // slot 7
private:
    virtual bool DoIsCopy(const BSShaderMaterial*) const;   // slot 8

public:
    char pad08[0x4];
    NiPoint2 kTexCoordOffset[2];   // 0xC
    NiPoint2 kTexCoordScale[2];   // 0x1C
    unsigned int uiHashKey;   // 0x2C
    unsigned int uiUniqueCode;   // 0x30
    char pad34[0x4];
};
