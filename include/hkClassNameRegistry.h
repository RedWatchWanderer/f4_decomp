// hkClassNameRegistry
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "havok_base.h"

class hkClass;

class hkClassNameRegistry : public hkReferencedObject
{
public:
    virtual const char* getName() const = 0;   // slot 4
    virtual const hkClass* getClassByName(const char*) const = 0;   // slot 5
    // void getClasses(hkArray<hkClass const *,hkContainerHeapAllocator> &) const = 0
    virtual void slot6() const = 0;   // slot 6
};
