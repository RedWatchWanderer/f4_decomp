// ImageSpaceModifierInstance
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "NiObject.h"

class ImageSpaceModifierInstanceForm;

class ImageSpaceModifierInstance : public NiObject
{
public:
    enum FLAGS : int;

    virtual bool IsExpired();   // slot 40
    virtual void Apply() = 0;   // slot 41
    virtual void PrintInfo(char*) = 0;   // slot 42
    virtual ImageSpaceModifierInstanceForm* IsForm();   // slot 43

    bool QFlagSet(ImageSpaceModifierInstance::FLAGS aeFlag) const;
    float QStrength() const;

protected:
    float fStrength;   // 0x10
    char pad14[0xc];
    float fAge;   // 0x20
    unsigned int uiFlags;   // 0x24
};
