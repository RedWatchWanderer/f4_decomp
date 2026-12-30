// hkDummyMemoryTrackerImpl
// Generated from PC_PDB_2019 for the functions of this class.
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
    virtual void addTypeDefinition(const hkMemoryTracker::TypeDefinition&);   // slot 6
    virtual void clearTypeDefinitions();   // slot 7
    virtual const hkMemoryTracker::TypeDefinition* findTypeDefinition(const char*);   // slot 8
    virtual unsigned __int64 getTypeDefinitions(const hkMemoryTracker::TypeDefinition**);   // slot 10
};
