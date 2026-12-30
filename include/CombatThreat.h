// CombatThreat
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "AITimeStamp.h"
#include "AITimer.h"
#include "CombatObject.h"
#include "NiPoint3.h"

class BGSLoadGameBuffer;
class BGSSaveGameBuffer;
class CombatThreatData;
class TESObjectREFR;

class CombatThreat : public CombatObject
{
protected:
    virtual void Initialize(const CombatThreatData&);   // slot 5
    virtual bool CheckValid(TESObjectREFR* apThreat) const;   // slot 6
    virtual bool CheckExpired();   // slot 7
    virtual bool CheckDetection(const NiPoint3&, float) const;   // slot 8
    virtual void CalculateLocationData(const TESObjectREFR*);   // slot 9
    virtual void CalculateCachedLinearVelocity(TESObjectREFR*) const;   // slot 10
public:
    virtual void SaveGame(BGSSaveGameBuffer*) const;   // slot 3
    virtual void LoadGame(BGSLoadGameBuffer*);   // slot 4

    float QDamage() const;
    float QRadius() const;

protected:
    unsigned int iThreatID;   // 0x10
    char pad14[0x4];
    NiPoint3 ThreatLocation;   // 0x18
    NiPoint3 ThreatAngle;   // 0x24
    float fRadius;   // 0x30
    float fDamage;   // 0x34
    float fLength;   // 0x38
    float fHeight;   // 0x3C
    float fAngle;   // 0x40
    float fGravity;   // 0x44
    AITimeStamp fStartTimeStamp;   // 0x48
    AITimeStamp fEndTimeStamp;   // 0x4C
    char pad50[0xc];
    NiPoint3 CachedLinearVelocity;   // 0x5C
    AITimer CachedLinearVelocityTimer;   // 0x68
};
