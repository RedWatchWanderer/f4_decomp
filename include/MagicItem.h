// MagicItem
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "TESBoundObject.h"

class Actor;
class ActorValueInfo;
class EffectSetting;
class MagicItemTraversalFunctor;
class TESFile;
enum CHUNK_ID : int;

namespace MagicSystem {
enum CastingType : int;
enum Delivery : int;
enum SpellType : int;
}

class MagicItem : public TESBoundObject
{
public:
    class Data;
    struct SkillUsageData;

    virtual MagicSystem::SpellType GetSpellType() const = 0;   // slot 103
    virtual void SetCastingType(MagicSystem::CastingType);   // slot 104
    virtual MagicSystem::CastingType GetCastingType() const = 0;   // slot 105
    virtual void SetDelivery(MagicSystem::Delivery);   // slot 106
    virtual MagicSystem::Delivery GetDelivery() const = 0;   // slot 107
    virtual bool IsValidDelivery(MagicSystem::Delivery);   // slot 108
    virtual float GetFixedCastDuration() const;   // slot 109
    virtual float GetRange() const;   // slot 110
    virtual bool IgnoreResistance() const;   // slot 111
    virtual bool IgnoreLOS() const;   // slot 112
    virtual bool IsFood() const;   // slot 113
    virtual bool GetNoAbsorb() const;   // slot 114
    virtual bool GetNoDualCastModifications() const;   // slot 115
    virtual bool GetSkillUsageData(MagicItem::SkillUsageData&) const;   // slot 116
    virtual bool IsPoison() const;   // slot 117
    virtual bool IsMedicine() const;   // slot 118
    virtual void AdjustCost(float&, Actor*) const;   // slot 119
    virtual float GetChargeTime() const;   // slot 120
    virtual unsigned int GetMaxEffectCount() const;   // slot 121
    virtual const ActorValueInfo* GetAssociatedSkill() const;   // slot 122
    virtual bool IsTwoHanded() const;   // slot 123
protected:
    virtual CHUNK_ID GetChunkID() = 0;   // slot 124
    virtual void CopyMagicItemData(MagicItem*) = 0;   // slot 125
    virtual void LoadMagicItemChunk(TESFile*, CHUNK_ID);   // slot 126
    virtual void LoadChunkDataPostProcess(TESFile*);   // slot 127
    virtual MagicItem::Data* GetData() = 0;   // slot 129
    virtual const MagicItem::Data* GetData() const = 0;   // slot 128
    virtual unsigned __int64 GetDataSize() const = 0;   // slot 130
    virtual void InitFromChunk(TESFile*) = 0;   // slot 131

public:
    void Traverse(MagicItemTraversalFunctor& arFunctor) const;

protected:
    char pad68[0x48];
    int iHostileCount;   // 0xB0
    char padB4[0x4];
    EffectSetting* pAVEffectSetting;   // 0xB8
    unsigned int uiPreloadCount;   // 0xC0
    char padC4[0xc];
};
