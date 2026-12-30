// BGSCameraPath
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "PATH_DATA.h"
#include "TESCondition.h"
#include "TESForm.h"

class NiFormArray;

class BGSCameraPath : public TESForm
{
public:
    BGSCameraPath* GetParentPath();
    BGSCameraPath* GetPrevPath();
    bool GetZoomDefault();
    void SetZoomDefault();

protected:
    TESCondition Conditions;   // 0x20
    char pad28[0x10];
    PATH_DATA data;   // 0x38
    char pad39[0x7];
    NiFormArray* pChildPaths;   // 0x40
    BGSCameraPath* pParentPath;   // 0x48
    BGSCameraPath* pPrevPath;   // 0x50
};
