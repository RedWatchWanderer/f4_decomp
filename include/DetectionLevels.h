// DetectionLevels
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class DetectionLevels
{
public:
    int QSoundDetectionLevel() const;
    int QVisualDetectionLevel() const;

    short sVisualLevel;   // 0x0, protected in the original
    short sSoundLevel;   // 0x2, protected in the original
};
