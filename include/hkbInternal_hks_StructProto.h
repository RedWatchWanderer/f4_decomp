// hkbInternal::hks::StructProto
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace hkbInternal {
enum HksObjectType : int;
}

namespace hkbInternal {
namespace hks {
class InternString;
}
}

namespace hkbInternal {
namespace hks {
class StructProto
{
public:
    void addSlot(InternString* name);
    void addSlot(InternString* name, hkbInternal::HksObjectType type);
    void enableBacking();
protected:
    unsigned char addSlotImpl(InternString* name, hkbInternal::HksObjectType type, unsigned short protoIndex);

    unsigned __int64 m_slotsSize;   // 0x0
    int m_hasMeta;   // 0x8
    int m_hasBacking;   // 0xC
    int m_isForward;   // 0x10
    unsigned short m_protoIndex;   // 0x14
    char pad16[0x2];
    hkbInternal::hks::InternString* m_name;   // 0x18
    char pad20[0x18];
};
}
}
