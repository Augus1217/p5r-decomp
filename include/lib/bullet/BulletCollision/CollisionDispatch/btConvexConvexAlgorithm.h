#pragma once

#include "types.h"
#include "forward.h"

struct btConvexConvexAlgorithm
{
    struct CreateFunc_fields;
    typedef CreateFunc_fields btConvexConvexAlgorithm_CreateFunc_fields;
    struct CreateFunc;
    typedef CreateFunc btConvexConvexAlgorithm_CreateFunc;
    struct CreateFunc_vtbl;
    typedef CreateFunc_vtbl btConvexConvexAlgorithm_CreateFunc_vtbl;
    struct CreateFunc_fields
    {
        u8 m_unk8[32];
    };
    struct CreateFunc
    {
        btConvexConvexAlgorithm_CreateFunc_fields fields;
        virtual ~CreateFunc();
        static u64 *CreateCollisionAlgorithm(btCollisionAlgorithmConstructionInfo&a0, btCollisionObject*a1, btCollisionObject*a2);
        CreateFunc(btVoronoiSimplexSolver*a0, btConvexPenetrationDepthSolver*a1);
    };
    struct CreateFunc_vtbl
    {
        void(*dtor)(void);
        s64(*dtor_del)(void);
        u64 *(*CreateCollisionAlgorithm)(u64 *);
    };
    virtual ~btConvexConvexAlgorithm();
    virtual void processCollision(btCollisionObject*a0, btCollisionObject*a1, btDispatcherInfo const&a2, btManifoldResult*a3);
    static long double calculateTimeOfImpact(btCollisionObject*a0, btCollisionObject*a1, btDispatcherInfo const&a2, btManifoldResult*a3);
    virtual s64 getAllContactManifolds(btAlignedObjectArray<btPersistentManifold*>&a0);
};
typedef btConvexConvexAlgorithm::CreateFunc btConvexConvexAlgorithm_CreateFunc;
typedef btConvexConvexAlgorithm::CreateFunc_fields btConvexConvexAlgorithm_CreateFunc_fields;
typedef btConvexConvexAlgorithm::CreateFunc_vtbl btConvexConvexAlgorithm_CreateFunc_vtbl;
SIZE_ASSERT(btConvexConvexAlgorithm, 8);
SIZE_ASSERT(btConvexConvexAlgorithm_CreateFunc, 40);
OFFSET_ASSERT(btConvexConvexAlgorithm_CreateFunc, fields, 8);
SIZE_ASSERT(btConvexConvexAlgorithm_CreateFunc_fields, 32);
OFFSET_ASSERT(btConvexConvexAlgorithm_CreateFunc_fields, m_unk8, 0);
SIZE_ASSERT(btConvexConvexAlgorithm_CreateFunc_vtbl, 24);
OFFSET_ASSERT(btConvexConvexAlgorithm_CreateFunc_vtbl, dtor, 0);
OFFSET_ASSERT(btConvexConvexAlgorithm_CreateFunc_vtbl, dtor_del, 8);
OFFSET_ASSERT(btConvexConvexAlgorithm_CreateFunc_vtbl, CreateCollisionAlgorithm, 16);

struct btConvexConvexAlgorithm_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*processCollision)(s64, s64, s64, f32 *);
    long double(*calculateTimeOfImpact)(s64, s64);
    s64(*getAllContactManifolds)(s64);
};
SIZE_ASSERT(btConvexConvexAlgorithm_vtbl, 40);
OFFSET_ASSERT(btConvexConvexAlgorithm_vtbl, dtor, 0);
OFFSET_ASSERT(btConvexConvexAlgorithm_vtbl, dtor_del, 8);
OFFSET_ASSERT(btConvexConvexAlgorithm_vtbl, processCollision, 16);
OFFSET_ASSERT(btConvexConvexAlgorithm_vtbl, calculateTimeOfImpact, 24);
OFFSET_ASSERT(btConvexConvexAlgorithm_vtbl, getAllContactManifolds, 32);

struct btPerturbedContactResult
{
    // layout unknown: no IDB struct
    s64 addContactPoint(btVector3 const&a0, btVector3 const&a1, float a2);
};

