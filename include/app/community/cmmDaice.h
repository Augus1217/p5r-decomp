#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x48.
typedef struct cmmDaiceButtonDrawWork_tag
{
    u8 unk0[16]; ///< 0x0
    s32 firstDie; ///< 0x10
    u8 unk14[8]; ///< 0x14
    s32 secondDie; ///< 0x1C
    u8 unk20[24]; ///< 0x20
    s32 state; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    s64 pSprWork; ///< 0x40
} cmmDaiceButtonDrawWork;
SIZE_ASSERT(cmmDaiceButtonDrawWork, 72);
OFFSET_ASSERT(cmmDaiceButtonDrawWork, unk0, 0);
OFFSET_ASSERT(cmmDaiceButtonDrawWork, firstDie, 16);
OFFSET_ASSERT(cmmDaiceButtonDrawWork, unk14, 20);
OFFSET_ASSERT(cmmDaiceButtonDrawWork, secondDie, 28);
OFFSET_ASSERT(cmmDaiceButtonDrawWork, unk20, 32);
OFFSET_ASSERT(cmmDaiceButtonDrawWork, state, 56);
OFFSET_ASSERT(cmmDaiceButtonDrawWork, unk3c, 60);
OFFSET_ASSERT(cmmDaiceButtonDrawWork, pSprWork, 64);

/// Size 0x8.
typedef struct cmmDaiceButtonResult_tag
{
    s32 firstDie; ///< 0x0
    s32 secondDie; ///< 0x4
} cmmDaiceButtonResult_t;
SIZE_ASSERT(cmmDaiceButtonResult_t, 8);
OFFSET_ASSERT(cmmDaiceButtonResult_t, firstDie, 0);
OFFSET_ASSERT(cmmDaiceButtonResult_t, secondDie, 4);

#ifdef __cplusplus
extern "C" {
#endif
void cmmDaiceButtonEventStart(s64 a0, s32 a1, s32 a2, s32 a3, s32 a4);
s64 cmmDaiceButtonEventUpdate(gfdTask *a1) HIDDEN;
s64 cmmDaiceButtonEventEnd(gfdTask *a0) HIDDEN;
s32 cmmDaiceButtonEventGetState(void);
s64 cmmDaiceButtonGetResult(s64 a1);
void cmmDaiceButtonEventDraw(s64 a0, cmmDaiceButtonDrawWork *a1) HIDDEN;
void cmmDaiceButtonDrawDiceFaces(cmmDaiceButtonDrawWork *pWork, s32 diceCount, f32 x, f32 y);
extern const char *cmmDaiceButtonSpriteTable[5] HIDDEN;
extern gfdTask *cmmDaiceButtonTask HIDDEN;
extern cmmDaiceButtonResult_t cmmDaiceButtonResult HIDDEN;
#ifdef __cplusplus
}
#endif
