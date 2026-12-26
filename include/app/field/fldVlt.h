#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
class fldDungeonResult
{
public:
    fldDungeonResultOwner *pOwner; ///< 0x8
    u8 unk10[8]; ///< 0x10
    utlRefCounted2 *pRefA; ///< 0x18
    utlRefCounted2 *pRefB; ///< 0x20

    virtual ~fldDungeonResult();
    virtual s64 GameDataGet();

    static void operator delete(void *p);
};
SIZE_ASSERT(fldDungeonResult, 40);
OFFSET_ASSERT(fldDungeonResult, pOwner, 8);
OFFSET_ASSERT(fldDungeonResult, unk10, 16);
OFFSET_ASSERT(fldDungeonResult, pRefA, 24);
OFFSET_ASSERT(fldDungeonResult, pRefB, 32);

/// Size 0x20.
typedef struct fldDungeonResultItem_tag
{
    u8 unk0[24]; ///< 0x0
    void(*callback)(fldDungeonResultOwner *, void *); ///< 0x18
} fldDungeonResultItem;
SIZE_ASSERT(fldDungeonResultItem, 32);
OFFSET_ASSERT(fldDungeonResultItem, unk0, 0);
OFFSET_ASSERT(fldDungeonResultItem, callback, 24);

/// Size 0x8.
typedef struct fldDungeonResultOwner_tag
{
    fldDungeonResultItem *pItem; ///< 0x0
} fldDungeonResultOwner;
SIZE_ASSERT(fldDungeonResultOwner, 8);
OFFSET_ASSERT(fldDungeonResultOwner, pItem, 0);

/// Size 0x8.
typedef struct utlDngResultAllocator_tag
{
    utlDngResultNode *pHead; ///< 0x0
} utlDngResultAllocator;
SIZE_ASSERT(utlDngResultAllocator, 8);
OFFSET_ASSERT(utlDngResultAllocator, pHead, 0);

/// Size 0x28.
typedef struct utlDngResultMenuArg_tag
{
    s64 pHandler; ///< 0x0
    utlDngResultAllocator *pInputRegistry; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s64 pRefObject; ///< 0x18
    utlDngResultSlider *pSlider; ///< 0x20
} utlDngResultMenuArg;
SIZE_ASSERT(utlDngResultMenuArg, 40);
OFFSET_ASSERT(utlDngResultMenuArg, pHandler, 0);
OFFSET_ASSERT(utlDngResultMenuArg, pInputRegistry, 8);
OFFSET_ASSERT(utlDngResultMenuArg, unk10, 16);
OFFSET_ASSERT(utlDngResultMenuArg, pRefObject, 24);
OFFSET_ASSERT(utlDngResultMenuArg, pSlider, 32);

/// Size 0x18.
typedef struct utlDngResultNode_tag
{
    u8 unk0[16]; ///< 0x0
    s64 callback; ///< 0x10
} utlDngResultNode;
SIZE_ASSERT(utlDngResultNode, 24);
OFFSET_ASSERT(utlDngResultNode, unk0, 0);
OFFSET_ASSERT(utlDngResultNode, callback, 16);

/// Size 0x11.
typedef struct utlDngResultSlider_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} utlDngResultSlider;
SIZE_ASSERT(utlDngResultSlider, 17);
OFFSET_ASSERT(utlDngResultSlider, unk0, 0);
OFFSET_ASSERT(utlDngResultSlider, unk10, 16);

/// Size 0x28.
typedef struct utlSliderStepArg_tag
{
    s64 pVtable; ///< 0x0
    u8 unk8[8]; ///< 0x8
    f32 progress; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s64 pTarget; ///< 0x18
    s64 pTimer; ///< 0x20
} utlSliderStepArg;
SIZE_ASSERT(utlSliderStepArg, 40);
OFFSET_ASSERT(utlSliderStepArg, pVtable, 0);
OFFSET_ASSERT(utlSliderStepArg, unk8, 8);
OFFSET_ASSERT(utlSliderStepArg, progress, 16);
OFFSET_ASSERT(utlSliderStepArg, unk14, 20);
OFFSET_ASSERT(utlSliderStepArg, pTarget, 24);
OFFSET_ASSERT(utlSliderStepArg, pTimer, 32);

extern "C" {
gfdTask *fldVltFilterStart(gfdTask *pParent);
s64 fldVltFilterUpdate(gfdTask *a1) HIDDEN;
void fldVltFilterFree(gfdTask *pTask) HIDDEN;
void fldVltFilterSetLocked(bool locked);
void fldVltFilterRemove(void);
s64 utlDngResultMenuInit(utlDngResultMenuArg *a0, s32 a1, s32 a2);
s32 utlSliderStepUpdate(utlSliderStepArg *a0, s32 *a1, s32 *a2, s32 *a3);
extern void *utlDngResultRegistryKey HIDDEN;
extern void *utlDngResultSwitchEntryA HIDDEN;
extern void *utlDngResultSwitchEntryB HIDDEN;
}
