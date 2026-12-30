// BGSSaveLoadQueuedSubBufferMap
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: data members.
#pragma once
#include "f4_common.h"

enum QUEUED_SUB_BUFFER_TYPE : int;

class BGSSaveLoadQueuedSubBufferMap
{
public:
    void LoadAllQueuedSubBuffers();
protected:
    void LoadQueuedSubBuffers(QUEUED_SUB_BUFFER_TYPE aeType);
};
