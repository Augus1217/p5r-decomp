#pragma once

#include "types.h"
#include "forward.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btBoxBoxDetector.h"

struct bltCollisionConfig_tag
{
    s64 pVtbl;
};
SIZE_ASSERT(bltCollisionConfig_tag, 8);
OFFSET_ASSERT(bltCollisionConfig_tag, pVtbl, 0);

struct btBoxBoxDetector
{
    // layout unknown: no IDB struct
    ~btBoxBoxDetector();
    s64 getClosestPoints(btDiscreteCollisionDetectorInterface_ClosestPointInput const&a0, btDiscreteCollisionDetectorInterface_Result&a1, btIDebugDraw*a2, bool a3);
};

struct btCollisionAlgorithm
{
    // layout unknown: no IDB struct
    btCollisionAlgorithm(btCollisionAlgorithmConstructionInfo const&a0);
    ~btCollisionAlgorithm();
};

struct bulletCollisionAlgorithm_fields
{
    u8 m_unk8[8];
    u8 m_Dirty;
    u8 m_unk11[7];
    s64 m_pManifold;
    u8 m_unk20[8];
    u8 m_Enabled;
    u8 m_unk29[7];
    s64 m_State;
    u8 m_unk38[168];
    s64 m_unke0;
    s64 m_unke8;
    s64 m_unkf0;
    u8 m_unkf8[10368];
    s64 m_unk2978;
};
SIZE_ASSERT(bulletCollisionAlgorithm_fields, 10616);
OFFSET_ASSERT(bulletCollisionAlgorithm_fields, m_unk8, 0);
OFFSET_ASSERT(bulletCollisionAlgorithm_fields, m_Dirty, 8);
OFFSET_ASSERT(bulletCollisionAlgorithm_fields, m_unk11, 9);
OFFSET_ASSERT(bulletCollisionAlgorithm_fields, m_pManifold, 16);
OFFSET_ASSERT(bulletCollisionAlgorithm_fields, m_unk20, 24);
OFFSET_ASSERT(bulletCollisionAlgorithm_fields, m_Enabled, 32);
OFFSET_ASSERT(bulletCollisionAlgorithm_fields, m_unk29, 33);
OFFSET_ASSERT(bulletCollisionAlgorithm_fields, m_State, 40);
OFFSET_ASSERT(bulletCollisionAlgorithm_fields, m_unk38, 48);
OFFSET_ASSERT(bulletCollisionAlgorithm_fields, m_unke0, 216);
OFFSET_ASSERT(bulletCollisionAlgorithm_fields, m_unke8, 224);
OFFSET_ASSERT(bulletCollisionAlgorithm_fields, m_unkf0, 232);
OFFSET_ASSERT(bulletCollisionAlgorithm_fields, m_unkf8, 240);
OFFSET_ASSERT(bulletCollisionAlgorithm_fields, m_unk2978, 10608);

struct bulletCollisionAlgorithm
{
    bulletCollisionAlgorithm_fields fields;
    virtual ~bulletCollisionAlgorithm();
};
SIZE_ASSERT(bulletCollisionAlgorithm, 10624);
OFFSET_ASSERT(bulletCollisionAlgorithm, fields, 8);

struct bulletCollisionAlgorithm_tag
{
    u8 unk0[8];
    s64 pDispatcher;
};
SIZE_ASSERT(bulletCollisionAlgorithm_tag, 16);
OFFSET_ASSERT(bulletCollisionAlgorithm_tag, unk0, 0);
OFFSET_ASSERT(bulletCollisionAlgorithm_tag, pDispatcher, 8);

struct bulletCollisionAlgorithm_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(s64);
    void(*processCollision)(s64, s64, s64, s64);
    long double(*calculateTimeOfImpact)(f32 *, f32 *);
    void(*getAllContactManifolds)(btAlignedObjectArray_ *);
};
SIZE_ASSERT(bulletCollisionAlgorithm_vtbl, 40);
OFFSET_ASSERT(bulletCollisionAlgorithm_vtbl, dtor, 0);
OFFSET_ASSERT(bulletCollisionAlgorithm_vtbl, dtor_del, 8);
OFFSET_ASSERT(bulletCollisionAlgorithm_vtbl, processCollision, 16);
OFFSET_ASSERT(bulletCollisionAlgorithm_vtbl, calculateTimeOfImpact, 24);
OFFSET_ASSERT(bulletCollisionAlgorithm_vtbl, getAllContactManifolds, 32);
