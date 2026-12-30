// ButtonHintData
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedStringCS.h"
#include "BSGFxObject.h"

class ButtonHintData : public BSGFxObject
{
public:
    void ImportValues(const ButtonHintData& arRHS);
    void SetButtonDisabled(bool abDisabled);
    void SetButtonVisible(bool abVisible);
    void SetSecondaryButtonDisabled(bool abDisabled);
protected:
    void ReadValues();

    BSFixedStringCS PCKey;   // 0x38
    BSFixedStringCS ButtonText;   // 0x40
    BSFixedStringCS XenonButton;   // 0x48
    BSFixedStringCS PSNButton;   // 0x50
    BSFixedStringCS SecondaryPCKey;   // 0x58
    BSFixedStringCS SecondaryXenonButton;   // 0x60
    BSFixedStringCS SecondaryPSNButton;   // 0x68
    unsigned int Justification;   // 0x70
    char pad74[0x4];
    BSFixedStringCS CallbackFunction;   // 0x78
    BSFixedStringCS SecondaryCallbackFunction;   // 0x80
    BSFixedStringCS DynamicMovieClipName;   // 0x88
    bool HasSecondaryButton;   // 0x90
    bool bButtonDisabled;   // 0x91
    bool bSecondaryButtonDisabled;   // 0x92
    bool bButtonVisible;   // 0x93
    bool bButtonFlashing;   // 0x94
    char pad95[0x3];
};
