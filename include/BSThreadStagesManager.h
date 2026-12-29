// BSThreadStagesManager
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
#pragma once
#include "f4_common.h"

class BSThreadStagesManager
{
public:
    static void SetThreadStage(unsigned int auiStage);
private:
    void TestRange(unsigned int auiThread) const;
};
