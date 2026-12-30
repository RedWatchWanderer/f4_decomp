// TESFurniture
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BGSAttachParentArray.h"
#include "TESObjectACTI.h"

class NiAVObject;
template <class T>
class NiPointer;
class TESForm;
class TESObjectREFR;

class TESFurniture : public TESObjectACTI
{
public:
    virtual void InitializeData();   // slot 7
    virtual void Clone3D(TESObjectREFR* apRequester, NiPointer<NiAVObject>& arsp3d);   // slot 94

    bool GetMarkerEnabled(unsigned int aiMarkerIndex) const;
    void VerifyMarkers(bool abOnModelChanged);

protected:
    char pad148[0x18];
    BGSAttachParentArray AttachParents;   // 0x160
    char pad178[0x4];
    unsigned int iFurnFlags;   // 0x17C
    TESForm* pAssociatedForm;   // 0x180
    char pad188[0x18];
};
