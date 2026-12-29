// IFormFactory
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class TESForm;
enum ENUM_FORM_ID : int;
enum OBJECT_CATEGORY_TYPE : int;
enum OBJECT_TYPE : int;

namespace BGSMod {
namespace Property {
class BridgeI;
}
}

class IFormFactory
{
public:
    virtual ~IFormFactory();   // slot 0
    virtual TESForm* Create() = 0;   // slot 1
    virtual const char* GetFormName() const = 0;   // slot 2
    virtual ENUM_FORM_ID GetFormID() const = 0;   // slot 3
    virtual const char* GetObjectName() const;   // slot 4
    virtual OBJECT_TYPE GetObjectType() const;   // slot 5
    virtual OBJECT_CATEGORY_TYPE GetObjectCategory() const;   // slot 6
    virtual const BGSMod::Property::BridgeI* GetPropertyBridge() const;   // slot 7
};
