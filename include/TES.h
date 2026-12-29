// TES
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
#pragma once
#include "f4_common.h"

class TESObjectCELL;

class TES
{
public:
    unsigned int GetExteriorBufferSize() const;
    void RunReferenceMovement();
protected:
    void AddToBuffer(TESObjectCELL* apCell);
    void AddToExteriorBuffer(TESObjectCELL* apCell);
    void AddToInteriorBuffer(TESObjectCELL* apCell);
};
