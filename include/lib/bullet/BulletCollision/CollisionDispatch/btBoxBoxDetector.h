#pragma once

#include "types.h"
#include "forward.h"

struct btDiscreteCollisionDetectorInterface
{
    struct Result;
    typedef Result btDiscreteCollisionDetectorInterface_Result;
    struct ClosestPointInput;
    typedef ClosestPointInput btDiscreteCollisionDetectorInterface_ClosestPointInput;
    struct Result
    {
        // layout unknown: no IDB struct
        ~Result();
    };
    ~btDiscreteCollisionDetectorInterface();
};
typedef btDiscreteCollisionDetectorInterface::Result btDiscreteCollisionDetectorInterface_Result;
typedef btDiscreteCollisionDetectorInterface::ClosestPointInput btDiscreteCollisionDetectorInterface_ClosestPointInput;

struct bulletIndexList_fields
{
    s64 m_pBegin;
    s64 m_pEnd;
};
SIZE_ASSERT(bulletIndexList_fields, 16);
OFFSET_ASSERT(bulletIndexList_fields, m_pBegin, 0);
OFFSET_ASSERT(bulletIndexList_fields, m_pEnd, 8);

struct bulletIndexList
{
    bulletIndexList_fields fields;
    bulletIndexList(long a0, long a1);
    virtual ~bulletIndexList();
};
SIZE_ASSERT(bulletIndexList, 24);
OFFSET_ASSERT(bulletIndexList, fields, 8);

struct bulletIndexList_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*vf2)(u32 *);
};
SIZE_ASSERT(bulletIndexList_vtbl, 24);
OFFSET_ASSERT(bulletIndexList_vtbl, dtor, 0);
OFFSET_ASSERT(bulletIndexList_vtbl, dtor_del, 8);
OFFSET_ASSERT(bulletIndexList_vtbl, vf2, 16);

struct gameVectorSetSource_tag
{
    u8 unk0[4];
    f32 x;
    f32 y;
    u8 unkc[4];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk1c[4];
    f32 dirX;
    f32 dirY;
    f32 dirZ;
    u8 unk2c[20];
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
    u8 unk4c[4];
    f32 offX;
    f32 offY;
    f32 offZ;
    u8 unk5c[4];
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    u8 unk6c[4];
};
SIZE_ASSERT(gameVectorSetSource_tag, 112);
OFFSET_ASSERT(gameVectorSetSource_tag, unk0, 0);
OFFSET_ASSERT(gameVectorSetSource_tag, x, 4);
OFFSET_ASSERT(gameVectorSetSource_tag, y, 8);
OFFSET_ASSERT(gameVectorSetSource_tag, unkc, 12);
OFFSET_ASSERT(gameVectorSetSource_tag, posX, 16);
OFFSET_ASSERT(gameVectorSetSource_tag, posY, 20);
OFFSET_ASSERT(gameVectorSetSource_tag, posZ, 24);
OFFSET_ASSERT(gameVectorSetSource_tag, unk1c, 28);
OFFSET_ASSERT(gameVectorSetSource_tag, dirX, 32);
OFFSET_ASSERT(gameVectorSetSource_tag, dirY, 36);
OFFSET_ASSERT(gameVectorSetSource_tag, dirZ, 40);
OFFSET_ASSERT(gameVectorSetSource_tag, unk2c, 44);
OFFSET_ASSERT(gameVectorSetSource_tag, scaleX, 64);
OFFSET_ASSERT(gameVectorSetSource_tag, scaleY, 68);
OFFSET_ASSERT(gameVectorSetSource_tag, scaleZ, 72);
OFFSET_ASSERT(gameVectorSetSource_tag, unk4c, 76);
OFFSET_ASSERT(gameVectorSetSource_tag, offX, 80);
OFFSET_ASSERT(gameVectorSetSource_tag, offY, 84);
OFFSET_ASSERT(gameVectorSetSource_tag, offZ, 88);
OFFSET_ASSERT(gameVectorSetSource_tag, unk5c, 92);
OFFSET_ASSERT(gameVectorSetSource_tag, rotX, 96);
OFFSET_ASSERT(gameVectorSetSource_tag, rotY, 100);
OFFSET_ASSERT(gameVectorSetSource_tag, rotZ, 104);
OFFSET_ASSERT(gameVectorSetSource_tag, unk6c, 108);
