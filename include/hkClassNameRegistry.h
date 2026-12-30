// hkClassNameRegistry
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

template <typename T, typename A>
class hkArray;
class hkClass;
struct hkContainerHeapAllocator;

class hkClassNameRegistry : public hkReferencedObject
{
public:
    virtual const char* getName() const = 0;   // slot 4
    virtual const hkClass* getClassByName(const char*) const = 0;   // slot 5
    virtual void getClasses(hkArray<hkClass const*,hkContainerHeapAllocator>&) const = 0;   // slot 6
};
