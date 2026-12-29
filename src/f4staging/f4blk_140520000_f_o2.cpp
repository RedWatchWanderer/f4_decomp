// src/f4staging/f4blk_140520000_f_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <string.h>

// @f4 0x14052f060
namespace f4m_14052f060 {
struct SCRIPT_PARAMETER;
class ScriptLocals;
class TESObjectREFR;

class Script
{
public:
    static bool PushCameraFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset);
};

// src: PC_PDB_2019 0x14052f060
bool Script::PushCameraFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset)
{
    return true;
}
}   // namespace f4m_14052f060

// @f4 0x14052f070
namespace f4m_14052f070 {
struct SCRIPT_PARAMETER;
class ScriptLocals;
class TESObjectREFR;

class Script
{
public:
    static bool MoveToEditorCameraFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset);
};

// src: PC_PDB_2019 0x14052f070
bool Script::MoveToEditorCameraFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset)
{
    return true;
}
}   // namespace f4m_14052f070

// @f4 0x14052f080
namespace f4m_14052f080 {
struct SCRIPT_PARAMETER;
class ScriptLocals;
class TESObjectREFR;

class Script
{
public:
    static bool MoveToEditorSelectionFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset);
};

// src: PC_PDB_2019 0x14052f080
bool Script::MoveToEditorSelectionFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset)
{
    return true;
}
}   // namespace f4m_14052f080

// @f4 0x14052f090
namespace f4m_14052f090 {
struct SCRIPT_PARAMETER;
class ScriptLocals;
class TESObjectREFR;

class Script
{
public:
    static bool DumpConditionFunctions(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset);
};

// src: PC_PDB_2019 0x14052f090
bool Script::DumpConditionFunctions(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset)
{
    return true;
}
}   // namespace f4m_14052f090

// @f4 0x14052f590
namespace f4m_14052f590 {
class TESObjectREFR;
class Script;
class ScriptLocals;
struct SCRIPT_PARAMETER;

// The in-game console's message log.
class ConsoleLog {
public:
    void FUN_141262e90(const char* format, ...);  // prints one formatted line to the console
};

extern ConsoleLog* DAT_1458e0ae0;  // the console log singleton
extern __declspec(thread) bool DAT_146a8c830;  // whether this thread echoes condition results to the console

// Reads a command's compiled arguments into the variables passed after scriptLocals.
bool FUN_1404e37d0(const SCRIPT_PARAMETER* parameters, const char* compiledParams, uint32_t& offset,
                   TESObjectREFR* refObject, TESObjectREFR* container, Script* script, ScriptLocals* scriptLocals,
                   ...);

class Actor;

// The base form class's virtual functions up to GetFormEditorID (slot 58, vtable offset 0x1D0); the earlier slots are
// not used here.
class TESFormVirtuals58 {
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Unk20();
    virtual void Unk21();
    virtual void Unk22();
    virtual void Unk23();
    virtual void Unk24();
    virtual void Unk25();
    virtual void Unk26();
    virtual void Unk27();
    virtual void Unk28();
    virtual void Unk29();
    virtual void Unk30();
    virtual void Unk31();
    virtual void Unk32();
    virtual void Unk33();
    virtual void Unk34();
    virtual void Unk35();
    virtual void Unk36();
    virtual void Unk37();
    virtual void Unk38();
    virtual void Unk39();
    virtual void Unk40();
    virtual void Unk41();
    virtual void Unk42();
    virtual void Unk43();
    virtual void Unk44();
    virtual void Unk45();
    virtual void Unk46();
    virtual void Unk47();
    virtual void Unk48();
    virtual void Unk49();
    virtual void Unk50();
    virtual void Unk51();
    virtual void Unk52();
    virtual void Unk53();
    virtual void Unk54();
    virtual void Unk55();
    virtual void Unk56();
    virtual void Unk57();
    virtual const char* GetFormEditorID();  // 58
};

// The reference as an actor (form type 0x41), or NULL.
inline Actor* AsActor(TESObjectREFR* ref)
{
    return reinterpret_cast<const uint8_t*>(ref)[0x1A] == 0x41 ? reinterpret_cast<Actor*>(ref) : NULL;
}

// A form's id (+0x14).
inline uint32_t FormIDOf(const void* form)
{
    return *reinterpret_cast<const uint32_t*>(static_cast<const char*>(form) + 0x14);
}

void FUN_140daa730(Actor* actor, Actor* target, bool withLineOfSight, float strength);  // forces the actor to detect the target

// src: STRING "ForceDetect" in the console command table (its execute slot points here); named the way the modding
// community names command handlers (Cmd_<command>_Execute).
// Forces the calling actor to detect the given actor (with line of sight when the second argument is positive) and,
// when console echo is on, reports it.
bool Cmd_ForceDetect_Execute(const SCRIPT_PARAMETER* parameters, const char* compiledParams,
                             TESObjectREFR* refObject, TESObjectREFR* container, Script* script,
                             ScriptLocals* scriptLocals, float& result, uint32_t& offset)
{
    TESObjectREFR* target = NULL;
    int32_t withLineOfSight = 0;
    if (!FUN_1404e37d0(parameters, compiledParams, offset, refObject, container, script, scriptLocals, &target,
                       &withLineOfSight)) {
        return false;
    }
    Actor* actor = AsActor(refObject);
    Actor* targetActor = target ? AsActor(target) : NULL;
    if (actor && targetActor) {
        FUN_140daa730(actor, targetActor, withLineOfSight > 0, -1.0f);
        if (DAT_146a8c830) {
            const uint32_t actorID = FormIDOf(actor);
            const uint32_t targetID = FormIDOf(targetActor);
            ConsoleLog* console = DAT_1458e0ae0;
            console->FUN_141262e90("%s (%08X) forced to detect %s (%08X) %s",
                                   reinterpret_cast<TESFormVirtuals58*>(actor)->GetFormEditorID(), actorID,
                                   reinterpret_cast<TESFormVirtuals58*>(targetActor)->GetFormEditorID(), targetID,
                                   withLineOfSight > 0 ? "with LOS" : "");
        }
    }
    return true;
}
}   // namespace f4m_14052f590

