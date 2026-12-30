// Scaleform::GFx::TimelineSnapshot
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: data members; SnapshotElement: base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace GFx {
class TimelineSnapshot
{
public:
    struct SnapshotElement
    {
        char pad00[0x10];
        unsigned int CreateFrame;   // 0x10
        int Depth;   // 0x14
        char pad18[0x50];
        unsigned char PlaceType;   // 0x68
        unsigned char Flags;   // 0x69
        char pad6A[0x6];
    };

private:
    static int DepthLess(int depth, const TimelineSnapshot::SnapshotElement* pse);
};
}
}
