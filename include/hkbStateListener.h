// hkbStateListener
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class hkbContext;
class hkbStateMachine;

class hkbStateListener : public hkReferencedObject
{
public:
    virtual void onEnterImplementation(const hkbContext&, hkbStateMachine&);   // slot 4
    virtual void onUpdateImplementation(const hkbContext&, float, hkbStateMachine&);   // slot 5
    virtual void onExitImplementation(const hkbContext&, hkbStateMachine&);   // slot 6
    virtual hkbStateListener* clone();   // slot 7
};
