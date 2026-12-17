#pragma once

#include "types.h"
#include "forward.h"

struct BroadphaseRayTester
{
    // layout unknown: no IDB struct
    ~BroadphaseRayTester();
    s64 Process(btDbvtNode const*a0);
};

struct bulletJointSolver_fields
{
    s64 m_pObject;
};
SIZE_ASSERT(bulletJointSolver_fields, 8);
OFFSET_ASSERT(bulletJointSolver_fields, m_pObject, 0);

struct bulletJointSolver
{
    bulletJointSolver_fields fields;
    virtual ~bulletJointSolver();
};
SIZE_ASSERT(bulletJointSolver, 16);
OFFSET_ASSERT(bulletJointSolver, fields, 8);

struct bulletJointSolver_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*Process)(void);
    s64(*vf3)(s64);
    s64(*vf4)(void);
    s64(*Descent)(void);
    s64(*AllLeaves)(void);
};
SIZE_ASSERT(bulletJointSolver_vtbl, 56);
OFFSET_ASSERT(bulletJointSolver_vtbl, dtor, 0);
OFFSET_ASSERT(bulletJointSolver_vtbl, dtor_del, 8);
OFFSET_ASSERT(bulletJointSolver_vtbl, Process, 16);
OFFSET_ASSERT(bulletJointSolver_vtbl, vf3, 24);
OFFSET_ASSERT(bulletJointSolver_vtbl, vf4, 32);
OFFSET_ASSERT(bulletJointSolver_vtbl, Descent, 40);
OFFSET_ASSERT(bulletJointSolver_vtbl, AllLeaves, 48);

struct gameNodeHandle_tag
{
    u8 unk0[40];
    s64 nodeId;
};
SIZE_ASSERT(gameNodeHandle_tag, 48);
OFFSET_ASSERT(gameNodeHandle_tag, unk0, 0);
OFFSET_ASSERT(gameNodeHandle_tag, nodeId, 40);
