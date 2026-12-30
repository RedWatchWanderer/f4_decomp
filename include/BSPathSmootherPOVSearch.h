// BSPathSmootherPOVSearch
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
#pragma once
#include "f4_common.h"

class BSPathSmootherPOVSearch
{
private:
    void AddGoalPOV();
    void AddGoalPOVsForGoalsOnNavMeshEdge();
    void AddPOVsFromAvoidNodes();
    void AddPOVsFromStaticAvoidNodes();
    void AddPOVsFromTrianglePath();
    void AddStartPOV();
    void BuildPOVList();
};
