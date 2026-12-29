// BSJobs::JobList
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

namespace BSJobs {
class JobListLocal;
}

namespace BSJobs {
class JobList
{
public:
    bool GetSingleThreaded() const;
    bool IsSubmitted() const;
    void SetConcurrencyParameters(unsigned char aPriority, unsigned int aNumThreads);
    bool TryWait();

protected:
    BSJobs::JobListLocal* pJob;   // 0x0
};
}
