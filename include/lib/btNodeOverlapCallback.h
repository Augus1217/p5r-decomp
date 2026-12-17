#pragma once

#include "types.h"
#include "forward.h"

struct btNodeOverlapCallback
{
    // layout unknown: no IDB struct
    ~btNodeOverlapCallback();
};

struct bulletMotionStateRef_fields
{
    s64 m_pTarget;
    u8 m_unk10[8];
    f32 m_value;
    u8 m_unk1c[12];
    f32 m_offsetX;
    f32 m_offsetY;
    f32 m_offsetZ;
    s32 m_maskA;
    f32 m_velX;
    f32 m_velY;
    f32 m_velZ;
    s32 m_maskB;
};
SIZE_ASSERT(bulletMotionStateRef_fields, 64);
OFFSET_ASSERT(bulletMotionStateRef_fields, m_pTarget, 0);
OFFSET_ASSERT(bulletMotionStateRef_fields, m_unk10, 8);
OFFSET_ASSERT(bulletMotionStateRef_fields, m_value, 16);
OFFSET_ASSERT(bulletMotionStateRef_fields, m_unk1c, 20);
OFFSET_ASSERT(bulletMotionStateRef_fields, m_offsetX, 32);
OFFSET_ASSERT(bulletMotionStateRef_fields, m_offsetY, 36);
OFFSET_ASSERT(bulletMotionStateRef_fields, m_offsetZ, 40);
OFFSET_ASSERT(bulletMotionStateRef_fields, m_maskA, 44);
OFFSET_ASSERT(bulletMotionStateRef_fields, m_velX, 48);
OFFSET_ASSERT(bulletMotionStateRef_fields, m_velY, 52);
OFFSET_ASSERT(bulletMotionStateRef_fields, m_velZ, 56);
OFFSET_ASSERT(bulletMotionStateRef_fields, m_maskB, 60);

struct bulletMotionStateRef
{
    bulletMotionStateRef_fields fields;
    virtual ~bulletMotionStateRef();
};
SIZE_ASSERT(bulletMotionStateRef, 72);
OFFSET_ASSERT(bulletMotionStateRef, fields, 8);

struct bulletMotionStateRef_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*vf2)(u32, s32);
};
SIZE_ASSERT(bulletMotionStateRef_vtbl, 24);
OFFSET_ASSERT(bulletMotionStateRef_vtbl, dtor, 0);
OFFSET_ASSERT(bulletMotionStateRef_vtbl, dtor_del, 8);
OFFSET_ASSERT(bulletMotionStateRef_vtbl, vf2, 16);
