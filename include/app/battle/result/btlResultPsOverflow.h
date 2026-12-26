#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x31.
typedef struct btlResultPsOverflowData_tag
{
    u8 unk0[48]; ///< 0x0
    u8 flags; ///< 0x30
} btlResultPsOverflowData;
SIZE_ASSERT(btlResultPsOverflowData, 49);
OFFSET_ASSERT(btlResultPsOverflowData, unk0, 0);
OFFSET_ASSERT(btlResultPsOverflowData, flags, 48);

/// Size 0x38.
typedef struct btlResultPsOverflowRenderArg_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pExtra; ///< 0x10
    u8 unk18[24]; ///< 0x18
    s32 renderMode; ///< 0x30
    u8 pad_34[4]; ///< 0x34
} btlResultPsOverflowRenderArg;
SIZE_ASSERT(btlResultPsOverflowRenderArg, 56);
OFFSET_ASSERT(btlResultPsOverflowRenderArg, unk0, 0);
OFFSET_ASSERT(btlResultPsOverflowRenderArg, pExtra, 16);
OFFSET_ASSERT(btlResultPsOverflowRenderArg, unk18, 24);
OFFSET_ASSERT(btlResultPsOverflowRenderArg, renderMode, 48);

/// Size 0x50.
typedef struct btlResultPsOverflowTask_tag
{
    u8 unk0[72]; ///< 0x0
    btlResultPsOverflowData *pScene; ///< 0x48
} btlResultPsOverflowTask;
SIZE_ASSERT(btlResultPsOverflowTask, 80);
OFFSET_ASSERT(btlResultPsOverflowTask, unk0, 0);
OFFSET_ASSERT(btlResultPsOverflowTask, pScene, 72);

#ifdef __cplusplus
extern "C" {
#endif
s64 btlResultPsOverflowStart(gfdTask *a0);
s64 OverflowMessageUpdate(btlResultReleasedQuery *a0, f32 a1, s64 a3, char *a4, s64 a5) HIDDEN;
void btlResultPsOverflowShutdown(gfdTask *a0) HIDDEN;
s32 btlResultPsOverflowIsRunning(btlResultPsOverflowTask *pTask);
void btlResultPSRender(s64 a0, btlResultPsOverflowRenderArg *a1) HIDDEN;
void DrawAPersona(btlResultPSWork_t *a_pWork, datPersonaWork *a_psWork, gfdCommonVec2 *a_pvPos);
f32 btlResultEaseValue(s64 mode, f32 t, f32 start, f32 end);
#ifdef __cplusplus
}
#endif
