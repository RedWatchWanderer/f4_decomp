// TESObjectWEAP
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions and further base classes.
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
