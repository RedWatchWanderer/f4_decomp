// DetectionListener
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "NiRefObject.h"

class ActorKnowledge;
enum DETECTION_PRIORITY : int;

class DetectionListener : public NiRefObject
{
public:
    virtual DETECTION_PRIORITY DetectionUpdated(ActorKnowledge*) = 0;   // slot 2
    virtual void DetectionListenerAdded(ActorKnowledge*);   // slot 3
    virtual void DetectionListenerRemoved(ActorKnowledge*);   // slot 4
};
