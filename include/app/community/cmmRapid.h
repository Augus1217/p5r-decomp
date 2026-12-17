#pragma once

#include "types.h"
#include "forward.h"

struct cmmRapidButtonDrawWork_tag
{
    s32 state;
    u8 unk4[8];
    s32 remainCount;
    s32 targetCount;
    s32 timeMs;
    u8 unk18[8];
    s64 pSprite;
    s32 pending;
    s32 lastCount;
    s32 startCount;
    u8 pad_34[4];
};
SIZE_ASSERT(cmmRapidButtonDrawWork_tag, 56);
OFFSET_ASSERT(cmmRapidButtonDrawWork_tag, state, 0);
OFFSET_ASSERT(cmmRapidButtonDrawWork_tag, unk4, 4);
OFFSET_ASSERT(cmmRapidButtonDrawWork_tag, remainCount, 12);
OFFSET_ASSERT(cmmRapidButtonDrawWork_tag, targetCount, 16);
OFFSET_ASSERT(cmmRapidButtonDrawWork_tag, timeMs, 20);
OFFSET_ASSERT(cmmRapidButtonDrawWork_tag, unk18, 24);
OFFSET_ASSERT(cmmRapidButtonDrawWork_tag, pSprite, 32);
OFFSET_ASSERT(cmmRapidButtonDrawWork_tag, pending, 40);
OFFSET_ASSERT(cmmRapidButtonDrawWork_tag, lastCount, 44);
OFFSET_ASSERT(cmmRapidButtonDrawWork_tag, startCount, 48);

#ifdef __cplusplus
extern "C" {
#endif
void cmmRapidButtonEventStart(s64 a0, s32 a1, s32 a2, s32 a3);
s64 cmmRapidButtonTaskUpdate(gfdTask_tag *a0, f32 a1);
s64 cmmRapidButtonTaskDestroy(gfdTask_tag *a0);
s64 cmmRapidButtonEventGetState(void);
void cmmRapidButtonDraw(s64 a0, cmmRapidButtonDrawWork_tag *a1);
#ifdef __cplusplus
}
#endif
