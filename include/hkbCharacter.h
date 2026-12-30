// hkbCharacter
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

template <typename T, typename A>
class hkArray;
struct hkContainerHeapAllocator;
class hkVector4f;
class hkbEventQueue;
class hkbGeneratorOutput;
class hkbPhysicsInterface;
class hkbProjectAssetManager;
class hkbSpatialQueryInterface;
class hkbWorld;

class hkbCharacter : public hkReferencedObject
{
public:
    virtual void getNearbyRigidBodies(const hkVector4f&, float, hkbPhysicsInterface*, hkArray<hkReferencedObject*,hkContainerHeapAllocator>&, unsigned int, bool, bool);   // slot 4
    virtual void getNearbyCharacters(float, hkArray<hkbCharacter*,hkContainerHeapAllocator>&);   // slot 5

    void allocateOutput();
    void* getLuaState() const;
private:
    void refreshOutput();

public:
    char pad10[0x10];
    unsigned __int64 m_userData;   // 0x20
private:
    short m_currentLod;   // 0x28
    short m_numTracksInLod;   // 0x2A
    char pad2C[0x4];
    hkbGeneratorOutput* m_generatorOutput;   // 0x30
    hkStringPtr m_name;   // 0x38
    char pad40[0x58];
    hkbSpatialQueryInterface* m_spatialQueryInterface;   // 0x98
    hkbWorld* m_world;   // 0xA0
    char padA8[0x10];
    hkbEventQueue* m_eventQueue;   // 0xB8
    void* m_characterLuaState;   // 0xC0
    hkbProjectAssetManager* m_assetManager;   // 0xC8
    int m_capabilities;   // 0xD0
    int m_effectiveCapabilities;   // 0xD4
};
