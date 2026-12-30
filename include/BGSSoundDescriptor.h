// BGSSoundDescriptor
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSISoundDescriptor.h"

class BGSSoundCategory;
class TESFile;
class TESForm;

class BGSSoundDescriptor : public BSISoundDescriptor
{
public:
    virtual void InitItem(TESForm*);   // slot 5
    virtual void Load(TESFile*);   // slot 6
protected:
    virtual unsigned int DoGetType() const = 0;   // slot 7
    virtual float DoGetMaxAudibleDistance() const = 0;   // slot 8
    virtual bool DoGetIsLoop() const = 0;   // slot 9
    virtual bool DoHasChildForm(const TESForm*, unsigned int) const;   // slot 10

public:
    const BGSSoundCategory* QCategory() const;

protected:
    BGSSoundCategory* pCategory;   // 0x8
    unsigned int uiAlternateID;   // 0x10
    char pad14[0x4];
};
