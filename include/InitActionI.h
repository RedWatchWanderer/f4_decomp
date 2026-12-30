// InitActionI
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class ExtraInitActions;
class TESObjectREFR;

class InitActionI
{
public:
    virtual ~InitActionI();   // slot 0
    virtual unsigned int OnInit(TESObjectREFR&) = 0;   // slot 1
    virtual unsigned int OnDetach(TESObjectREFR&) = 0;   // slot 2
    virtual void SaveGame(BGSSaveFormBuffer*) const;   // slot 3
    virtual void LoadGame(BGSLoadFormBuffer*, ExtraInitActions&);   // slot 4
    virtual void OnFinishLoadGame(TESObjectREFR&);   // slot 5
    virtual unsigned int GetType() const;   // slot 6

private:
    char pad08[0x8];
};
