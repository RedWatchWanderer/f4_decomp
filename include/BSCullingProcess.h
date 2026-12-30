// BSCullingProcess
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "NiCullingProcess.h"

class BSCompoundFrustum;
class BSMultiBound;
class BSOcclusionPlane;
class BSPortalGraphEntry;
class NiAVObject;
class NiBound;

class BSCullingProcess : public NiCullingProcess
{
public:
    enum BSCPCullingType : int;

    virtual void AppendNonAccum(NiAVObject&);   // slot 28
    virtual bool TestBaseVisibility(const NiBound&) const;   // slot 31
    virtual bool TestBaseVisibility(BSOcclusionPlane&);   // slot 30
    virtual bool TestBaseVisibility(BSMultiBound&);   // slot 29

protected:
    char pad120[0x30];
    BSPortalGraphEntry* pPortalGraphEntry;   // 0x150
    BSCullingProcess::BSCPCullingType kCullMode;   // 0x158
    BSCullingProcess::BSCPCullingType eTypeStackA[10];   // 0x15C
    unsigned int iCTStackIndex;   // 0x184
    BSCompoundFrustum* pCompoundFrustum;   // 0x188
    char pad190[0x8];
    bool bRecurseToGeometry;   // 0x198
    char pad199[0x7];
};
