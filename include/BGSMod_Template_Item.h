// BGSMod::Template::Item
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "TESFullName.h"

class BGSKeyword;

namespace BGSMod {
namespace Template {
class Items;
}
}

namespace BGSMod {
namespace Template {
class Item : public TESFullName
{
public:
    unsigned char QAltLevelsPerTier() const;
    unsigned char QKeywordCount() const;
    unsigned char QLevelMax() const;
    unsigned char QLevelMin() const;
    unsigned short QParent() const;
    Items* QParentTemplate() const;
    unsigned char QTierStartLevel() const;

private:
    char pad10[0x10];
    BGSMod::Template::Items* pParentTemplate;   // 0x20
    BGSKeyword** pNameKeywordA;   // 0x28
    unsigned short usParent;   // 0x30
    unsigned char cLevelMin;   // 0x32
    unsigned char cLevelMax;   // 0x33
    unsigned char cKeywords;   // 0x34
    unsigned char cTierStartLevel;   // 0x35
    unsigned char cAltLevelsPerTier;   // 0x36
    char pad37[0x1];
};
}
}
