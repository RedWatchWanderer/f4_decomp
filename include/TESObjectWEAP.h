// TESObjectWEAP
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BGSAttachParentArray.h"
#include "TESBoundObject.h"

class BGSModelMaterialSwap;
class BSFixedString;
enum WEAPON_TYPE : int;

namespace BGSMod {
namespace Attachment {
class Mod;
}
}

class TESObjectWEAP : public TESBoundObject
{
public:
    struct InstanceData;

    BGSModelMaterialSwap* Get1stPersonModel() const;
    const BSFixedString& GetFireNodeName() const;
    static bool IsTwoHandedWeapon(WEAPON_TYPE aeType);
    static float QDefaultFOVMult();

private:
    char pad68[0x268];
    BGSModelMaterialSwap* p1stPersonModel;   // 0x2D0
    TESObjectWEAP* pTemplate;   // 0x2D8
    BGSMod::Attachment::Mod* pEmbeddedWeaponMod;   // 0x2E0
    BGSAttachParentArray AttachParents;   // 0x2E8
};
