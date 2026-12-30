// BSRagdollContactListenerModifier
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hkbModifier.h"

class hkbContext;

class BSRagdollContactListenerModifier : public hkbModifier
{
public:
    virtual void activate(const hkbContext& arContext);   // slot 7
    virtual void deactivate(const hkbContext& arContext);   // slot 10

    char pad58[0x18];
    hkBool m_throwEvent;   // 0x70
    char pad71[0x7];
};
