// Scaleform::GFx::MovieDataDef
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
// LoadTaskDataBase: derives from Scaleform::RefCountBase<Scaleform::GFx::MovieDataDef::LoadTaskDataBase,264>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_TimelineDef.h"

namespace Scaleform {
class MemoryHeap;
class String;
}

namespace Scaleform {
namespace GFx {
class LogState;
class PathAllocator;
}
}

namespace Scaleform {
namespace GFx {
class MovieDataDef
{
public:
    enum MovieLoadState : int;
    class LoadTaskDataBase
    {
    public:
        virtual ~LoadTaskDataBase();   // slot 0

    protected:
        char pad08[0x28];
        Scaleform::GFx::PathAllocator* pPathAllocator;   // 0x30
    };

    class LoadTaskData : public Scaleform::GFx::MovieDataDef::LoadTaskDataBase
    {
    public:
        virtual void AddFrameName(const Scaleform::String&, Scaleform::GFx::LogState*);   // slot 1
        virtual void SetLoadingPlaylistFrame(const Scaleform::GFx::TimelineDef::Frame&, Scaleform::GFx::LogState*);   // slot 2
        virtual void SetLoadingInitActionFrame(const Scaleform::GFx::TimelineDef::Frame&, Scaleform::GFx::LogState*);   // slot 3

        unsigned int GetFileAttributesA() const;
        bool HasInitActions() const;

    private:
        Scaleform::MemoryHeap* pHeap;   // 0x38
        char pad40[0x90];
        unsigned int FileAttributes;   // 0xD0
        char padD4[0x4];
        unsigned char* pMetadata;   // 0xD8
        unsigned int MetadataSize;   // 0xE0
        Scaleform::GFx::MovieDataDef::MovieLoadState LoadState;   // 0xE4
        unsigned int LoadingFrame;   // 0xE8
        volatile bool LoadingCanceled;   // 0xEC
        char padED[0x3];
        unsigned int TagCount;   // 0xF0
        char padF4[0x4c];
        unsigned int ResIndexCounter;   // 0x140
        char pad144[0xa4];
        int InitActionsCnt;   // 0x1E8
        char pad1EC[0x10];
        unsigned long SwdHandle;   // 0x1FC
        char pad200[0x10];
    };
};
}
}