// @f4 0x14052f710
namespace f4m_14052f710 {
class TESObjectREFR;
class Script;
class ScriptLocals;
struct SCRIPT_PARAMETER;

// The in-game console's message log.
class ConsoleLog {
public:
    void FUN_141262e90(const char* format, ...);  // prints one formatted line to the console
};

extern ConsoleLog* DAT_1458e0ae0;  // the console log singleton
extern __declspec(thread) bool DAT_146a8c830;  // whether this thread echoes condition results to the console

// Reads a command's compiled arguments into the variables passed after scriptLocals.
bool FUN_1404e37d0(const SCRIPT_PARAMETER* parameters, const char* compiledParams, uint32_t& offset,
                   TESObjectREFR* refObject, TESObjectREFR* container, Script* script, ScriptLocals* scriptLocals,
                   ...);

extern void* DAT_1458d0800;  // the renderer's global texture state

void FUN_142861e20();                              // begins a render-state change
void FUN_142861dc0();                              // ends a render-state change
void FUN_140545700(void* queue, void** texture);   // queues a refresh of one texture slot

// src: STRING "RefreshGlobalTexture" in the console command table (its execute slot points here); named the way the
// modding community names command handlers (Cmd_<command>_Execute).
// Refreshes the named global texture; only "CGSel" is supported, anything else lists the options.
bool Cmd_RefreshGlobalTexture_Execute(const SCRIPT_PARAMETER* parameters, const char* compiledParams,
                                      TESObjectREFR* refObject, TESObjectREFR* container, Script* script,
                                      ScriptLocals* scriptLocals, float& result, uint32_t& offset)
{
    char name[512] = "";
    if (!FUN_1404e37d0(parameters, compiledParams, offset, refObject, container, script, scriptLocals, name)) {
        return false;
    }
    if (_stricmp(name, "CGSel") == 0) {
        FUN_142861e20();
        void* texture = static_cast<char*>(DAT_1458d0800) + 0x100;
        void* queue = static_cast<char*>(texture) + 0x22600;
        for (int i = 0; i < 64; ++i) {
            FUN_140545700(queue, &texture);
        }
        FUN_142861dc0();
    } else if (DAT_146a8c830) {
        DAT_1458e0ae0->FUN_141262e90("Options: CGSel");
    }
    return true;
}
}   // namespace f4m_14052f710

