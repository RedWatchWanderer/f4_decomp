// ImageSpaceModifierInstance
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "NiObject.h"

class ImageSpaceModifierInstanceForm;

class ImageSpaceModifierInstance : public NiObject
{
public:
    virtual bool IsExpired();   // slot 40
    virtual void Apply() = 0;   // slot 41
    virtual void PrintInfo(char*) = 0;   // slot 42
    virtual ImageSpaceModifierInstanceForm* IsForm();   // slot 43

    float QStrength() const;

protected:
    float fStrength;   // 0x10
    char pad14[0xc];
    float fAge;   // 0x20
    unsigned int uiFlags;   // 0x24
};
