// Scaleform::GFx::MovieDefImpl
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
// BindTaskData: derives from Scaleform::RefCountBase<Scaleform::GFx::MovieDefImpl::BindTaskData,2>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

namespace Scaleform {
class MemoryHeap;
}

namespace Scaleform {
namespace GFx {
class MovieDefImpl
{
public:
    class BindTaskData
    {
    public:
        virtual ~BindTaskData();   // slot 0

        unsigned int GetBindStateFlags() const;
        void UpdateBindingFrame(unsigned int frame, unsigned long bytesLoaded);

    private:
        char pad08[0x8];
        Scaleform::MemoryHeap* pHeap;   // 0x10
        char pad18[0x8];
        Scaleform::GFx::MovieDefImpl* pDefImpl_Unsafe;   // 0x20
        unsigned int LoadFlags;   // 0x28
        char pad2C[0xb4];
        volatile unsigned int BindState;   // 0xE0
        char padE4[0xc];
        volatile unsigned int BindingFrame;   // 0xF0
        volatile unsigned long BytesLoaded;   // 0xF4
        volatile bool BindingCanceled;   // 0xF8
        char padF9[0x7];
    };
};
}
}
