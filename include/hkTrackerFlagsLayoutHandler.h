// hkTrackerFlagsLayoutHandler
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "hkTrackerLayoutHandler.h"

template <typename T, typename A>
class hkArray;
struct hkContainerTempAllocator;
struct hkTrackerLayoutBlock;
class hkTrackerLayoutCalculator;
class hkTrackerTypeTreeNode;

class hkTrackerFlagsLayoutHandler : public hkTrackerLayoutHandler
{
public:
    virtual void getReferences(hkTrackerLayoutBlock* curBlock, const void* curData, const hkTrackerTypeTreeNode* curType, hkTrackerLayoutCalculator* layoutCalc, hkArray<hkTrackerLayoutBlock const*,hkContainerTempAllocator>&);   // slot 4
    virtual unsigned __int64 getSize(const hkTrackerTypeTreeNode*, hkTrackerLayoutCalculator*);   // slot 5
};
