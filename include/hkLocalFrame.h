// hkLocalFrame
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

template <typename T>
class hkArrayBase;
class hkClass;
class hkLocalFrameCollector;
class hkLocalFrameGroup;
class hkMemoryAllocator;
class hkTransformf;
class hkVector4f;

class hkLocalFrame : public hkReferencedObject
{
public:
    virtual void getLocalTransform(hkTransformf&) const = 0;   // slot 4
    virtual void setLocalTransform(const hkTransformf&) = 0;   // slot 5
    virtual void getLocalPosition(hkVector4f&) const;   // slot 6
    virtual void getNearbyFrames(const hkVector4f&, float, hkLocalFrameCollector&) const = 0;   // slot 7
    virtual const char* getName() const = 0;   // slot 8
    virtual const hkLocalFrame* getParentFrame() const = 0;   // slot 9
    virtual void setParentFrame(const hkLocalFrame*) = 0;   // slot 10
    virtual int getNumChildFrames() const = 0;   // slot 11
    virtual hkLocalFrame* getChildFrame(int) const = 0;   // slot 12
    virtual const hkLocalFrameGroup* getGroup() const = 0;   // slot 13
    virtual void setGroup(const hkLocalFrameGroup*) = 0;   // slot 14
    virtual void getDescendants(hkArrayBase<hkLocalFrame const*>&, hkMemoryAllocator&) const;   // slot 15

    static const hkClass& staticClass();
};
