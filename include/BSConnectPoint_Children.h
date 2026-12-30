// BSConnectPoint::Children
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiExtraData.h"

class BSFixedString;
class NiCloningProcess;
class NiObject;
class NiStream;

namespace BSConnectPoint {
class Children : public NiExtraData
{
public:
    virtual bool RegisterStreamables(NiStream& arStream);   // slot 29
    virtual bool IsEqual(NiObject* apObject);   // slot 31
    virtual bool KeepForExport() const;   // slot 40

    void CopyMembers(Children*, NiCloningProcess&);
    static const BSFixedString& Tag();

protected:
    char pad18[0x18];
    bool bSkinned;   // 0x30
    char pad31[0x7];
};
}
