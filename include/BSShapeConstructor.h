// BSShapeConstructor
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

template <class T0>
class BSScrapArray;
class NiColorA;
class NiPoint3;

class BSShapeConstructor
{
public:
    virtual ~BSShapeConstructor();   // slot 0
    virtual bool CreateTriangleData(BSScrapArray<NiPoint3>&, BSScrapArray<NiColorA>&, BSScrapArray<unsigned short>&);   // slot 1
    virtual bool CreateWireData(BSScrapArray<NiPoint3>&, BSScrapArray<NiColorA>&, BSScrapArray<unsigned char>&);   // slot 2
};
