// Scaleform::Render::Bundle
// Generated from PC_PDB_2019 for the functions of this class.
// Scaleform::Render::Bundle derives from Scaleform::RefCountBaseNTS<Scaleform::Render::Bundle,67>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
class BundleEntry;
}
}

namespace Scaleform {
namespace Render {
class Bundle
{
public:
    virtual ~Bundle();   // slot 0
    virtual void InsertEntry(unsigned __int64, Scaleform::Render::BundleEntry*);   // slot 1
    virtual void RemoveEntries(unsigned __int64, unsigned __int64);   // slot 2
    virtual void UpdateMesh(BundleEntry*);   // slot 3

protected:
    char pad08[0x20];
    Scaleform::Render::BundleEntry* pTop;   // 0x28
    bool NeedUpdate;   // 0x30
    char pad31[0x3];
public:
    unsigned int FrameId;   // 0x34
};
}
}
