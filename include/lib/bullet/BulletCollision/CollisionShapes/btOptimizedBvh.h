#pragma once

#include "types.h"
#include "forward.h"

struct bulletBoundsVectors_tag
{
    u8 unk0[4];
    f32 minX;
    f32 minY;
    f32 minZ;
    f32 maxX;
    f32 maxY;
    f32 maxZ;
    f32 centerX;
    f32 centerY;
    f32 centerZ;
    f32 extentX;
    f32 extentY;
};
SIZE_ASSERT(bulletBoundsVectors_tag, 48);
OFFSET_ASSERT(bulletBoundsVectors_tag, unk0, 0);
OFFSET_ASSERT(bulletBoundsVectors_tag, minX, 4);
OFFSET_ASSERT(bulletBoundsVectors_tag, minY, 8);
OFFSET_ASSERT(bulletBoundsVectors_tag, minZ, 12);
OFFSET_ASSERT(bulletBoundsVectors_tag, maxX, 16);
OFFSET_ASSERT(bulletBoundsVectors_tag, maxY, 20);
OFFSET_ASSERT(bulletBoundsVectors_tag, maxZ, 24);
OFFSET_ASSERT(bulletBoundsVectors_tag, centerX, 28);
OFFSET_ASSERT(bulletBoundsVectors_tag, centerY, 32);
OFFSET_ASSERT(bulletBoundsVectors_tag, centerZ, 36);
OFFSET_ASSERT(bulletBoundsVectors_tag, extentX, 40);
OFFSET_ASSERT(bulletBoundsVectors_tag, extentY, 44);

struct bulletCallbackSink_tag
{
    s64 pVtbl;
};
SIZE_ASSERT(bulletCallbackSink_tag, 8);
OFFSET_ASSERT(bulletCallbackSink_tag, pVtbl, 0);

struct bulletCollisionPool_tag
{
    u8 unk0[60];
    s32 liveCount;
    u8 isEnabled;
    u8 unk41[11];
    s32 capacity;
    u8 unk50[8];
    s64 pFreeList;
    u8 isLocked;
    u8 unk61[11];
    s32 allocCount;
    s32 maxCount;
    u8 unk74[4];
    s64 pBlocks;
    u8 isInit;
    u8 unk81[11];
    s32 poolSize;
    u8 unk90[8];
    s64 pOverflow;
    u8 isOverflow;
    u8 unka1[11];
    s32 lastIndex;
    s32 highWater;
    u8 unkb4[4];
    s64 pPages;
    u8 isShared;
    u8 unkc1[19];
    s32 nextId;
    s32 isReady;
    u8 unkdc[4];
    s64 pCache;
    u8 isAttached;
    u8 unke9[7];
    s32 lastId;
    u8 unkf4[4];
};
SIZE_ASSERT(bulletCollisionPool_tag, 248);
OFFSET_ASSERT(bulletCollisionPool_tag, unk0, 0);
OFFSET_ASSERT(bulletCollisionPool_tag, liveCount, 60);
OFFSET_ASSERT(bulletCollisionPool_tag, isEnabled, 64);
OFFSET_ASSERT(bulletCollisionPool_tag, unk41, 65);
OFFSET_ASSERT(bulletCollisionPool_tag, capacity, 76);
OFFSET_ASSERT(bulletCollisionPool_tag, unk50, 80);
OFFSET_ASSERT(bulletCollisionPool_tag, pFreeList, 88);
OFFSET_ASSERT(bulletCollisionPool_tag, isLocked, 96);
OFFSET_ASSERT(bulletCollisionPool_tag, unk61, 97);
OFFSET_ASSERT(bulletCollisionPool_tag, allocCount, 108);
OFFSET_ASSERT(bulletCollisionPool_tag, maxCount, 112);
OFFSET_ASSERT(bulletCollisionPool_tag, unk74, 116);
OFFSET_ASSERT(bulletCollisionPool_tag, pBlocks, 120);
OFFSET_ASSERT(bulletCollisionPool_tag, isInit, 128);
OFFSET_ASSERT(bulletCollisionPool_tag, unk81, 129);
OFFSET_ASSERT(bulletCollisionPool_tag, poolSize, 140);
OFFSET_ASSERT(bulletCollisionPool_tag, unk90, 144);
OFFSET_ASSERT(bulletCollisionPool_tag, pOverflow, 152);
OFFSET_ASSERT(bulletCollisionPool_tag, isOverflow, 160);
OFFSET_ASSERT(bulletCollisionPool_tag, unka1, 161);
OFFSET_ASSERT(bulletCollisionPool_tag, lastIndex, 172);
OFFSET_ASSERT(bulletCollisionPool_tag, highWater, 176);
OFFSET_ASSERT(bulletCollisionPool_tag, unkb4, 180);
OFFSET_ASSERT(bulletCollisionPool_tag, pPages, 184);
OFFSET_ASSERT(bulletCollisionPool_tag, isShared, 192);
OFFSET_ASSERT(bulletCollisionPool_tag, unkc1, 193);
OFFSET_ASSERT(bulletCollisionPool_tag, nextId, 212);
OFFSET_ASSERT(bulletCollisionPool_tag, isReady, 216);
OFFSET_ASSERT(bulletCollisionPool_tag, unkdc, 220);
OFFSET_ASSERT(bulletCollisionPool_tag, pCache, 224);
OFFSET_ASSERT(bulletCollisionPool_tag, isAttached, 232);
OFFSET_ASSERT(bulletCollisionPool_tag, unke9, 233);
OFFSET_ASSERT(bulletCollisionPool_tag, lastId, 240);
OFFSET_ASSERT(bulletCollisionPool_tag, unkf4, 244);

