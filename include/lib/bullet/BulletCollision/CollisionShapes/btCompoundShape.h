#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class btCollisionShape
{
public:
    s32 m_shapeType; ///< 0x8
    u8 m_unkc[4]; ///< 0xC
    void *m_userPointer; ///< 0x10

    virtual ~btCollisionShape();
    f32 getBoundingSphere(btVector3 &a0, float &a1) const;
    f32 getContactBreakingThreshold(float a0) const;
    f32 getAngularMotionDisc() const;
    const char *serialize(void *a0, btSerializer *a1) const;
    s64 serializeSingleShape(btSerializer *a0) const;
    s32 calculateSerializeBufferSize() const;
};
SIZE_ASSERT(btCollisionShape, 24);
OFFSET_ASSERT(btCollisionShape, m_shapeType, 8);
OFFSET_ASSERT(btCollisionShape, m_unkc, 12);
OFFSET_ASSERT(btCollisionShape, m_userPointer, 16);

/// Size 0x8.
typedef struct bulletCollisionShape_tag
{
    s64 pVtbl; ///< 0x0
} bulletCollisionShape_t;
SIZE_ASSERT(bulletCollisionShape_t, 8);
OFFSET_ASSERT(bulletCollisionShape_t, pVtbl, 0);

/// Size 0x8.
typedef struct bulletSerializerIface_tag
{
    s64 pVtbl; ///< 0x0
} bulletSerializerIface;
SIZE_ASSERT(bulletSerializerIface, 8);
OFFSET_ASSERT(bulletSerializerIface, pVtbl, 0);

/// Size 0x8.
typedef struct bulletShapeBoundsSource_tag
{
    s64 pVtbl; ///< 0x0
} bulletShapeBoundsSource;
SIZE_ASSERT(bulletShapeBoundsSource, 8);
OFFSET_ASSERT(bulletShapeBoundsSource, pVtbl, 0);

/// Size 0x8.
typedef struct bulletShapeDiscSource_tag
{
    s64 pVtbl; ///< 0x0
} bulletShapeDiscSource;
SIZE_ASSERT(bulletShapeDiscSource, 8);
OFFSET_ASSERT(bulletShapeDiscSource, pVtbl, 0);

/// Size 0x10.
typedef struct bulletShapeSerialData_tag
{
    u8 unk0[8]; ///< 0x0
    s32 dataId; ///< 0x8
    u8 unkc[4]; ///< 0xC
} bulletShapeSerialData;
SIZE_ASSERT(bulletShapeSerialData, 16);
OFFSET_ASSERT(bulletShapeSerialData, unk0, 0);
OFFSET_ASSERT(bulletShapeSerialData, dataId, 8);
OFFSET_ASSERT(bulletShapeSerialData, unkc, 12);

/// Size 0x8.
typedef struct bulletShapeSerializer_tag
{
    s64 pVtbl; ///< 0x0
} bulletShapeSerializer;
SIZE_ASSERT(bulletShapeSerializer, 8);
OFFSET_ASSERT(bulletShapeSerializer, pVtbl, 0);

/// Size 0x8.
typedef struct bulletShapeThresholdSource_tag
{
    s64 pVtbl; ///< 0x0
} bulletShapeThresholdSource;
SIZE_ASSERT(bulletShapeThresholdSource, 8);
OFFSET_ASSERT(bulletShapeThresholdSource, pVtbl, 0);
