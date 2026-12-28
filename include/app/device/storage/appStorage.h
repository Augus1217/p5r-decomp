#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x48.
typedef struct appDeviceAppPack_tag
{
    u8 unk0[2]; ///< 0x0
    s16 playTime; ///< 0x2
    s16 level; ///< 0x4
    u8 unk6[2]; ///< 0x6
    s32 playInfo; ///< 0x8
    s8 day; ///< 0xC
    s8 difficulty; ///< 0xD
    s8 month; ///< 0xE
    s8 weather; ///< 0xF
    s64 nameA; ///< 0x10
    s64 nameB; ///< 0x18
    s64 nameC; ///< 0x20
    s64 nameD; ///< 0x28
    s64 nameE; ///< 0x30
    s64 nameF; ///< 0x38
    u8 place; ///< 0x40
    s8 status; ///< 0x41
    s16 dataSize; ///< 0x42
    u8 pad_44[4]; ///< 0x44
} appDeviceAppPack;
SIZE_ASSERT(appDeviceAppPack, 72);
OFFSET_ASSERT(appDeviceAppPack, unk0, 0);
OFFSET_ASSERT(appDeviceAppPack, playTime, 2);
OFFSET_ASSERT(appDeviceAppPack, level, 4);
OFFSET_ASSERT(appDeviceAppPack, unk6, 6);
OFFSET_ASSERT(appDeviceAppPack, playInfo, 8);
OFFSET_ASSERT(appDeviceAppPack, day, 12);
OFFSET_ASSERT(appDeviceAppPack, difficulty, 13);
OFFSET_ASSERT(appDeviceAppPack, month, 14);
OFFSET_ASSERT(appDeviceAppPack, weather, 15);
OFFSET_ASSERT(appDeviceAppPack, nameA, 16);
OFFSET_ASSERT(appDeviceAppPack, nameB, 24);
OFFSET_ASSERT(appDeviceAppPack, nameC, 32);
OFFSET_ASSERT(appDeviceAppPack, nameD, 40);
OFFSET_ASSERT(appDeviceAppPack, nameE, 48);
OFFSET_ASSERT(appDeviceAppPack, nameF, 56);
OFFSET_ASSERT(appDeviceAppPack, place, 64);
OFFSET_ASSERT(appDeviceAppPack, status, 65);
OFFSET_ASSERT(appDeviceAppPack, dataSize, 66);

/// Size 0x50.
typedef struct appFreeBufferTask_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pBuffer; ///< 0x48
} appFreeBufferTask;
SIZE_ASSERT(appFreeBufferTask, 80);
OFFSET_ASSERT(appFreeBufferTask, unk0, 0);
OFFSET_ASSERT(appFreeBufferTask, pBuffer, 72);

/// Size 0x50.
typedef struct appResrcFieldTexTask_tag
{
    u8 unk0[72]; ///< 0x0
    appStorageReadTaskWork *pWork; ///< 0x48
} appResrcFieldTexTask;
SIZE_ASSERT(appResrcFieldTexTask, 80);
OFFSET_ASSERT(appResrcFieldTexTask, unk0, 0);
OFFSET_ASSERT(appResrcFieldTexTask, pWork, 72);

/// Size 0x10.
typedef struct appStorageData_tag
{
    s64 pBuffer; ///< 0x0
    s32 size; ///< 0x8
    u8 pad_c[4]; ///< 0xC
} appStorageData;
SIZE_ASSERT(appStorageData, 16);
OFFSET_ASSERT(appStorageData, pBuffer, 0);
OFFSET_ASSERT(appStorageData, size, 8);

/// Size 0x20.
struct appStorageDeviceGetUserData_ret_t
{
    s32 type; ///< 0x0
    s32 flags; ///< 0x4
    u8 unk8[16]; ///< 0x8
    s32 *extra; ///< 0x18
};
SIZE_ASSERT(appStorageDeviceGetUserData_ret_t, 32);
OFFSET_ASSERT(appStorageDeviceGetUserData_ret_t, type, 0);
OFFSET_ASSERT(appStorageDeviceGetUserData_ret_t, flags, 4);
OFFSET_ASSERT(appStorageDeviceGetUserData_ret_t, unk8, 8);
OFFSET_ASSERT(appStorageDeviceGetUserData_ret_t, extra, 24);

