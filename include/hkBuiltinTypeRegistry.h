// hkBuiltinTypeRegistry
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class hkClass;
class hkClassNameRegistry;
class hkTypeInfo;
class hkTypeInfoRegistry;
class hkVtableClassRegistry;

class hkBuiltinTypeRegistry : public hkReferencedObject
{
public:
    virtual hkTypeInfoRegistry* getTypeInfoRegistry() = 0;   // slot 4
    virtual hkClassNameRegistry* getClassNameRegistry() = 0;   // slot 5
    virtual hkVtableClassRegistry* getVtableClassRegistry() = 0;   // slot 6
    virtual void addType(const hkTypeInfo*, const hkClass*);   // slot 7
    virtual void reinitialize() = 0;   // slot 8
};
