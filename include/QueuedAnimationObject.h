// QueuedAnimationObject
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "QueuedModel.h"

class TESModel;

class QueuedAnimationObject : public QueuedModel
{
protected:
    virtual void QueueModels();   // slot 22
private:
    virtual void DoAttach();   // slot 23

protected:
    TESModel* pModel;   // 0xD8
};
