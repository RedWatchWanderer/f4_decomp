// hknpAction
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "havok_base.h"

class hkVector4f;
class hknpActionManager;
struct hknpBodyId;

class hknpAction : public hkReferencedObject
{
public:
    virtual void getBodies(const hknpBodyId*&, int&) const = 0;   // slot 4
    virtual void removeBody(hknpBodyId);   // slot 5
    // hknpAction::Result applyAction(hknpWorld *, float) = 0
    virtual void slot6() = 0;   // slot 6
    virtual void onActionAdded(hknpActionManager*);   // slot 7
    virtual void onActionRemoved(hknpActionManager*);   // slot 8
    virtual void onWorldShifted(const hkVector4f&);   // slot 9

    unsigned __int64 m_userData;   // 0x10
};
