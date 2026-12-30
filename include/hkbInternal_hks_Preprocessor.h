// hkbInternal::hks::Preprocessor
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: PreprocessorStateProxy: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "hkbInternal_hks_CompilerParseAcceptor.h"
#include "hkbInternal_hks_SimpleCompilerState.h"

namespace hkbInternal {
struct lua_State;
}

namespace hkbInternal {
namespace hks {
class CompilerStateInterface;
class CompilerToken;
class InternString;
struct Method;
}
}

namespace hkbInternal {
namespace hks {
class Preprocessor : public hkbInternal::hks::CompilerParseAcceptor
{
public:
    enum ActionType : int;
    struct Action
    {
        hkbInternal::hks::Preprocessor::ActionType m_type;   // 0x0
        unsigned int m_currentLine;   // 0x4
        unsigned int m_lastLine;   // 0x8
        char pad0C[0x24];
    };

    class PreprocessorStateProxy : public hkbInternal::hks::SimpleCompilerState
    {
    public:
        virtual void signalError(const char* message, const CompilerToken& token);   // slot 2
        virtual unsigned int getCurrentLine();   // slot 3
        virtual InternString* getSourceName();   // slot 4
        virtual unsigned int getLastLine();   // slot 5

    protected:
        hkbInternal::hks::Preprocessor* m_owner;   // 0x20
    };

