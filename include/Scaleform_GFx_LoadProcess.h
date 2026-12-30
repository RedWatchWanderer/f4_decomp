// Scaleform::GFx::LoadProcess
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_LoaderTask.h"

namespace Scaleform {
namespace GFx {
struct FontDataUseNode;
class ImportData;
class MovieDataDef;
struct ResourceDataNode;
class Stream;
struct TempBindData;
class TimelineIODef;
}
}

namespace Scaleform {
namespace GFx {
class LoadProcess : public Scaleform::GFx::LoaderTask
{
public:
    enum LoadStateType : int
    {
        LS_LoadingRoot,
        LS_LoadingSprite,
        LS_LoadState_Count,
    };

    virtual void Execute();   // slot 1

    void EnterSpriteDef(TimelineIODef* psprite);
    unsigned int GetASInitActionTagsNum() const;
    TempBindData* GetTempBindData() const;
    bool IsLoadingFontShapes() const;
    bool IsLoadingImageData() const;

private:
    char pad20[0x8];
    unsigned int ParseFlags;   // 0x28
    char pad2C[0x14];
    Scaleform::GFx::MovieDataDef* pDataDef_Unsafe;   // 0x40
    char pad48[0x320];
    unsigned int LoadFlags;   // 0x368
    unsigned int ImportIndex;   // 0x36C
    Scaleform::GFx::TempBindData* pTempBindData;   // 0x370
    unsigned int ImportDataCount;   // 0x378
    unsigned int ResourceDataCount;   // 0x37C
    unsigned int FontDataCount;   // 0x380
    char pad384[0x4];
    Scaleform::GFx::ImportData* pImportDataLast;   // 0x388
    Scaleform::GFx::ImportData* pImportData;   // 0x390
    Scaleform::GFx::ResourceDataNode* pResourceData;   // 0x398
    Scaleform::GFx::ResourceDataNode* pResourceDataLast;   // 0x3A0
    Scaleform::GFx::FontDataUseNode* pFontData;   // 0x3A8
    Scaleform::GFx::FontDataUseNode* pFontDataLast;   // 0x3B0
    Scaleform::GFx::LoadProcess::LoadStateType LoadState;   // 0x3B8
    char pad3BC[0x4];
    Scaleform::GFx::TimelineIODef* pTimelineDef;   // 0x3C0
    char pad3C8[0x48];
    unsigned int ASInitActionTagsNum;   // 0x410
    char pad414[0x4];
    Scaleform::GFx::Stream* pAltStream;   // 0x418
};
}
}
