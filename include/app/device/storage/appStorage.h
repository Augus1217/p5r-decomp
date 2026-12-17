#pragma once

#include "types.h"
#include "forward.h"

struct appDeviceAppPack_tag
{
    u8 unk0[16];
    s64 nameA;
    s64 nameB;
    s64 nameC;
    s64 nameD;
    s64 nameE;
    s64 nameF;
    u8 unk40[4];
    u8 pad_44[4];
};
SIZE_ASSERT(appDeviceAppPack_tag, 72);
OFFSET_ASSERT(appDeviceAppPack_tag, unk0, 0);
OFFSET_ASSERT(appDeviceAppPack_tag, nameA, 16);
OFFSET_ASSERT(appDeviceAppPack_tag, nameB, 24);
OFFSET_ASSERT(appDeviceAppPack_tag, nameC, 32);
OFFSET_ASSERT(appDeviceAppPack_tag, nameD, 40);
OFFSET_ASSERT(appDeviceAppPack_tag, nameE, 48);
OFFSET_ASSERT(appDeviceAppPack_tag, nameF, 56);
OFFSET_ASSERT(appDeviceAppPack_tag, unk40, 64);

struct appFreeBufferTask_tag
{
    u8 unk0[72];
    s64 pBuffer;
};
SIZE_ASSERT(appFreeBufferTask_tag, 80);
OFFSET_ASSERT(appFreeBufferTask_tag, unk0, 0);
OFFSET_ASSERT(appFreeBufferTask_tag, pBuffer, 72);

struct appResrcFieldTexTask_tag
{
    u8 unk0[72];
    s64 pWork;
};
SIZE_ASSERT(appResrcFieldTexTask_tag, 80);
OFFSET_ASSERT(appResrcFieldTexTask_tag, unk0, 0);
OFFSET_ASSERT(appResrcFieldTexTask_tag, pWork, 72);

struct appStorageData_tag
{
    s64 pBuffer;
    s32 size;
    u8 pad_c[4];
};
SIZE_ASSERT(appStorageData_tag, 16);
OFFSET_ASSERT(appStorageData_tag, pBuffer, 0);
OFFSET_ASSERT(appStorageData_tag, size, 8);

struct appStorageDeviceGetUserData_ret_t
{
    s32 type;
    s32 flags;
    u8 unk8[16];
    s64 extra;
};
SIZE_ASSERT(appStorageDeviceGetUserData_ret_t, 32);
OFFSET_ASSERT(appStorageDeviceGetUserData_ret_t, type, 0);
OFFSET_ASSERT(appStorageDeviceGetUserData_ret_t, flags, 4);
OFFSET_ASSERT(appStorageDeviceGetUserData_ret_t, unk8, 8);
OFFSET_ASSERT(appStorageDeviceGetUserData_ret_t, extra, 24);

struct appStorageSlotEraseReleaseTask_tag
{
    u8 unk0[72];
    s64 pWork;
};
SIZE_ASSERT(appStorageSlotEraseReleaseTask_tag, 80);
OFFSET_ASSERT(appStorageSlotEraseReleaseTask_tag, unk0, 0);
OFFSET_ASSERT(appStorageSlotEraseReleaseTask_tag, pWork, 72);

struct appStorageSlotEraseTask_tag
{
    u8 unk0[72];
    s64 pWork;
};
SIZE_ASSERT(appStorageSlotEraseTask_tag, 80);
OFFSET_ASSERT(appStorageSlotEraseTask_tag, unk0, 0);
OFFSET_ASSERT(appStorageSlotEraseTask_tag, pWork, 72);

