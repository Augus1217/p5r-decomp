#pragma once

#include "types.h"
#include "forward.h"

struct fclCmbScriptTarget_tag
{
    s64 pTask;
    u8 unk8[8];
    s64 pScript;
    u8 unk18[2];
    s16 index;
    u8 unk1c[44];
    s64 pHandle;
};
SIZE_ASSERT(fclCmbScriptTarget_tag, 80);
OFFSET_ASSERT(fclCmbScriptTarget_tag, pTask, 0);
OFFSET_ASSERT(fclCmbScriptTarget_tag, unk8, 8);
OFFSET_ASSERT(fclCmbScriptTarget_tag, pScript, 16);
OFFSET_ASSERT(fclCmbScriptTarget_tag, unk18, 24);
OFFSET_ASSERT(fclCmbScriptTarget_tag, index, 26);
OFFSET_ASSERT(fclCmbScriptTarget_tag, unk1c, 28);
OFFSET_ASSERT(fclCmbScriptTarget_tag, pHandle, 72);

struct fclMenuListDraw_tag
{
    s64 unk0;
    u8 unk8[16];
    s16 pageIndex;
    u8 unk1a[10];
    f32 posX;
    f32 posY;
    u8 unk2c[4];
    s64 pItemList;
    u8 unk38[40];
    fclMenuListSlots_tag *pSlots;
    s64 pRange;
    s64 pCount;
};
SIZE_ASSERT(fclMenuListDraw_tag, 120);
OFFSET_ASSERT(fclMenuListDraw_tag, unk0, 0);
OFFSET_ASSERT(fclMenuListDraw_tag, unk8, 8);
OFFSET_ASSERT(fclMenuListDraw_tag, pageIndex, 24);
OFFSET_ASSERT(fclMenuListDraw_tag, unk1a, 26);
OFFSET_ASSERT(fclMenuListDraw_tag, posX, 36);
OFFSET_ASSERT(fclMenuListDraw_tag, posY, 40);
OFFSET_ASSERT(fclMenuListDraw_tag, unk2c, 44);
OFFSET_ASSERT(fclMenuListDraw_tag, pItemList, 48);
OFFSET_ASSERT(fclMenuListDraw_tag, unk38, 56);
OFFSET_ASSERT(fclMenuListDraw_tag, pSlots, 96);
OFFSET_ASSERT(fclMenuListDraw_tag, pRange, 104);
OFFSET_ASSERT(fclMenuListDraw_tag, pCount, 112);

struct fclMenuListSlots_tag
{
    u8 unk0[16];
    s64 pRootObj;
};
SIZE_ASSERT(fclMenuListSlots_tag, 24);
OFFSET_ASSERT(fclMenuListSlots_tag, unk0, 0);
OFFSET_ASSERT(fclMenuListSlots_tag, pRootObj, 16);

struct fclTargetRef_tag
{
    u8 unk0[72];
    s64 pData;
};
SIZE_ASSERT(fclTargetRef_tag, 80);
OFFSET_ASSERT(fclTargetRef_tag, unk0, 0);
OFFSET_ASSERT(fclTargetRef_tag, pData, 72);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask_tag *fclCmbStartScriptTarget(fclCmbScriptTarget_tag *a0, s32 a1);
s64 fclCmbMenuListDraw(s64 a0, fclMenuListDraw_tag *a1);
s64 fclCmbGetCombineFlag(void);
s64 fclCmbMiscCheckPersonaFlagClear(s64 a1);
s64 fclCmbMiscCanCombine(s64 a1);
s64 fclCmbFileTaskStart(void);
s64 fclCmbMiscLoadTask(gfdTask_tag *a1);
s64 fclCmbMiscUnloadTask(gfdTask_tag *a0);
bool fclCmbTargetCheckReady(fclTargetRef_tag *a0);
s64 fclCmbTargetGetSprite(fclTargetRef_tag *a0, s32 a1);
s64 fclCmbTargetGetModel(fclTargetRef_tag *a0, s32 a1);
s64 fclTargetRefGetPak(fclTargetRef_tag *a0, s32 a1);
s64 fclCmbMiscGetTargetPtr(fclTargetRef_tag *a0, s32 a1);
s64 fclCmbTargetGetPakFile(fclTargetRef_tag *a0, s32 a1, char *a2);
void fclCmbTargetSetSlotValue(fclTargetRef_tag *a0, s32 a1, s32 a2);
s64 fclCmbTargetGetSlotValue(fclTargetRef_tag *a0, s32 a1);
s64 fclCmbRootTargetAdvance(fclTargetRef_tag *a0);
s64 fclCmbInputCheckButton(s64 a1, s64 a1_, s64 a3);
s64 fclMenuGetInputEnable(s64 a1);
void fclMenuInputEnableTableClear(void);
#ifdef __cplusplus
}
#endif
