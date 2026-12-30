// hknpArrayAction
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hknpAction.h"

struct hknpBodyId;

class hknpArrayAction : public hknpAction
{
public:
    virtual void getBodies(const hknpBodyId*&, int&) const;   // slot 4

private:
    char pad18[0x10];
};
