// hkDefaultBuiltinTypeRegistry
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "hkBuiltinTypeRegistry.h"

class hkClassNameRegistry;
class hkTypeInfoRegistry;
class hkVtableClassRegistry;

class hkDefaultBuiltinTypeRegistry : public hkBuiltinTypeRegistry
{
public:
    virtual hkTypeInfoRegistry* getTypeInfoRegistry();   // slot 4
    virtual hkClassNameRegistry* getClassNameRegistry();   // slot 5
    virtual hkVtableClassRegistry* getVtableClassRegistry();   // slot 6
    virtual void reinitialize();   // slot 8
};
