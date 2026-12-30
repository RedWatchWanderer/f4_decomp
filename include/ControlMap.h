// ControlMap
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes and data members.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"

namespace UserEvents {
enum USER_EVENT_FLAG : int;
}

class ControlMap
{
public:
    struct UserEventMapping
    {
        BSFixedString EventID;   // 0x0
        int iInputKey;   // 0x8
        unsigned char byIndexInContext;   // 0xC
        bool bRemappable;   // 0xD
        bool bLinked;   // 0xE
        char pad0F[0x1];
        UserEvents::USER_EVENT_FLAG eUserEventGroupFlag;   // 0x10
        char pad14[0x4];
    };

protected:
    void DoPS3AcceptButtonSwap(int& arInputKey) const;
    static bool MappingsIndexEqualsFunc(const ControlMap::UserEventMapping& aItem1, unsigned char abyIndex);
    static int MappingsValueCompFunc(const ControlMap::UserEventMapping& aItem1, const ControlMap::UserEventMapping& aItem2);
};
