#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
typedef struct cmmGolfButtonDrawWork_tag
{
    u8 unk0[12]; ///< 0x0
    s32 posX; ///< 0xC
    s32 posY; ///< 0x10
    u8 unk14[4]; ///< 0x14
    f32 slidePos; ///< 0x18
    u8 unk1c[8]; ///< 0x1C
    u8 isVisible; ///< 0x24
    u8 isHidden; ///< 0x25
    u8 unk26[2]; ///< 0x26
    s32 blinkCounter; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s64 pSprWork; ///< 0x30
    u8 isActive; ///< 0x38
    u8 pad_39[7]; ///< 0x39
} cmmGolfButtonDrawWork;
SIZE_ASSERT(cmmGolfButtonDrawWork, 64);
OFFSET_ASSERT(cmmGolfButtonDrawWork, unk0, 0);
OFFSET_ASSERT(cmmGolfButtonDrawWork, posX, 12);
OFFSET_ASSERT(cmmGolfButtonDrawWork, posY, 16);
OFFSET_ASSERT(cmmGolfButtonDrawWork, unk14, 20);
OFFSET_ASSERT(cmmGolfButtonDrawWork, slidePos, 24);
OFFSET_ASSERT(cmmGolfButtonDrawWork, unk1c, 28);
OFFSET_ASSERT(cmmGolfButtonDrawWork, isVisible, 36);
OFFSET_ASSERT(cmmGolfButtonDrawWork, isHidden, 37);
OFFSET_ASSERT(cmmGolfButtonDrawWork, unk26, 38);
OFFSET_ASSERT(cmmGolfButtonDrawWork, blinkCounter, 40);
OFFSET_ASSERT(cmmGolfButtonDrawWork, unk2c, 44);
OFFSET_ASSERT(cmmGolfButtonDrawWork, pSprWork, 48);
OFFSET_ASSERT(cmmGolfButtonDrawWork, isActive, 56);

#ifdef __cplusplus
extern "C" {
#endif
void cmmGolfButtonEventStart(s64 a0, s32 a1, s32 a2, s32 a3);
s64 cmmGolfButtonEventUpdate(gfdTask *a0) HIDDEN;
s64 cmmGolfButtonTaskDestroy(gfdTask *pTask) HIDDEN;
s32 cmmGolfButtonEventGetState(void);
void cmmGolfButtonEventDraw(s64 a0, cmmGolfButtonDrawWork *a1) HIDDEN;
extern u8 cmmGolfButtonSucceeded HIDDEN;
extern void *cmmGolfButtonTask HIDDEN;
#ifdef __cplusplus
}
#endif
