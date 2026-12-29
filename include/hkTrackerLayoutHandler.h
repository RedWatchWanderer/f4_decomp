// hkTrackerLayoutHandler
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "havok_base.h"

class hkTrackerLayoutCalculator;
class hkTrackerTypeTreeNode;

class hkTrackerLayoutHandler : public hkReferencedObject
{
public:
    // void getReferences(hkTrackerLayoutBlock *, const void *, const hkTrackerTypeTreeNode *, hkTrackerLayoutCalculator *, hkArray<hkTrackerLayoutBlock const *,hkContainerTempAllocator> &) = 0
    virtual void slot4() = 0;   // slot 4
    virtual unsigned __int64 getSize(const hkTrackerTypeTreeNode*, hkTrackerLayoutCalculator*) = 0;   // slot 5
};