// @f4 0x14052f840
namespace f4m_14052f840 {
struct SCRIPT_PARAMETER;
class ScriptLocals;
class TESObjectREFR;

class Script
{
public:
    static bool ToggleRainOcclusion(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset);
};

// src: PC_PDB_2019 0x14052f840
bool Script::ToggleRainOcclusion(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset)
{
    return true;
}
}   // namespace f4m_14052f840

// @f4 0x14052f850
namespace f4m_14052f850 {
struct SCRIPT_PARAMETER;
class ScriptLocals;
class TESObjectREFR;

class Script
{
public:
    static bool SetGpuMemoryPriority(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& aReturnValue, unsigned int& aOffset);
};

// src: PC_PDB_2019 0x14052f850
bool Script::SetGpuMemoryPriority(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& aReturnValue, unsigned int& aOffset)
{
    return true;
}
}   // namespace f4m_14052f850

// @f4 0x14052f860
namespace f4m_14052f860 {
struct SCRIPT_PARAMETER;
class ScriptLocals;
class TESObjectREFR;

class Script
{
public:
    static bool ToggleRainSplashes(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset);
};

// src: PC_PDB_2019 0x14052f860
bool Script::ToggleRainSplashes(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset)
{
    return true;
}
}   // namespace f4m_14052f860

// @f4 0x14052f870
namespace f4m_14052f870 {
struct SCRIPT_PARAMETER;
class ScriptLocals;
class TESObjectREFR;

class Script
{
public:
    static bool CaptureMessage(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset);
};

// src: PC_PDB_2019 0x14052f870
bool Script::CaptureMessage(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset)
{
    return true;
}
}   // namespace f4m_14052f870

// @f4 0x14052f880
namespace f4m_14052f880 {
class TESObjectREFR;
class Script;
class ScriptLocals;
struct SCRIPT_PARAMETER;

// The in-game console's message log.
class ConsoleLog {
public:
    void FUN_141262e90(const char* format, ...);  // prints one formatted line to the console
};

extern ConsoleLog* DAT_1458e0ae0;  // the console log singleton

extern int DAT_146541fa0;  // nonzero while trijuicing is enabled

// src: STRING "ToggleTrijuice" (short name "TJ"), opcode 0x2d9; this is the command's execute function.
// Turns trijuicing on or off and reports the new state on the console.
bool FUN_14052f880(const SCRIPT_PARAMETER* parameters, const char* compiledParams, TESObjectREFR* refObject,
                   TESObjectREFR* container, Script* script, ScriptLocals* scriptLocals, float& result,
                   uint32_t& offset)
{
    DAT_146541fa0 = !DAT_146541fa0;
    DAT_1458e0ae0->FUN_141262e90("Trijuicing is %s", DAT_146541fa0 ? "Enabled" : "Disabled");
    return true;
}
}   // namespace f4m_14052f880

// @f4 0x14052f8d0
namespace f4m_14052f8d0 {
class TESObjectREFR;
class Script;
class ScriptLocals;
struct SCRIPT_PARAMETER;

// The in-game console's message log.
class ConsoleLog {
public:
    void FUN_141262e90(const char* format, ...);  // prints one formatted line to the console
};

extern ConsoleLog* DAT_1458e0ae0;  // the console log singleton

extern uint32_t DAT_146542028;  // percentage of scanlines covered before the swap threshold is hit

// Reads a command's compiled arguments into the variables passed after scriptLocals.
bool FUN_1404e37d0(const SCRIPT_PARAMETER* parameters, const char* compiledParams, uint32_t& offset,
                   TESObjectREFR* refObject, TESObjectREFR* container, Script* script, ScriptLocals* scriptLocals,
                   ...);

// src: STRING "SetPresentThreshold" (short name "spt", help "Set percentage (0 - 100) of scanlines covered before swap threshold is hit: default 0 (always swap)"), opcode 0x2da; this is the command's execute function, named the way
// the modding community names command handlers (Cmd_<command>_Execute).
// Sets the present threshold percentage and reports it on the console.
bool Cmd_SetPresentThreshold_Execute(const SCRIPT_PARAMETER* parameters, const char* compiledParams,
                                     TESObjectREFR* refObject, TESObjectREFR* container, Script* script,
                                     ScriptLocals* scriptLocals, float& result, uint32_t& offset)
{
    uint32_t percent = 0;
    if (FUN_1404e37d0(parameters, compiledParams, offset, refObject, container, script, scriptLocals, &percent)) {
        DAT_146542028 = percent;
        DAT_1458e0ae0->FUN_141262e90("Present threshold set to %u%%.", percent);
        return true;
    }
    return false;
}
}   // namespace f4m_14052f8d0

