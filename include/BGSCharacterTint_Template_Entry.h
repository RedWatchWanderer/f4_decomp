// BGSCharacterTint::Template::Entry
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "TESCondition.h"

class TESFile;
class TESForm;

namespace BGSCharacterTint {
enum EntrySlot : int;
}

namespace BGSCharacterTint {
namespace Template {
class Entry
{
public:
    virtual ~Entry();   // slot 0
    virtual float GetDefaultValue() const;   // slot 1
    virtual void InitItem(TESForm*);   // slot 2
    virtual void CopyData(const BGSCharacterTint::Template::Entry&);   // slot 3
    virtual void LoadImpl(TESFile*) = 0;   // slot 4

    unsigned short QID() const;
    bool QOnOffOnly() const;
    BGSCharacterTint::EntrySlot QSlot() const;

protected:
    char pad08[0x8];
    TESCondition ChargenConditions;   // 0x10
    BGSCharacterTint::EntrySlot eSlot;   // 0x18
    const unsigned short usUniqueID;   // 0x1C
    unsigned char cFlags;   // 0x1E
    char pad1F[0x1];
};
}
}
