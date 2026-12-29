// hkaQuantizedAnimationBuilder
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: data members.
#pragma once
#include "f4_common.h"

class hkaQuantizedAnimationBuilder
{
public:
    static void align(unsigned int& numInOut, int size);
    void align(int size);
    void appendData(const unsigned int& val);
    void appendData(const unsigned short& value);
    void appendData(const void* data, int size);
};
