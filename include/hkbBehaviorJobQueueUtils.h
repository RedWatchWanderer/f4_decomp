// hkbBehaviorJobQueueUtils
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "hkJobQueue.h"

struct hkbBehaviorJobQueueUtils
{
    static hkJobQueue::JobCreationStatus finishBehaviorJob(
        hkJobQueue& jobQueue, hkJobQueue::DynamicData* data, const hkJobQueue::JobQueueEntry& jobIn,
        hkJobQueue::JobQueueEntryInput& newJobCreated);
};
