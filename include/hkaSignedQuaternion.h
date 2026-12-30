// hkaSignedQuaternion
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class hkaSignedQuaternion
{
public:
    static float getApproximateAccuracySignedQuaternion128();
    static float getApproximateAccuracySignedQuaternion16();
    static float getApproximateAccuracySignedQuaternion24();
    static float getApproximateAccuracySignedQuaternion32();
    static float getApproximateAccuracySignedQuaternion40();
    static float getApproximateAccuracySignedQuaternion48();
    static void handleEndianSignedQuaternion16(unsigned char* dataInOut);
    static void handleEndianSignedQuaternion24(unsigned char* dataInOut);
    static void handleEndianSignedQuaternion40(unsigned char* dataInOut);
};
