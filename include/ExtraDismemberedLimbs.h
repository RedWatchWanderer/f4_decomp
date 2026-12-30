// ExtraDismemberedLimbs
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSExtraData.h"

class TESForm;

namespace BGSBodyPartDefs {
enum CAUSE_OF_DEATH : int;
enum LIMB_ENUM : int;
}

class ExtraDismemberedLimbs : public BSExtraData
{
public:
    BGSBodyPartDefs::CAUSE_OF_DEATH GetCauseofDeath() const;
    BGSBodyPartDefs::LIMB_ENUM GetLastHitLimb() const;
    void SetCauseofDeath(BGSBodyPartDefs::CAUSE_OF_DEATH aeDeath);
    void SetDeathObject(TESForm* apObject);
    void SetEaten(bool abflag);
    void SetLastHitLimb(BGSBodyPartDefs::LIMB_ENUM aeLimb);

    unsigned short sLimbs;   // 0x18
    unsigned short AppliedTo3D;   // 0x1A
    bool bEaten;   // 0x1C
    char pad1D[0x1b];
    TESForm* pDeathObject;   // 0x38
    BGSBodyPartDefs::CAUSE_OF_DEATH eCauseofDeath;   // 0x40
    BGSBodyPartDefs::LIMB_ENUM eLastHitLimb;   // 0x44
};
