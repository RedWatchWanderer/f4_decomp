// hkMeshTexture
// Generated from PC_PDB_2019 for the functions of this class.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class hkImage;
class hkVector4f;

class hkMeshTexture : public hkReferencedObject
{
public:
    enum FilterMode : int;
    enum Format : int;
    enum TextureUsageType : int;
    class Sampler : public hkReferencedObject
    {
    public:
        virtual void sample(const hkVector4f&, hkVector4f&) const = 0;   // slot 4
        virtual hkImage* getImage(int) const = 0;   // slot 5
    };

    virtual void getData(unsigned char*&, int&, hkMeshTexture::Format&) = 0;   // slot 4
    virtual void setData(unsigned char*, int, hkMeshTexture::Format) = 0;   // slot 5
    virtual hkMeshTexture::Sampler* createSampler() const = 0;   // slot 6
    virtual hkMeshTexture::Format getFormat() const = 0;   // slot 7
    virtual const char* getFilename() const = 0;   // slot 8
    virtual void setFilename(const char*) = 0;   // slot 9
    virtual bool getHasMipMaps() const = 0;   // slot 10
    virtual void setHasMipMaps(bool) = 0;   // slot 11
    virtual hkMeshTexture::FilterMode getFilterMode() const = 0;   // slot 12
    virtual void setFilterMode(hkMeshTexture::FilterMode) = 0;   // slot 13
    virtual hkMeshTexture::TextureUsageType getUsageHint() const = 0;   // slot 14
    virtual void setUsageHint(hkMeshTexture::TextureUsageType) = 0;   // slot 15
    virtual int getTextureCoordChannel() const = 0;   // slot 16
    virtual void setTextureCoordChannel(int) = 0;   // slot 17
    virtual bool isReadOnly() const = 0;   // slot 18
    virtual bool equals(const hkMeshTexture*) const = 0;   // slot 19
};
