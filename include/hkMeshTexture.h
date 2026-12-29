// hkMeshTexture
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "havok_base.h"

class hkMeshTexture : public hkReferencedObject
{
public:
    // void getData(unsigned char *&, int &, hkMeshTexture::Format &) = 0
    virtual void slot4() = 0;   // slot 4
    // void setData(unsigned char *, int, hkMeshTexture::Format) = 0
    virtual void slot5() = 0;   // slot 5
    // hkMeshTexture::Sampler * createSampler(void) const = 0
    virtual void slot6() const = 0;   // slot 6
    // hkMeshTexture::Format getFormat(void) const = 0
    virtual void slot7() const = 0;   // slot 7
    virtual const char* getFilename() const = 0;   // slot 8
    virtual void setFilename(const char*) = 0;   // slot 9
    virtual bool getHasMipMaps() const = 0;   // slot 10
    virtual void setHasMipMaps(bool) = 0;   // slot 11
    // hkMeshTexture::FilterMode getFilterMode(void) const = 0
    virtual void slot12() const = 0;   // slot 12
    // void setFilterMode(hkMeshTexture::FilterMode) = 0
    virtual void slot13() = 0;   // slot 13
    // hkMeshTexture::TextureUsageType getUsageHint(void) const = 0
    virtual void slot14() const = 0;   // slot 14
    // void setUsageHint(hkMeshTexture::TextureUsageType) = 0
    virtual void slot15() = 0;   // slot 15
    virtual int getTextureCoordChannel() const = 0;   // slot 16
    virtual void setTextureCoordChannel(int) = 0;   // slot 17
    virtual bool isReadOnly() const = 0;   // slot 18
    virtual bool equals(const hkMeshTexture*) const = 0;   // slot 19
};
