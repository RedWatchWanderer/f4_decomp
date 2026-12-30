// Scaleform::Render::D3D1x::ShaderManager
// Generated from PC_PDB_2019 for the functions of this class.
// Scaleform::Render::D3D1x::ShaderManager derives from Scaleform::Render::StaticShaderManager<Scaleform::Render::D3D1x::ShaderDesc,Scaleform::Render::D3D1x::VertexShaderDesc,Scaleform::Render::D3D1x::Uniform,Scaleform::Render::D3D1x::ShaderInterface,Scaleform::Render::D3D1x::Texture>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_D3D1x_ShaderDesc.h"

namespace Scaleform {
namespace Render {
namespace D3D1x {
class ShaderManager
{
public:
    virtual ~ShaderManager();   // slot 0
    virtual ShaderDesc::ShaderVersion GetShaderVersion() const;   // slot 1
    virtual unsigned int GetNumberOfUniforms() const;   // slot 2

    void BeginScene();
    void EndScene();

private:
    char pad08[0x37160];
    Scaleform::Render::D3D1x::ShaderDesc::ShaderVersion ShaderModel;   // 0x37168
    char pad3716C[0x4];
};
}
}
}
