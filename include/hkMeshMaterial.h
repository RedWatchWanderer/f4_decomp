// hkMeshMaterial
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class hkMeshTexture;
class hkMeshVertexBuffer;
struct hkResult;
class hkVector4f;
struct hkVertexFormat;

class hkMeshMaterial : public hkReferencedObject
{
public:
    virtual hkResult createCompatibleVertexFormat(const hkVertexFormat&, hkVertexFormat&) = 0;   // slot 4
    virtual hkMeshVertexBuffer* createCompatibleVertexBuffer(hkMeshVertexBuffer*) = 0;   // slot 5
    virtual bool isCompatible(const hkMeshVertexBuffer*) = 0;   // slot 6
    virtual bool equals(const hkMeshMaterial*) = 0;   // slot 7
    virtual void setName(const char*) = 0;   // slot 8
    virtual const char* getName() const = 0;   // slot 9
    virtual int getNumTextures() const = 0;   // slot 10
    virtual hkMeshTexture* getTexture(int) const = 0;   // slot 11
    virtual void addTexture(hkMeshTexture*) = 0;   // slot 12
    virtual void setTexture(int, hkMeshTexture*) = 0;   // slot 13
    virtual void getColors(hkVector4f&, hkVector4f&, hkVector4f&, hkVector4f&) const = 0;   // slot 14
    virtual void setColors(const hkVector4f&, const hkVector4f&, const hkVector4f&, const hkVector4f&) = 0;   // slot 15
    virtual unsigned __int64 getUserData() const;   // slot 16
    virtual void setUserData(unsigned __int64 userData);   // slot 17
    virtual float getTesselationFactor() const;   // slot 18
    virtual void setTesselationFactor(float f);   // slot 19
    virtual float getDisplacementAmount() const;   // slot 20
    virtual void setDisplacementAmount(float f);   // slot 21
};
