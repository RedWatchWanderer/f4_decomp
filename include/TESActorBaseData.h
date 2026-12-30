// TESActorBaseData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "ACTOR_BASE_DATA.h"
#include "BaseFormComponent.h"

class BGSVoiceType;
class TESActorBase;
class TESForm;
class TESGlobal;
class TESLevItem;

class TESActorBaseData : public BaseFormComponent
{
public:
    virtual void CopyFromTemplateForms(TESActorBase** appForceTemplateA);   // slot 7
    virtual bool GetIsGhost() const;   // slot 8
    virtual bool GetInvulnerable() const;   // slot 9
    virtual void InitializeDataComponent();   // slot 2
    virtual void ClearDataComponent();   // slot 3

    void AddChangeFlags(int aiChangeFlags);
    bool GetFlagBit(int aiFlag) const;
    unsigned short GetLevelExact() const;
    TESForm* QBaseTemplateForm() const;
    short QXPValueOffset() const;
    void RemoveChangeFlags(int aiChangeFlags);
    void SetBaseTemplateForm(TESForm* apTemplate);
    void SetCopiedTemplate(bool abVal);
    void SetVoiceType(BGSVoiceType* apVoiceType);

protected:
    ACTOR_BASE_DATA actorData;   // 0x8
    int iChangeFlags;   // 0x1C
    TESLevItem* pDeathItem;   // 0x20
    BGSVoiceType* pVoiceType;   // 0x28
    TESForm* pBaseTemplateForm;   // 0x30
    TESForm** ppTemplateFormA;   // 0x38
    TESGlobal* pLegendChance;   // 0x40
    TESForm* pLegendTemplate;   // 0x48
    char pad50[0x18];
};
