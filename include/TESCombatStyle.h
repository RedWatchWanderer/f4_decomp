// TESCombatStyle
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "CombatStyleCloseRangeData.h"
#include "CombatStyleCoverData.h"
#include "CombatStyleFlightData.h"
#include "CombatStyleGeneralData.h"
#include "CombatStyleLongRangeData.h"
#include "CombatStyleMeleeData.h"
#include "TESForm.h"

class TESCombatStyle : public TESForm
{
public:
    float QAdjustRangeMult() const;
    float QAttackWhenIncapacitatedMult() const;
    float QAvoidThreatChance() const;
    float QCoverSearchDistanceMult() const;
    float QCrouchMult() const;
    float QDefensiveMult() const;
    float QDiveBombChance() const;
    float QDodgeThreatChance() const;
    float QEvadeThreatChance() const;
    float QFallbackMult() const;
    unsigned int QFlags() const;
    float QFlankDistanceMult() const;
    float QFlankVarianceMult() const;
    float QGroundAttackChance() const;
    float QGroundAttackTimeMult() const;
    float QGroupOffensiveMult() const;
    float QHoverChance() const;
    float QHoverTimeMult() const;
    float QMeleeScoreMult() const;
    float QOffensiveMult() const;
    float QPerchAttackChance() const;
    float QPerchAttackTimeMult() const;
    float QRangeMult() const;
    float QRangedScoreMult() const;
    float QStalkTimeMult() const;
    float QStrafeMult() const;
    float QUnarmedScoreMult() const;
    float QWaitMult() const;

private:
    CombatStyleGeneralData GeneralData;   // 0x20
    CombatStyleMeleeData MeleeData;   // 0x50
    char pad78[0x4];
    CombatStyleCloseRangeData CloseRangeData;   // 0x7C
    CombatStyleLongRangeData LongRangeData;   // 0xA8
    CombatStyleCoverData CoverData;   // 0xBC
    CombatStyleFlightData FlightData;   // 0xC0
    unsigned int uiFlags;   // 0xE0
    char padE4[0x4];
};
