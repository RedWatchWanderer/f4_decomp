// AnimationStreamSaveGame
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "IAnimationStreamWrite.h"

class BGSSaveGameBuffer;
struct SubgraphIdentifier;
class hkQsTransformf;
class hkQuaternionf;
class hkVector4f;

namespace BSResource {
struct ID;
}

class AnimationStreamSaveGame : public IAnimationStreamWrite
{
private:
    virtual bool WriteImpl(const SubgraphIdentifier&);   // slot 1
    virtual bool WriteImpl(const hkQsTransformf&);   // slot 2
    virtual bool WriteImpl(const hkQuaternionf& arQuaternion);   // slot 3
    virtual bool WriteImpl(const hkVector4f& arVector);   // slot 4
    virtual bool WriteImpl(const BSResource::ID&);   // slot 5
    virtual bool WriteImpl(const float&);   // slot 6
    virtual bool WriteImpl(const bool&);   // slot 7
    virtual bool WriteImpl(const unsigned char&);   // slot 8
    virtual bool WriteImpl(const short&);   // slot 9
    virtual bool WriteImpl(const unsigned short&);   // slot 10
    virtual bool WriteImpl(const int&);   // slot 11
    virtual bool WriteImpl(const unsigned int&);   // slot 12
    virtual bool WriteImpl(const unsigned __int64&);   // slot 13
    virtual bool WriteImpl(const char* const&);   // slot 14

    BGSSaveGameBuffer* apSaveGameBuffer;   // 0x8
};
