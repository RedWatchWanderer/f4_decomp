// BSIRagdollContactListenerModifierSingleton
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions.
#pragma once
#include "f4_common.h"

class BSRagdollContactListenerModifier;
class hkbContext;

class BSIRagdollContactListenerModifierSingleton
{
public:
    static void ModifyListenerAttachment(
        const hkbContext& arContext, BSRagdollContactListenerModifier& arListener, bool abAttach);
};
