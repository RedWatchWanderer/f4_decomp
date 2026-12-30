// Scaleform::Render::StateData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: data members.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
enum StateType : int;
}
}

namespace Scaleform {
namespace Render {
class StateData
{
public:
    class Interface
    {
    public:
        enum RefBehaviour : int;

        virtual ~Interface();   // slot 0
        virtual void AddRef(void*, Scaleform::Render::StateData::Interface::RefBehaviour) = 0;   // slot 1
        virtual void Release(void*, Scaleform::Render::StateData::Interface::RefBehaviour) = 0;   // slot 2

    private:
        Scaleform::Render::StateType Type;   // 0x8
        char pad0C[0x4];
    };

    class Interface_Value : public Scaleform::Render::StateData::Interface
    {
    public:
        virtual void AddRef(void*, StateData::Interface::RefBehaviour);   // slot 1
        virtual void Release(void*, StateData::Interface::RefBehaviour);   // slot 2
    };

    static void InitDefaultStates_ForceLink();
};
}
}
