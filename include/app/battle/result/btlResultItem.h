#pragma once

#include "types.h"
#include "forward.h"

struct btlResultItemEntry_tag
{
    u8 unk0[40];
    u8 isUsable;
};
SIZE_ASSERT(btlResultItemEntry_tag, 41);
OFFSET_ASSERT(btlResultItemEntry_tag, unk0, 0);
OFFSET_ASSERT(btlResultItemEntry_tag, isUsable, 40);

struct btlResultItemRenderArg_tag
{
    u8 unk0[8];
    s64 taskId;
    u8 unk10[24];
    s32 flags;
    u8 unk2c[4];
    f32 scale;
    u8 unk34[4];
};
SIZE_ASSERT(btlResultItemRenderArg_tag, 56);
OFFSET_ASSERT(btlResultItemRenderArg_tag, unk0, 0);
OFFSET_ASSERT(btlResultItemRenderArg_tag, taskId, 8);
OFFSET_ASSERT(btlResultItemRenderArg_tag, unk10, 16);
OFFSET_ASSERT(btlResultItemRenderArg_tag, flags, 40);
OFFSET_ASSERT(btlResultItemRenderArg_tag, unk2c, 44);
OFFSET_ASSERT(btlResultItemRenderArg_tag, scale, 48);
OFFSET_ASSERT(btlResultItemRenderArg_tag, unk34, 52);

struct btlResultItemStruct_tag
{
    u8 unk0[72];
    btlResultItemEntry_tag *pState;
};
SIZE_ASSERT(btlResultItemStruct_tag, 80);
OFFSET_ASSERT(btlResultItemStruct_tag, unk0, 0);
OFFSET_ASSERT(btlResultItemStruct_tag, pState, 72);

#ifdef __cplusplus
extern "C" {
#endif
s64 btlResultItemStart(gfdTask_tag *a0);
s64 btlResultItemUpdate(gfdTask_tag *id, f32 deltaTime);
void btlResultItemShutdown(gfdTask_tag *id);
void btlResultItemUpdateMode(btlResultItemStruct_tag *a0);
s64 btlResultItemIsActive(btlResultItemStruct_tag *a0);
void btlResultItemRender(void *a_pData, btlResultItemRenderArg_tag *a1);
#ifdef __cplusplus
}
#endif
