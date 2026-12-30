// hkLoader
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class hkClass;
class hkRootLevelContainer;
class hkStreamReader;
class hkTypeInfoRegistry;

class hkLoader : public hkReferencedObject
{
public:
    virtual hkRootLevelContainer* load(const char*);   // slot 11
    virtual hkRootLevelContainer* load(hkStreamReader*);   // slot 10
    virtual hkRootLevelContainer* load(const char*, hkTypeInfoRegistry*);   // slot 9
    virtual hkRootLevelContainer* load(hkStreamReader*, hkTypeInfoRegistry*);   // slot 8
    virtual void* load(const char*, const hkClass&);   // slot 7
    virtual void* load(hkStreamReader*, const hkClass&);   // slot 6
    virtual void* load(const char*, const hkClass&, hkTypeInfoRegistry*);   // slot 5
    virtual void* load(hkStreamReader*, const hkClass&, hkTypeInfoRegistry*);   // slot 4

private:
    char pad10[0x10];
};
