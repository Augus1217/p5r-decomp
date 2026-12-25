#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x48.
typedef struct btlResultBonusPsRenderArg_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pDrawWork; ///< 0x10
    u8 unk18[40]; ///< 0x18
    s32 flags; ///< 0x40
    u8 unk44[4]; ///< 0x44
} btlResultBonusPsRenderArg;
SIZE_ASSERT(btlResultBonusPsRenderArg, 72);
OFFSET_ASSERT(btlResultBonusPsRenderArg, unk0, 0);
OFFSET_ASSERT(btlResultBonusPsRenderArg, pDrawWork, 16);
OFFSET_ASSERT(btlResultBonusPsRenderArg, unk18, 24);
OFFSET_ASSERT(btlResultBonusPsRenderArg, flags, 64);
OFFSET_ASSERT(btlResultBonusPsRenderArg, unk44, 68);

/// Size 0x50.
typedef struct btlResultBonusPsUpdateArg_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pDrawWork; ///< 0x48
} btlResultBonusPsUpdateArg;
SIZE_ASSERT(btlResultBonusPsUpdateArg, 80);
OFFSET_ASSERT(btlResultBonusPsUpdateArg, unk0, 0);
OFFSET_ASSERT(btlResultBonusPsUpdateArg, pDrawWork, 72);

/// Size 0x50.
typedef struct btlResultBonusStateArg_tag
{
    u8 header[72]; ///< 0x0
    btlResultBonusStateBlock *pState; ///< 0x48
} btlResultBonusStateArg;
SIZE_ASSERT(btlResultBonusStateArg, 80);
OFFSET_ASSERT(btlResultBonusStateArg, header, 0);
OFFSET_ASSERT(btlResultBonusStateArg, pState, 72);

/// Size 0x41.
typedef struct btlResultBonusStateBlock_tag
{
    u8 unk0[64]; ///< 0x0
    u8 flags; ///< 0x40
} btlResultBonusStateBlock;
SIZE_ASSERT(btlResultBonusStateBlock, 65);
OFFSET_ASSERT(btlResultBonusStateBlock, unk0, 0);
OFFSET_ASSERT(btlResultBonusStateBlock, flags, 64);

/// Size 0x50.
typedef struct btlResultExitContext_tag
{
    u8 header[72]; ///< 0x0
    btlResultBonusStateBlock *pState; ///< 0x48
} btlResultExitContext;
SIZE_ASSERT(btlResultExitContext, 80);
OFFSET_ASSERT(btlResultExitContext, header, 0);
OFFSET_ASSERT(btlResultExitContext, pState, 72);

/// Size 0x10.
typedef struct btlResultRenderRect_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
} btlResultRenderRect_t;
SIZE_ASSERT(btlResultRenderRect_t, 16);
OFFSET_ASSERT(btlResultRenderRect_t, unk0, 0);
OFFSET_ASSERT(btlResultRenderRect_t, unk8, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 btlResultBonusPsStart(gfdTask *a0);
s64 btlResultBonusPs_run_update(btlResultBonusPsUpdateArg *a0, f32 a1, s64 a3, char *a4, s64 a5) HIDDEN;
void btlResultBonusPsFreeWork(gfdTask *pTask) HIDDEN;
void btlResultBonusSetPhase(btlResultExitContext *a0);
s32 btlResultBonusIsHidden(btlResultBonusStateArg *a0);
void btlResultBonusPsRender(void *a_pData, btlResultBonusPsRenderArg *a1) HIDDEN;
u32 *btlResultAddEvent(btlResultData_t *a0, s32 a1);
extern btlResultRenderRect_t btlResultRenderRect HIDDEN;
#ifdef __cplusplus
}
#endif
