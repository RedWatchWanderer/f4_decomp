// hclWorldListener
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class hclClothInstance;
class hclCollidable;
class hclWorld;

class hclWorldListener
{
public:
    virtual ~hclWorldListener();   // slot 0
    virtual void clothAddedCallback(hclClothInstance* clothInstance);   // slot 1
    virtual void clothRemovedCallback(hclClothInstance* clothInstance);   // slot 2
    virtual void collidableAddedCallback(const hclCollidable* collidable);   // slot 3
    virtual void collidableRemovedCallback(const hclCollidable* collidable);   // slot 4
    virtual void preSimulationCallback(hclWorld* world, float timeStep);   // slot 5
    virtual void postSimulationCallback(hclWorld* world, float timestep);   // slot 6
};
