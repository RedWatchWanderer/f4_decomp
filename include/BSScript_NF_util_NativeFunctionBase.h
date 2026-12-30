// BSScript::NF_util::NativeFunctionBase
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "BSScript_IFunction.h"
#include "BSScript_Internal_VDescTable.h"
#include "BSScript_TypeInfo.h"

namespace BSScript {
class StackFrame;
class Variable;
}

namespace BSScript {
namespace Internal {
class VirtualMachine;
}
}

namespace BSScript {
namespace NF_util {
class NativeFunctionBase : public BSScript::IFunction
{
protected:
    virtual bool HasStub() const = 0;   // slot 21
    virtual bool MarshallAndDispatch(BSScript::Variable&, BSScript::Internal::VirtualMachine&, unsigned int, BSScript::Variable&, const BSScript::StackFrame&) const = 0;   // slot 22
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
    virtual void SetCallableFromTasklets(bool);   // slot 20

protected:
    BSFixedString sName;   // 0x10
    BSFixedString sObjName;   // 0x18
    BSFixedString sStateName;   // 0x20
    BSScript::TypeInfo kRetType;   // 0x28
    BSScript::Internal::VDescTable kDescTable;   // 0x30
    bool bStatic;   // 0x40
    bool bCallableFromTasklet;   // 0x41
    bool bLatent;   // 0x42
    char pad43[0x1];
    unsigned int uiUserFlags;   // 0x44
    BSFixedString sDocString;   // 0x48
};
}
}
