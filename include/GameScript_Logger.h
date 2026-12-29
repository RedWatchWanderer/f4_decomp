// GameScript::Logger
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
#pragma once
#include "f4_common.h"

class BSLog;

namespace GameScript {
class Logger
{
public:
    void Flush();
private:
    BSLog* GetLog();
};
}
