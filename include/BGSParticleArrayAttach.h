// BGSParticleArrayAttach
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions and base classes.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class BSPSysArrayEmitter;

class BGSParticleArrayAttach
{
public:
    class EmitterPolicy
    {
    public:
        virtual ~EmitterPolicy();   // slot 0
        virtual void Process(BSPSysArrayEmitter*) = 0;   // slot 1
        virtual void Reset();   // slot 2
    };
};
