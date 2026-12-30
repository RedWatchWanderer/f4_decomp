// hkMemoryMeshTexture
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "hkMeshTexture.h"
#include "hkPlanarPrelude.h"

class hkClass;
class hkImage;
class hkVector4f;

class hkMemoryMeshTexture : public hkMeshTexture
{
public:
    class Sampler : public hkMeshTexture::Sampler
    {
    public:
        virtual void sample(const hkVector4f& uvIn, hkVector4f& texelOut) const;   // slot 4
        virtual hkImage* getImage(int) const;   // slot 5

    protected:
        hkStringPtr m_imgFilename;   // 0x10
    };

    virtual const hkClass* getClassType() const;   // slot 2
    virtual void getData(unsigned char*&, int&, hkMeshTexture::Format&);   // slot 4
    virtual void setData(unsigned char*, int, hkMeshTexture::Format);   // slot 5
    virtual hkMeshTexture::Sampler* createSampler() const;   // slot 6
    virtual hkMeshTexture::Format getFormat() const;   // slot 7
    virtual const char* getFilename() const;   // slot 8
    virtual void setFilename(const char*);   // slot 9
    virtual bool getHasMipMaps() const;   // slot 10
    virtual void setHasMipMaps(bool);   // slot 11
    virtual hkMeshTexture::FilterMode getFilterMode() const;   // slot 12
    virtual void setFilterMode(hkMeshTexture::FilterMode);   // slot 13
    virtual hkMeshTexture::TextureUsageType getUsageHint() const;   // slot 14
    virtual void setUsageHint(hkMeshTexture::TextureUsageType);   // slot 15
    virtual int getTextureCoordChannel() const;   // slot 16
    virtual void setTextureCoordChannel(int);   // slot 17
    virtual bool isReadOnly() const;   // slot 18
    virtual bool equals(const hkMeshTexture*) const;   // slot 19

protected:
    hkStringPtr m_filename;   // 0x10
    char pad18[0x11];
    hkBool m_hasMipMaps;   // 0x29
    char pad2A[0x2];
    int m_textureCoordChannel;   // 0x2C
};
