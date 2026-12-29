// ButtonHintBar
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions.
#pragma once
#include "f4_common.h"
#include "BSGFxShaderFXTarget.h"
#include "Scaleform_GFx_Value.h"

class ButtonHintBar : public BSGFxShaderFXTarget
{
public:
    bool QIsTopButtonBar() const;

private:
    Scaleform::GFx::Value SourceButtons;   // 0xB0
    bool bRedirectToButtonBarMenu;   // 0xD0
    bool bIsTopButtonBar;   // 0xD1
    char padD2[0x6];
};
