// bhkWorld
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
#pragma once
#include "f4_common.h"

class bhkNPCollisionObject;

namespace bhkWorldNS {
struct ObjectRecData;
}

class bhkWorld
{
public:
    static void EnableObject(bhkNPCollisionObject*, bhkWorldNS::ObjectRecData&);
    static float QStepTime();
    static void SetMaxPickTimeNormal(float afTime);
    static void SetMaxPickTimeVATS(float afTime);
};
