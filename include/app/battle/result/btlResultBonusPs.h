#pragma once

#include "types.h"
#include "forward.h"

struct btlResultBonusPsRenderArg_tag
{
    u8 unk0[16];
    s64 pDrawWork;
    u8 unk18[40];
    s32 flags;
    u8 unk44[4];
};
SIZE_ASSERT(btlResultBonusPsRenderArg_tag, 72);
OFFSET_ASSERT(btlResultBonusPsRenderArg_tag, unk0, 0);
OFFSET_ASSERT(btlResultBonusPsRenderArg_tag, pDrawWork, 16);
OFFSET_ASSERT(btlResultBonusPsRenderArg_tag, unk18, 24);
OFFSET_ASSERT(btlResultBonusPsRenderArg_tag, flags, 64);
OFFSET_ASSERT(btlResultBonusPsRenderArg_tag, unk44, 68);

struct btlResultBonusPsUpdateArg_tag
{
    u8 unk0[72];
    s64 pDrawWork;
};
SIZE_ASSERT(btlResultBonusPsUpdateArg_tag, 80);
OFFSET_ASSERT(btlResultBonusPsUpdateArg_tag, unk0, 0);
OFFSET_ASSERT(btlResultBonusPsUpdateArg_tag, pDrawWork, 72);

struct btlResultBonusStateArg_tag
{
    u8 header[72];
    btlResultBonusStateBlock_tag *pState;
};
SIZE_ASSERT(btlResultBonusStateArg_tag, 80);
OFFSET_ASSERT(btlResultBonusStateArg_tag, header, 0);
OFFSET_ASSERT(btlResultBonusStateArg_tag, pState, 72);

struct btlResultBonusStateBlock_tag
{
    u8 unk0[64];
    u8 flags;
};
SIZE_ASSERT(btlResultBonusStateBlock_tag, 65);
OFFSET_ASSERT(btlResultBonusStateBlock_tag, unk0, 0);
OFFSET_ASSERT(btlResultBonusStateBlock_tag, flags, 64);

struct btlResultExitContext_tag
{
    u8 header[72];
    s64 pState;
};
SIZE_ASSERT(btlResultExitContext_tag, 80);
OFFSET_ASSERT(btlResultExitContext_tag, header, 0);
OFFSET_ASSERT(btlResultExitContext_tag, pState, 72);

#ifdef __cplusplus
extern "C" {
#endif
s64 btlResultBonusPsStart(gfdTask_tag *a0);
s64 btlResultBonusPs_run_update(btlResultBonusPsUpdateArg_tag *a0, f32 a1, s64 a3, char *a4, s64 a5);
s64 btlResultBonusPsFreeWork(gfdTask_tag *a0);
void btlResultBonusSetPhase(btlResultExitContext_tag *a0);
s64 btlResultBonusIsHidden(btlResultBonusStateArg_tag *a0);
void btlResultBonusPsRender(void *a_pData, btlResultBonusPsRenderArg_tag *a1);
u32 *btlResultAddEvent(btlResultData_tag *a0, s32 a1);
#ifdef __cplusplus
}
#endif
