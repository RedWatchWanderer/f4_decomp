// hkResource
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "havok_base.h"

class hkTypeInfoRegistry;

class hkResource : public hkReferencedObject
{
public:
    virtual const char* getName() const = 0;   // slot 4
    virtual void callDestructors();   // slot 5
    // void getImportsExports(hkArray<hkResource::Import,hkContainerHeapAllocator> &, hkArray<hkResource::Export,hkContainerHeapAllocator> &) const = 0
    virtual void slot6() const = 0;   // slot 6
    virtual void* getContentsPointer(const char*, const hkTypeInfoRegistry*) const = 0;   // slot 7
    virtual const char* getContentsTypeName() const = 0;   // slot 8
};
