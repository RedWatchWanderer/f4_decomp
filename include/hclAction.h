// hclAction
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class hclSimClothInstance;
class hkBool;
class hkVector4f;
enum hclActionSpuDispatchId : int;

class hclAction : public hkReferencedObject
{
public:
    virtual void apply(hclSimClothInstance*, float, hkVector4f*) const = 0;   // slot 4
    virtual hclActionSpuDispatchId getSpuDispatchId() const;   // slot 5
    virtual hkBool isActive() const;   // slot 6
};
