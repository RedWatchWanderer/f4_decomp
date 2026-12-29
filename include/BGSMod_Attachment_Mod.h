// BGSMod::Attachment::Mod
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions and further base classes.
#pragma once
#include "f4_common.h"
#include "BGSAttachParentArray.h"
#include "TESForm.h"

namespace BGSMod {
namespace Attachment {
class Mod : public TESForm
{
public:
    unsigned char QLvlsPerTierScaledOffset() const;

private:
    char pad20[0x78];
    BGSAttachParentArray AttachParents;   // 0x98
    char padB0[0x12];
    unsigned char cTargetFormType;   // 0xC2
    unsigned char cMaxRank;   // 0xC3
    unsigned char cLvlsPerTierScaledOffset;   // 0xC4
    char cPriority;   // 0xC5
    char padC6[0x2];
};
}
}
