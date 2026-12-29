// src/f4staging/f4blk_142410000_a_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <stdint.h>

// @f4 0x14241a0c0
namespace f4m_14241a0c0 {
namespace Scaleform {
namespace GFx {
class ASIMEManager
{
public:
    virtual ~ASIMEManager();
    virtual bool AcquireCandidateList();   // slot 18 in the game
};

// src: PC_PDB_2019 0x14241a0c0
bool ASIMEManager::AcquireCandidateList()
{
    return false;
}
}
}
}   // namespace f4m_14241a0c0

// @f4 0x14241a790
namespace f4m_14241a790 {
namespace Scaleform {
namespace GFx {
class ASIMEManager
{
public:
    virtual ~ASIMEManager();
    virtual void BroadcastDisplayStatusWindow(const char* pString);   // slot 12 in the game
};

// src: PC_PDB_2019 0x14241a790
void ASIMEManager::BroadcastDisplayStatusWindow(const char* pString)
{
}
}
}
}   // namespace f4m_14241a790

// @f4 0x14241a7a0
namespace f4m_14241a7a0 {
namespace Scaleform {
namespace GFx {
namespace AS3 {
class IMEManager
{
public:
    virtual ~IMEManager();
    virtual void BroadcastDisplayStatusWindow(const char* pString);   // slot 12 in the game
private:
    void DispatchEvent(const char* message, const char* messageType, const char* type);
};

// src: PC_PDB_2019 0x14241a7a0
void IMEManager::BroadcastDisplayStatusWindow(const char* pString)
{
    DispatchEvent(pString, "DisplayStatusWindow", "StatusWindow");
}
}
}
}
}   // namespace f4m_14241a7a0

// @f4 0x14241a7c0
namespace f4m_14241a7c0 {
namespace Scaleform {
namespace GFx {
class ASIMEManager
{
public:
    virtual ~ASIMEManager();
    virtual void BroadcastIMEConversion(const wchar_t* pString);   // slot 4 in the game
};

// src: PC_PDB_2019 0x14241a7c0
void ASIMEManager::BroadcastIMEConversion(const wchar_t* pString)
{
}
}
}
}   // namespace f4m_14241a7c0

// @f4 0x14241a7d0
namespace f4m_14241a7d0 {
namespace Scaleform {
namespace GFx {
namespace AS3 {
class IMEManager
{
public:
    virtual ~IMEManager();
    virtual void BroadcastIMEConversion(const wchar_t* pString);   // slot 4 in the game
};

// src: PC_PDB_2019 0x14241a7d0
void IMEManager::BroadcastIMEConversion(const wchar_t* pString)
{
}
}
}
}
}   // namespace f4m_14241a7d0

// @f4 0x14241a7e0
namespace f4m_14241a7e0 {
namespace Scaleform {
namespace GFx {
class ASIMEManager
{
public:
    virtual ~ASIMEManager();
    virtual void BroadcastRemoveStatusWindow(const char* pString);   // slot 11 in the game
};

// src: PC_PDB_2019 0x14241a7e0
void ASIMEManager::BroadcastRemoveStatusWindow(const char* pString)
{
}
}
}
}   // namespace f4m_14241a7e0

// @f4 0x14241a7f0
namespace f4m_14241a7f0 {
void FUN_14241a940(void* first, void* second, const char* method, const char* object);

// Calls FUN_14241a940 with the method "RemoveStatusWindow" of the object "StatusWindow".  src: STRING "StatusWindow", "RemoveStatusWindow"
void StatusWindowRemoveStatusWindow(void* first, void* second)
{
    FUN_14241a940(first, second, "RemoveStatusWindow", "StatusWindow");
}
}   // namespace f4m_14241a7f0

// @f4 0x14241a810
namespace f4m_14241a810 {
namespace Scaleform {
namespace GFx {
class ASIMEManager
{
public:
    virtual ~ASIMEManager();
    virtual void BroadcastSetConversionStatus(const char* pString);   // slot 10 in the game
};

// src: PC_PDB_2019 0x14241a810
void ASIMEManager::BroadcastSetConversionStatus(const char* pString)
{
}
}
}
}   // namespace f4m_14241a810

