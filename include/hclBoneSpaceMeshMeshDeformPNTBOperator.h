// hclBoneSpaceMeshMeshDeformPNTBOperator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hclBoneSpaceMeshMeshDeformOperator.h"

class hclBufferUsageTracker;

class hclBoneSpaceMeshMeshDeformPNTBOperator : public hclBoneSpaceMeshMeshDeformOperator
{
public:
    virtual unsigned int spuElfsSupported() const;   // slot 5
    virtual void getBufferUsage(hclBufferUsageTracker&) const;   // slot 7

private:
    char pad98[0x20];
};
