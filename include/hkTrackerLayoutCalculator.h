// hkTrackerLayoutCalculator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
#pragma once
#include "f4_common.h"

template <typename T, typename A>
class hkArray;
struct hkContainerTempAllocator;
struct hkTrackerLayoutBlock;
class hkTrackerTypeTreeNode;

class hkTrackerLayoutCalculator
{
public:
    void getReferencesRecursive(
        hkTrackerLayoutBlock*, const void*, const hkTrackerTypeTreeNode*,
        hkArray<hkTrackerLayoutBlock const*,hkContainerTempAllocator>&);
};