// @f4 0x14241a820
namespace f4m_14241a820 {
void FUN_14241a940(void* first, void* second, const char* method, const char* object);

// Calls FUN_14241a940 with the method "SetConversionStatus" of the object "StatusWindow".  src: STRING "StatusWindow", "SetConversionStatus"
void StatusWindowSetConversionStatus(void* first, void* second)
{
    FUN_14241a940(first, second, "SetConversionStatus", "StatusWindow");
}
}   // namespace f4m_14241a820

// @f4 0x14241a840
namespace f4m_14241a840 {
namespace Scaleform {
namespace GFx {
class ASIMEManager
{
public:
    virtual ~ASIMEManager();
    virtual void BroadcastSetCurrentInputLanguage(const char* pString);   // slot 8 in the game
};

// src: PC_PDB_2019 0x14241a840
void ASIMEManager::BroadcastSetCurrentInputLanguage(const char* pString)
{
}
}
}
}   // namespace f4m_14241a840

// @f4 0x14241a850
namespace f4m_14241a850 {
void FUN_14241a940(void* first, void* second, const char* method, const char* object);

// Calls FUN_14241a940 with the method "SetCurrentInputLanguage" of the object "LangBar".  src: STRING "LangBar", "SetCurrentInputLanguage"
void LangBarSetCurrentInputLanguage(void* first, void* second)
{
    FUN_14241a940(first, second, "SetCurrentInputLanguage", "LangBar");
}
}   // namespace f4m_14241a850

// @f4 0x14241a870
namespace f4m_14241a870 {
namespace Scaleform {
namespace GFx {
class ASIMEManager
{
public:
    virtual ~ASIMEManager();
    virtual void BroadcastSetIMEName(const char* pString);   // slot 9 in the game
};

// src: PC_PDB_2019 0x14241a870
void ASIMEManager::BroadcastSetIMEName(const char* pString)
{
}
}
}
}   // namespace f4m_14241a870

// @f4 0x14241a880
namespace f4m_14241a880 {
void FUN_14241a940(void* first, void* second, const char* method, const char* object);

// Calls FUN_14241a940 with the method "SetIMEName" of the object "LangBar".  src: STRING "LangBar", "SetIMEName"
void LangBarSetIMEName(void* first, void* second)
{
    FUN_14241a940(first, second, "SetIMEName", "LangBar");
}
}   // namespace f4m_14241a880

// @f4 0x14241a8a0
namespace f4m_14241a8a0 {
namespace Scaleform {
namespace GFx {
class ASIMEManager
{
public:
    virtual ~ASIMEManager();
    virtual void BroadcastSetSupportedIMEs(const char* pString);   // slot 7 in the game
};

// src: PC_PDB_2019 0x14241a8a0
void ASIMEManager::BroadcastSetSupportedIMEs(const char* pString)
{
}
}
}
}   // namespace f4m_14241a8a0

// @f4 0x14241a8b0
namespace f4m_14241a8b0 {
void FUN_14241a940(void* first, void* second, const char* method, const char* object);

// Calls FUN_14241a940 with the method "SetSupportedIMENames" of the object "LangBar".  src: STRING "LangBar", "SetSupportedIMENames"
void LangBarSetSupportedIMENames(void* first, void* second)
{
    FUN_14241a940(first, second, "SetSupportedIMENames", "LangBar");
}
}   // namespace f4m_14241a8b0

// @f4 0x14241a8d0
namespace f4m_14241a8d0 {
namespace Scaleform {
namespace GFx {
class ASIMEManager
{
public:
    virtual ~ASIMEManager();
    virtual void BroadcastSetSupportedLanguages(const char* pString);   // slot 6 in the game
};

// src: PC_PDB_2019 0x14241a8d0
void ASIMEManager::BroadcastSetSupportedLanguages(const char* pString)
{
}
}
}
}   // namespace f4m_14241a8d0

// @f4 0x14241a8e0
namespace f4m_14241a8e0 {
void FUN_14241a940(void* first, void* second, const char* method, const char* object);

// Calls FUN_14241a940 with the method "SetSupportedLanguages" of the object "LangBar".  src: STRING "LangBar", "SetSupportedLanguages"
void LangBarSetSupportedLanguages(void* first, void* second)
{
    FUN_14241a940(first, second, "SetSupportedLanguages", "LangBar");
}
}   // namespace f4m_14241a8e0

