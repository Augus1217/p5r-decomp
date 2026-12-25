#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x38.
typedef struct cmmRapidButtonDrawWork_tag
{
    s32 state; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 remainCount; ///< 0xC
    s32 targetCount; ///< 0x10
    s32 timeMs; ///< 0x14
    u8 unk18[8]; ///< 0x18
    s64 pSprite; ///< 0x20
    s32 pending; ///< 0x28
    s32 lastCount; ///< 0x2C
    s32 startCount; ///< 0x30
    u8 pad_34[4]; ///< 0x34
} cmmRapidButtonDrawWork;
SIZE_ASSERT(cmmRapidButtonDrawWork, 56);
OFFSET_ASSERT(cmmRapidButtonDrawWork, state, 0);
OFFSET_ASSERT(cmmRapidButtonDrawWork, unk4, 4);
OFFSET_ASSERT(cmmRapidButtonDrawWork, remainCount, 12);
OFFSET_ASSERT(cmmRapidButtonDrawWork, targetCount, 16);
OFFSET_ASSERT(cmmRapidButtonDrawWork, timeMs, 20);
OFFSET_ASSERT(cmmRapidButtonDrawWork, unk18, 24);
OFFSET_ASSERT(cmmRapidButtonDrawWork, pSprite, 32);
OFFSET_ASSERT(cmmRapidButtonDrawWork, pending, 40);
OFFSET_ASSERT(cmmRapidButtonDrawWork, lastCount, 44);
OFFSET_ASSERT(cmmRapidButtonDrawWork, startCount, 48);

#ifdef __cplusplus
extern "C" {
#endif
void cmmRapidButtonEventStart(s64 a0, s32 a1, s32 a2, s32 a3);
s64 cmmRapidButtonTaskUpdate(gfdTask *a0, f32 a1) HIDDEN;
s64 cmmRapidButtonTaskDestroy(gfdTask *a0) HIDDEN;
s32 cmmRapidButtonEventGetState(void);
void cmmRapidButtonDraw(s64 a0, cmmRapidButtonDrawWork *a1) HIDDEN;
extern u8 cmmRapidButtonDone HIDDEN;
extern s32 cmmRapidButtonResultCount HIDDEN;
extern void *cmmRapidButtonTask HIDDEN;
#ifdef __cplusplus
}
#endif
