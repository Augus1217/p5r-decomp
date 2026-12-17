#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
typedef struct btlFacialBuffer_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pBuffer; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s32 entryCount; ///< 0x20
    u8 unk24[4]; ///< 0x24
} btlFacialBuffer;
SIZE_ASSERT(btlFacialBuffer, 40);
OFFSET_ASSERT(btlFacialBuffer, unk0, 0);
OFFSET_ASSERT(btlFacialBuffer, pBuffer, 16);
OFFSET_ASSERT(btlFacialBuffer, unk18, 24);
OFFSET_ASSERT(btlFacialBuffer, entryCount, 32);
OFFSET_ASSERT(btlFacialBuffer, unk24, 36);

/// Size 0x20.
typedef struct btlFacialHandle_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pResource; ///< 0x18
} btlFacialHandle;
SIZE_ASSERT(btlFacialHandle, 32);
OFFSET_ASSERT(btlFacialHandle, unk0, 0);
OFFSET_ASSERT(btlFacialHandle, pResource, 24);

/// Size 0x30.
typedef struct btlFacialState_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pFrames; ///< 0x8
    s64 pBuffer; ///< 0x10
    s64 unk18; ///< 0x18
    s32 entryCount; ///< 0x20
    s32 lastIndex; ///< 0x24
    s32 lastTime; ///< 0x28
    u8 pad_2c[4]; ///< 0x2C
} btlFacialState;
SIZE_ASSERT(btlFacialState, 48);
OFFSET_ASSERT(btlFacialState, unk0, 0);
OFFSET_ASSERT(btlFacialState, pFrames, 8);
OFFSET_ASSERT(btlFacialState, pBuffer, 16);
OFFSET_ASSERT(btlFacialState, unk18, 24);
OFFSET_ASSERT(btlFacialState, entryCount, 32);
OFFSET_ASSERT(btlFacialState, lastIndex, 36);
OFFSET_ASSERT(btlFacialState, lastTime, 40);

#ifdef __cplusplus
/// Size 0x250.
class btlMeshActor
{
public:
    u8 m_unk8[584]; ///< 0x8

    virtual ~btlMeshActor();
};
SIZE_ASSERT(btlMeshActor, 592);
OFFSET_ASSERT(btlMeshActor, m_unk8, 8);
#endif

#ifdef __cplusplus
extern "C" {
#endif
void *btlFacialCreateFromID(u16 id);
char btlFacialFileLoadCompleted(btlFacialHandle *a0);
void btlFacialSetData(void *pFace);
void btlFacialStart(btlFacialBuffer *a0, gfdAnimController *pAnimCtrl);
void btlFacialReset(void *pFace, gfdAnimController *pAnimCtrl);
s64 btlFacialUpdate(btlFacialState *a0, s64 a1, s64 a2);
void btlActionReleaseBuffers(void **a1);
#ifdef __cplusplus
}
#endif
