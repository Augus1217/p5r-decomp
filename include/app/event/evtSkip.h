#pragma once

#include "types.h"
#include "forward.h"

struct evtAllocatorEntry_tag
{
    u8 unk0[16];
    s64 handle;
};
SIZE_ASSERT(evtAllocatorEntry_tag, 24);
OFFSET_ASSERT(evtAllocatorEntry_tag, unk0, 0);
OFFSET_ASSERT(evtAllocatorEntry_tag, handle, 16);

struct evtAllocator_tag
{
    evtAllocatorEntry_tag *vtbl;
};
SIZE_ASSERT(evtAllocator_tag, 8);
OFFSET_ASSERT(evtAllocator_tag, vtbl, 0);

struct evtAutoSlot_tag
{
    u8 unk0[40];
    s64 object;
    u8 unk30[16];
    s64 binding;
};
SIZE_ASSERT(evtAutoSlot_tag, 72);
OFFSET_ASSERT(evtAutoSlot_tag, unk0, 0);
OFFSET_ASSERT(evtAutoSlot_tag, object, 40);
OFFSET_ASSERT(evtAutoSlot_tag, unk30, 48);
OFFSET_ASSERT(evtAutoSlot_tag, binding, 64);

struct evtRefHolder_tag
{
    u8 unk0[16];
    evtRefTarget_tag *pRef;
};
SIZE_ASSERT(evtRefHolder_tag, 24);
OFFSET_ASSERT(evtRefHolder_tag, unk0, 0);
OFFSET_ASSERT(evtRefHolder_tag, pRef, 16);

struct evtRefTarget_tag
{
    u8 unk0[16];
    u8 isValid;
};
SIZE_ASSERT(evtRefTarget_tag, 17);
OFFSET_ASSERT(evtRefTarget_tag, unk0, 0);
OFFSET_ASSERT(evtRefTarget_tag, isValid, 16);

struct evtSkipInputCreateParam_tag
{
    u8 unk0[8];
    evtAllocator_tag *allocator;
    s64 pSkip;
};
SIZE_ASSERT(evtSkipInputCreateParam_tag, 24);
OFFSET_ASSERT(evtSkipInputCreateParam_tag, unk0, 0);
OFFSET_ASSERT(evtSkipInputCreateParam_tag, allocator, 8);
OFFSET_ASSERT(evtSkipInputCreateParam_tag, pSkip, 16);

struct evtSkipRefSet_tag
{
    u8 unk0[24];
    s64 pCount;
    s64 pRefA;
    s64 pRefB;
    s64 pRefC;
    s64 pRefD;
    s64 pRefE;
};
SIZE_ASSERT(evtSkipRefSet_tag, 72);
OFFSET_ASSERT(evtSkipRefSet_tag, unk0, 0);
OFFSET_ASSERT(evtSkipRefSet_tag, pCount, 24);
OFFSET_ASSERT(evtSkipRefSet_tag, pRefA, 32);
OFFSET_ASSERT(evtSkipRefSet_tag, pRefB, 40);
OFFSET_ASSERT(evtSkipRefSet_tag, pRefC, 48);
OFFSET_ASSERT(evtSkipRefSet_tag, pRefD, 56);
OFFSET_ASSERT(evtSkipRefSet_tag, pRefE, 64);

struct evtSkipSlot_tag
{
    u8 unk0[24];
    s64 object;
    u8 unk20[16];
    s64 binding;
};
SIZE_ASSERT(evtSkipSlot_tag, 56);
OFFSET_ASSERT(evtSkipSlot_tag, unk0, 0);
OFFSET_ASSERT(evtSkipSlot_tag, object, 24);
OFFSET_ASSERT(evtSkipSlot_tag, unk20, 32);
OFFSET_ASSERT(evtSkipSlot_tag, binding, 48);

struct evtSwitchAllocatorEntry_tag
{
    u8 unk0[16];
    s64 pObject;
};
SIZE_ASSERT(evtSwitchAllocatorEntry_tag, 24);
OFFSET_ASSERT(evtSwitchAllocatorEntry_tag, unk0, 0);
OFFSET_ASSERT(evtSwitchAllocatorEntry_tag, pObject, 16);

struct evtSwitchAllocator_tag
{
    evtSwitchAllocatorEntry_tag *vtbl;
};
SIZE_ASSERT(evtSwitchAllocator_tag, 8);
OFFSET_ASSERT(evtSwitchAllocator_tag, vtbl, 0);

