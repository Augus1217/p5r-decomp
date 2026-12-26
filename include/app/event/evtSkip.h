#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct evtAllocatorEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 handle; ///< 0x10
} evtAllocatorEntry;
SIZE_ASSERT(evtAllocatorEntry, 24);
OFFSET_ASSERT(evtAllocatorEntry, unk0, 0);
OFFSET_ASSERT(evtAllocatorEntry, handle, 16);

/// Size 0x8.
typedef struct evtAllocator_tag
{
    evtAllocatorEntry *vtbl; ///< 0x0
} evtAllocator;
SIZE_ASSERT(evtAllocator, 8);
OFFSET_ASSERT(evtAllocator, vtbl, 0);

/// Size 0x48.
typedef struct evtAutoSlot_tag
{
    u8 unk0[40]; ///< 0x0
    s64 object; ///< 0x28
    u8 unk30[16]; ///< 0x30
    s64 binding; ///< 0x40
} evtAutoSlot;
SIZE_ASSERT(evtAutoSlot, 72);
OFFSET_ASSERT(evtAutoSlot, unk0, 0);
OFFSET_ASSERT(evtAutoSlot, object, 40);
OFFSET_ASSERT(evtAutoSlot, unk30, 48);
OFFSET_ASSERT(evtAutoSlot, binding, 64);

/// Size 0x18.
typedef struct evtRefHolder_tag
{
    u8 unk0[16]; ///< 0x0
    evtRefTarget *pRef; ///< 0x10
} evtRefHolder;
SIZE_ASSERT(evtRefHolder, 24);
OFFSET_ASSERT(evtRefHolder, unk0, 0);
OFFSET_ASSERT(evtRefHolder, pRef, 16);

/// Size 0x11.
typedef struct evtRefTarget_tag
{
    u8 unk0[16]; ///< 0x0
    u8 isValid; ///< 0x10
} evtRefTarget;
SIZE_ASSERT(evtRefTarget, 17);
OFFSET_ASSERT(evtRefTarget, unk0, 0);
OFFSET_ASSERT(evtRefTarget, isValid, 16);

/// Size 0x18.
typedef struct evtSkipInputCreateParam_tag
{
    s64 pVtable; ///< 0x0
    evtAllocator *allocator; ///< 0x8
    s64 pSkip; ///< 0x10
} evtSkipInputCreateParam;
SIZE_ASSERT(evtSkipInputCreateParam, 24);
OFFSET_ASSERT(evtSkipInputCreateParam, pVtable, 0);
OFFSET_ASSERT(evtSkipInputCreateParam, allocator, 8);
OFFSET_ASSERT(evtSkipInputCreateParam, pSkip, 16);

/// Size 0x48.
typedef struct evtSkipRefSet_tag
{
    s64 pVtable; ///< 0x0
    u8 unk8[16]; ///< 0x8
    s64 pCount; ///< 0x18
    s64 pRefA; ///< 0x20
    s64 pRefB; ///< 0x28
    s64 pRefC; ///< 0x30
    s64 pRefD; ///< 0x38
    s64 pRefE; ///< 0x40
} evtSkipRefSet;
SIZE_ASSERT(evtSkipRefSet, 72);
OFFSET_ASSERT(evtSkipRefSet, pVtable, 0);
OFFSET_ASSERT(evtSkipRefSet, unk8, 8);
OFFSET_ASSERT(evtSkipRefSet, pCount, 24);
OFFSET_ASSERT(evtSkipRefSet, pRefA, 32);
OFFSET_ASSERT(evtSkipRefSet, pRefB, 40);
OFFSET_ASSERT(evtSkipRefSet, pRefC, 48);
OFFSET_ASSERT(evtSkipRefSet, pRefD, 56);
OFFSET_ASSERT(evtSkipRefSet, pRefE, 64);

/// Size 0x38.
typedef struct evtSkipSlot_tag
{
    u8 unk0[24]; ///< 0x0
    s64 object; ///< 0x18
    u8 unk20[16]; ///< 0x20
    s64 binding; ///< 0x30
} evtSkipSlot;
SIZE_ASSERT(evtSkipSlot, 56);
OFFSET_ASSERT(evtSkipSlot, unk0, 0);
OFFSET_ASSERT(evtSkipSlot, object, 24);
OFFSET_ASSERT(evtSkipSlot, unk20, 32);
OFFSET_ASSERT(evtSkipSlot, binding, 48);

/// Size 0x8.
typedef struct evtSoundSkipFlags_tag
{
    s8 isPressed; ///< 0x0
    u8 isSkip; ///< 0x1
    u8 unk2[6]; ///< 0x2
} evtSoundSkipFlags;
SIZE_ASSERT(evtSoundSkipFlags, 8);
OFFSET_ASSERT(evtSoundSkipFlags, isPressed, 0);
OFFSET_ASSERT(evtSoundSkipFlags, isSkip, 1);
OFFSET_ASSERT(evtSoundSkipFlags, unk2, 2);

/// Size 0x18.
typedef struct evtSwitchAllocatorEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pObject; ///< 0x10
} evtSwitchAllocatorEntry;
SIZE_ASSERT(evtSwitchAllocatorEntry, 24);
OFFSET_ASSERT(evtSwitchAllocatorEntry, unk0, 0);
OFFSET_ASSERT(evtSwitchAllocatorEntry, pObject, 16);

/// Size 0x8.
typedef struct evtSwitchAllocator_tag
{
    evtSwitchAllocatorEntry *vtbl; ///< 0x0
} evtSwitchAllocator;
SIZE_ASSERT(evtSwitchAllocator, 8);
OFFSET_ASSERT(evtSwitchAllocator, vtbl, 0);

