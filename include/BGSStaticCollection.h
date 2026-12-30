// BGSStaticCollection
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members; RootFacade: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BSFadeNode.h"

class NiRTTI;

class BGSStaticCollection
{
public:
    class RootFacade : public BSFadeNode
    {
    public:
        virtual const NiRTTI* GetRTTI() const;   // slot 2

    private:
        char pad1C0[0x10];
    };
};
