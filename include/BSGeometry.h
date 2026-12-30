// BSGeometry
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiAVObject.h"
#include "NiBound.h"

class BSCombinedTriShape;
class BSGeometrySegmentData;
class BSMergeInstancedTriShape;
class BSMultiIndexTriShape;
class NiCullingProcess;
class NiObject;
class NiStream;
class NiUpdateData;

namespace BSGraphics {
class IndexBuffer;
}

class BSGeometry : public NiAVObject
{
public:
    virtual void UpdatePropertyControllers(NiUpdateData&);   // slot 58
    virtual BSGeometrySegmentData* GetSegmentData() const;   // slot 59
    virtual void SetSegmentData(BSGeometrySegmentData*);   // slot 60
    virtual BSGraphics::IndexBuffer* GetCustomIndexBuffer() const;   // slot 61
    virtual BSCombinedTriShape* IsBSCombinedTriShape();   // slot 62
    virtual BSMergeInstancedTriShape* IsBSMergeInstancedTriShape();   // slot 63
    virtual BSMultiIndexTriShape* IsMultiIndexTriShape();   // slot 64
    virtual unsigned int GetRenderableTris(unsigned int);   // slot 65
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual bool IsEqual(NiObject* pkObject);   // slot 31
    virtual void OnVisible(NiCullingProcess& kCuller);   // slot 57

protected:
    NiBound kModelBound;   // 0x120
    char pad130[0x18];
private:
    void* pRendererData;   // 0x148
    unsigned __int64 uiVertexDesc;   // 0x150
protected:
    unsigned char ucType;   // 0x158
    bool Registered;   // 0x159
    char pad15A[0x6];
};
