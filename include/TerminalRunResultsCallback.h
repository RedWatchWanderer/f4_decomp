// TerminalRunResultsCallback
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "REFREventCallbacks_IEventCallback.h"

class BSFixedString;
class BSStorage;

class TerminalRunResultsCallback : public REFREventCallbacks::IEventCallback
{
public:
    // void operator()(void)
    virtual void slot1();   // slot 1
    virtual bool Save(BSStorage& arkStorage) const;   // slot 2
protected:
    virtual const BSFixedString& GetType() const;   // slot 3

private:
    unsigned int uiMode;   // 0x10
    char pad14[0x4];
    unsigned __int64 uiTimeout;   // 0x18
};
