// hkDummyMemoryTrackerImpl
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "hkMemoryTracker.h"

class hkDummyMemoryTrackerImpl : public hkMemoryTracker
{
public:
    virtual void onNewReferencedObject(const char* typeName, unsigned __int64 size, void* ptr);   // slot 0
    virtual void onDeleteReferencedObject(void*);   // slot 1
    virtual void onNewObject(const char*, unsigned __int64, void*);   // slot 2
    virtual void onDeleteObject(void*);   // slot 3
    virtual void onNewRaw(const char*, unsigned __int64, void*);   // slot 4
    virtual void onDeleteRaw(void*);   // slot 5
    // void addTypeDefinition(const hkMemoryTracker::TypeDefinition &)
    virtual void slot6();   // slot 6
    virtual void clearTypeDefinitions();   // slot 7
    // const hkMemoryTracker::TypeDefinition * findTypeDefinition(const char *)
    virtual void slot8();   // slot 8
    // unsigned __int64 getTypeDefinitions(const hkMemoryTracker::TypeDefinition **)
    virtual void slot10();   // slot 10
};