/// Size 0x18.
typedef struct appStorageMountList_tag
{
    s32 flags; ///< 0x0
    u8 unk4[12]; ///< 0x4
    appStorageDevice_s *pDevice; ///< 0x10
} appStorageMountList;
SIZE_ASSERT(appStorageMountList, 24);
OFFSET_ASSERT(appStorageMountList, flags, 0);
OFFSET_ASSERT(appStorageMountList, unk4, 4);
OFFSET_ASSERT(appStorageMountList, pDevice, 16);

/// Size 0x18.
typedef struct appStorageReadTaskWork_tag
{
    u32 flags; ///< 0x0
    u8 unk4[12]; ///< 0x4
    s32 result; ///< 0x10
    u8 unk14[4]; ///< 0x14
} appStorageReadTaskWork;
SIZE_ASSERT(appStorageReadTaskWork, 24);
OFFSET_ASSERT(appStorageReadTaskWork, flags, 0);
OFFSET_ASSERT(appStorageReadTaskWork, unk4, 4);
OFFSET_ASSERT(appStorageReadTaskWork, result, 16);
OFFSET_ASSERT(appStorageReadTaskWork, unk14, 20);

/// Size 0x50.
typedef struct appStorageSlotEraseReleaseTask_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pWork; ///< 0x48
} appStorageSlotEraseReleaseTask;
SIZE_ASSERT(appStorageSlotEraseReleaseTask, 80);
OFFSET_ASSERT(appStorageSlotEraseReleaseTask, unk0, 0);
OFFSET_ASSERT(appStorageSlotEraseReleaseTask, pWork, 72);

/// Size 0x50.
typedef struct appStorageSlotEraseTask_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pWork; ///< 0x48
} appStorageSlotEraseTask;
SIZE_ASSERT(appStorageSlotEraseTask, 80);
OFFSET_ASSERT(appStorageSlotEraseTask, unk0, 0);
OFFSET_ASSERT(appStorageSlotEraseTask, pWork, 72);

/// Size 0x30.
struct appStorageSlotHandle_s
{
    s32 mode; ///< 0x0
    s32 state; ///< 0x4
    s32 formatID; ///< 0x8
    u8 unkc[4]; ///< 0xC
    void *pSlots; ///< 0x10
    s32 num; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    void *pSlotData; ///< 0x20
    s32 SlotDataSize; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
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

/// Size 0x8.
typedef struct appStorageSlotLoadEntry_tag
{
    u8 unk0[4]; ///< 0x0
    s32 resultFlags; ///< 0x4
} appStorageSlotLoadEntry;
SIZE_ASSERT(appStorageSlotLoadEntry, 8);
OFFSET_ASSERT(appStorageSlotLoadEntry, unk0, 0);
OFFSET_ASSERT(appStorageSlotLoadEntry, resultFlags, 4);

/// Size 0x1C.
typedef struct appStorageSlotLoadInfo_tag
{
    u8 unk0[8]; ///< 0x0
    s32 slotNo; ///< 0x8
    u8 unkc[12]; ///< 0xC
    s32 slotCount; ///< 0x18
} appStorageSlotLoadInfo;
SIZE_ASSERT(appStorageSlotLoadInfo, 28);
OFFSET_ASSERT(appStorageSlotLoadInfo, unk0, 0);
OFFSET_ASSERT(appStorageSlotLoadInfo, slotNo, 8);
OFFSET_ASSERT(appStorageSlotLoadInfo, unkc, 12);
OFFSET_ASSERT(appStorageSlotLoadInfo, slotCount, 24);

/// Size 0x50.
typedef struct appStorageSlotLoadTask_tag
{
    u8 unk0[72]; ///< 0x0
    appStorageSlotLoadWork *pWork; ///< 0x48
} appStorageSlotLoadTask;
SIZE_ASSERT(appStorageSlotLoadTask, 80);
OFFSET_ASSERT(appStorageSlotLoadTask, unk0, 0);
OFFSET_ASSERT(appStorageSlotLoadTask, pWork, 72);

/// Size 0x20.
typedef struct appStorageSlotLoadWork_tag
{
    u8 flags; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s32 state; ///< 0x4
    s32 entryIdx; ///< 0x8
    u8 unkc[4]; ///< 0xC
    appStorageSlotLoadInfo *pRequest; ///< 0x10
    appStorageSlotLoadEntry *pEntry; ///< 0x18
} appStorageSlotLoadWork;
SIZE_ASSERT(appStorageSlotLoadWork, 32);
OFFSET_ASSERT(appStorageSlotLoadWork, flags, 0);
OFFSET_ASSERT(appStorageSlotLoadWork, unk1, 1);
OFFSET_ASSERT(appStorageSlotLoadWork, state, 4);
OFFSET_ASSERT(appStorageSlotLoadWork, entryIdx, 8);
OFFSET_ASSERT(appStorageSlotLoadWork, unkc, 12);
OFFSET_ASSERT(appStorageSlotLoadWork, pRequest, 16);
OFFSET_ASSERT(appStorageSlotLoadWork, pEntry, 24);

/// Size 0x8.
typedef struct appStorageSlotSaveEntry_tag
{
    u8 unk0[4]; ///< 0x0
    s32 resultFlags; ///< 0x4
} appStorageSlotSaveEntry;
SIZE_ASSERT(appStorageSlotSaveEntry, 8);
OFFSET_ASSERT(appStorageSlotSaveEntry, unk0, 0);
OFFSET_ASSERT(appStorageSlotSaveEntry, resultFlags, 4);

/// Size 0x1C.
typedef struct appStorageSlotSaveInfo_tag
{
    u8 unk0[24]; ///< 0x0
    s32 slotCount; ///< 0x18
} appStorageSlotSaveInfo;
SIZE_ASSERT(appStorageSlotSaveInfo, 28);
OFFSET_ASSERT(appStorageSlotSaveInfo, unk0, 0);
OFFSET_ASSERT(appStorageSlotSaveInfo, slotCount, 24);

/// Size 0x50.
typedef struct appStorageSlotSaveReleaseTask_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pWork; ///< 0x48
} appStorageSlotSaveReleaseTask;
SIZE_ASSERT(appStorageSlotSaveReleaseTask, 80);
OFFSET_ASSERT(appStorageSlotSaveReleaseTask, unk0, 0);
OFFSET_ASSERT(appStorageSlotSaveReleaseTask, pWork, 72);