/// Size 0x28.
typedef struct evtSwitchEntry_tag
{
    void *pName; ///< 0x0
    f32 posX; ///< 0x8
    s32 index; ///< 0xC
    f32 posY; ///< 0x10
    s32 mask; ///< 0x14
    s64 pData; ///< 0x18
    s32 kind; ///< 0x20
    u8 pad_24[4]; ///< 0x24
} evtSwitchEntry;
SIZE_ASSERT(evtSwitchEntry, 40);
OFFSET_ASSERT(evtSwitchEntry, pName, 0);
OFFSET_ASSERT(evtSwitchEntry, posX, 8);
OFFSET_ASSERT(evtSwitchEntry, index, 12);
OFFSET_ASSERT(evtSwitchEntry, posY, 16);
OFFSET_ASSERT(evtSwitchEntry, mask, 20);
OFFSET_ASSERT(evtSwitchEntry, pData, 24);
OFFSET_ASSERT(evtSwitchEntry, kind, 32);

/// Size 0x48.
typedef struct evtSwitchSet_tag
{
    s64 pVtable; ///< 0x0
    evtSwitchAllocator *allocator; ///< 0x8
    u8 unk10[8]; ///< 0x10
#ifdef __cplusplus
    gameSelectMenu *skipObj; ///< 0x18
#else
    void *skipObj; ///< 0x18
#endif
#ifdef __cplusplus
    gameSelectMenu *logObj; ///< 0x20
#else
    void *logObj; ///< 0x20
#endif
    s64 autoObj; ///< 0x28
    s64 skipBinding; ///< 0x30
    s64 logBinding; ///< 0x38
    s64 autoBinding; ///< 0x40
} evtSwitchSet;
SIZE_ASSERT(evtSwitchSet, 72);
OFFSET_ASSERT(evtSwitchSet, pVtable, 0);
OFFSET_ASSERT(evtSwitchSet, allocator, 8);
OFFSET_ASSERT(evtSwitchSet, unk10, 16);
OFFSET_ASSERT(evtSwitchSet, skipObj, 24);
OFFSET_ASSERT(evtSwitchSet, logObj, 32);
OFFSET_ASSERT(evtSwitchSet, autoObj, 40);
OFFSET_ASSERT(evtSwitchSet, skipBinding, 48);
OFFSET_ASSERT(evtSwitchSet, logBinding, 56);
OFFSET_ASSERT(evtSwitchSet, autoBinding, 64);

#ifdef __cplusplus
extern "C" {
#endif
s64 evtSkipStart(gfdTask *a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5);
s32 evtScriptEplTaskExist(void);
void evtSkipSetState(char a1, char a2);
s64 evtSkipTaskUpdate(gfdTask *a1, long double a2) HIDDEN;
void **evtTaskDelete(gfdTask *a0) HIDDEN;
gfdTask *evtScriptEplSetCtrlKey(bool bEnable);
u32 *evtSkipInputCreate(evtSkipInputCreateParam *a0);
s64 evtRefGet(evtRefHolder *a0, u64 *a1);
void *evtSwitchGetSkipSlot(evtSwitchSet *set);
u32 *evtSkipSlotRelease(evtSkipSlot *a0);
void *evtSwitchGetLogSlot(evtSwitchSet *set);
u32 *evtLogSlotRelease(evtCommandArgSky *a0);
void *evtSwitchGetAutoSlot(evtSwitchSet *set);
u32 *evtAutoSlotRelease(evtAutoSlot *a0);
u32 *evtSkipArgReset(evtSkipRefSet *a0);
void evtSwitchSpriteUpdate(evtSwitchSet *set, sprWork_s *sprite);
u32 *evtSwitchLogCreate(evtSwitchSet *a0, evtSwitchEntry *a1);
u32 *evtSwitchSkipCreate(evtSwitchSet *a0, evtSwitchEntry *a1);
u32 *evtSwitchAutoCreate(evtSwitchSet *a0, evtSwitchEntry *a1);
s64 evtSkipStartMovie(gfdTask *a1);
void evtEplSetFlagBit17(void);
s32 evtEplGetFlagBit0(void);
gfdTask *evtEplSetWorkByte4(bool value);
gfdTask *evtEplSetWorkByte5(bool value);
gfdTask *evtEplSetWorkHighByte88(bool value);
gfdTask *evtEplSetFlagBit10(char value);
s32 evtSkipStatusUpdate(void);
gfdTask *evtEplSetModeBit18(bool value);
s32 evtSkipTryCommit(void);
s32 evtSkipCheckReady(void);
gfdTask *evtEplSetFlagBit22(char value);
void evtEplSetFlagBit23(void);
s32 evtEplIsMode4(void);
s32 evtSkipGetState(void);
gfdTask *evtEplSetModeBit24(bool value);
s32 evtSkipCheckFastReady(void);
gfdTask *evtEplSetFlagBit27(void);
void evtSkipSetGameFlag(char a0);
s64 evtSkipFastStart(gfdTask *a0, u64 a1);
s64 evtSkipFastObsProc(gfdTask *a1) HIDDEN;
s64 evtSkipFastProcShutdown(gfdTask *a0) HIDDEN;
extern void *fldEvtListEnd HIDDEN;
extern evtSoundSkipFlags fldScriptGameData HIDDEN;
extern u64 fldScriptEplTaskUid HIDDEN;
#ifdef __cplusplus
}
#endif