struct evtSwitchEntry_tag
{
    void *pName;
    u8 unk8[4];
    s32 index;
    u8 unk10[4];
    s32 mask;
    s64 pData;
    s32 kind;
    u8 pad_24[4];
};
SIZE_ASSERT(evtSwitchEntry_tag, 40);
OFFSET_ASSERT(evtSwitchEntry_tag, pName, 0);
OFFSET_ASSERT(evtSwitchEntry_tag, unk8, 8);
OFFSET_ASSERT(evtSwitchEntry_tag, index, 12);
OFFSET_ASSERT(evtSwitchEntry_tag, unk10, 16);
OFFSET_ASSERT(evtSwitchEntry_tag, mask, 20);
OFFSET_ASSERT(evtSwitchEntry_tag, pData, 24);
OFFSET_ASSERT(evtSwitchEntry_tag, kind, 32);

struct evtSwitchSet_tag
{
    u8 unk0[8];
    evtSwitchAllocator_tag *allocator;
    u8 unk10[8];
    s64 skipObj;
    s64 logObj;
    s64 autoObj;
    s64 skipBinding;
    s64 logBinding;
    s64 autoBinding;
};
SIZE_ASSERT(evtSwitchSet_tag, 72);
OFFSET_ASSERT(evtSwitchSet_tag, unk0, 0);
OFFSET_ASSERT(evtSwitchSet_tag, allocator, 8);
OFFSET_ASSERT(evtSwitchSet_tag, unk10, 16);
OFFSET_ASSERT(evtSwitchSet_tag, skipObj, 24);
OFFSET_ASSERT(evtSwitchSet_tag, logObj, 32);
OFFSET_ASSERT(evtSwitchSet_tag, autoObj, 40);
OFFSET_ASSERT(evtSwitchSet_tag, skipBinding, 48);
OFFSET_ASSERT(evtSwitchSet_tag, logBinding, 56);
OFFSET_ASSERT(evtSwitchSet_tag, autoBinding, 64);

#ifdef __cplusplus
extern "C" {
#endif
s64 evtSkipStart(gfdTask_tag *a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5);
s64 evtScriptEplTaskExist(void);
void evtSkipSetState(char a1, char a1_, __n128 result);
s64 evtSkipTaskUpdate(gfdTask_tag *a1, long double a1_);
void **evtTaskDelete(gfdTask_tag *a0);
gfdTask_tag *evtScriptEplSetCtrlKey(char enable);
u32 *evtSkipInputCreate(evtSkipInputCreateParam_tag *a0);
s64 evtRefGet(evtRefHolder_tag *a0, u64 *a1);
void *evtSwitchGetSkipSlot(evtSwitchSet_tag *set);
u32 *evtSkipSlotRelease(evtSkipSlot_tag *a0);
void *evtSwitchGetLogSlot(evtSwitchSet_tag *set);
u32 *evtLogSlotRelease(evtCommandArgSky_tag *a0);
void *evtSwitchGetAutoSlot(evtSwitchSet_tag *set);
u32 *evtAutoSlotRelease(evtAutoSlot_tag *a0);
u32 *evtSkipArgReset(evtSkipRefSet_tag *a0);
void evtSwitchSpriteUpdate(evtSwitchSet_tag *set, sprWork_s *sprite);
u32 *evtSwitchLogCreate(evtSwitchSet_tag *a0, evtSwitchEntry_tag *a1);
u32 *evtSwitchSkipCreate(evtSwitchSet_tag *a0, evtSwitchEntry_tag *a1);
u32 *evtSwitchAutoCreate(evtSwitchSet_tag *a0, evtSwitchEntry_tag *a1);
s64 evtSkipStartMovie(gfdTask_tag *a1);
void evtEplSetFlagBit17(void);
s64 evtEplGetFlagBit0(void);
gfdTask_tag *evtEplSetWorkByte4(char value);
gfdTask_tag *evtEplSetWorkByte5(char value);
gfdTask_tag *evtEplSetWorkHighByte88(char value);
gfdTask_tag *evtEplSetFlagBit10(char value);
s64 evtSkipStatusUpdate(void);
gfdTask_tag *evtEplSetModeBit18(char value);
s64 evtSkipTryCommit(void);
s64 evtSkipCheckReady(void);
gfdTask_tag *evtEplSetFlagBit22(char value);
gfdTask_tag *evtEplSetFlagBit23(u64 a0);
s64 evtEplIsMode4(void);
s64 evtSkipGetState(void);
gfdTask_tag *evtEplSetModeBit24(char value);
s64 evtSkipCheckFastReady(void);
gfdTask_tag *evtEplSetFlagBit27(void);
void evtSkipSetGameFlag(char a0);
s64 evtSkipFastStart(gfdTask_tag *a0, u64 a1);
s64 evtSkipFastObsProc(gfdTask_tag *a1);
s64 evtSkipFastProcShutdown(gfdTask_tag *a0);
#ifdef __cplusplus
}
#endif
