#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
struct fldDungeonResult
{
    fldDungeonResult_vtbl *__vftable;
    fldDungeonResultOwner_tag *pOwner;
    u8 unk10[8];
    s64 pRefA;
    s64 pRefB;
    ~fldDungeonResult();
};
#else
struct fldDungeonResult
{
    fldDungeonResult_vtbl *__vftable;
    fldDungeonResultOwner_tag *pOwner;
    u8 unk10[8];
    s64 pRefA;
    s64 pRefB;
};
#endif
SIZE_ASSERT(fldDungeonResult, 40);
OFFSET_ASSERT(fldDungeonResult, __vftable, 0);
OFFSET_ASSERT(fldDungeonResult, pOwner, 8);
OFFSET_ASSERT(fldDungeonResult, unk10, 16);
OFFSET_ASSERT(fldDungeonResult, pRefA, 24);
OFFSET_ASSERT(fldDungeonResult, pRefB, 32);

struct fldDungeonResultItem_tag
{
    u8 unk0[24];
    s64 pNext;
};
SIZE_ASSERT(fldDungeonResultItem_tag, 32);
OFFSET_ASSERT(fldDungeonResultItem_tag, unk0, 0);
OFFSET_ASSERT(fldDungeonResultItem_tag, pNext, 24);

struct fldDungeonResultOwner_tag
{
    fldDungeonResultItem_tag *pItem;
};
SIZE_ASSERT(fldDungeonResultOwner_tag, 8);
OFFSET_ASSERT(fldDungeonResultOwner_tag, pItem, 0);

struct fldDungeonResult_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GameDataGet)(void);
};
SIZE_ASSERT(fldDungeonResult_vtbl, 24);
OFFSET_ASSERT(fldDungeonResult_vtbl, dtor, 0);
OFFSET_ASSERT(fldDungeonResult_vtbl, dtor_del, 8);
OFFSET_ASSERT(fldDungeonResult_vtbl, GameDataGet, 16);

struct utlDngResultAllocator_tag
{
    utlDngResultNode_tag *pHead;
};
SIZE_ASSERT(utlDngResultAllocator_tag, 8);
OFFSET_ASSERT(utlDngResultAllocator_tag, pHead, 0);

struct utlDngResultMenuArg_tag
{
    u8 unk0[8];
    utlDngResultAllocator_tag *pInputRegistry;
    u8 unk10[8];
    s64 pRefObject;
    utlDngResultSlider_tag *pSlider;
};
SIZE_ASSERT(utlDngResultMenuArg_tag, 40);
OFFSET_ASSERT(utlDngResultMenuArg_tag, unk0, 0);
OFFSET_ASSERT(utlDngResultMenuArg_tag, pInputRegistry, 8);
OFFSET_ASSERT(utlDngResultMenuArg_tag, unk10, 16);
OFFSET_ASSERT(utlDngResultMenuArg_tag, pRefObject, 24);
OFFSET_ASSERT(utlDngResultMenuArg_tag, pSlider, 32);

struct utlDngResultNode_tag
{
    u8 unk0[16];
    s64 callback;
};
SIZE_ASSERT(utlDngResultNode_tag, 24);
OFFSET_ASSERT(utlDngResultNode_tag, unk0, 0);
OFFSET_ASSERT(utlDngResultNode_tag, callback, 16);

struct utlDngResultSlider_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(utlDngResultSlider_tag, 17);
OFFSET_ASSERT(utlDngResultSlider_tag, unk0, 0);
OFFSET_ASSERT(utlDngResultSlider_tag, unk10, 16);

struct utlSliderStepArg_tag
{
    u8 unk0[16];
    f32 progress;
    u8 unk14[4];
    s64 pTarget;
    s64 pTimer;
};
SIZE_ASSERT(utlSliderStepArg_tag, 40);
OFFSET_ASSERT(utlSliderStepArg_tag, unk0, 0);
OFFSET_ASSERT(utlSliderStepArg_tag, progress, 16);
OFFSET_ASSERT(utlSliderStepArg_tag, unk14, 20);
OFFSET_ASSERT(utlSliderStepArg_tag, pTarget, 24);
OFFSET_ASSERT(utlSliderStepArg_tag, pTimer, 32);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask_tag *fldVltFilterStart(gfdTask_tag *a1);
s64 fldVltFilterUpdate(gfdTask_tag *a1);
void fldVltFilterFree(gfdTask_tag *a0);
gfdTask_tag *fldVltFilterSetLocked(char a1);
void fldVltFilterRemove(void);
s64 utlDngResultMenuInit(utlDngResultMenuArg_tag *a0, s32 a1, s32 a2);
s64 utlSliderStepUpdate(utlSliderStepArg_tag *a0, s32 *a1, s32 *a2, s32 *a3);
#ifdef __cplusplus
}
#endif
