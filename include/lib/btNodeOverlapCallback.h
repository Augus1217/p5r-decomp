#pragma once

#include "types.h"
#include "forward.h"

class btNodeOverlapCallback
{
public:
    // layout unknown: no IDB struct
    ~btNodeOverlapCallback();
};

/// Size 0x48.
class bulletMotionStateRef
{
public:
    s64 m_pTarget; ///< 0x8
    u8 m_unk10[8]; ///< 0x10
    f32 m_value; ///< 0x18
    u8 m_unk1c[12]; ///< 0x1C
    f32 m_offsetX; ///< 0x28
    f32 m_offsetY; ///< 0x2C
    f32 m_offsetZ; ///< 0x30
    s32 m_maskA; ///< 0x34
    f32 m_velX; ///< 0x38
    f32 m_velY; ///< 0x3C
    f32 m_velZ; ///< 0x40
    s32 m_maskB; ///< 0x44

    virtual ~bulletMotionStateRef();
};
SIZE_ASSERT(bulletMotionStateRef, 72);
OFFSET_ASSERT(bulletMotionStateRef, m_pTarget, 8);
OFFSET_ASSERT(bulletMotionStateRef, m_unk10, 16);
OFFSET_ASSERT(bulletMotionStateRef, m_value, 24);
OFFSET_ASSERT(bulletMotionStateRef, m_unk1c, 28);
OFFSET_ASSERT(bulletMotionStateRef, m_offsetX, 40);
OFFSET_ASSERT(bulletMotionStateRef, m_offsetY, 44);
OFFSET_ASSERT(bulletMotionStateRef, m_offsetZ, 48);
OFFSET_ASSERT(bulletMotionStateRef, m_maskA, 52);
OFFSET_ASSERT(bulletMotionStateRef, m_velX, 56);
OFFSET_ASSERT(bulletMotionStateRef, m_velY, 60);
OFFSET_ASSERT(bulletMotionStateRef, m_velZ, 64);
OFFSET_ASSERT(bulletMotionStateRef, m_maskB, 68);
