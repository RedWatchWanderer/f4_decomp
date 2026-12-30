// DetectionState
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "AITimeStamp.h"
#include "DetectionLevels.h"
#include "NiPoint3.h"
#include "NiRefObject.h"

class DetectionState : public NiRefObject
{
public:
    int QSoundDetectionLevel() const;
    int QVisualDetectionLevel() const;

protected:
    NiPoint3 Last360LOSLocation;   // 0x10
    NiPoint3 LastVisibleLocation;   // 0x1C
    NiPoint3 LastDetectedLocation;   // 0x28
    NiPoint3 DetectedEventLocation;   // 0x34
    AITimeStamp fLast360LOSTimeStamp;   // 0x40
    AITimeStamp fLastDetectedTimeStamp;   // 0x44
    AITimeStamp fDetectionRunTimeStamp;   // 0x48
    DetectionLevels DetectionLevel;   // 0x4C
    char pad50[0x8];
};