struct bulletMeshShape_fields
{
    u8 m_unk8[168];
    s64 m_pShape;
    f32 m_posX;
    f32 m_posY;
    f32 m_posZ;
    u8 m_unkc4[4];
    f32 m_axisX;
    f32 m_axisY;
    f32 m_axisZ;
    u8 m_unkd4[4];
    f32 m_centerX;
    f32 m_centerY;
    f32 m_centerZ;
    u8 m_unke4[4];
    f32 m_extentX;
    f32 m_extentY;
    f32 m_extentZ;
    u8 m_unkf4[4];
    f32 m_normalX;
    f32 m_normalY;
    f32 m_normalZ;
    u8 m_unk104[4];
    f32 m_offsetX;
    f32 m_offsetY;
    f32 m_offsetZ;
    u8 m_unk114[4];
    f32 m_scaleX;
    f32 m_scaleY;
    f32 m_scaleZ;
    u8 m_unk124[4];
    f32 m_pivotX;
    f32 m_pivotY;
    f32 m_pivotZ;
    u8 m_unk134[4];
    f32 m_dirX;
    f32 m_dirY;
    f32 m_dirZ;
    u8 m_unk144[4];
    f32 m_upX;
    f32 m_upY;
    f32 m_upZ;
    u8 m_unk154[4];
    f32 m_fwdX;
    f32 m_fwdY;
    f32 m_fwdZ;
    u8 m_unk164[4];
    f32 m_gravityX;
    f32 m_gravityY;
    f32 m_gravityZ;
    u8 m_unk174[4];
    u8 m_isEnabled;
    u8 m_unk179[7];
};
SIZE_ASSERT(bulletMeshShape_fields, 376);
OFFSET_ASSERT(bulletMeshShape_fields, m_unk8, 0);
OFFSET_ASSERT(bulletMeshShape_fields, m_pShape, 168);
OFFSET_ASSERT(bulletMeshShape_fields, m_posX, 176);
OFFSET_ASSERT(bulletMeshShape_fields, m_posY, 180);
OFFSET_ASSERT(bulletMeshShape_fields, m_posZ, 184);
OFFSET_ASSERT(bulletMeshShape_fields, m_unkc4, 188);
OFFSET_ASSERT(bulletMeshShape_fields, m_axisX, 192);
OFFSET_ASSERT(bulletMeshShape_fields, m_axisY, 196);
OFFSET_ASSERT(bulletMeshShape_fields, m_axisZ, 200);
OFFSET_ASSERT(bulletMeshShape_fields, m_unkd4, 204);
OFFSET_ASSERT(bulletMeshShape_fields, m_centerX, 208);
OFFSET_ASSERT(bulletMeshShape_fields, m_centerY, 212);
OFFSET_ASSERT(bulletMeshShape_fields, m_centerZ, 216);
OFFSET_ASSERT(bulletMeshShape_fields, m_unke4, 220);
OFFSET_ASSERT(bulletMeshShape_fields, m_extentX, 224);
OFFSET_ASSERT(bulletMeshShape_fields, m_extentY, 228);
OFFSET_ASSERT(bulletMeshShape_fields, m_extentZ, 232);
OFFSET_ASSERT(bulletMeshShape_fields, m_unkf4, 236);
OFFSET_ASSERT(bulletMeshShape_fields, m_normalX, 240);
OFFSET_ASSERT(bulletMeshShape_fields, m_normalY, 244);
OFFSET_ASSERT(bulletMeshShape_fields, m_normalZ, 248);
OFFSET_ASSERT(bulletMeshShape_fields, m_unk104, 252);
OFFSET_ASSERT(bulletMeshShape_fields, m_offsetX, 256);
OFFSET_ASSERT(bulletMeshShape_fields, m_offsetY, 260);
OFFSET_ASSERT(bulletMeshShape_fields, m_offsetZ, 264);
OFFSET_ASSERT(bulletMeshShape_fields, m_unk114, 268);
OFFSET_ASSERT(bulletMeshShape_fields, m_scaleX, 272);
OFFSET_ASSERT(bulletMeshShape_fields, m_scaleY, 276);
OFFSET_ASSERT(bulletMeshShape_fields, m_scaleZ, 280);
OFFSET_ASSERT(bulletMeshShape_fields, m_unk124, 284);
OFFSET_ASSERT(bulletMeshShape_fields, m_pivotX, 288);
OFFSET_ASSERT(bulletMeshShape_fields, m_pivotY, 292);
OFFSET_ASSERT(bulletMeshShape_fields, m_pivotZ, 296);
OFFSET_ASSERT(bulletMeshShape_fields, m_unk134, 300);
OFFSET_ASSERT(bulletMeshShape_fields, m_dirX, 304);
OFFSET_ASSERT(bulletMeshShape_fields, m_dirY, 308);
OFFSET_ASSERT(bulletMeshShape_fields, m_dirZ, 312);
OFFSET_ASSERT(bulletMeshShape_fields, m_unk144, 316);
OFFSET_ASSERT(bulletMeshShape_fields, m_upX, 320);
OFFSET_ASSERT(bulletMeshShape_fields, m_upY, 324);
OFFSET_ASSERT(bulletMeshShape_fields, m_upZ, 328);
OFFSET_ASSERT(bulletMeshShape_fields, m_unk154, 332);
OFFSET_ASSERT(bulletMeshShape_fields, m_fwdX, 336);
OFFSET_ASSERT(bulletMeshShape_fields, m_fwdY, 340);
OFFSET_ASSERT(bulletMeshShape_fields, m_fwdZ, 344);
OFFSET_ASSERT(bulletMeshShape_fields, m_unk164, 348);
OFFSET_ASSERT(bulletMeshShape_fields, m_gravityX, 352);
OFFSET_ASSERT(bulletMeshShape_fields, m_gravityY, 356);
OFFSET_ASSERT(bulletMeshShape_fields, m_gravityZ, 360);
OFFSET_ASSERT(bulletMeshShape_fields, m_unk174, 364);
OFFSET_ASSERT(bulletMeshShape_fields, m_isEnabled, 368);
OFFSET_ASSERT(bulletMeshShape_fields, m_unk179, 369);

