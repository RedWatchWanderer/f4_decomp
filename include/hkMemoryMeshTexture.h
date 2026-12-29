// hkMemoryMeshTexture
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hkMeshTexture.h"
#include "hkPlanarPrelude.h"

class hkClass;

class hkMemoryMeshTexture : public hkMeshTexture
{
public:
    virtual const hkClass* getClassType() const;   // slot 2
    // void getData(unsigned char *&, int &, hkMeshTexture::Format &)
    virtual void slot4();   // slot 4
    // void setData(unsigned char *, int, hkMeshTexture::Format)
    virtual void slot5();   // slot 5
    // hkMeshTexture::Sampler * createSampler(void) const
    virtual void slot6() const;   // slot 6
    // hkMeshTexture::Format getFormat(void) const
    virtual void slot7() const;   // slot 7
    virtual const char* getFilename() const;   // slot 8
    virtual void setFilename(const char*);   // slot 9
    virtual bool getHasMipMaps() const;   // slot 10
    virtual void setHasMipMaps(bool);   // slot 11
    // hkMeshTexture::FilterMode getFilterMode(void) const
    virtual void slot12() const;   // slot 12
    // void setFilterMode(hkMeshTexture::FilterMode)
    virtual void slot13();   // slot 13
    // hkMeshTexture::TextureUsageType getUsageHint(void) const
    virtual void slot14() const;   // slot 14
    // void setUsageHint(hkMeshTexture::TextureUsageType)
    virtual void slot15();   // slot 15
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
