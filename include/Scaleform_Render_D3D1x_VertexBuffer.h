// Scaleform::Render::D3D1x::VertexBuffer
// Generated from PC_PDB_2019 for the functions of this class.
// Scaleform::Render::D3D1x::VertexBuffer derives from Scaleform::Render::D3D1x::MeshBufferImpl<ID3D11Buffer,Scaleform::Render::D3D1x::VertexBuffer>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_D3D1x_MeshBuffer.h"

struct ID3D11Device;
struct ID3D11DeviceContext;

namespace Scaleform {
namespace Render {
namespace D3D1x {
class VertexBuffer
{
public:
    virtual ~VertexBuffer();   // slot 0
    virtual bool allocBuffer(ID3D11Device*);   // slot 1
    virtual bool DoLock(ID3D11DeviceContext*);   // slot 2
    virtual void Unlock(ID3D11DeviceContext*);   // slot 3
    virtual MeshBuffer::BufferType GetBufferType() const;   // slot 4

private:
    char pad08[0x50];
};
}
}
}
