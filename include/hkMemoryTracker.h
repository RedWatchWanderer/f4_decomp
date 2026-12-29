// hkMemoryTracker
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"

class hkClass;

class hkMemoryTracker
{
public:
    virtual void onNewReferencedObject(const char*, unsigned __int64, void*) = 0;   // slot 0
    virtual void onDeleteReferencedObject(void*) = 0;   // slot 1
    virtual void onNewObject(const char*, unsigned __int64, void*) = 0;   // slot 2
    virtual void onDeleteObject(void*) = 0;   // slot 3
    virtual void onNewRaw(const char*, unsigned __int64, void*) = 0;   // slot 4
    virtual void onDeleteRaw(void*) = 0;   // slot 5
    // void addTypeDefinition(const hkMemoryTracker::TypeDefinition &) = 0
    virtual void slot6() = 0;   // slot 6
    virtual void clearTypeDefinitions() = 0;   // slot 7
    // const hkMemoryTracker::TypeDefinition * findTypeDefinition(const char *) = 0
    virtual void slot8() = 0;   // slot 8
    virtual const hkClass* getClassType() const;   // slot 9
    // unsigned __int64 getTypeDefinitions(const hkMemoryTracker::TypeDefinition **) = 0
    virtual void slot10() = 0;   // slot 10
    virtual ~hkMemoryTracker();   // slot 11
};