/// Size 0x50.
typedef struct appStorageSlotSaveTask_tag
{
    u8 unk0[72]; ///< 0x0
    appStorageSlotSaveWork *pWork; ///< 0x48
} appStorageSlotSaveTask;
SIZE_ASSERT(appStorageSlotSaveTask, 80);
OFFSET_ASSERT(appStorageSlotSaveTask, unk0, 0);
OFFSET_ASSERT(appStorageSlotSaveTask, pWork, 72);

/// Size 0x20.
typedef struct appStorageSlotSaveWork_tag
{
    u8 flags; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s32 state; ///< 0x4
    s32 entryIdx; ///< 0x8
    u8 unkc[4]; ///< 0xC
    appStorageSlotSaveInfo *pRequest; ///< 0x10
    appStorageSlotSaveEntry *pEntry; ///< 0x18
} appStorageSlotSaveWork;
SIZE_ASSERT(appStorageSlotSaveWork, 32);
OFFSET_ASSERT(appStorageSlotSaveWork, flags, 0);
OFFSET_ASSERT(appStorageSlotSaveWork, unk1, 1);
OFFSET_ASSERT(appStorageSlotSaveWork, state, 4);
OFFSET_ASSERT(appStorageSlotSaveWork, entryIdx, 8);
OFFSET_ASSERT(appStorageSlotSaveWork, unkc, 12);
OFFSET_ASSERT(appStorageSlotSaveWork, pRequest, 16);
OFFSET_ASSERT(appStorageSlotSaveWork, pEntry, 24);

/// Size 0x18.
typedef struct appStorageTaskResult_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pBuffer; ///< 0x8
    s32 size; ///< 0x10
    u8 unk14[4]; ///< 0x14
} appStorageTaskResult;
SIZE_ASSERT(appStorageTaskResult, 24);
OFFSET_ASSERT(appStorageTaskResult, unk0, 0);
OFFSET_ASSERT(appStorageTaskResult, pBuffer, 8);
OFFSET_ASSERT(appStorageTaskResult, size, 16);
OFFSET_ASSERT(appStorageTaskResult, unk14, 20);

/// Size 0x4.
typedef struct appStorageTask_tag
{
    s32 state; ///< 0x0
} appStorageTask;
SIZE_ASSERT(appStorageTask, 4);
OFFSET_ASSERT(appStorageTask, state, 0);

