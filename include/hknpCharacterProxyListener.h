// hknpCharacterProxyListener
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hknpCharacterProxy.h"

template <typename T, typename A>
class hkArray;
class hkContactPoint;
struct hkContainerHeapAllocator;
struct hkSimplexSolverInput;
struct hknpCharacterObjectInteractionEvent;
struct hknpCharacterObjectInteractionResult;

class hknpCharacterProxyListener : public hkReferencedObject
{
public:
    virtual void processConstraintsCallback(const hknpCharacterProxy* proxy, hkArray<hknpCharacterProxy::Contact,hkContainerHeapAllocator> const& manifold, hkSimplexSolverInput& input);   // slot 4
    virtual void contactAddedCallback(const hknpCharacterProxy*, const hknpCharacterProxy::Contact&);   // slot 5
    virtual void contactRemovedCallback(const hknpCharacterProxy*, const hknpCharacterProxy::Contact&);   // slot 6
    virtual void characterInteractionCallback(hknpCharacterProxy*, hknpCharacterProxy*, const hkContactPoint&);   // slot 7
    virtual void objectInteractionCallback(hknpCharacterProxy* proxy, const hknpCharacterObjectInteractionEvent& input, hknpCharacterObjectInteractionResult& output);   // slot 8
    virtual void shapeChangedCallback(const hknpCharacterProxy* proxy);   // slot 9
    virtual void characterCallback(hknpCharacterProxy*);   // slot 10
    // void triggerVolumeInteractionCallback(const hknpCharacterProxy *, hknpBodyId, unsigned int, hknpTriggerEvent::Status)
    virtual void slot11();   // slot 11
};
