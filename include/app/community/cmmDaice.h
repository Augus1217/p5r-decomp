#pragma once

#include "types.h"
#include "forward.h"

struct cmmDaiceButtonDrawWork_tag
{
    u8 unk0[16];
    s32 firstDie;
    u8 unk14[8];
    s32 secondDie;
    u8 unk20[24];
    s32 state;
    u8 unk3c[4];
    s64 pSprWork;
};
SIZE_ASSERT(cmmDaiceButtonDrawWork_tag, 72);
OFFSET_ASSERT(cmmDaiceButtonDrawWork_tag, unk0, 0);
OFFSET_ASSERT(cmmDaiceButtonDrawWork_tag, firstDie, 16);
OFFSET_ASSERT(cmmDaiceButtonDrawWork_tag, unk14, 20);
OFFSET_ASSERT(cmmDaiceButtonDrawWork_tag, secondDie, 28);
OFFSET_ASSERT(cmmDaiceButtonDrawWork_tag, unk20, 32);
OFFSET_ASSERT(cmmDaiceButtonDrawWork_tag, state, 56);
OFFSET_ASSERT(cmmDaiceButtonDrawWork_tag, unk3c, 60);
OFFSET_ASSERT(cmmDaiceButtonDrawWork_tag, pSprWork, 64);

#ifdef __cplusplus
extern "C" {
#endif
void cmmDaiceButtonEventStart(s64 a0, s32 a1, s32 a2, s32 a3, s32 a4);
s64 cmmDaiceButtonEventUpdate(gfdTask_tag *a1);
s64 cmmDaiceButtonEventEnd(gfdTask_tag *a0);
s64 cmmDaiceButtonEventGetState(void);
s64 cmmDaiceButtonGetResult(s64 a1);
void cmmDaiceButtonEventDraw(s64 a0, cmmDaiceButtonDrawWork_tag *a1);
void cmmDaiceButtonDrawDiceFaces(cmmDaiceButtonDrawWork_tag *a0, s32 a1, f32 a2, f32 a3);
#ifdef __cplusplus
}
#endif