struct bulletMeshShape
{
    bulletMeshShape_fields fields;
    virtual ~bulletMeshShape();
};
SIZE_ASSERT(bulletMeshShape, 384);
OFFSET_ASSERT(bulletMeshShape, fields, 8);

struct bulletMeshShape_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*setShapeIdentifiersA)(s32, s32);
    s64(*setShapeIdentifiersB)(s32, s32);
    s64(*vf4)(f32 *, f32 *, long double);
};
SIZE_ASSERT(bulletMeshShape_vtbl, 40);
OFFSET_ASSERT(bulletMeshShape_vtbl, dtor, 0);
OFFSET_ASSERT(bulletMeshShape_vtbl, dtor_del, 8);
OFFSET_ASSERT(bulletMeshShape_vtbl, setShapeIdentifiersA, 16);
OFFSET_ASSERT(bulletMeshShape_vtbl, setShapeIdentifiersB, 24);
OFFSET_ASSERT(bulletMeshShape_vtbl, vf4, 32);

struct gameAlgoManifoldCache_tag
{
    u8 unk0[32];
    u8 isValid;
    u8 unk21[7];
    s64 pNext;
};
SIZE_ASSERT(gameAlgoManifoldCache_tag, 48);
OFFSET_ASSERT(gameAlgoManifoldCache_tag, unk0, 0);
OFFSET_ASSERT(gameAlgoManifoldCache_tag, isValid, 32);
OFFSET_ASSERT(gameAlgoManifoldCache_tag, unk21, 33);
OFFSET_ASSERT(gameAlgoManifoldCache_tag, pNext, 40);

struct gameCollisionPointPair_tag
{
    u8 unk0[24];
    s64 pCache;
    u8 unk20[16];
    u8 isSwapped;
    u8 unk31[7];
    s64 pUser;
};
SIZE_ASSERT(gameCollisionPointPair_tag, 64);
OFFSET_ASSERT(gameCollisionPointPair_tag, unk0, 0);
OFFSET_ASSERT(gameCollisionPointPair_tag, pCache, 24);
OFFSET_ASSERT(gameCollisionPointPair_tag, unk20, 32);
OFFSET_ASSERT(gameCollisionPointPair_tag, isSwapped, 48);
OFFSET_ASSERT(gameCollisionPointPair_tag, unk31, 49);
OFFSET_ASSERT(gameCollisionPointPair_tag, pUser, 56);

