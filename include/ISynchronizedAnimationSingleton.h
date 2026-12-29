// ISynchronizedAnimationSingleton
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class hkbClipGenerator;
class hkbContext;

class ISynchronizedAnimationSingleton
{
protected:
    virtual ~ISynchronizedAnimationSingleton();   // slot 0
private:
    virtual void SynchronizedAnimationCallbackImpl(hkbClipGenerator&, const hkbContext&) = 0;   // slot 1
};
