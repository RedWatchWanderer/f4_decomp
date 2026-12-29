// BSISoundDescriptor
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"

class BSISoundDescriptor
{
public:
    virtual ~BSISoundDescriptor();   // slot 0
protected:
    // bool DoResolve(BSISoundDescriptor::Resolution &, float, BSISoundDescriptor::ExtraResolutionData *) const = 0
    virtual void slot1() const = 0;   // slot 1
    // bool DoMultiResolve(BSScrapArray<BSISoundDescriptor::Resolution> &, BSISoundDescriptor::ExtraResolutionData *) const = 0
    virtual void slot2() const = 0;   // slot 2
    virtual bool DoAudibilityTest(float) const = 0;   // slot 3
    virtual bool DoGetMultiResolves() const = 0;   // slot 4
};
