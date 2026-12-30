// hknpAction
// Generated from PC_PDB_2019 for the functions of this class.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class hkVector4f;
class hknpActionManager;
struct hknpBodyId;
class hknpWorld;

class hknpAction : public hkReferencedObject
{
public:
    enum Result : int
    {
        RESULT_OK,
        RESULT_REMOVE,
    };

    virtual void getBodies(const hknpBodyId*&, int&) const = 0;   // slot 4
    virtual void removeBody(hknpBodyId);   // slot 5
    virtual hknpAction::Result applyAction(hknpWorld*, float) = 0;   // slot 6
    virtual void onActionAdded(hknpActionManager*);   // slot 7
    virtual void onActionRemoved(hknpActionManager*);   // slot 8
    virtual void onWorldShifted(const hkVector4f&);   // slot 9

    unsigned __int64 m_userData;   // 0x10
};
