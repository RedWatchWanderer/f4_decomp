// Scaleform::GFx::ResourceReport
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

namespace Scaleform {
class MemoryHeap;
class StatBag;
class String;
}

namespace Scaleform {
namespace GFx {
class ResourceReport
{
public:
    virtual ~ResourceReport();   // slot 0
    virtual Scaleform::String GetResourceName() const;   // slot 1
    virtual Scaleform::MemoryHeap* GetResourceHeap() const;   // slot 2
    virtual void GetStats(Scaleform::StatBag* pbag, bool reset);   // slot 3
};
}
}
