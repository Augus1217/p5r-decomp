#pragma once

#include "types.h"
#include "forward.h"

struct msnCompleteDrawWork_tag
{
    u8 unk0[16];
    s16 stateFlags;
    s16 step;
    u8 unk14[4];
    s64 pTex;
    s16 drawFlags;
    s16 subStep;
    u8 unk24[4];
};
SIZE_ASSERT(msnCompleteDrawWork_tag, 40);
OFFSET_ASSERT(msnCompleteDrawWork_tag, unk0, 0);
OFFSET_ASSERT(msnCompleteDrawWork_tag, stateFlags, 16);
OFFSET_ASSERT(msnCompleteDrawWork_tag, step, 18);
OFFSET_ASSERT(msnCompleteDrawWork_tag, unk14, 20);
OFFSET_ASSERT(msnCompleteDrawWork_tag, pTex, 24);
OFFSET_ASSERT(msnCompleteDrawWork_tag, drawFlags, 32);
OFFSET_ASSERT(msnCompleteDrawWork_tag, subStep, 34);
OFFSET_ASSERT(msnCompleteDrawWork_tag, unk24, 36);

struct msnCompleteStage_tag
{
    u8 unk0[72];
    s64 pTexState;
};
SIZE_ASSERT(msnCompleteStage_tag, 80);
OFFSET_ASSERT(msnCompleteStage_tag, unk0, 0);
OFFSET_ASSERT(msnCompleteStage_tag, pTexState, 72);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask_tag *msnCompleteStart(void);
s64 msnCompleteProc(msnCompleteStage_tag *a0, s64 a1, s64 a3, s64 a4);
void msnCompleteDell(gfdTask_tag *id);
char checkMsnComplete(void);
void msnCompleteRenderCallback(s64 a0, msnCompleteDrawWork_tag *a1);
#ifdef __cplusplus
}
#endif
