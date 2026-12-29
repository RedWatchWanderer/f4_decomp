// LOCALNAMESPACE::hkNativeResource
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "hkResource.h"

class hkTypeInfoRegistry;

namespace LOCALNAMESPACE {
struct hkNativeResource : public hkResource
{
    virtual const char* getName() const;   // slot 4
    // void getImportsExports(hkArray<hkResource::Import,hkContainerHeapAllocator> &, hkArray<hkResource::Export,hkContainerHeapAllocator> &) const
    virtual void slot6() const;   // slot 6
    virtual void* getContentsPointer(const char*, const hkTypeInfoRegistry*) const;   // slot 7
    virtual const char* getContentsTypeName() const;   // slot 8

    char pad10[0x10];
    void* m_contents;   // 0x20
    const char* m_contentsTypeName;   // 0x28
};
}