// @f4 0x14052f950
namespace f4m_14052f950 {
struct SCRIPT_PARAMETER;
class ScriptLocals;
class TESObjectREFR;

class Script
{
public:
    static bool SetPresentInterval(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& aReturnValue, unsigned int& aOffset);
};

// src: PC_PDB_2019 0x14052f950
bool Script::SetPresentInterval(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& aReturnValue, unsigned int& aOffset)
{
    return false;
}
}   // namespace f4m_14052f950

// @f4 0x14052f960
namespace f4m_14052f960 {
struct SCRIPT_PARAMETER;
class ScriptLocals;
class TESObjectREFR;

class Script
{
public:
    static bool BNetLoginFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset);
};

// src: PC_PDB_2019 0x14052f960
bool Script::BNetLoginFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset)
{
    afReturnValue = 0;
    return true;
}
}   // namespace f4m_14052f960

// @f4 0x14052f980
namespace f4m_14052f980 {
struct SCRIPT_PARAMETER;
class ScriptLocals;
class TESObjectREFR;

class Script
{
public:
    static bool BNetLoginSSOFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset);
};

// src: PC_PDB_2019 0x14052f980
bool Script::BNetLoginSSOFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset)
{
    afReturnValue = 0.0f;
    return true;
}
}   // namespace f4m_14052f980

// @f4 0x14052f9a0
namespace f4m_14052f9a0 {
struct SCRIPT_PARAMETER;
class ScriptLocals;
class TESObjectREFR;

class Script
{
public:
    static bool BNetLogoutFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset);
};

// src: PC_PDB_2019 0x14052f9a0
bool Script::BNetLogoutFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset)
{
    return true;
}
}   // namespace f4m_14052f9a0

// @f4 0x14052f9b0
namespace f4m_14052f9b0 {
struct SCRIPT_PARAMETER;
class ScriptLocals;
class TESObjectREFR;

class Script
{
public:
    static bool IsLoggedInFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset);
};

// src: PC_PDB_2019 0x14052f9b0
bool Script::IsLoggedInFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset)
{
    afReturnValue = 0.0f;
    return true;
}
}   // namespace f4m_14052f9b0

// @f4 0x14052f9d0
namespace f4m_14052f9d0 {
struct SCRIPT_PARAMETER;
class ScriptLocals;
class TESObjectREFR;

class Script
{
public:
    static bool BNetCreateAccountFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset);
};

// src: PC_PDB_2019 0x14052f9d0
bool Script::BNetCreateAccountFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset)
{
    return true;
}
}   // namespace f4m_14052f9d0

// @f4 0x14052f9e0
namespace f4m_14052f9e0 {
struct SCRIPT_PARAMETER;
class ScriptLocals;
class TESObjectREFR;

class Script
{
public:
    static bool BNetLinkAccountFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset);
};

// src: PC_PDB_2019 0x14052f9e0
bool Script::BNetLinkAccountFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset)
{
    return true;
}
}   // namespace f4m_14052f9e0

// @f4 0x14052f9f0
namespace f4m_14052f9f0 {
struct SCRIPT_PARAMETER;
class ScriptLocals;
class TESObjectREFR;

class Script
{
public:
    static bool BNetUnlinkAccountFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset);
};

// src: PC_PDB_2019 0x14052f9f0
bool Script::BNetUnlinkAccountFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset)
{
    return true;
}
}   // namespace f4m_14052f9f0

// @f4 0x14052fa00
namespace f4m_14052fa00 {
struct SCRIPT_PARAMETER;
class ScriptLocals;
class TESObjectREFR;

class Script
{
public:
    static bool RequestOTPFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset);
};

// src: PC_PDB_2019 0x14052fa00
bool Script::RequestOTPFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset)
{
    return true;
}
}   // namespace f4m_14052fa00

// @f4 0x14052fa10
namespace f4m_14052fa10 {
struct SCRIPT_PARAMETER;
class ScriptLocals;
class TESObjectREFR;

class Script
{
public:
    static bool VerifyOTPFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset);
};

