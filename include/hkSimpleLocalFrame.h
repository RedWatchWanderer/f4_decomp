// hkSimpleLocalFrame
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkLocalFrame.h"
#include "hkPlanarPrelude.h"

class hkClass;
class hkLocalFrameCollector;
class hkLocalFrameGroup;
class hkVector4f;

class hkSimpleLocalFrame : public hkLocalFrame
{
public:
    virtual void getLocalTransform(hkTransformf&) const;   // slot 4
    virtual void setLocalTransform(const hkTransformf&);   // slot 5
    virtual void getNearbyFrames(const hkVector4f&, float, hkLocalFrameCollector&) const;   // slot 7
    virtual const char* getName() const;   // slot 8
    virtual const hkLocalFrame* getParentFrame() const;   // slot 9
    virtual void setParentFrame(const hkLocalFrame*);   // slot 10
    virtual int getNumChildFrames() const;   // slot 11
    virtual hkLocalFrame* getChildFrame(int) const;   // slot 12
    virtual const hkLocalFrameGroup* getGroup() const;   // slot 13
    virtual void setGroup(const hkLocalFrameGroup*);   // slot 14

    static const hkClass& staticClass();

    hkTransformf m_transform;   // 0x10
    char pad50[0x10];
    const hkLocalFrame* m_parentFrame;   // 0x60
    const hkLocalFrameGroup* m_group;   // 0x68
    hkStringPtr m_name;   // 0x70
    char pad78[0x8];
};
