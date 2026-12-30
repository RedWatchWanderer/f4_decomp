// hkDynamicClassNameRegistry
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkClassNameRegistry.h"

template <typename T, typename A>
class hkArray;
class hkClass;
struct hkContainerHeapAllocator;
template <class T, class U>
class hkStringMap;

class hkDynamicClassNameRegistry : public hkClassNameRegistry
{
public:
    virtual void setName(const char*);   // slot 7
    virtual void registerClass(const hkClass*, const char*);   // slot 8
    virtual void registerList(const hkClass* const*);   // slot 9
    virtual void merge(const hkStringMap<hkClass const*,hkContainerHeapAllocator>&);   // slot 11
    virtual void merge(const hkClassNameRegistry&);   // slot 10
    virtual const char* getName() const;   // slot 4
    virtual const hkClass* getClassByName(const char*) const;   // slot 5
    virtual void getClasses(hkArray<hkClass const*,hkContainerHeapAllocator>&) const;   // slot 6

protected:
    const char* m_name;   // 0x10
    char pad18[0x18];
};