struct bulletHandleLookup_fields
{
    s64 m_pHandle;
};
SIZE_ASSERT(bulletHandleLookup_fields, 8);
OFFSET_ASSERT(bulletHandleLookup_fields, m_pHandle, 0);

struct bulletHandleLookup
{
    bulletHandleLookup_fields fields;
    virtual ~bulletHandleLookup();
};
SIZE_ASSERT(bulletHandleLookup, 16);
OFFSET_ASSERT(bulletHandleLookup, fields, 8);

struct bulletHandleLookup_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*vf2)(f32 *, s32, s32);
};
SIZE_ASSERT(bulletHandleLookup_vtbl, 24);
OFFSET_ASSERT(bulletHandleLookup_vtbl, dtor, 0);
OFFSET_ASSERT(bulletHandleLookup_vtbl, dtor_del, 8);
OFFSET_ASSERT(bulletHandleLookup_vtbl, vf2, 16);

struct bulletQuantizedBvh_fields
{
    u8 m_unk8[80];
    s64 m_unk58;
    u8 m_unk60;
    u8 m_unk61[23];
    s64 m_unk78;
    u8 m_unk80;
    u8 m_unk81[23];
    s64 m_unk98;
    u8 m_unka0;
    u8 m_unka1[23];
    s64 m_unkb8;
    u8 m_unkc0;
    u8 m_unkc1[31];
    s64 m_unke0;
    u8 m_unke8;
    u8 m_unke9[15];
};
SIZE_ASSERT(bulletQuantizedBvh_fields, 240);
OFFSET_ASSERT(bulletQuantizedBvh_fields, m_unk8, 0);
OFFSET_ASSERT(bulletQuantizedBvh_fields, m_unk58, 80);
OFFSET_ASSERT(bulletQuantizedBvh_fields, m_unk60, 88);
OFFSET_ASSERT(bulletQuantizedBvh_fields, m_unk61, 89);
OFFSET_ASSERT(bulletQuantizedBvh_fields, m_unk78, 112);
OFFSET_ASSERT(bulletQuantizedBvh_fields, m_unk80, 120);
OFFSET_ASSERT(bulletQuantizedBvh_fields, m_unk81, 121);
OFFSET_ASSERT(bulletQuantizedBvh_fields, m_unk98, 144);
OFFSET_ASSERT(bulletQuantizedBvh_fields, m_unka0, 152);
OFFSET_ASSERT(bulletQuantizedBvh_fields, m_unka1, 153);
OFFSET_ASSERT(bulletQuantizedBvh_fields, m_unkb8, 176);
OFFSET_ASSERT(bulletQuantizedBvh_fields, m_unkc0, 184);
OFFSET_ASSERT(bulletQuantizedBvh_fields, m_unkc1, 185);
OFFSET_ASSERT(bulletQuantizedBvh_fields, m_unke0, 216);
OFFSET_ASSERT(bulletQuantizedBvh_fields, m_unke8, 224);
OFFSET_ASSERT(bulletQuantizedBvh_fields, m_unke9, 225);

struct bulletQuantizedBvh
{
    bulletQuantizedBvh_fields fields;
    virtual ~bulletQuantizedBvh();
};
SIZE_ASSERT(bulletQuantizedBvh, 248);
OFFSET_ASSERT(bulletQuantizedBvh, fields, 8);

struct bulletQuantizedBvh_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*btQuantizedBvh_serialize)(s64, s64, char);
    s64(*calculateSerializeBufferSizeNew)(void);
    const char *(*vf4)(s64, s64);
    s64(*deSerializeDouble)(s64);
    s64(*vf6)(s64);
    s64(*vf7)(s64, s64, char);
};
SIZE_ASSERT(bulletQuantizedBvh_vtbl, 64);
OFFSET_ASSERT(bulletQuantizedBvh_vtbl, dtor, 0);
OFFSET_ASSERT(bulletQuantizedBvh_vtbl, dtor_del, 8);
OFFSET_ASSERT(bulletQuantizedBvh_vtbl, btQuantizedBvh_serialize, 16);
OFFSET_ASSERT(bulletQuantizedBvh_vtbl, calculateSerializeBufferSizeNew, 24);
OFFSET_ASSERT(bulletQuantizedBvh_vtbl, vf4, 32);
OFFSET_ASSERT(bulletQuantizedBvh_vtbl, deSerializeDouble, 40);
OFFSET_ASSERT(bulletQuantizedBvh_vtbl, vf6, 48);
OFFSET_ASSERT(bulletQuantizedBvh_vtbl, vf7, 56);

struct bulletRangeCheck_fields
{
    s64 m_pRangeObject;
    s64 m_pRangeValues;
};
SIZE_ASSERT(bulletRangeCheck_fields, 16);
OFFSET_ASSERT(bulletRangeCheck_fields, m_pRangeObject, 0);
OFFSET_ASSERT(bulletRangeCheck_fields, m_pRangeValues, 8);

struct bulletRangeCheck
{
    bulletRangeCheck_fields fields;
    virtual ~bulletRangeCheck();
};
SIZE_ASSERT(bulletRangeCheck, 24);
OFFSET_ASSERT(bulletRangeCheck, fields, 8);

struct bulletRangeCheck_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    f32(*vf2)(f32 *, s32, s32);
};
SIZE_ASSERT(bulletRangeCheck_vtbl, 24);
OFFSET_ASSERT(bulletRangeCheck_vtbl, dtor, 0);
OFFSET_ASSERT(bulletRangeCheck_vtbl, dtor_del, 8);
OFFSET_ASSERT(bulletRangeCheck_vtbl, vf2, 16);

extern "C" {
s64 bulletCollisionPoolBuild(bulletCollisionPool_tag *a0, bulletCallbackSink_tag *a1, char a2, f32 *a3, f32 *a4);
}
