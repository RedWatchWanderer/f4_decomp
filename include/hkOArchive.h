// hkOArchive
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
#pragma once
#include "f4_common.h"

class hkOArchive
{
public:
    void writeArray16u(const unsigned short* array, int nelem);
    void writeArray32(const int* array, int nelem);
    void writeArray32u(const unsigned int* array, int nelem);
    void writeArray64(const __int64* array, int nelem);
    void writeArray64u(const unsigned __int64* array, int nelem);
    void writeArrayFloat32(const float* array, int nelem);
    void writeArrayGeneric(const void* ptr, int elemSize, int arraySize);
    void writeDouble64(double d);
};
