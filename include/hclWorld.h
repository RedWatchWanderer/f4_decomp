// hclWorld
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
#pragma once
#include "f4_common.h"

struct hclFullClothJob;
template <typename T, typename A>
class hkArray;
struct hkContainerHeapAllocator;
class hkJobQueue;

class hclWorld
{
public:
    void finishStepMultiThreaded(float timestep);
    void firePostSimulateCallback(float timestep);
    void startStepMultiThreaded(
        hkJobQueue* jobQueue, int maxNumThreads, float timestep, void* buffer,
        hkArray<hclFullClothJob,hkContainerHeapAllocator>* apOUTJobA);
protected:
    void addClothJobs(
        hkJobQueue* jobQueue, int maxNumThreads, float timestep, void* buffer,
        hkArray<hclFullClothJob,hkContainerHeapAllocator>* apOUTJobA);
};
