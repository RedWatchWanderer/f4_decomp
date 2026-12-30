// Scaleform::GFx::ImageFileKeyInterface
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_ResourceKey.h"

namespace Scaleform {
namespace GFx {
class ImageFileKeyInterface : public Scaleform::GFx::ResourceKey::KeyInterface
{
public:
    virtual void AddRef(void*);   // slot 1
    virtual void Release(void*);   // slot 2
    virtual ResourceKey::KeyType GetKeyType(void* hdata) const;   // slot 3
    virtual unsigned __int64 GetHashCode(void*) const;   // slot 4
    virtual bool KeyEquals(void*, const Scaleform::GFx::ResourceKey&);   // slot 5
};
}
}
