#pragma once

#include "types.h"
#include "forward.h"

struct btlResultPsOverflowData_tag
{
    u8 unk0[48];
    u8 flags;
};
SIZE_ASSERT(btlResultPsOverflowData_tag, 49);
OFFSET_ASSERT(btlResultPsOverflowData_tag, unk0, 0);
OFFSET_ASSERT(btlResultPsOverflowData_tag, flags, 48);

struct btlResultPsOverflowRenderArg_tag
{
    u8 unk0[16];
    s64 pExtra;
    u8 unk18[24];
    s32 renderMode;
    u8 pad_34[4];
};
SIZE_ASSERT(btlResultPsOverflowRenderArg_tag, 56);
OFFSET_ASSERT(btlResultPsOverflowRenderArg_tag, unk0, 0);
OFFSET_ASSERT(btlResultPsOverflowRenderArg_tag, pExtra, 16);
OFFSET_ASSERT(btlResultPsOverflowRenderArg_tag, unk18, 24);
OFFSET_ASSERT(btlResultPsOverflowRenderArg_tag, renderMode, 48);

struct btlResultPsOverflowTask_tag
{
    u8 unk0[72];
    btlResultPsOverflowData_tag *pScene;
};
SIZE_ASSERT(btlResultPsOverflowTask_tag, 80);
OFFSET_ASSERT(btlResultPsOverflowTask_tag, unk0, 0);
OFFSET_ASSERT(btlResultPsOverflowTask_tag, pScene, 72);

#ifdef __cplusplus
extern "C" {
#endif
s64 btlResultPsOverflowStart(gfdTask_tag *a0);
s64 OverflowMessageUpdate(btlResultReleasedQuery_tag *a0, f32 a1, s64 a3, char *a4, s64 a5);
void btlResultPsOverflowShutdown(gfdTask_tag *a0);
s64 btlResultPsOverflowIsRunning(btlResultPsOverflowTask_tag *a0);
void btlResultPSRender(s64 a0, btlResultPsOverflowRenderArg_tag *a1);
void DrawAPersona(btlResultPSWork_tag *a_pWork, datPersonaWork_tag *a_psWork, gfdCommonVec2_tag *a_pvPos);
f32 btlResultEaseValue(s64 mode, f32 t, f32 start, f32 end);
#ifdef __cplusplus
}
#endif
