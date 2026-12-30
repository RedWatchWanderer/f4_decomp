// QueuedReference
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "QueuedModel.h"

class NiNode;

class QueuedReference : public QueuedModel
{
public:
    virtual void UseDistant3D();   // slot 24
    virtual void AttachDistant3D(NiNode*);   // slot 25
    virtual void FinishAttach();   // slot 26
protected:
    virtual bool BackgroundClone();   // slot 27
    virtual void QueueModels();   // slot 22
private:
    virtual void DoAttach();   // slot 23

protected:
    void DoAttach3D();

    char padD8[0x248];
    unsigned int WaitCount;   // 0x320
    bool bQueuedAnimations;   // 0x324
    bool bQueuedSwapTextures;   // 0x325
    char pad326[0x2];
};