struct appStorageSlotHandle_s
{
    s32 mode;
    s32 state;
    s32 formatID;
    u8 unkc[4];
    void *pSlots;
    s32 num;
    u8 unk1c[4];
    void *pSlotData;
    s32 SlotDataSize;
    u8 unk2c[4];
};
SIZE_ASSERT(appStorageSlotHandle_s, 48);
OFFSET_ASSERT(appStorageSlotHandle_s, mode, 0);
OFFSET_ASSERT(appStorageSlotHandle_s, state, 4);
OFFSET_ASSERT(appStorageSlotHandle_s, formatID, 8);
OFFSET_ASSERT(appStorageSlotHandle_s, unkc, 12);
OFFSET_ASSERT(appStorageSlotHandle_s, pSlots, 16);
OFFSET_ASSERT(appStorageSlotHandle_s, num, 24);
OFFSET_ASSERT(appStorageSlotHandle_s, unk1c, 28);
OFFSET_ASSERT(appStorageSlotHandle_s, pSlotData, 32);
OFFSET_ASSERT(appStorageSlotHandle_s, SlotDataSize, 40);
OFFSET_ASSERT(appStorageSlotHandle_s, unk2c, 44);

struct appStorageSlotLoadEntry_tag
{
    u8 unk0[4];
    s32 resultFlags;
};
SIZE_ASSERT(appStorageSlotLoadEntry_tag, 8);
OFFSET_ASSERT(appStorageSlotLoadEntry_tag, unk0, 0);
OFFSET_ASSERT(appStorageSlotLoadEntry_tag, resultFlags, 4);

struct appStorageSlotLoadInfo_tag
{
    u8 unk0[8];
    s32 slotNo;
    u8 unkc[12];
    s32 slotCount;
};
SIZE_ASSERT(appStorageSlotLoadInfo_tag, 28);
OFFSET_ASSERT(appStorageSlotLoadInfo_tag, unk0, 0);
OFFSET_ASSERT(appStorageSlotLoadInfo_tag, slotNo, 8);
OFFSET_ASSERT(appStorageSlotLoadInfo_tag, unkc, 12);
OFFSET_ASSERT(appStorageSlotLoadInfo_tag, slotCount, 24);

struct appStorageSlotLoadTask_tag
{
    u8 unk0[72];
    appStorageSlotLoadWork_tag *pWork;
};
SIZE_ASSERT(appStorageSlotLoadTask_tag, 80);
OFFSET_ASSERT(appStorageSlotLoadTask_tag, unk0, 0);
OFFSET_ASSERT(appStorageSlotLoadTask_tag, pWork, 72);

struct appStorageSlotLoadWork_tag
{
    u8 unk0[16];
    appStorageSlotLoadInfo_tag *pRequest;
    appStorageSlotLoadEntry_tag *pEntry;
};
SIZE_ASSERT(appStorageSlotLoadWork_tag, 32);
OFFSET_ASSERT(appStorageSlotLoadWork_tag, unk0, 0);
OFFSET_ASSERT(appStorageSlotLoadWork_tag, pRequest, 16);
OFFSET_ASSERT(appStorageSlotLoadWork_tag, pEntry, 24);

struct appStorageSlotSaveEntry_tag
{
    u8 unk0[4];
    s32 resultFlags;
};
SIZE_ASSERT(appStorageSlotSaveEntry_tag, 8);
OFFSET_ASSERT(appStorageSlotSaveEntry_tag, unk0, 0);
OFFSET_ASSERT(appStorageSlotSaveEntry_tag, resultFlags, 4);

struct appStorageSlotSaveInfo_tag
{
    u8 unk0[24];
    s32 slotCount;
};
SIZE_ASSERT(appStorageSlotSaveInfo_tag, 28);
OFFSET_ASSERT(appStorageSlotSaveInfo_tag, unk0, 0);
OFFSET_ASSERT(appStorageSlotSaveInfo_tag, slotCount, 24);

struct appStorageSlotSaveReleaseTask_tag
{
    u8 unk0[72];
    s64 pWork;
};
SIZE_ASSERT(appStorageSlotSaveReleaseTask_tag, 80);
OFFSET_ASSERT(appStorageSlotSaveReleaseTask_tag, unk0, 0);
OFFSET_ASSERT(appStorageSlotSaveReleaseTask_tag, pWork, 72);

