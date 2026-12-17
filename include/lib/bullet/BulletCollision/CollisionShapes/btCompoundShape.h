#pragma once

#include "types.h"
#include "forward.h"

struct btCollisionShape
{
    void *_vptr_;
    s32 m_shapeType;
    u8 m_unkc[4];
    void *m_userPointer;
    f32 getBoundingSphere(btVector3&a0, float&a1) const;
    f32 getContactBreakingThreshold(float a0) const;
    f32 getAngularMotionDisc() const;
    const char *serialize(void*a0, btSerializer*a1) const;
    s64 serializeSingleShape(btSerializer*a0) const;
    s32 calculateSerializeBufferSize() const;
};
SIZE_ASSERT(btCollisionShape, 24);
OFFSET_ASSERT(btCollisionShape, _vptr_, 0);
OFFSET_ASSERT(btCollisionShape, m_shapeType, 8);
OFFSET_ASSERT(btCollisionShape, m_unkc, 12);
OFFSET_ASSERT(btCollisionShape, m_userPointer, 16);

struct bulletCollisionShape_tag
{
    s64 pVtbl;
};
SIZE_ASSERT(bulletCollisionShape_tag, 8);
OFFSET_ASSERT(bulletCollisionShape_tag, pVtbl, 0);

struct bulletSerializerIface_tag
{
    s64 pVtbl;
};
SIZE_ASSERT(bulletSerializerIface_tag, 8);
OFFSET_ASSERT(bulletSerializerIface_tag, pVtbl, 0);

struct bulletShapeBoundsSource_tag
{
    s64 pVtbl;
};
SIZE_ASSERT(bulletShapeBoundsSource_tag, 8);
OFFSET_ASSERT(bulletShapeBoundsSource_tag, pVtbl, 0);

struct bulletShapeDiscSource_tag
{
    s64 pVtbl;
};
SIZE_ASSERT(bulletShapeDiscSource_tag, 8);
OFFSET_ASSERT(bulletShapeDiscSource_tag, pVtbl, 0);

struct bulletShapeSerialData_tag
{
    u8 unk0[8];
    s32 dataId;
    u8 unkc[4];
};
SIZE_ASSERT(bulletShapeSerialData_tag, 16);
OFFSET_ASSERT(bulletShapeSerialData_tag, unk0, 0);
OFFSET_ASSERT(bulletShapeSerialData_tag, dataId, 8);
OFFSET_ASSERT(bulletShapeSerialData_tag, unkc, 12);

struct bulletShapeSerializer_tag
{
    s64 pVtbl;
};
SIZE_ASSERT(bulletShapeSerializer_tag, 8);
OFFSET_ASSERT(bulletShapeSerializer_tag, pVtbl, 0);

struct bulletShapeThresholdSource_tag
{
    s64 pVtbl;
};
SIZE_ASSERT(bulletShapeThresholdSource_tag, 8);
OFFSET_ASSERT(bulletShapeThresholdSource_tag, pVtbl, 0);
