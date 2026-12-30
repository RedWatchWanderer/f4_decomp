// LOCALNAMESPACE::hkNativeResource
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkResource.h"

template <typename T, typename A>
class hkArray;
struct hkContainerHeapAllocator;
class hkTypeInfoRegistry;

namespace LOCALNAMESPACE {
struct hkNativeResource : public hkResource
{
    virtual const char* getName() const;   // slot 4
    virtual void getImportsExports(hkArray<hkResource::Import,hkContainerHeapAllocator>&, hkArray<hkResource::Export,hkContainerHeapAllocator>&) const;   // slot 6
    virtual void* getContentsPointer(const char*, const hkTypeInfoRegistry*) const;   // slot 7
    virtual const char* getContentsTypeName() const;   // slot 8

    char pad10[0x10];
    void* m_contents;   // 0x20
    const char* m_contentsTypeName;   // 0x28
};
}
