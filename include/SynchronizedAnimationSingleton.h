// SynchronizedAnimationSingleton
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
#pragma once
#include "f4_common.h"
#include "ISynchronizedAnimationSingleton.h"

class hkbClipGenerator;
class hkbContext;

class SynchronizedAnimationSingleton : public ISynchronizedAnimationSingleton
{
private:
    virtual void SynchronizedAnimationCallbackImpl(hkbClipGenerator&, const hkbContext&);   // slot 1

    char pad08[0x8];
};