    virtual void onParseStart();   // slot 1
    virtual void onParseEnd();   // slot 2
    virtual void onEnterBlock(const int);   // slot 3
    virtual void onLeaveBlock();   // slot 4
    virtual void onIfBranch();   // slot 5
    virtual void onIfThenStart();   // slot 6
    virtual void onIfThenEnd();   // slot 7
    virtual void onIfStart();   // slot 8
    virtual void onElseifStart();   // slot 9
    virtual void onElseStart();   // slot 10
    virtual void onElseEnd();   // slot 11
    virtual void onIfEnd();   // slot 12
    virtual void onWhileStart();   // slot 13
    virtual void onWhileEnd();   // slot 14
    virtual void onWhileConditionStart();   // slot 15
    virtual void onWhileConditionEnd();   // slot 16
    virtual void onWhileBodyStart();   // slot 17
    virtual void onWhileBodyEnd();   // slot 18
    virtual void onForStart();   // slot 19
    virtual void onForEnd();   // slot 20
    virtual void onForBody();   // slot 21
    virtual void onForBodyStart();   // slot 22
    virtual void onForBodyEnd();   // slot 23
    virtual void onForNumericStart(const unsigned int);   // slot 24
    virtual void onForNumericEnd();   // slot 25
    virtual void onForNumericIterator(hkbInternal::hks::InternString*);   // slot 26
    virtual void onForNumericInitValueStart();   // slot 27
    virtual void onForNumericInitValueEnd();   // slot 28
    virtual void onForNumericLimitValueStart();   // slot 29
    virtual void onForNumericLimitValueEnd();   // slot 30
    virtual void onForNumericStepValueStart();   // slot 31
    virtual void onForNumericStepValueEnd();   // slot 32
    virtual void onForNumericDefaultStep();   // slot 33
    virtual void onForListStart();   // slot 34
    virtual void onForListEnd();   // slot 35
    virtual void onForListIteratorsStart();   // slot 36
    virtual void onForListIteratorsEnd();   // slot 37
    virtual void onForListIterator(hkbInternal::hks::InternString*);   // slot 38
    virtual void onForListIterSourceStart();   // slot 39
    virtual void onForListIterSourceEnd(const unsigned int);   // slot 40
    virtual void onRepeatStart();   // slot 41
    virtual void onRepeatEnd();   // slot 42
    virtual void onRepeatBodyStart();   // slot 43
    virtual void onRepeatBodyEnd();   // slot 44
    virtual void onRepeatConditionalStart();   // slot 45
    virtual void onRepeatConditionalEnd();   // slot 46
    virtual void onFunctionStart();   // slot 47
    virtual void onFunctionEnd(const unsigned int);   // slot 48
    virtual void onFunctionFirstName(hkbInternal::hks::InternString*);   // slot 49
    virtual void onFunctionNameField(hkbInternal::hks::InternString*);   // slot 50
    virtual void onFunctionNeedsSelf(hkbInternal::hks::InternString*);   // slot 51
    virtual void onFunctionArglistStart();   // slot 52
    virtual void onFunctionArglistEnd();   // slot 53
    virtual void onFunctionParam(hkbInternal::hks::InternString*);   // slot 54
    virtual void onFunctionParamVararg();   // slot 55
    virtual void onFunctionArglistEmpty();   // slot 56
    virtual void onFunctionBodyStart();   // slot 57
    virtual void onFunctionBodyEnd();   // slot 58
    virtual void onFunctionCall();   // slot 59
    virtual void onLocalFunctionStart();   // slot 60
    virtual void onLocalFunctionName(hkbInternal::hks::InternString*);   // slot 61
    virtual void onLocalFunctionEnd();   // slot 62
    virtual void onLocalDefStart();   // slot 63
    virtual void onLocalDefEnd();   // slot 64
    virtual void onLocalDefined(hkbInternal::hks::InternString*);   // slot 65
    virtual void onLocalDefAssignmentStart();   // slot 66
    virtual void onLocalDefAssignmentEnd(const unsigned int);   // slot 67
    virtual void onLocalDefNoAssignment();   // slot 68
    virtual void onReturnEmpty();   // slot 69
    virtual void onReturnListStart();   // slot 70
    virtual void onReturnListEnd(const unsigned int);   // slot 71
    virtual void onBreak();   // slot 72
    virtual void onPrefixSubExpressionStart();   // slot 73
    virtual void onPrefixSubExpressionEnd();   // slot 74
    virtual void onPrefixIdent(hkbInternal::hks::InternString*);   // slot 75
    virtual void onFieldSeparator();   // slot 76
    virtual void onField(hkbInternal::hks::InternString*);   // slot 77
    virtual void onIndexStart();   // slot 78
    virtual void onIndexEnd();   // slot 79
    virtual void onFunctionArgumentsStart();   // slot 80
    virtual void onFunctionArgumentsEnd(const unsigned int);   // slot 81
    virtual void onFunctionArgumentsEmpty();   // slot 82
    virtual void onFunctionArgumentsTable();   // slot 83
    virtual void onFunctionArgumentsLiteral(hkbInternal::hks::InternString*);   // slot 84
    virtual void onFunctionArgumentsListStart();   // slot 85
    virtual void onFunctionArgumentsListEnd();   // slot 86
    virtual void onFunctionBodystatStart(const int, const unsigned int);   // slot 87
    virtual void onFunctionBodystatEnd();   // slot 88
    virtual void onFunctionNameParsed();   // slot 89
    virtual void onConstructorStart();   // slot 90
    virtual void onConstructorEnd();   // slot 91
    virtual void onConstructorNextField();   // slot 92
    virtual void onConstructorListFieldStart();   // slot 93
    virtual void onConstructorListFieldEnd();   // slot 94
    virtual void onRecordFieldStart();   // slot 95
    virtual void onRecordFieldEnd();   // slot 96
    virtual void onRecordFieldIdent(hkbInternal::hks::InternString*);   // slot 97
    virtual void onRecordFieldAssignment();   // slot 98
    virtual void onExpressionStart();   // slot 99
    virtual void onExpressionEnd();   // slot 100
    virtual void onExpressionNumber(const float);   // slot 101
    virtual void onExpressionString(hkbInternal::hks::InternString*);   // slot 102
    virtual void onExpressionIntLiteral(const unsigned __int64, const int);   // slot 103
    virtual void onExpressionNil();   // slot 104
    virtual void onExpressionTrue();   // slot 105
    virtual void onExpressionFalse();   // slot 106
    virtual void onExpressionDots();   // slot 107
    virtual void onExpressionListNext();   // slot 108
    virtual void onSingleExpressionStart();   // slot 109
    virtual void onSingleExpressionEnd();   // slot 110
    virtual void onSubexpressionStart();   // slot 111
    virtual void onUnaryOperatorStart(const unsigned int);   // slot 112
    virtual void onUnaryOperatorEnd(const unsigned int);   // slot 113
    virtual void onInfixOperatorStart(const unsigned int);   // slot 114
    virtual void onInfixOperatorEnd(const unsigned int);   // slot 115
    virtual void onSubexpressionEnd();   // slot 116
    virtual void onExpressionIndexStart();   // slot 117
    virtual void onExpressionIndexEnd();   // slot 118
    virtual void onPrimaryExpressionStart();   // slot 119
    virtual void onPrimaryExpressionEnd();   // slot 120
    virtual void onSelfCall(hkbInternal::hks::InternString*);   // slot 121
    virtual void onAssignmentStart(const unsigned int);   // slot 122
    virtual void onAssignmentEnd(const unsigned int);   // slot 123
    virtual void onAssignmentNextStart();   // slot 124
    virtual void onAssignmentNextEnd();   // slot 125
    virtual void onAssignmentBodyStart();   // slot 126
    virtual void onAssignmentBodyEnd(const unsigned int);   // slot 127
    virtual void onStatementStart();   // slot 128
    virtual void onStatementEnd();   // slot 129
    virtual void onSimpleStatementStart();   // slot 130
    virtual void onSimpleStatementEnd();   // slot 131
    virtual void onSimpleStatementFuncall();   // slot 132
    virtual void onConditionalStart();   // slot 133
    virtual void onConditionalEnd();   // slot 134
    virtual void onForNumericIteratorTyped(hkbInternal::hks::InternString*, hkbInternal::hks::InternString*);   // slot 135
    virtual void onForListIteratorTyped(hkbInternal::hks::InternString*, hkbInternal::hks::InternString*);   // slot 136
    virtual void onFunctionParamTyped(hkbInternal::hks::InternString*, hkbInternal::hks::InternString*);   // slot 137
    virtual void onLocalDefinedTyped(hkbInternal::hks::InternString*, hkbInternal::hks::InternString*);   // slot 138
    virtual void onDefstruct(hkbInternal::hks::InternString*);   // slot 139
    virtual void onDefstructBacktable();   // slot 140
    virtual void onDefstructMetaslot(hkbInternal::hks::InternString*);   // slot 141
    virtual void onDefstructDefSlot(hkbInternal::hks::InternString*, hkbInternal::hks::InternString*);   // slot 142
    virtual void onDefstructEnd();   // slot 143
    virtual void onMkStructStart(hkbInternal::hks::InternString*);   // slot 144
    virtual void onMkStructEnd();   // slot 145
    virtual hkbInternal::hks::Method* getCompiledFunction();   // slot 146
    virtual hkbInternal::hks::CompilerStateInterface* setStateInterface(hkbInternal::hks::CompilerStateInterface*);   // slot 147

protected:
    hkbInternal::lua_State* m_state;   // 0x8
    hkbInternal::hks::CompilerStateInterface* m_stateInterface;   // 0x10
    hkbInternal::hks::CompilerParseAcceptor* m_nextAcceptor;   // 0x18
    hkbInternal::hks::Preprocessor::PreprocessorStateProxy m_stateProxy;   // 0x20
    hkbInternal::hks::InternString** m_stripNames;   // 0x48
    unsigned __int64 m_stripNamesSize;   // 0x50
    hkbInternal::hks::Preprocessor::Action* m_currentlyDispatchingAction;   // 0x58
    char pad60[0x19a8];
};
}
}
