// BSUtilities
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class NiObjectNET;

class BSUtilities
{
public:
    static unsigned short ConvertFloatToHalf(float afValue);
    static float ConvertHalfToFloat(unsigned short afValue);
    static bool HasMorpherController(NiObjectNET* apObj);
};
