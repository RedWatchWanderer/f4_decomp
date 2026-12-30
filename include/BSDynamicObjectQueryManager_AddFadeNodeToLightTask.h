// BSDynamicObjectQueryManager::AddFadeNodeToLightTask
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class BSFadeNode;
class BSLight;

namespace BSDynamicObjectQueryManager {
class AddFadeNodeToLightTask
{
public:
    void Execute();

private:
    BSLight* pLight;   // 0x0
    BSFadeNode* pFadeNode;   // 0x8
};
}
