#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x31.
typedef struct btlResultPsObtainData_tag
{
    u8 unk0[48]; ///< 0x0
    u8 flags; ///< 0x30
} btlResultPsObtainData;
SIZE_ASSERT(btlResultPsObtainData, 49);
OFFSET_ASSERT(btlResultPsObtainData, unk0, 0);
OFFSET_ASSERT(btlResultPsObtainData, flags, 48);

/// Size 0x50.
typedef struct btlResultPsObtainTask_tag
{
    u8 unk0[72]; ///< 0x0
    btlResultPsObtainData *pData; ///< 0x48
} btlResultPsObtainTask;
SIZE_ASSERT(btlResultPsObtainTask, 80);
OFFSET_ASSERT(btlResultPsObtainTask, unk0, 0);
OFFSET_ASSERT(btlResultPsObtainTask, pData, 72);

/// Size 0x78.
typedef struct btlResultPsRenderArg_tag
{
    u8 unk0[8]; ///< 0x0
    s64 taskId; ///< 0x8
    s64 pTask; ///< 0x10
    u8 unk18[24]; ///< 0x18
    s32 flags; ///< 0x30
    u8 unk34[6]; ///< 0x34
    s16 unk3a; ///< 0x3A
    u8 unk3c; ///< 0x3C
    u8 unk3d[1]; ///< 0x3D
    s16 unk3e; ///< 0x3E
    u8 unk40[6]; ///< 0x40
    s16 unk46; ///< 0x46
    u8 unk48[2]; ///< 0x48
    s16 unk4a; ///< 0x4A
    u8 unk4c[2]; ///< 0x4C
    s16 unk4e; ///< 0x4E
    u8 unk50[2]; ///< 0x50
    s16 unk52; ///< 0x52
    u8 unk54; ///< 0x54
    u8 unk55; ///< 0x55
    u8 unk56; ///< 0x56
    u8 unk57; ///< 0x57
    u8 unk58[5]; ///< 0x58
    u8 unk5d; ///< 0x5D
    u8 unk5e[4]; ///< 0x5E
    u8 unk62; ///< 0x62
    u8 unk63[5]; ///< 0x63
    btlResultPsRenderTarget *pRenderTarget; ///< 0x68
    f32 fadeRatio; ///< 0x70
    u8 pad_74[4]; ///< 0x74
} btlResultPsRenderArg;
SIZE_ASSERT(btlResultPsRenderArg, 120);
OFFSET_ASSERT(btlResultPsRenderArg, unk0, 0);
OFFSET_ASSERT(btlResultPsRenderArg, taskId, 8);
OFFSET_ASSERT(btlResultPsRenderArg, pTask, 16);
OFFSET_ASSERT(btlResultPsRenderArg, unk18, 24);
OFFSET_ASSERT(btlResultPsRenderArg, flags, 48);
OFFSET_ASSERT(btlResultPsRenderArg, unk34, 52);
OFFSET_ASSERT(btlResultPsRenderArg, unk3a, 58);
OFFSET_ASSERT(btlResultPsRenderArg, unk3c, 60);
OFFSET_ASSERT(btlResultPsRenderArg, unk3d, 61);
OFFSET_ASSERT(btlResultPsRenderArg, unk3e, 62);
OFFSET_ASSERT(btlResultPsRenderArg, unk40, 64);
OFFSET_ASSERT(btlResultPsRenderArg, unk46, 70);
OFFSET_ASSERT(btlResultPsRenderArg, unk48, 72);
OFFSET_ASSERT(btlResultPsRenderArg, unk4a, 74);
OFFSET_ASSERT(btlResultPsRenderArg, unk4c, 76);
OFFSET_ASSERT(btlResultPsRenderArg, unk4e, 78);
OFFSET_ASSERT(btlResultPsRenderArg, unk50, 80);
OFFSET_ASSERT(btlResultPsRenderArg, unk52, 82);
OFFSET_ASSERT(btlResultPsRenderArg, unk54, 84);
OFFSET_ASSERT(btlResultPsRenderArg, unk55, 85);
OFFSET_ASSERT(btlResultPsRenderArg, unk56, 86);
OFFSET_ASSERT(btlResultPsRenderArg, unk57, 87);
OFFSET_ASSERT(btlResultPsRenderArg, unk58, 88);
OFFSET_ASSERT(btlResultPsRenderArg, unk5d, 93);
OFFSET_ASSERT(btlResultPsRenderArg, unk5e, 94);
OFFSET_ASSERT(btlResultPsRenderArg, unk62, 98);
OFFSET_ASSERT(btlResultPsRenderArg, unk63, 99);
OFFSET_ASSERT(btlResultPsRenderArg, pRenderTarget, 104);
OFFSET_ASSERT(btlResultPsRenderArg, fadeRatio, 112);

/// Size 0x10.
typedef struct btlResultPsRenderTarget_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTexture; ///< 0x8
} btlResultPsRenderTarget;
SIZE_ASSERT(btlResultPsRenderTarget, 16);
OFFSET_ASSERT(btlResultPsRenderTarget, unk0, 0);
OFFSET_ASSERT(btlResultPsRenderTarget, pTexture, 8);

#ifdef __cplusplus
extern "C" {
#endif
void btlResultPsObtainStart(gfdTask *a0);
s64 btlResultPSUpdate(gfdTask *id, f32 deltaTime) HIDDEN;
void btlResultPSShutdown(gfdTask *a0) HIDDEN;
s32 btlResultPsObtainCheckExist(btlResultPsObtainTask *a0);
void btlResultPS_run_render(s64 a0, btlResultPsRenderArg *a1) HIDDEN;
#ifdef __cplusplus
}
#endif
