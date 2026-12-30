// BSSearchPath
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "NiSearchPath.h"

class BSSearchPath : public NiSearchPath
{
public:
    virtual bool Access(char*);   // slot 3

    static void InitCallback();
};
