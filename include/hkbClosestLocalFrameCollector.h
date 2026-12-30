// hkbClosestLocalFrameCollector
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkLocalFrameCollector.h"

class hkLocalFrame;
class hkLocalFrameGroup;

class hkbClosestLocalFrameCollector : public hkLocalFrameCollector
{
public:
    virtual void addFrame(const hkLocalFrame*, float);   // slot 4

    void setGroup(const hkLocalFrameGroup* group);
    void setMinimumDistance(float minDistance);

    char pad10[0x30];
    float m_closestDist;   // 0x40
    char pad44[0x34];
private:
    float m_minDistance;   // 0x78
    char pad7C[0x4];
    const char* m_localFrameName;   // 0x80
    const hkLocalFrameGroup* m_group;   // 0x88
};
