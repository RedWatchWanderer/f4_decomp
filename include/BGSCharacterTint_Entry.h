// BGSCharacterTint::Entry
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace BGSCharacterTint {
enum EntryType : int;
}

namespace BGSCharacterTint {
namespace Template {
class Entry;
}
}

namespace BSStreamer {
class ScrapStreamer;
}

namespace BGSCharacterTint {
class Entry
{
public:
    virtual ~Entry();   // slot 0
    virtual bool GetIsIdentical(const BGSCharacterTint::Entry&) const;   // slot 1
    virtual void CopyData(const BGSCharacterTint::Entry&);   // slot 2
    virtual void SetFromTemplateDefault(const BGSCharacterTint::Template::Entry&);   // slot 3
    virtual bool GetMatchesTemplateDefault(const BGSCharacterTint::Template::Entry&) const;   // slot 4
    virtual BGSCharacterTint::EntryType GetType() const = 0;   // slot 5
    virtual void LoadFromImpl(const BSStreamer::ScrapStreamer& arStreamer);   // slot 6

    unsigned short QIDLink() const;

protected:
    BGSCharacterTint::Template::Entry* pTemplate;   // 0x8
    const unsigned short usIDLink;   // 0x10
    unsigned char cTintingValue;   // 0x12
    char pad13[0x5];
};
}
