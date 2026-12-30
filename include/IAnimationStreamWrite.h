// IAnimationStreamWrite
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

struct SubgraphIdentifier;
class hkQsTransformf;
class hkQuaternionf;
class hkVector4f;

namespace BSResource {
struct ID;
}

class IAnimationStreamWrite
{
public:
    virtual ~IAnimationStreamWrite();   // slot 0
protected:
    virtual bool WriteImpl(const char* const&) = 0;   // slot 14
    virtual bool WriteImpl(const unsigned __int64&) = 0;   // slot 13
    virtual bool WriteImpl(const unsigned int&) = 0;   // slot 12
    virtual bool WriteImpl(const int&) = 0;   // slot 11
    virtual bool WriteImpl(const unsigned short&) = 0;   // slot 10
    virtual bool WriteImpl(const short&) = 0;   // slot 9
    virtual bool WriteImpl(const unsigned char&) = 0;   // slot 8
    virtual bool WriteImpl(const bool&) = 0;   // slot 7
    virtual bool WriteImpl(const float&) = 0;   // slot 6
    virtual bool WriteImpl(const BSResource::ID&) = 0;   // slot 5
    virtual bool WriteImpl(const hkVector4f&) = 0;   // slot 4
    virtual bool WriteImpl(const hkQuaternionf&) = 0;   // slot 3
    virtual bool WriteImpl(const hkQsTransformf&) = 0;   // slot 2
    virtual bool WriteImpl(const SubgraphIdentifier&) = 0;   // slot 1
};
