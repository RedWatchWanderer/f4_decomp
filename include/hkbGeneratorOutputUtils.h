// hkbGeneratorOutputUtils
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class hkbGeneratorOutput;

class hkbGeneratorOutputUtils
{
public:
    static void copyGeneratorOutput(const hkbGeneratorOutput& from, hkbGeneratorOutput& to);
    static void copyTrackData(const hkbGeneratorOutput& from, hkbGeneratorOutput& to, bool copyPoseTrack);
    static int getSizeOfPartitionInfoBuffer();
};
