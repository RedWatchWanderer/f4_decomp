// BSRangeNode
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSNiNode.h"

class NiObject;
class NiStream;

class BSRangeNode : public BSNiNode
{
public:
    virtual void ParseNameForRanges();   // slot 67
    virtual void LoadBinary(NiStream& arStream);   // slot 27
    virtual void LinkObject(NiStream& arStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& arStream);   // slot 29
    virtual void SaveBinary(NiStream& arStream);   // slot 30
    virtual bool IsEqual(NiObject* apObject);   // slot 31

    void SetMax(unsigned char acVal);

protected:
    bool bEnabled;   // 0x140
    unsigned char cCurrent;   // 0x141
    unsigned char cMin;   // 0x142
    unsigned char cMax;   // 0x143
    char pad144[0xc];
};
