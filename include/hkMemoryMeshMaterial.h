// hkMemoryMeshMaterial
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkMeshMaterial.h"
#include "hkPlanarPrelude.h"

class hkClass;
class hkMeshTexture;
class hkMeshVertexBuffer;
struct hkResult;
struct hkVertexFormat;

class hkMemoryMeshMaterial : public hkMeshMaterial
{
public:
    virtual const hkClass* getClassType() const;   // slot 2
    virtual hkResult createCompatibleVertexFormat(const hkVertexFormat&, hkVertexFormat&);   // slot 4
    virtual hkMeshVertexBuffer* createCompatibleVertexBuffer(hkMeshVertexBuffer*);   // slot 5
    virtual bool isCompatible(const hkMeshVertexBuffer*);   // slot 6
    virtual bool equals(const hkMeshMaterial*);   // slot 7
    virtual void setName(const char*);   // slot 8
    virtual const char* getName() const;   // slot 9
    virtual int getNumTextures() const;   // slot 10
    virtual hkMeshTexture* getTexture(int) const;   // slot 11
    virtual void addTexture(hkMeshTexture*);   // slot 12
    virtual void setTexture(int, hkMeshTexture*);   // slot 13
    virtual void getColors(hkVector4f&, hkVector4f&, hkVector4f&, hkVector4f&) const;   // slot 14
    virtual void setColors(const hkVector4f&, const hkVector4f&, const hkVector4f&, const hkVector4f&);   // slot 15
    virtual float getTesselationFactor() const;   // slot 18
    virtual float getDisplacementAmount() const;   // slot 20

    hkStringPtr m_materialName;   // 0x10
    char pad18[0x18];
    hkVector4f m_diffuseColor;   // 0x30
    hkVector4f m_ambientColor;   // 0x40
    hkVector4f m_specularColor;   // 0x50
    hkVector4f m_emissiveColor;   // 0x60
    unsigned __int64 m_userData;   // 0x70
    float m_tesselationFactor;   // 0x78
    float m_displacementAmount;   // 0x7C
};
