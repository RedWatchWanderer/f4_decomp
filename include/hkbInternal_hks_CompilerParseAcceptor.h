// hkbInternal::hks::CompilerParseAcceptor
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

namespace hkbInternal {
namespace hks {
class CompilerStateInterface;
class InternString;
struct Method;
}
}

namespace hkbInternal {
namespace hks {
class CompilerParseAcceptor
{
public:
    virtual ~CompilerParseAcceptor();   // slot 0
    virtual void onParseStart() = 0;   // slot 1
    virtual void onParseEnd() = 0;   // slot 2
    virtual void onEnterBlock(const int) = 0;   // slot 3
    virtual void onLeaveBlock() = 0;   // slot 4
    virtual void onIfBranch() = 0;   // slot 5
    virtual void onIfThenStart() = 0;   // slot 6
    virtual void onIfThenEnd() = 0;   // slot 7
    virtual void onIfStart() = 0;   // slot 8
    virtual void onElseifStart() = 0;   // slot 9
    virtual void onElseStart() = 0;   // slot 10
    virtual void onElseEnd() = 0;   // slot 11
    virtual void onIfEnd() = 0;   // slot 12
    virtual void onWhileStart() = 0;   // slot 13
    virtual void onWhileEnd() = 0;   // slot 14
    virtual void onWhileConditionStart() = 0;   // slot 15
    virtual void onWhileConditionEnd() = 0;   // slot 16
    virtual void onWhileBodyStart() = 0;   // slot 17
    virtual void onWhileBodyEnd() = 0;   // slot 18
    virtual void onForStart() = 0;   // slot 19
    virtual void onForEnd() = 0;   // slot 20
    virtual void onForBody() = 0;   // slot 21
    virtual void onForBodyStart() = 0;   // slot 22
    virtual void onForBodyEnd() = 0;   // slot 23
    virtual void onForNumericStart(const unsigned int) = 0;   // slot 24
    virtual void onForNumericEnd() = 0;   // slot 25
    virtual void onForNumericIterator(hkbInternal::hks::InternString*) = 0;   // slot 26
    virtual void onForNumericInitValueStart() = 0;   // slot 27
    virtual void onForNumericInitValueEnd() = 0;   // slot 28
    virtual void onForNumericLimitValueStart() = 0;   // slot 29
    virtual void onForNumericLimitValueEnd() = 0;   // slot 30
    virtual void onForNumericStepValueStart() = 0;   // slot 31
    virtual void onForNumericStepValueEnd() = 0;   // slot 32
    virtual void onForNumericDefaultStep() = 0;   // slot 33
    virtual void onForListStart() = 0;   // slot 34
    virtual void onForListEnd() = 0;   // slot 35
    virtual void onForListIteratorsStart() = 0;   // slot 36
    virtual void onForListIteratorsEnd() = 0;   // slot 37
    virtual void onForListIterator(hkbInternal::hks::InternString*) = 0;   // slot 38
    virtual void onForListIterSourceStart() = 0;   // slot 39
    virtual void onForListIterSourceEnd(const unsigned int) = 0;   // slot 40
    virtual void onRepeatStart() = 0;   // slot 41
    virtual void onRepeatEnd() = 0;   // slot 42
    virtual void onRepeatBodyStart() = 0;   // slot 43
    virtual void onRepeatBodyEnd() = 0;   // slot 44
    virtual void onRepeatConditionalStart() = 0;   // slot 45
    virtual void onRepeatConditionalEnd() = 0;   // slot 46
    virtual void onFunctionStart() = 0;   // slot 47
    virtual void onFunctionEnd(const unsigned int) = 0;   // slot 48
    virtual void onFunctionFirstName(hkbInternal::hks::InternString*) = 0;   // slot 49
    virtual void onFunctionNameField(hkbInternal::hks::InternString*) = 0;   // slot 50
    virtual void onFunctionNeedsSelf(hkbInternal::hks::InternString*) = 0;   // slot 51
    virtual void onFunctionArglistStart() = 0;   // slot 52
    virtual void onFunctionArglistEnd() = 0;   // slot 53
    virtual void onFunctionParam(hkbInternal::hks::InternString*) = 0;   // slot 54
    virtual void onFunctionParamVararg() = 0;   // slot 55
    virtual void onFunctionArglistEmpty() = 0;   // slot 56
    virtual void onFunctionBodyStart() = 0;   // slot 57
    virtual void onFunctionBodyEnd() = 0;   // slot 58
    virtual void onFunctionCall() = 0;   // slot 59
    virtual void onLocalFunctionStart() = 0;   // slot 60
    virtual void onLocalFunctionName(hkbInternal::hks::InternString*) = 0;   // slot 61
    virtual void onLocalFunctionEnd() = 0;   // slot 62
    virtual void onLocalDefStart() = 0;   // slot 63
    virtual void onLocalDefEnd() = 0;   // slot 64
    virtual void onLocalDefined(hkbInternal::hks::InternString*) = 0;   // slot 65
    virtual void onLocalDefAssignmentStart() = 0;   // slot 66
    virtual void onLocalDefAssignmentEnd(const unsigned int) = 0;   // slot 67
    virtual void onLocalDefNoAssignment() = 0;   // slot 68
    virtual void onReturnEmpty() = 0;   // slot 69
    virtual void onReturnListStart() = 0;   // slot 70
    virtual void onReturnListEnd(const unsigned int) = 0;   // slot 71
    virtual void onBreak() = 0;   // slot 72
    virtual void onPrefixSubExpressionStart() = 0;   // slot 73
    virtual void onPrefixSubExpressionEnd() = 0;   // slot 74
    virtual void onPrefixIdent(hkbInternal::hks::InternString*) = 0;   // slot 75
    virtual void onFieldSeparator() = 0;   // slot 76
    virtual void onField(hkbInternal::hks::InternString*) = 0;   // slot 77
    virtual void onIndexStart() = 0;   // slot 78
    virtual void onIndexEnd() = 0;   // slot 79
    virtual void onFunctionArgumentsStart() = 0;   // slot 80
    virtual void onFunctionArgumentsEnd(const unsigned int) = 0;   // slot 81
    virtual void onFunctionArgumentsEmpty() = 0;   // slot 82
    virtual void onFunctionArgumentsTable() = 0;   // slot 83
    virtual void onFunctionArgumentsLiteral(hkbInternal::hks::InternString*) = 0;   // slot 84
    virtual void onFunctionArgumentsListStart() = 0;   // slot 85
    virtual void onFunctionArgumentsListEnd() = 0;   // slot 86
    virtual void onFunctionBodystatStart(const int, const unsigned int) = 0;   // slot 87
    virtual void onFunctionBodystatEnd() = 0;   // slot 88
    virtual void onFunctionNameParsed() = 0;   // slot 89
    virtual void onConstructorStart() = 0;   // slot 90
    virtual void onConstructorEnd() = 0;   // slot 91
    virtual void onConstructorNextField() = 0;   // slot 92
    virtual void onConstructorListFieldStart() = 0;   // slot 93
    virtual void onConstructorListFieldEnd() = 0;   // slot 94
    virtual void onRecordFieldStart() = 0;   // slot 95
    virtual void onRecordFieldEnd() = 0;   // slot 96
    virtual void onRecordFieldIdent(hkbInternal::hks::InternString*) = 0;   // slot 97
    virtual void onRecordFieldAssignment() = 0;   // slot 98
    virtual void onExpressionStart() = 0;   // slot 99
    virtual void onExpressionEnd() = 0;   // slot 100
    virtual void onExpressionNumber(const float) = 0;   // slot 101
    virtual void onExpressionString(hkbInternal::hks::InternString*) = 0;   // slot 102
    virtual void onExpressionIntLiteral(const unsigned __int64, const int) = 0;   // slot 103
    virtual void onExpressionNil() = 0;   // slot 104
    virtual void onExpressionTrue() = 0;   // slot 105
    virtual void onExpressionFalse() = 0;   // slot 106
    virtual void onExpressionDots() = 0;   // slot 107
    virtual void onExpressionListNext() = 0;   // slot 108
    virtual void onSingleExpressionStart() = 0;   // slot 109
    virtual void onSingleExpressionEnd() = 0;   // slot 110
    virtual void onSubexpressionStart() = 0;   // slot 111
    virtual void onUnaryOperatorStart(const unsigned int) = 0;   // slot 112
    virtual void onUnaryOperatorEnd(const unsigned int) = 0;   // slot 113
    virtual void onInfixOperatorStart(const unsigned int) = 0;   // slot 114
    virtual void onInfixOperatorEnd(const unsigned int) = 0;   // slot 115
    virtual void onSubexpressionEnd() = 0;   // slot 116
    virtual void onExpressionIndexStart() = 0;   // slot 117
    virtual void onExpressionIndexEnd() = 0;   // slot 118
    virtual void onPrimaryExpressionStart() = 0;   // slot 119
    virtual void onPrimaryExpressionEnd() = 0;   // slot 120
    virtual void onSelfCall(hkbInternal::hks::InternString*) = 0;   // slot 121
    virtual void onAssignmentStart(const unsigned int) = 0;   // slot 122
    virtual void onAssignmentEnd(const unsigned int) = 0;   // slot 123
    virtual void onAssignmentNextStart() = 0;   // slot 124
    virtual void onAssignmentNextEnd() = 0;   // slot 125
    virtual void onAssignmentBodyStart() = 0;   // slot 126
    virtual void onAssignmentBodyEnd(const unsigned int) = 0;   // slot 127
    virtual void onStatementStart() = 0;   // slot 128
    virtual void onStatementEnd() = 0;   // slot 129
    virtual void onSimpleStatementStart() = 0;   // slot 130
    virtual void onSimpleStatementEnd() = 0;   // slot 131
    virtual void onSimpleStatementFuncall() = 0;   // slot 132
    virtual void onConditionalStart() = 0;   // slot 133
    virtual void onConditionalEnd() = 0;   // slot 134
    virtual void onForNumericIteratorTyped(hkbInternal::hks::InternString*, hkbInternal::hks::InternString*) = 0;   // slot 135
    virtual void onForListIteratorTyped(hkbInternal::hks::InternString*, hkbInternal::hks::InternString*) = 0;   // slot 136
    virtual void onFunctionParamTyped(hkbInternal::hks::InternString*, hkbInternal::hks::InternString*) = 0;   // slot 137
    virtual void onLocalDefinedTyped(hkbInternal::hks::InternString*, hkbInternal::hks::InternString*) = 0;   // slot 138
    virtual void onDefstruct(hkbInternal::hks::InternString*) = 0;   // slot 139
    virtual void onDefstructBacktable() = 0;   // slot 140
    virtual void onDefstructMetaslot(hkbInternal::hks::InternString*) = 0;   // slot 141
    virtual void onDefstructDefSlot(hkbInternal::hks::InternString*, hkbInternal::hks::InternString*) = 0;   // slot 142
    virtual void onDefstructEnd() = 0;   // slot 143
    virtual void onMkStructStart(hkbInternal::hks::InternString*) = 0;   // slot 144
    virtual void onMkStructEnd() = 0;   // slot 145
    virtual hkbInternal::hks::Method* getCompiledFunction() = 0;   // slot 146
    virtual hkbInternal::hks::CompilerStateInterface* setStateInterface(hkbInternal::hks::CompilerStateInterface*) = 0;   // slot 147
};
}
}