struct appStorageSlotSaveTask_tag
{
    u8 unk0[72];
    appStorageSlotSaveWork_tag *pWork;
};
SIZE_ASSERT(appStorageSlotSaveTask_tag, 80);
OFFSET_ASSERT(appStorageSlotSaveTask_tag, unk0, 0);
OFFSET_ASSERT(appStorageSlotSaveTask_tag, pWork, 72);

struct appStorageSlotSaveWork_tag
{
    u8 unk0[16];
    appStorageSlotSaveInfo_tag *pRequest;
    appStorageSlotSaveEntry_tag *pEntry;
};
SIZE_ASSERT(appStorageSlotSaveWork_tag, 32);
OFFSET_ASSERT(appStorageSlotSaveWork_tag, unk0, 0);
OFFSET_ASSERT(appStorageSlotSaveWork_tag, pRequest, 16);
OFFSET_ASSERT(appStorageSlotSaveWork_tag, pEntry, 24);

struct appStorageTask_tag
{
    s32 state;
};
SIZE_ASSERT(appStorageTask_tag, 4);
OFFSET_ASSERT(appStorageTask_tag, state, 0);

struct appStorageWriteTaskParam_tag
{
    u8 unk0[72];
    s64 pWork;
};
SIZE_ASSERT(appStorageWriteTaskParam_tag, 80);
OFFSET_ASSERT(appStorageWriteTaskParam_tag, unk0, 0);
OFFSET_ASSERT(appStorageWriteTaskParam_tag, pWork, 72);

struct datSaveHeader_tag
{
    u16 checkWord;
    u16 day;
    u16 time;
    u8 pad6[2];
    u32 playTime;
    u8 level;
    u8 difficulty;
    u8 dataFlag;
    u8 modeByte;
    char lastName[24];
    char firstName[24];
    u8 fldMajor;
    u8 fldMinor;
    u16 sum;
};
SIZE_ASSERT(datSaveHeader_tag, 68);
OFFSET_ASSERT(datSaveHeader_tag, checkWord, 0);
OFFSET_ASSERT(datSaveHeader_tag, day, 2);
OFFSET_ASSERT(datSaveHeader_tag, time, 4);
OFFSET_ASSERT(datSaveHeader_tag, pad6, 6);
OFFSET_ASSERT(datSaveHeader_tag, playTime, 8);
OFFSET_ASSERT(datSaveHeader_tag, level, 12);
OFFSET_ASSERT(datSaveHeader_tag, difficulty, 13);
OFFSET_ASSERT(datSaveHeader_tag, dataFlag, 14);
OFFSET_ASSERT(datSaveHeader_tag, modeByte, 15);
OFFSET_ASSERT(datSaveHeader_tag, lastName, 16);
OFFSET_ASSERT(datSaveHeader_tag, firstName, 40);
OFFSET_ASSERT(datSaveHeader_tag, fldMajor, 64);
OFFSET_ASSERT(datSaveHeader_tag, fldMinor, 65);
OFFSET_ASSERT(datSaveHeader_tag, sum, 66);

struct sub_8AB2F0_ret_t
{
    u8 unk0[204];
    s32 saveId;
};
SIZE_ASSERT(sub_8AB2F0_ret_t, 208);
OFFSET_ASSERT(sub_8AB2F0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_8AB2F0_ret_t, saveId, 204);

