// DetectionCollector
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "DetectionListener.h"

class ActorKnowledge;
enum DETECTION_PRIORITY : int;

class DetectionCollector : public DetectionListener
{
protected:
    virtual void DetectionFinished() = 0;   // slot 5
    virtual DETECTION_PRIORITY DetectionUpdated(ActorKnowledge*);   // slot 2

public:
    bool QFlag(int auiFlag) const;

protected:
    char pad10[0x18];
    unsigned int uiCount;   // 0x28
    unsigned int uiFlags;   // 0x2C
};
