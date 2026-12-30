// BSSysInfoSystemUtility
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class BSSysInfoSystemUtility
{
public:
    enum LANGUAGE : int
    {
        LANGUAGE_NONE,
        LANGUAGE_ENGLISH,
        LANGUAGE_FRENCH,
        LANGUAGE_ITALIAN,
        LANGUAGE_GERMAN,
        LANGUAGE_SPANISH,
        LANGUAGE_MEXICAN_SPANISH,
        LANGUAGE_POLISH,
        LANGUAGE_JAPANESE,
        LANGUAGE_DUTCH,
        LANGUAGE_PORTUGUESE,
        LANGUAGE_BRAZILIAN_PORTUGUESE,
        LANGUAGE_RUSSIAN,
        LANGUAGE_KOREAN,
        LANGUAGE_CHINESE_TRADITIONAL,
        LANGUAGE_CHINESE_SIMPLIFIED,
        LANGUAGE_FINNISH,
        LANGUAGE_SWEDISH,
        LANGUAGE_DANISH,
        LANGUAGE_NORWEGIAN,
        LANGUAGE_UNKNOWN,
        MAX_LANGUAGES,
    };

    virtual ~BSSysInfoSystemUtility();   // slot 0
private:
    virtual void DoInitialize();   // slot 1
    virtual void DoDestroy();   // slot 2

public:
    static BSSysInfoSystemUtility::LANGUAGE GetEFIGSLanguage(BSSysInfoSystemUtility::LANGUAGE aLang);

protected:
    BSSysInfoSystemUtility::LANGUAGE eLanguage;   // 0x8
    unsigned int uiGamepadButtonAssignment[16];   // 0xC
    char pad4C[0x4];
};
