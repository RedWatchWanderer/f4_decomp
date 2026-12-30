// BSScript::Internal::AutoPropSetFunction
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "BSScript_IFunction.h"
#include "BSScript_TypeInfo.h"

namespace BSScript {
class StackFrame;
}

namespace BSScript {
namespace Internal {
class AutoPropSetFunction : public BSScript::IFunction
{
public:
    virtual const BSFixedString& GetName() const;   // slot 1
    virtual const BSFixedString& GetObjectTypeName() const;   // slot 2
    virtual const BSFixedString& GetStateName() const;   // slot 3
    virtual BSScript::TypeInfo GetReturnType() const;   // slot 4
    virtual unsigned int GetParamCount() const;   // slot 5
    virtual void GetParam(unsigned int, BSFixedString&, BSScript::TypeInfo&) const;   // slot 6
    virtual unsigned int GetStackFrameSize() const;   // slot 7
    virtual bool GetIsNative() const;   // slot 8
    virtual bool GetIsStatic() const;   // slot 9
    virtual bool GetIsEmpty() const;   // slot 10
    virtual BSScript::IFunction::FunctionType GetFunctionType() const;   // slot 11
    virtual unsigned int GetUserFlags() const;   // slot 12
    virtual const BSFixedString& GetDocString() const;   // slot 13
    virtual void InsertLocals(BSScript::StackFrame&) const;   // slot 14
    // BSScript::IFunction::CallResult Call(const BSTSmartPointer<BSScript::Stack,BSTSmartPointerIntrusiveRefCount> &, BSScript::ErrorLogger &, BSScript::Internal::VirtualMachine &, bool) const
    virtual void slot15() const;   // slot 15
    virtual const BSFixedString& GetSourceFilename() const;   // slot 16
    virtual bool TranslateIPToLineNumber(unsigned int, unsigned int& aruiLineNumber) const;   // slot 17
    virtual bool GetVarNameForStackIndex(unsigned int, BSFixedString&) const;   // slot 18
    virtual bool CanBeCalledFromTasklets() const;   // slot 19
    virtual void SetCallableFromTasklets(bool abTaskletCallable);   // slot 20

protected:
    BSFixedString sObjName;   // 0x10
    BSFixedString sPropName;   // 0x18
    BSScript::TypeInfo kParamType;   // 0x20
    unsigned int uiVarIndex;   // 0x28
    char pad2C[0x4];
};
}
}
