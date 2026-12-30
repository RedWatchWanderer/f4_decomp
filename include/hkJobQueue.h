// hkJobQueue
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: data members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class hkJobQueue
{
public:
    struct DynamicData;
    struct JobQueueEntry;
    struct JobQueueEntryInput;
    enum WaitStatus : int;
    enum JobCreationStatus : int
    {
        JOB_CREATED,
        NO_JOB_CREATED,
    };
    enum JobStatus : int
    {
        JOB_INVALID = -1,
        GOT_NEXT_JOB,
        NO_JOBS_AVAILABLE,
        ALL_JOBS_FINISHED,
        JOBS_AVAILABLE_BUT_NOT_FOR_CURRENT_ELF,
        SPU_QUIT_ELF,
    };

    hkJobQueue::JobStatus finishJobAndGetNextJob(
        const hkJobQueue::JobQueueEntry* oldJob, hkJobQueue::JobQueueEntry& jobOut, hkJobQueue::WaitStatus waitStatus);
    hkJobQueue::JobStatus getNextJob(hkJobQueue::JobQueueEntry& job, hkJobQueue::WaitStatus waitStatus);
};
