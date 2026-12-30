// hkResource
// Generated from PC_PDB_2019 for the functions of this class.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

template <typename T, typename A>
class hkArray;
struct hkContainerHeapAllocator;
class hkTypeInfoRegistry;

class hkResource : public hkReferencedObject
{
public:
    struct Export;
    struct Import;

    virtual const char* getName() const = 0;   // slot 4
    virtual void callDestructors();   // slot 5
    virtual void getImportsExports(hkArray<hkResource::Import,hkContainerHeapAllocator>&, hkArray<hkResource::Export,hkContainerHeapAllocator>&) const = 0;   // slot 6
    virtual void* getContentsPointer(const char*, const hkTypeInfoRegistry*) const = 0;   // slot 7
    virtual const char* getContentsTypeName() const = 0;   // slot 8
};
