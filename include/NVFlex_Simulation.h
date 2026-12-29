// NVFlex::Simulation
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: data members.
#pragma once
#include "f4_common.h"

namespace NVFlex {
class Simulation
{
public:
    void finalize(float dt);
private:
    void updateInstances(float dt);
};
}