struct gameConvexCollisionWork_tag
{
    u8 unk0[8];
    s64 pDispatcher;
    s64 pShapeA;
    s64 pShapeB;
    u8 isInited;
    u8 unk21[7];
    s64 pManifold;
    u8 unk30[4];
    s32 subdivNum;
    s32 stepLimit;
    u8 unk3c[4];
};
SIZE_ASSERT(gameConvexCollisionWork_tag, 64);
OFFSET_ASSERT(gameConvexCollisionWork_tag, unk0, 0);
OFFSET_ASSERT(gameConvexCollisionWork_tag, pDispatcher, 8);
OFFSET_ASSERT(gameConvexCollisionWork_tag, pShapeA, 16);
OFFSET_ASSERT(gameConvexCollisionWork_tag, pShapeB, 24);
OFFSET_ASSERT(gameConvexCollisionWork_tag, isInited, 32);
OFFSET_ASSERT(gameConvexCollisionWork_tag, unk21, 33);
OFFSET_ASSERT(gameConvexCollisionWork_tag, pManifold, 40);
OFFSET_ASSERT(gameConvexCollisionWork_tag, unk30, 48);
OFFSET_ASSERT(gameConvexCollisionWork_tag, subdivNum, 52);
OFFSET_ASSERT(gameConvexCollisionWork_tag, stepLimit, 56);
OFFSET_ASSERT(gameConvexCollisionWork_tag, unk3c, 60);

struct gameConvexConvexAlgoData_tag
{
    s64 pVtbl;
    s64 pDispatcher;
    u8 unk10[16];
    u8 hasManifold;
    u8 unk21[7];
    s64 pManifold;
};
SIZE_ASSERT(gameConvexConvexAlgoData_tag, 48);
OFFSET_ASSERT(gameConvexConvexAlgoData_tag, pVtbl, 0);
OFFSET_ASSERT(gameConvexConvexAlgoData_tag, pDispatcher, 8);
OFFSET_ASSERT(gameConvexConvexAlgoData_tag, unk10, 16);
OFFSET_ASSERT(gameConvexConvexAlgoData_tag, hasManifold, 32);
OFFSET_ASSERT(gameConvexConvexAlgoData_tag, unk21, 33);
OFFSET_ASSERT(gameConvexConvexAlgoData_tag, pManifold, 40);

struct gameConvexSweepA_tag
{
    u8 unk0[56];
    f32 startX;
    f32 startY;
    f32 startZ;
    u8 unk44[52];
    f32 endX;
    f32 endY;
    f32 endZ;
    u8 unk84[68];
    s64 pShape;
    u8 unkd0[56];
    f32 hitFraction;
    s32 fractionBound;
    f32 radius;
    u8 unk114[4];
};
SIZE_ASSERT(gameConvexSweepA_tag, 280);
OFFSET_ASSERT(gameConvexSweepA_tag, unk0, 0);
OFFSET_ASSERT(gameConvexSweepA_tag, startX, 56);
OFFSET_ASSERT(gameConvexSweepA_tag, startY, 60);
OFFSET_ASSERT(gameConvexSweepA_tag, startZ, 64);
OFFSET_ASSERT(gameConvexSweepA_tag, unk44, 68);
OFFSET_ASSERT(gameConvexSweepA_tag, endX, 120);
OFFSET_ASSERT(gameConvexSweepA_tag, endY, 124);
OFFSET_ASSERT(gameConvexSweepA_tag, endZ, 128);
OFFSET_ASSERT(gameConvexSweepA_tag, unk84, 132);
OFFSET_ASSERT(gameConvexSweepA_tag, pShape, 200);
OFFSET_ASSERT(gameConvexSweepA_tag, unkd0, 208);
OFFSET_ASSERT(gameConvexSweepA_tag, hitFraction, 264);
OFFSET_ASSERT(gameConvexSweepA_tag, fractionBound, 268);
OFFSET_ASSERT(gameConvexSweepA_tag, radius, 272);
OFFSET_ASSERT(gameConvexSweepA_tag, unk114, 276);