/// Size 0x50.
typedef struct appStorageWriteTaskParam_tag
{
    u8 unk0[72]; ///< 0x0
    appStorageWriteTaskWork *pWork; ///< 0x48
} appStorageWriteTaskParam;
SIZE_ASSERT(appStorageWriteTaskParam, 80);
OFFSET_ASSERT(appStorageWriteTaskParam, unk0, 0);
OFFSET_ASSERT(appStorageWriteTaskParam, pWork, 72);

/// Size 0x18.
typedef struct appStorageWriteTaskWork_tag
{
    u32 flags; ///< 0x0
    u8 unk4[12]; ///< 0x4
    s32 result; ///< 0x10
    u8 unk14[4]; ///< 0x14
} appStorageWriteTaskWork;
SIZE_ASSERT(appStorageWriteTaskWork, 24);
OFFSET_ASSERT(appStorageWriteTaskWork, flags, 0);
OFFSET_ASSERT(appStorageWriteTaskWork, unk4, 4);
OFFSET_ASSERT(appStorageWriteTaskWork, result, 16);
OFFSET_ASSERT(appStorageWriteTaskWork, unk14, 20);

/// Size 0x44.
typedef struct datSaveHeader_tag
{
    u16 checkWord; ///< 0x0
    u16 day; ///< 0x2
    u16 time; ///< 0x4
    u8 pad6[2]; ///< 0x6
    u32 playTime; ///< 0x8
    u8 level; ///< 0xC
    u8 difficulty; ///< 0xD
    u8 dataFlag; ///< 0xE
    u8 modeByte; ///< 0xF
    char lastName[24]; ///< 0x10
    char firstName[24]; ///< 0x28
    u8 fldMajor; ///< 0x40
    u8 fldMinor; ///< 0x41
    u16 sum; ///< 0x42
} datSaveHeader;
SIZE_ASSERT(datSaveHeader, 68);
OFFSET_ASSERT(datSaveHeader, checkWord, 0);
OFFSET_ASSERT(datSaveHeader, day, 2);
OFFSET_ASSERT(datSaveHeader, time, 4);
OFFSET_ASSERT(datSaveHeader, pad6, 6);
OFFSET_ASSERT(datSaveHeader, playTime, 8);
OFFSET_ASSERT(datSaveHeader, level, 12);
OFFSET_ASSERT(datSaveHeader, difficulty, 13);
OFFSET_ASSERT(datSaveHeader, dataFlag, 14);
OFFSET_ASSERT(datSaveHeader, modeByte, 15);
OFFSET_ASSERT(datSaveHeader, lastName, 16);
OFFSET_ASSERT(datSaveHeader, firstName, 40);
OFFSET_ASSERT(datSaveHeader, fldMajor, 64);
OFFSET_ASSERT(datSaveHeader, fldMinor, 65);
OFFSET_ASSERT(datSaveHeader, sum, 66);

/// Size 0xD0.
struct sub_8AB2F0_ret_t
{
    u8 unk0[204]; ///< 0x0
    s32 saveId; ///< 0xCC
};
SIZE_ASSERT(sub_8AB2F0_ret_t, 208);
OFFSET_ASSERT(sub_8AB2F0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_8AB2F0_ret_t, saveId, 204);

