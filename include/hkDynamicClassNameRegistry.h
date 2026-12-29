// hkDynamicClassNameRegistry
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "hkClassNameRegistry.h"

class hkClass;

class hkDynamicClassNameRegistry : public hkClassNameRegistry
{
public:
    virtual void setName(const char*);   // slot 7
    virtual void registerClass(const hkClass*, const char*);   // slot 8
    virtual void registerList(const hkClass* const*);   // slot 9
    virtual void merge(const hkClassNameRegistry&);   // slot 10
    // void merge(const hkStringMap<hkClass const *,hkContainerHeapAllocator> &)
    virtual void slot11();   // slot 11
    virtual const char* getName() const;   // slot 4
    virtual const hkClass* getClassByName(const char*) const;   // slot 5
    // void getClasses(hkArray<hkClass const *,hkContainerHeapAllocator> &) const
    virtual void slot6() const;   // slot 6

protected:
    const char* m_name;   // 0x10
    char pad18[0x18];
};
