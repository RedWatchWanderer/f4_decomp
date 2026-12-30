// BGSTalkingActivator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "TESObjectACTI.h"

class BGSVoiceType;
class TESObjectREFR;

class BGSTalkingActivator : public TESObjectACTI
{
public:
    virtual bool GetReflectedByAutoWater();   // slot 103
    virtual bool GetDangerous() const;   // slot 32

protected:
    TESObjectREFR* pTempRef;   // 0x148
    BGSVoiceType* pVoiceType;   // 0x150
};
