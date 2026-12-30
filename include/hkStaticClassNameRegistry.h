// hkStaticClassNameRegistry
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "hkClassNameRegistry.h"

template <typename T, typename A>
class hkArray;
class hkClass;
struct hkContainerHeapAllocator;

class hkStaticClassNameRegistry : public hkClassNameRegistry
{
public:
    virtual const char* getName() const;   // slot 4
    virtual const hkClass* getClassByName(const char*) const;   // slot 5
    virtual void getClasses(hkArray<hkClass const*,hkContainerHeapAllocator>&) const;   // slot 6

private:
    const char* m_name;   // 0x10
    const hkClass* const* m_classes;   // 0x18
    int m_classVersion;   // 0x20
    unsigned int m_ready;   // 0x24
};
