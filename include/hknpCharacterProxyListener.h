// hknpCharacterProxyListener
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "havok_base.h"

class hkContactPoint;
struct hknpCharacterObjectInteractionEvent;
struct hknpCharacterObjectInteractionResult;
class hknpCharacterProxy;

class hknpCharacterProxyListener : public hkReferencedObject
{
public:
    // void processConstraintsCallback(const hknpCharacterProxy *, const hkArray<hknpCharacterProxy::Contact,hkContainerHeapAllocator> &, hkSimplexSolverInput &)
    virtual void slot4();   // slot 4
    // void contactAddedCallback(const hknpCharacterProxy *, const hknpCharacterProxy::Contact &)
    virtual void slot5();   // slot 5
    // void contactRemovedCallback(const hknpCharacterProxy *, const hknpCharacterProxy::Contact &)
    virtual void slot6();   // slot 6
    virtual void characterInteractionCallback(hknpCharacterProxy*, hknpCharacterProxy*, const hkContactPoint&);   // slot 7
    virtual void objectInteractionCallback(hknpCharacterProxy* proxy, const hknpCharacterObjectInteractionEvent& input, hknpCharacterObjectInteractionResult& output);   // slot 8
    virtual void shapeChangedCallback(const hknpCharacterProxy* proxy);   // slot 9
    virtual void characterCallback(hknpCharacterProxy*);   // slot 10
    // void triggerVolumeInteractionCallback(const hknpCharacterProxy *, hknpBodyId, unsigned int, hknpTriggerEvent::Status)
    virtual void slot11();   // slot 11
};