// @f4 0x14241a900
namespace f4m_14241a900 {
namespace Scaleform {
namespace GFx {
class ASIMEManager
{
public:
    virtual ~ASIMEManager();
    virtual void BroadcastSwitchLanguage(const char* pString);   // slot 5 in the game
};

// src: PC_PDB_2019 0x14241a900
void ASIMEManager::BroadcastSwitchLanguage(const char* pString)
{
}
}
}
}   // namespace f4m_14241a900

// @f4 0x14241a910
namespace f4m_14241a910 {
void FUN_14241a940(void* first, void* second, const char* method, const char* object);

// Calls FUN_14241a940 with the method "SetCurrentLanguage" of the object "StatusWindow".  src: STRING "StatusWindow", "SetCurrentLanguage"
void StatusWindowSetCurrentLanguage(void* first, void* second)
{
    FUN_14241a940(first, second, "SetCurrentLanguage", "StatusWindow");
}
}   // namespace f4m_14241a910

// @f4 0x14241a930
namespace f4m_14241a930 {
namespace Scaleform {
namespace GFx {
class IMEManagerBase
{
public:
    virtual ~IMEManagerBase();
    bool CheckCandListExists();

    char pad08[0x50];
    bool bCheckIMEExists;   // 0x58
};

// src: PC_PDB_2019 0x14241a930
bool IMEManagerBase::CheckCandListExists()
{
    return bCheckIMEExists;
}
}
}
}   // namespace f4m_14241a930

// @f4 0x14241abb0
namespace f4m_14241abb0 {
namespace Scaleform {
namespace GFx {
namespace AS3 {
class NotifyLoadInitCandidateList
{
public:
    virtual ~NotifyLoadInitCandidateList();
    virtual void ErrorEventCallback();   // slot 3 in the game
};

// src: PC_PDB_2019 0x14241abb0
void NotifyLoadInitCandidateList::ErrorEventCallback()
{
}
}
}
}
}   // namespace f4m_14241abb0

// @f4 0x14241ac90
namespace f4m_14241ac90 {
uint64_t FUN_142123970(uint64_t, uint64_t);

extern unsigned char DAT_142c4bb83[];

bool FUN_14241ac90(uint64_t arg1, uint64_t arg2)
{
    FUN_142123970(arg2, reinterpret_cast<uintptr_t>(DAT_142c4bb83));
    const uint64_t value2 = *reinterpret_cast<const uint64_t*>(arg2);
    const uint64_t value3 = *reinterpret_cast<const uint64_t*>((value2 & 0xfffffffffffffffcULL));
    return (value3 & 0x7fffffffffffffffULL) != 0;
}
}   // namespace f4m_14241ac90

// @f4 0x14241ace0
namespace f4m_14241ace0 {
class DispatchInterface14241ace0_11 {
public:
    virtual void ReservedSlot0() = 0;
    virtual void ReservedSlot1() = 0;
    virtual void ReservedSlot2() = 0;
    virtual uint64_t Invoke(uint32_t) = 0;
};

uint64_t FUN_14241ace0(uint64_t arg1, uint64_t arg2)
{
    const uint64_t callResult1 = reinterpret_cast<DispatchInterface14241ace0_11*>(arg1)->Invoke(13);
    *reinterpret_cast<uint64_t*>(arg2) = callResult1;
    return arg2;
}
}   // namespace f4m_14241ace0

// @f4 0x14241ad00
namespace f4m_14241ad00 {
namespace Scaleform {
namespace GFx {
class InteractiveObject;
class Movie;

class ASIMEManager
{
public:
    virtual ~ASIMEManager();
    virtual InteractiveObject* HandleFocus(Movie* pmovie, InteractiveObject* poldFocusedItem, InteractiveObject* pnewFocusingItem, InteractiveObject* ptopMostItem);   // slot 16 in the game
};

// src: PC_PDB_2019 0x14241ad00
InteractiveObject* ASIMEManager::HandleFocus(Movie* pmovie, InteractiveObject* poldFocusedItem, InteractiveObject* pnewFocusingItem, InteractiveObject* ptopMostItem)
{
    return NULL;
}
}
}
}   // namespace f4m_14241ad00
