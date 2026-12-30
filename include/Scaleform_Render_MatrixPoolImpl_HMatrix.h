// Scaleform::Render::MatrixPoolImpl::HMatrix
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
template <class T>
class Matrix2x4;
}
}

namespace Scaleform {
namespace Render {
namespace MatrixPoolImpl {
struct EntryHandle;
}
}
}

namespace Scaleform {
namespace Render {
namespace MatrixPoolImpl {
class HMatrix
{
public:
    void SetMatrix2D(Scaleform::Render::Matrix2x4<float> const& m);
    void SetUserData(const void* data, unsigned __int64 size);
    void SetUserDataFloat(const float* data, unsigned __int64 count);

private:
    Scaleform::Render::MatrixPoolImpl::EntryHandle* pHandle;   // 0x0
};
}
}
}
