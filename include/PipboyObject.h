// PipboyObject
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "PipboyValue.h"

namespace Json {
class Value;
}

class PipboyObject : public PipboyValue
{
public:
    virtual void Serialize(Json::Value&) const;   // slot 2
protected:
    virtual PipboyValue::SERIALIZATION_DATA_TYPE GetType() const;   // slot 4

private:
    char pad18[0x78];
    bool bNewlyCreated;   // 0x90
    char pad91[0x7];
};
