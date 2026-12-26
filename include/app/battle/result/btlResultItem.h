#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x29.
typedef struct btlResultItemEntry_tag
{
    u8 unk0[40]; ///< 0x0
    u8 isUsable; ///< 0x28
} btlResultItemEntry;
SIZE_ASSERT(btlResultItemEntry, 41);
OFFSET_ASSERT(btlResultItemEntry, unk0, 0);
OFFSET_ASSERT(btlResultItemEntry, isUsable, 40);

/// Size 0x38.
typedef struct btlResultItemRenderArg_tag
{
    u8 unk0[8]; ///< 0x0
    s64 taskId; ///< 0x8
    u8 unk10[24]; ///< 0x10
    s32 flags; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    f32 scale; ///< 0x30
    u8 unk34[4]; ///< 0x34
} btlResultItemRenderArg;
SIZE_ASSERT(btlResultItemRenderArg, 56);
OFFSET_ASSERT(btlResultItemRenderArg, unk0, 0);
OFFSET_ASSERT(btlResultItemRenderArg, taskId, 8);
OFFSET_ASSERT(btlResultItemRenderArg, unk10, 16);
OFFSET_ASSERT(btlResultItemRenderArg, flags, 40);
OFFSET_ASSERT(btlResultItemRenderArg, unk2c, 44);
OFFSET_ASSERT(btlResultItemRenderArg, scale, 48);
OFFSET_ASSERT(btlResultItemRenderArg, unk34, 52);

/// Size 0x50.
typedef struct btlResultItemStruct_tag
{
    u8 unk0[72]; ///< 0x0
    btlResultItemEntry *pState; ///< 0x48
} btlResultItemStruct;
SIZE_ASSERT(btlResultItemStruct, 80);
OFFSET_ASSERT(btlResultItemStruct, unk0, 0);
OFFSET_ASSERT(btlResultItemStruct, pState, 72);

#ifdef __cplusplus
extern "C" {
#endif
s64 btlResultItemStart(gfdTask *a0);
s64 btlResultItemUpdate(gfdTask *id, f32 deltaTime) HIDDEN;
void btlResultItemShutdown(gfdTask *id) HIDDEN;
void btlResultItemUpdateMode(btlResultItemStruct *a0);
s32 btlResultItemIsActive(btlResultItemStruct *pItem);
void btlResultItemRender(void *a_pData, btlResultItemRenderArg *a1) HIDDEN;
#ifdef __cplusplus
}
#endif
