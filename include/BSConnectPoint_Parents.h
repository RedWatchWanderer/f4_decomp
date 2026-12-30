// BSConnectPoint::Parents
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiExtraData.h"

class NiCloningProcess;
class NiObject;
class NiStream;

namespace BSConnectPoint {
class Parents : public NiExtraData
{
public:
    virtual bool RegisterStreamables(NiStream& arStream);   // slot 29
    virtual bool IsEqual(NiObject* apObject);   // slot 31
    virtual bool KeepForExport() const;   // slot 40

    void CopyMembers(Parents*, NiCloningProcess&);

private:
    char pad18[0x18];
};
}