// src: PC_PDB_2019 0x14052fa10
bool Script::VerifyOTPFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset)
{
    return true;
}
}   // namespace f4m_14052fa10

// @f4 0x14052fa20
namespace f4m_14052fa20 {
struct SCRIPT_PARAMETER;
class ScriptLocals;
class TESObjectREFR;

class Script
{
public:
    static bool GetLegalDocsFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset);
};

// src: PC_PDB_2019 0x14052fa20
bool Script::GetLegalDocsFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset)
{
    return true;
}
}   // namespace f4m_14052fa20

// @f4 0x14052fa30
namespace f4m_14052fa30 {
struct SCRIPT_PARAMETER;
class ScriptLocals;
class TESObjectREFR;

class Script
{
public:
    static bool AcceptLegalDocFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset);
};

// src: PC_PDB_2019 0x14052fa30
bool Script::AcceptLegalDocFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset)
{
    return true;
}
}   // namespace f4m_14052fa30

// @f4 0x14052fa40
namespace f4m_14052fa40 {
struct SCRIPT_PARAMETER;
class ScriptLocals;
class TESObjectREFR;

class Script
{
public:
    static bool SubscribeUGCFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset);
};

// src: PC_PDB_2019 0x14052fa40
bool Script::SubscribeUGCFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset)
{
    return true;
}
}   // namespace f4m_14052fa40

// @f4 0x14052fa50
namespace f4m_14052fa50 {
struct SCRIPT_PARAMETER;
class ScriptLocals;
class TESObjectREFR;

class Script
{
public:
    static bool UnsubscribeUGCFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset);
};

// src: PC_PDB_2019 0x14052fa50
bool Script::UnsubscribeUGCFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset)
{
    return true;
}
}   // namespace f4m_14052fa50

// @f4 0x14052fa60
namespace f4m_14052fa60 {
struct SCRIPT_PARAMETER;
class ScriptLocals;
class TESObjectREFR;

class Script
{
public:
    static bool GetSubscribedListFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset);
};

// src: PC_PDB_2019 0x14052fa60
bool Script::GetSubscribedListFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset)
{
    return true;
}
}   // namespace f4m_14052fa60

// @f4 0x14052fa70
namespace f4m_14052fa70 {
struct SCRIPT_PARAMETER;
class ScriptLocals;
class TESObjectREFR;

class Script
{
public:
    static bool FollowUGCFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset);
};

// src: PC_PDB_2019 0x14052fa70
bool Script::FollowUGCFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset)
{
    return true;
}
}   // namespace f4m_14052fa70

// @f4 0x14052fa80
namespace f4m_14052fa80 {
struct SCRIPT_PARAMETER;
class ScriptLocals;
class TESObjectREFR;

class Script
{
public:
    static bool UnfollowUGCFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset);
};

// src: PC_PDB_2019 0x14052fa80
bool Script::UnfollowUGCFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset)
{
    return true;
}
}   // namespace f4m_14052fa80

// @f4 0x14052fa90
namespace f4m_14052fa90 {
struct SCRIPT_PARAMETER;
class ScriptLocals;
class TESObjectREFR;

class Script
{
public:
    static bool GetFollowedListFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset);
};

// src: PC_PDB_2019 0x14052fa90
bool Script::GetFollowedListFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset)
{
    return true;
}
}   // namespace f4m_14052fa90

// @f4 0x14052faa0
namespace f4m_14052faa0 {
struct SCRIPT_PARAMETER;
class ScriptLocals;
class TESObjectREFR;

class Script
{
public:
    static bool GetUGCDetailsFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset);
};

// src: PC_PDB_2019 0x14052faa0
bool Script::GetUGCDetailsFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset)
{
    return true;
}
}   // namespace f4m_14052faa0

// @f4 0x14052fab0
namespace f4m_14052fab0 {
struct SCRIPT_PARAMETER;
class ScriptLocals;
class TESObjectREFR;

class Script
{
public:
    static bool DownloadUGCFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset);
};

// src: PC_PDB_2019 0x14052fab0
bool Script::DownloadUGCFunction(const SCRIPT_PARAMETER* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, float& afReturnValue, unsigned int& auiOffset)
{
    return true;
}
}   // namespace f4m_14052fab0
