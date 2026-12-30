// BSScript::IFunction
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class BSFixedString;

namespace BSScript {
class StackFrame;
class TypeInfo;
}

namespace BSScript {
class IFunction
{
public:
    enum FunctionType : int;

    virtual ~IFunction();   // slot 0
    virtual const BSFixedString& GetName() const = 0;   // slot 1
    virtual const BSFixedString& GetObjectTypeName() const = 0;   // slot 2
    virtual const BSFixedString& GetStateName() const = 0;   // slot 3
    virtual BSScript::TypeInfo GetReturnType() const = 0;   // slot 4
    virtual unsigned int GetParamCount() const = 0;   // slot 5
    virtual void GetParam(unsigned int, BSFixedString&, BSScript::TypeInfo&) const = 0;   // slot 6
    virtual unsigned int GetStackFrameSize() const = 0;   // slot 7
    virtual bool GetIsNative() const = 0;   // slot 8
    virtual bool GetIsStatic() const = 0;   // slot 9
    virtual bool GetIsEmpty() const = 0;   // slot 10
    virtual BSScript::IFunction::FunctionType GetFunctionType() const = 0;   // slot 11
    virtual unsigned int GetUserFlags() const = 0;   // slot 12
    virtual const BSFixedString& GetDocString() const = 0;   // slot 13
    virtual void InsertLocals(BSScript::StackFrame&) const = 0;   // slot 14
    // BSScript::IFunction::CallResult Call(const BSTSmartPointer<BSScript::Stack,BSTSmartPointerIntrusiveRefCount> &, BSScript::ErrorLogger &, BSScript::Internal::VirtualMachine &, bool) const = 0
    virtual void slot15() const = 0;   // slot 15
    virtual const BSFixedString& GetSourceFilename() const = 0;   // slot 16
    virtual bool TranslateIPToLineNumber(unsigned int, unsigned int&) const = 0;   // slot 17
    virtual bool GetVarNameForStackIndex(unsigned int, BSFixedString&) const = 0;   // slot 18
    virtual bool CanBeCalledFromTasklets() const = 0;   // slot 19
    virtual void SetCallableFromTasklets(bool) = 0;   // slot 20

private:
    char pad08[0x8];
};
}
