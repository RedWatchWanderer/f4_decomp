// ImageSpaceModifierInstanceForm
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "ImageSpaceModifierInstance.h"

class TESImageSpaceModifier;

class ImageSpaceModifierInstanceForm : public ImageSpaceModifierInstance
{
public:
    virtual void Apply();   // slot 41
    virtual void PrintInfo(char*);   // slot 42
    virtual ImageSpaceModifierInstanceForm* IsForm();   // slot 43

protected:
    TESImageSpaceModifier* pImageSpaceMod;   // 0x28
    TESImageSpaceModifier* pLastImageSpaceMod;   // 0x30
    float fLastStrength;   // 0x38
    char pad3C[0xc];
    float fTransitionTime;   // 0x48
    char pad4C[0x4];
};
