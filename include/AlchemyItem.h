// AlchemyItem
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "MagicItem.h"

class TESFile;
enum CHUNK_ID : int;

namespace MagicSystem {
enum CastingType : int;
enum Delivery : int;
enum SpellType : int;
}

class AlchemyItem : public MagicItem
{
public:
    virtual MagicSystem::SpellType GetSpellType() const;   // slot 103
    virtual MagicSystem::CastingType GetCastingType() const;   // slot 105
    virtual MagicSystem::Delivery GetDelivery() const;   // slot 107
protected:
    virtual CHUNK_ID GetChunkID();   // slot 124
    virtual void CopyMagicItemData(MagicItem*);   // slot 125
    virtual const MagicItem::Data* GetData() const;   // slot 128
    virtual MagicItem::Data* GetData();   // slot 129
    virtual unsigned __int64 GetDataSize() const;   // slot 130
    virtual void InitFromChunk(TESFile*);   // slot 131

private:
    char padD0[0x110];
};
