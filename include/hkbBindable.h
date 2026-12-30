// hkbBindable
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class hkbBehaviorGraph;
class hkbBindableCollector;
struct hkbSyncVariableSetup;

class hkbBindable : public hkReferencedObject
{
public:
    virtual void collectBindables(hkbBindableCollector&);   // slot 4
    virtual unsigned int copyVariablesToMembers(hkbSyncVariableSetup&, hkbBehaviorGraph&, bool);   // slot 5
    virtual void copyVariableToEnable(hkbSyncVariableSetup&, hkbBehaviorGraph&);   // slot 6

private:
    char pad10[0x18];
    hkBool m_areBindablesCached;   // 0x28
    hkBool m_hasEnableChanged;   // 0x29
    char pad2A[0x6];
};
