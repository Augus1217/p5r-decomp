#pragma once

#include "types.h"
#include "forward.h"

struct btlResultPsObtainData_tag
{
    u8 unk0[48];
    u8 flags;
};
SIZE_ASSERT(btlResultPsObtainData_tag, 49);
OFFSET_ASSERT(btlResultPsObtainData_tag, unk0, 0);
OFFSET_ASSERT(btlResultPsObtainData_tag, flags, 48);

struct btlResultPsObtainTask_tag
{
    u8 unk0[72];
    btlResultPsObtainData_tag *pData;
};
SIZE_ASSERT(btlResultPsObtainTask_tag, 80);
OFFSET_ASSERT(btlResultPsObtainTask_tag, unk0, 0);
OFFSET_ASSERT(btlResultPsObtainTask_tag, pData, 72);

struct btlResultPsRenderArg_tag
{
    u8 unk0[8];
    s64 taskId;
    s64 pTask;
    u8 unk18[24];
    s32 flags;
    u8 unk34[6];
    s16 unk3a;
    u8 unk3c;
    u8 unk3d[1];
    s16 unk3e;
    u8 unk40[6];
    s16 unk46;
    u8 unk48[2];
    s16 unk4a;
    u8 unk4c[2];
    s16 unk4e;
    u8 unk50[2];
    s16 unk52;
    u8 unk54;
    u8 unk55;
    u8 unk56;
    u8 unk57;
    u8 unk58[5];
    u8 unk5d;
    u8 unk5e[4];
    u8 unk62;
    u8 unk63[5];
    btlResultPsRenderTarget_tag *pRenderTarget;
    f32 fadeRatio;
    u8 pad_74[4];
};
SIZE_ASSERT(btlResultPsRenderArg_tag, 120);
OFFSET_ASSERT(btlResultPsRenderArg_tag, unk0, 0);
OFFSET_ASSERT(btlResultPsRenderArg_tag, taskId, 8);
OFFSET_ASSERT(btlResultPsRenderArg_tag, pTask, 16);
OFFSET_ASSERT(btlResultPsRenderArg_tag, unk18, 24);
OFFSET_ASSERT(btlResultPsRenderArg_tag, flags, 48);
OFFSET_ASSERT(btlResultPsRenderArg_tag, unk34, 52);
OFFSET_ASSERT(btlResultPsRenderArg_tag, unk3a, 58);
OFFSET_ASSERT(btlResultPsRenderArg_tag, unk3c, 60);
OFFSET_ASSERT(btlResultPsRenderArg_tag, unk3d, 61);
OFFSET_ASSERT(btlResultPsRenderArg_tag, unk3e, 62);
OFFSET_ASSERT(btlResultPsRenderArg_tag, unk40, 64);
OFFSET_ASSERT(btlResultPsRenderArg_tag, unk46, 70);
OFFSET_ASSERT(btlResultPsRenderArg_tag, unk48, 72);
OFFSET_ASSERT(btlResultPsRenderArg_tag, unk4a, 74);
OFFSET_ASSERT(btlResultPsRenderArg_tag, unk4c, 76);
OFFSET_ASSERT(btlResultPsRenderArg_tag, unk4e, 78);
OFFSET_ASSERT(btlResultPsRenderArg_tag, unk50, 80);
OFFSET_ASSERT(btlResultPsRenderArg_tag, unk52, 82);
OFFSET_ASSERT(btlResultPsRenderArg_tag, unk54, 84);
OFFSET_ASSERT(btlResultPsRenderArg_tag, unk55, 85);
OFFSET_ASSERT(btlResultPsRenderArg_tag, unk56, 86);
OFFSET_ASSERT(btlResultPsRenderArg_tag, unk57, 87);
OFFSET_ASSERT(btlResultPsRenderArg_tag, unk58, 88);
OFFSET_ASSERT(btlResultPsRenderArg_tag, unk5d, 93);
OFFSET_ASSERT(btlResultPsRenderArg_tag, unk5e, 94);
OFFSET_ASSERT(btlResultPsRenderArg_tag, unk62, 98);
OFFSET_ASSERT(btlResultPsRenderArg_tag, unk63, 99);
OFFSET_ASSERT(btlResultPsRenderArg_tag, pRenderTarget, 104);
OFFSET_ASSERT(btlResultPsRenderArg_tag, fadeRatio, 112);

struct btlResultPsRenderTarget_tag
{
    u8 unk0[8];
    s64 pTexture;
};
SIZE_ASSERT(btlResultPsRenderTarget_tag, 16);
OFFSET_ASSERT(btlResultPsRenderTarget_tag, unk0, 0);
OFFSET_ASSERT(btlResultPsRenderTarget_tag, pTexture, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 btlResultPsObtainStart(gfdTask_tag *a0);
s64 btlResultPSUpdate(gfdTask_tag *id, f32 deltaTime);
s64 btlResultPSShutdown(gfdTask_tag *a0);
s64 btlResultPsObtainCheckExist(btlResultPsObtainTask_tag *a0);
void btlResultPS_run_render(s64 a0, btlResultPsRenderArg_tag *a1);
#ifdef __cplusplus
}
#endif
