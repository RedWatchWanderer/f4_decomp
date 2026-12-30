// BGSConveyorBelt::ConveyorBelt
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "InitActionI.h"
#include "hkPlanarPrelude.h"

class TESObjectREFR;

namespace BGSConveyorBelt {
class ConveyorBelt : public InitActionI
{
public:
    virtual unsigned int OnInit(TESObjectREFR&);   // slot 1
    virtual unsigned int OnDetach(TESObjectREFR&);   // slot 2
    virtual unsigned int GetType() const;   // slot 6

protected:
    char pad10[0x8];
    BSFixedString Target;   // 0x18
    hkVector4f LinVelLS;   // 0x20
    bool On;   // 0x30
    bool Reverse;   // 0x31
    char pad32[0xe];
};
}
