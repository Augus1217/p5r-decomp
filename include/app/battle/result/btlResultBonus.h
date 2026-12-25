#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct btlResultBonusDataPair_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
} btlResultBonusDataPair;
SIZE_ASSERT(btlResultBonusDataPair, 16);
OFFSET_ASSERT(btlResultBonusDataPair, unk0, 0);
OFFSET_ASSERT(btlResultBonusDataPair, unk8, 8);

/// Size 0x40.
typedef struct btlResultBonusRenderParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTask; ///< 0x8
    u8 unk10[32]; ///< 0x10
    s32 mode; ///< 0x30
    u8 unk34[4]; ///< 0x34
    f32 progress; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
} btlResultBonusRenderParam;
SIZE_ASSERT(btlResultBonusRenderParam, 64);
OFFSET_ASSERT(btlResultBonusRenderParam, unk0, 0);
OFFSET_ASSERT(btlResultBonusRenderParam, pTask, 8);
OFFSET_ASSERT(btlResultBonusRenderParam, unk10, 16);
OFFSET_ASSERT(btlResultBonusRenderParam, mode, 48);
OFFSET_ASSERT(btlResultBonusRenderParam, unk34, 52);
OFFSET_ASSERT(btlResultBonusRenderParam, progress, 56);
OFFSET_ASSERT(btlResultBonusRenderParam, unk3c, 60);

#ifdef __cplusplus
extern "C" {
#endif
s64 btlResultBonusStart(gfdTask *a0);
s64 btlResultBonusUpdate(gfdTask *a1, f32 a2) HIDDEN;
void btlResultBonusShutdown(gfdTask *task) HIDDEN;
void btlResultBonusRender(long double a0, s64 a1, btlResultBonusRenderParam *a2) HIDDEN;
extern btlResultBonusDataPair btlResultBonusData HIDDEN;
extern u32 btlResultBonusArcanaIconIds[5] HIDDEN;
#ifdef __cplusplus
}
#endif