#ifdef __cplusplus
extern "C" {
#endif
s64 appStorageDeviceCreate(s64 a1);
appStorageDeviceGetUserData_ret_t *appStorageDeviceGetUserData(appStorageDevice_s *pDevice);
s64 appStorageDataGetPtr(appStorageData_tag *a0);
s64 appStorageDataGetSize(appStorageData_tag *a0);
s64 appStorageTaskGetState(u32 *a1);
s64 appStorageTaskGetData(s64 a1);
void appStorageInitialize(void);
void appStorageSetEntries(s64 a0, u32 a1);
void appStorageStartup(s32 type);
s32 appStorageStartupSync(void);
void appStorageShutdown(s32 type);
s32 appStorageShutdownSync(void);
s64 appStorageSlotCreateEx(s64 a1, s64 a1_, s64 a3, s64 a4);
appStorageSlotHandle_s *appStorageSlotCreate(u64 a0, u64 a1);
void appStorageSlotRelease(appStorageSlotHandle_s *hSlot);
s64 appStorageSlotSync(appStorageSlotHandle_s *a0);
gfdTask_tag *appStorageSlotCancel(appStorageSlotHandle_s *a0);
s64 appStorageSlotCheckReady(appStorageSlotHandle_s *a0, u64 a1);
sub_8AB2F0_ret_t *appStorageSlotGetPtr(appStorageSlotHandle_s *a0, u64 a1);
s64 appStorageSlotGetNo(appStorageSlotHandle_s *a0, u64 a1);
s64 appStorageSlotGetSlotNum(appStorageSlotHandle_s *a0);
gfdTask_tag *appStorageWrite(u32 formatID, u16 slotNo);
s64 appStorageWriteCalc(gfdTask_tag *id, long double time);
s64 appStorageFreeWorkData(gfdTask_tag *a0);
s64 appStorageWriteSync(appStorageWriteTaskParam_tag *a0);
void appStorageWriteEnd(appStorageWriteTaskParam_tag *a0);
gfdTask_tag *appStorageRead(u32 formatID, u16 slotNo);
s64 appStorageReadCalc(gfdTask_tag *id, f32 time);
void appStorageReadRelease(gfdTask_tag *id);
s64 appStorageReadSync(appResrcFieldTexTask_tag *a0);
s64 appStorageReadExtract(appResrcFieldTexTask_tag *a0);
void appStorageReadEnd(appResrcFieldTexTask_tag *a0);
s64 appStorageListWorkRelease(s32 a1, ilist_s *a1_);
s64 appStorageMountCalc(gfdTask_tag *a1);
s64 appFreeWorkDataA(gfdTask_tag *a0);
s64 appStorageStartupCalc(gfdTask_tag *a1);
s64 appStorageStartupRelease(gfdTask_tag *a0);
s64 appStorageSlotLoadCalc(appStorageSlotLoadTask_tag *a0);
void appStorageSlotSaveRelease(appStorageSlotSaveReleaseTask_tag *a0);
s64 appStorageSlotSaveCalc(appStorageSlotSaveTask_tag *a0);
void appStorageSlotEraseRelease(appStorageSlotEraseReleaseTask_tag *a0);
s64 appStorageSlotEraseCalc(appStorageSlotEraseTask_tag *a0);
void appFreeBuffer48(appFreeBufferTask_tag *a0);
s64 appSaveDataCreateBufferEx(s64 a1, u32 *a1_);
s64 appSaveDataParseBufferAndRefresh(s64 a1, s64 a1_, s64 a3);
s64 appSaveDataCreateSystemBufferEx(s64 a1, u32 *a1_);
s64 gameBufferReleaseFromPayload(s64 a1, s64 a1_, s64 a3);
s64 pack_global_save_data(datSaveHeader_tag *a0);
s64 appSaveDataPackGlobal(void);
s64 saveDataCreatePack(u32 a0, s32 a1, appDeviceAppPack_tag *a2);
s64 appTaskGetInterface(s64 a1, s64 a1_, s64 a3);
void memcardInitialize(void);
s64 appStorageTaskProcSystem(appStorageTask_tag *a0);
s64 appStorageTaskProcSave(appStorageTask_tag *a0);
s64 appStorageTaskProcClear(appStorageTask_tag *a0);
s64 appMenuDialogPollResult(s64 a1);
s64 appTitleLoadPollResult(s64 a1);
s64 appKeysGetResultCode(s64 a1);
s64 appKeysGetResultCodeAlt(s64 a1);
void appStorageClearData(void);
#ifdef __cplusplus
}
#endif
