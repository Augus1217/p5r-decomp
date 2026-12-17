#pragma once

#include "types.h"
#include "forward.h"

struct ResrcBltObject_tag_0_t
{
    s64 handle;
};
SIZE_ASSERT(ResrcBltObject_tag_0_t, 8);
OFFSET_ASSERT(ResrcBltObject_tag_0_t, handle, 0);

struct appPakFileInfo_tag
{
    u8 isEmpty;
    u8 unk1[251];
    s32 dataSize;
};
SIZE_ASSERT(appPakFileInfo_tag, 256);
OFFSET_ASSERT(appPakFileInfo_tag, isEmpty, 0);
OFFSET_ASSERT(appPakFileInfo_tag, unk1, 1);
OFFSET_ASSERT(appPakFileInfo_tag, dataSize, 252);

struct appResrcBltHold_tag
{
    ResrcBltObject_tag_0_t *pSystem;
    void *pDataObj;
    s32 objCount;
    u8 unk14[4];
};
SIZE_ASSERT(appResrcBltHold_tag, 24);
OFFSET_ASSERT(appResrcBltHold_tag, pSystem, 0);
OFFSET_ASSERT(appResrcBltHold_tag, pDataObj, 8);
OFFSET_ASSERT(appResrcBltHold_tag, objCount, 16);
OFFSET_ASSERT(appResrcBltHold_tag, unk14, 20);

struct appResrcSlot_tag
{
    s64 pHandle;
    s64 pData;
    s16 state;
    s16 flags;
    u8 body[176];
    u8 pad_c4[4];
};
SIZE_ASSERT(appResrcSlot_tag, 200);
OFFSET_ASSERT(appResrcSlot_tag, pHandle, 0);
OFFSET_ASSERT(appResrcSlot_tag, pData, 8);
OFFSET_ASSERT(appResrcSlot_tag, state, 16);
OFFSET_ASSERT(appResrcSlot_tag, flags, 18);
OFFSET_ASSERT(appResrcSlot_tag, body, 20);

struct sub_E20580_ret_t
{
    u8 unk0[16];
    u8 flags;
    u8 unk11[3159];
    sub_E20580_ret_t_C68_t *unkc68;
};
SIZE_ASSERT(sub_E20580_ret_t, 3184);
OFFSET_ASSERT(sub_E20580_ret_t, unk0, 0);
OFFSET_ASSERT(sub_E20580_ret_t, flags, 16);
OFFSET_ASSERT(sub_E20580_ret_t, unk11, 17);
OFFSET_ASSERT(sub_E20580_ret_t, unkc68, 3176);

struct sub_E20580_ret_t_C68_t
{
    u8 unk0[72];
    u8 unk48;
};
SIZE_ASSERT(sub_E20580_ret_t_C68_t, 73);
OFFSET_ASSERT(sub_E20580_ret_t_C68_t, unk0, 0);
OFFSET_ASSERT(sub_E20580_ret_t_C68_t, unk48, 72);

struct sub_E209F0_ret_t
{
    u8 unk0[32];
    s16 refNum;
};
SIZE_ASSERT(sub_E209F0_ret_t, 34);
OFFSET_ASSERT(sub_E209F0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_E209F0_ret_t, refNum, 32);

#ifdef __cplusplus
extern "C" {
#endif
s64 appResrcBltHoldGetSystem(appResrcBltHold_tag *a1);
s64 appResrcBltHoldSetObject(appResrcBltHold_tag *result, s64 a1, s32 a3);
s64 ResrcBltObjectGetSystem(appResrcBltHold_tag *a0, s32 index);
s64 appResrcCacheTaskStart(void);
s64 appResrcCacheTaskUpdate(void);
s64 appResrcCacheLoadResidentStart(void);
s64 appResrcCacheLoadTaskUpdate(gfdTask_tag *a0);
s64 gameFreeWorkDataD(gfdTask_tag *a0);
bool fldResrcCacheIsIdle(void);
void fldResrcCacheSetHold(bool hold);
s64 *fldResrcCacheTryGet(char *a0, u64 *a1, u64 *a2, u32 *a3);
appStorageDevice_s **fldResrcTypeFind(char *name, s32 *index);
s64 fldResourceTypeCountGet(s64 a1);
sub_E20580_ret_t *fldResourceTypeEntryGet(s64 a1, s64 a1_);
u64 *fldFindResUnitByKey(s32 a1, s32 a1_, u32 a3, u32 a4, u32 a5, s32 a6);
void fldMakeResId(u64 *a0, u64 *a1, u32 a2, s32 a3, u32 a4, u32 a5, u32 a6, s32 a7, u16 a8, u16 a9);
s64 fldFindHeldResUnit(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8);
sub_E209F0_ret_t *fldResourceFindFreeUnit(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6);
u64 *appResrcHoldListAdd(appResrcUnit_tag *a0);
gfdItemArray_tag *appResrcHoldListRemoveUnheld(u32 a1);
gfdItemArray_tag *appResrcSafeRemove(appResrcUnit_tag *a0);
gfdItemArray_tag *appResrcHoldListRemoveHeld(u32 a1);
s64 appResrcHoldListRemoveUnheldAll(void);
s64 appResrcHoldListRemoveHeldAll(void);
s64 evtPakFileRequestRead(s64 a1);
s64 appResrcSlotCheckReady(s64 a1);
s64 appResrcSlotBuildPakHashes(appResrcSlot_tag *a0);
s64 appPakFindFileDevice(char *a1, appPakFileInfo_tag **a1_, char *a3);
void appPakDeviceRelease(s64 a1);
s64 appResrcSafeRemoveTask(gfdTask_tag *a1);
#ifdef __cplusplus
}
#endif