#ifdef __cplusplus
extern "C" {
#endif
appStorageDevice_s *appStorageDeviceCreate(s32 size);
appStorageDeviceGetUserData_ret_t *appStorageDeviceGetUserData(appStorageDevice_s *pDevice);
s64 appStorageDataGetPtr(appStorageData *a0);
s32 appStorageDataGetSize(appStorageData *a0);
s32 appStorageTaskGetState(u32 *a1);
s64 appStorageTaskGetData(s64 a1);
void appStorageTaskSetData(appStorageTaskResult *result, s64 pBuffer, s32 size);
s64 appStorageTaskSetResult(s64 result, s32 a1);
void appStorageInitialize(void);
void appStorageSetEntries(s64 a0, u32 a1);
void appStorageStartup(s32 type);
s32 appStorageStartupSync(void);
void appStorageShutdown(s32 type);
s32 appStorageShutdownSync(void);
appStorageSlotHandle_s *appStorageSlotCreateEx(u32 formatID, u32 mode, void *pSlots, s32 num);
appStorageSlotHandle_s *appStorageSlotCreate(u32 formatID, u32 mode);
void appStorageSlotRelease(appStorageSlotHandle_s *hSlot);
s32 appStorageSlotSync(appStorageSlotHandle_s *hSlot);
gfdTask *appStorageSlotCancel(appStorageSlotHandle_s *hSlot);
s32 appStorageSlotCheckReady(appStorageSlotHandle_s *hSlot, u32 slotNo);
sub_8AB2F0_ret_t *appStorageSlotGetPtr(appStorageSlotHandle_s *hSlot, u32 slotNo);
s32 appStorageSlotGetNo(appStorageSlotHandle_s *hSlot, u32 slotNo);
s32 appStorageSlotGetSlotNum(appStorageSlotHandle_s *a0);
gfdTask *appStorageWrite(u32 formatID, u16 slotNo);
s64 appStorageWriteCalc(gfdTask *id, long double time) HIDDEN;
s64 appStorageFreeWorkData(gfdTask *a0) HIDDEN;
s32 appStorageWriteSync(appStorageWriteTaskParam *pParam);
void appStorageWriteEnd(appStorageWriteTaskParam *a0);
gfdTask *appStorageRead(u32 formatID, u16 slotNo);
s64 appStorageReadCalc(gfdTask *id, f32 time) HIDDEN;
void appStorageReadRelease(gfdTask *id) HIDDEN;
s32 appStorageReadSync(appResrcFieldTexTask *pParam);
s64 appStorageReadExtract(appResrcFieldTexTask *a0);
void appStorageReadEnd(appResrcFieldTexTask *a0);
s64 appStorageListWorkRelease(s32 a1, ilist_s *a2) HIDDEN;
s64 appStorageMountCalc(gfdTask *pTask) HIDDEN;
void appFreeWorkDataA(gfdTask *pTask) HIDDEN;
s64 appStorageStartupCalc(gfdTask *a1) HIDDEN;
s64 appStorageStartupRelease(gfdTask *a0) HIDDEN;
s64 appStorageSlotLoadCalc(appStorageSlotLoadTask *a0) HIDDEN;
void appStorageSlotSaveRelease(appStorageSlotSaveReleaseTask *pTask) HIDDEN;
s64 appStorageSlotSaveCalc(appStorageSlotSaveTask *a0) HIDDEN;
void appStorageSlotEraseRelease(appStorageSlotEraseReleaseTask *pTask) HIDDEN;
s64 appStorageSlotEraseCalc(appStorageSlotEraseTask *a0) HIDDEN;
void appFreeBuffer48(appFreeBufferTask *pTask) HIDDEN;
s64 appSaveDataCreateBufferEx(s64 a1, u32 *a2);
s64 appSaveDataParseBufferAndRefresh(s64 a1, s64 a2, s64 a3);
s64 appSaveDataCreateSystemBufferEx(s64 a1, u32 *a2);
s64 gameBufferReleaseFromPayload(s64 a1, s64 a2, s64 a3);
s64 pack_global_save_data(datSaveHeader *a0);
s64 appSaveDataPackGlobal(void);
s64 saveDataCreatePack(u32 a0, s32 a1, appDeviceAppPack *a2);
s64 appTaskGetInterface(s64 a1, s64 a2, s64 a3);
void memcardInitialize(void);
s64 appStorageTaskProcSystem(appStorageTask *a0) HIDDEN;
s64 appStorageTaskProcSave(appStorageTask *a0) HIDDEN;
s64 appStorageTaskProcClear(appStorageTask *a0) HIDDEN;
gfdTaskHandle *appSaveDataUiOpenSave(void) HIDDEN;
s64 appMenuDialogPollResult(s64 a1) HIDDEN;
gfdTaskHandle *appSaveDataUiOpenLoad(void) HIDDEN;
s64 appTitleLoadPollResult(s64 a1) HIDDEN;
gfdTaskHandle *j_appSystemSaveDataWriteStart(void) HIDDEN;
s64 appKeysGetResultCode(s64 a1) HIDDEN;
gfdTaskHandle *j_appSystemSaveDataReadStart(void) HIDDEN;
s64 appKeysGetResultCodeAlt(s64 a1) HIDDEN;
void appStorageClearData(void);
extern u32 appKeysResultCodes[3] HIDDEN;
extern s64(*memcardProcPoll)(s64) HIDDEN;
extern s64(*memcardProcResult)(s64) HIDDEN;
extern s64(*memcardProcResultAlt)(s64) HIDDEN;
extern void *appStorage HIDDEN;
#ifdef __cplusplus
}
#endif
