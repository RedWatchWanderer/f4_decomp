// TESRegionObjectBase
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class TESForm;
enum REGION_OBJECT_ID : int;

class TESRegionObjectBase
{
public:
    virtual ~TESRegionObjectBase();   // slot 0
    virtual REGION_OBJECT_ID GetID() const = 0;   // slot 1
    virtual TESForm* GetObjectA() const = 0;   // slot 2
};