struct gameConvexSweepB_tag
{
    u8 unk0[56];
    f32 startX;
    f32 startY;
    f32 startZ;
    u8 unk44[52];
    f32 endX;
    f32 endY;
    f32 endZ;
    u8 unk84[68];
    s64 pShape;
    u8 unkd0[56];
    s32 hitFraction;
    s32 fractionBound;
    f32 radius;
    u8 unk114[4];
};
SIZE_ASSERT(gameConvexSweepB_tag, 280);
OFFSET_ASSERT(gameConvexSweepB_tag, unk0, 0);
OFFSET_ASSERT(gameConvexSweepB_tag, startX, 56);
OFFSET_ASSERT(gameConvexSweepB_tag, startY, 60);
OFFSET_ASSERT(gameConvexSweepB_tag, startZ, 64);
OFFSET_ASSERT(gameConvexSweepB_tag, unk44, 68);
OFFSET_ASSERT(gameConvexSweepB_tag, endX, 120);
OFFSET_ASSERT(gameConvexSweepB_tag, endY, 124);
OFFSET_ASSERT(gameConvexSweepB_tag, endZ, 128);
OFFSET_ASSERT(gameConvexSweepB_tag, unk84, 132);
OFFSET_ASSERT(gameConvexSweepB_tag, pShape, 200);
OFFSET_ASSERT(gameConvexSweepB_tag, unkd0, 208);
OFFSET_ASSERT(gameConvexSweepB_tag, hitFraction, 264);
OFFSET_ASSERT(gameConvexSweepB_tag, fractionBound, 268);
OFFSET_ASSERT(gameConvexSweepB_tag, radius, 272);
OFFSET_ASSERT(gameConvexSweepB_tag, unk114, 276);

struct gameCreateFuncConstructionInfo_tag
{
    u8 unk0[16];
    s64 pShape;
    s64 pDispatcher;
    s32 maxManifolds;
    s32 flags;
};
SIZE_ASSERT(gameCreateFuncConstructionInfo_tag, 40);
OFFSET_ASSERT(gameCreateFuncConstructionInfo_tag, unk0, 0);
OFFSET_ASSERT(gameCreateFuncConstructionInfo_tag, pShape, 16);
OFFSET_ASSERT(gameCreateFuncConstructionInfo_tag, pDispatcher, 24);
OFFSET_ASSERT(gameCreateFuncConstructionInfo_tag, maxManifolds, 32);
OFFSET_ASSERT(gameCreateFuncConstructionInfo_tag, flags, 36);

struct gameCreateFuncObjectPair_tag
{
    u8 unk0[8];
    s64 pObject;
};
SIZE_ASSERT(gameCreateFuncObjectPair_tag, 16);
OFFSET_ASSERT(gameCreateFuncObjectPair_tag, unk0, 0);
OFFSET_ASSERT(gameCreateFuncObjectPair_tag, pObject, 8);

struct gameManifoldArray_tag
{
    u8 unk0[4];
    s32 num;
    s32 capacity;
    u8 unkc[4];
    s64 pItems;
    u8 isDirty;
    u8 unk19[7];
};
SIZE_ASSERT(gameManifoldArray_tag, 32);
OFFSET_ASSERT(gameManifoldArray_tag, unk0, 0);
OFFSET_ASSERT(gameManifoldArray_tag, num, 4);
OFFSET_ASSERT(gameManifoldArray_tag, capacity, 8);
OFFSET_ASSERT(gameManifoldArray_tag, unkc, 12);
OFFSET_ASSERT(gameManifoldArray_tag, pItems, 16);
OFFSET_ASSERT(gameManifoldArray_tag, isDirty, 24);
OFFSET_ASSERT(gameManifoldArray_tag, unk19, 25);

struct gameManifoldResultRef_tag
{
    s64 pVtbl;
    u8 unk8[64];
    s64 unk48;
};
SIZE_ASSERT(gameManifoldResultRef_tag, 80);
OFFSET_ASSERT(gameManifoldResultRef_tag, pVtbl, 0);
OFFSET_ASSERT(gameManifoldResultRef_tag, unk8, 8);
OFFSET_ASSERT(gameManifoldResultRef_tag, unk48, 72);
