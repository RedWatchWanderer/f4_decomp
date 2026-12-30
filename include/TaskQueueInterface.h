// TaskQueueInterface
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: data members.
#pragma once
#include "f4_common.h"

class Actor;
class BSFixedString;
class QueuedAnimationObject;

class TaskQueueInterface
{
public:
    bool ProcessQueues(float afBudgetMS, unsigned int auiMaxIterations);
    void QueueAttachAnimationObject(QueuedAnimationObject* apQueuedAnimObj);
    void QueueCharConBumperState(Actor& arActor, bool abEnable);
    void QueueStartAnimatedCamera(const BSFixedString& arPayload, bool abApplyOffsets);
};
