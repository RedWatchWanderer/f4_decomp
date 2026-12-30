// SkyObject
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class NiNode;
class Sky;

class SkyObject
{
public:
    virtual ~SkyObject();   // slot 0
    virtual NiNode* GetRoot() const;   // slot 1
    virtual void Update(Sky*, float);   // slot 2

    void InitSkyObj(NiNode* apSkyRoot);

private:
    char pad08[0x8];
};
