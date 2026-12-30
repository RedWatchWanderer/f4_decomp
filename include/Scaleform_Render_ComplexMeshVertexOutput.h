// Scaleform::Render::ComplexMeshVertexOutput
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_MeshCache.h"
#include "Scaleform_Render_VertexOutput.h"

namespace Scaleform {
namespace Render {
class ComplexMesh;
class HAL;
template <class T>
class Matrix2x4;
}
}

namespace Scaleform {
namespace Render {
class ComplexMeshVertexOutput : public Scaleform::Render::VertexOutput
{
public:
    virtual bool BeginOutput(const Scaleform::Render::VertexOutput::Fill*, unsigned int, const Scaleform::Render::Matrix2x4<float>&);   // slot 1
    virtual void EndOutput();   // slot 2
    virtual void SetVertices(unsigned int, unsigned int, void*, unsigned int);   // slot 3
    virtual void SetIndices(unsigned int, unsigned int, unsigned short*, unsigned int);   // slot 4

    MeshCache::AllocResult GetResult() const;

private:
    Scaleform::Render::ComplexMesh* pMesh;   // 0x8
    Scaleform::Render::MeshCache* pCache;   // 0x10
    Scaleform::Render::HAL* pHAL;   // 0x18
    bool WaitForCache;   // 0x20
    char pad21[0x7];
    const Scaleform::Render::VertexOutput::Fill* pFills;   // 0x28
    Scaleform::Render::MeshCache::AllocResult AllocState;   // 0x30
    char pad34[0x4];
    unsigned char* pVertexDataStart;   // 0x38
    unsigned short* pIndexDataStart;   // 0x40
};
}
}
