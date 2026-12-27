#include "include_asm.h"
#include "app/device/storage/appStorage.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"
#include "app/device/storage/ps3/storage_module.h"
#include "lib/nn/gfx/detail.h"

appStorageDevice_s *appStorageDeviceCreate(s32 size)
{
    s64 total = size + 16LL;
    appStorageDevice_s *pDevice = (appStorageDevice_s *)gfdMemAllocCore(total);

    j_memset_got(pDevice, 0, total);
    pDevice->pUserData = (s64)&pDevice->unk10;
    return pDevice;
}

appStorageDeviceGetUserData_ret_t *appStorageDeviceGetUserData(appStorageDevice_s *pDevice)
{
    return (appStorageDeviceGetUserData_ret_t *)pDevice->pUserData;
}

INCLUDE_ASM(appStorageDataGetPtr);
s32 appStorageDataGetSize(appStorageData * pParam)
{
    return pParam->size;
}

s32 appStorageTaskGetState(u32 * pType)
{
    return *pType;
}

INCLUDE_ASM(appStorageTaskGetData);
void appStorageTaskSetData(appStorageTaskResult *result, s64 pBuffer, s32 size)
{
    result->pBuffer = pBuffer;
    result->size = size;
}

INCLUDE_ASM(appStorageTaskSetResult);
INCLUDE_ASM(appStorageInitialize);
INCLUDE_ASM(appStorageSetEntries);
INCLUDE_ASM(appStorageStartup);
s32 appStorageStartupSync(void)
{
    gfdTask *pTask = gfdTaskFindByName("appStorageStartup");

    if (pTask != NULL) {
        return *(s32 *)pTask->workData;
    }
    return 1;
}

INCLUDE_ASM(appStorageShutdown);
s32 appStorageShutdownSync(void)
{
    gfdTask *pTask = gfdTaskFindByName("appStorageShutdown");

    if (pTask != NULL) {
        return *(s32 *)pTask->workData;
    }
    return 1;
}

INCLUDE_ASM(appStorageSlotCreateEx);
#ifdef NON_MATCHING
// 1/4 words differ
appStorageSlotHandle_s *appStorageSlotCreate(u64 formatID, u64 mode)
{
    return (appStorageSlotHandle_s *)appStorageSlotCreateEx(formatID, mode, 0, 0);
}

#else
INCLUDE_ASM(appStorageSlotCreate);
#endif

INCLUDE_ASM(appStorageSlotRelease);
INCLUDE_ASM(appStorageSlotSync);
INCLUDE_ASM(appStorageSlotCancel);
#ifdef NON_MATCHING
// 6/8 words differ
s32 appStorageSlotCheckReady(appStorageSlotHandle_s *hSlot, u64 slotNo)
{
    u32 (*pSlots)[6] = (u32 (*)[6])hSlot->pSlots;

    return pSlots[(u32)slotNo][1] & 1;
}
#else
INCLUDE_ASM(appStorageSlotCheckReady);
#endif

#ifdef NON_MATCHING
// 10/16 words differ
sub_8AB2F0_ret_t *appStorageSlotGetPtr(appStorageSlotHandle_s *hSlot, u64 slotNo)
{
    u32 (*pSlots)[6] = (u32 (*)[6])hSlot->pSlots;

    if ((~pSlots[(u32)slotNo][1] & 3) != 0) {
        return NULL;
    }
    return ((sub_8AB2F0_ret_t **)pSlots)[(u32)slotNo * 3 + 1];
}
#else
INCLUDE_ASM(appStorageSlotGetPtr);
#endif

#ifdef NON_MATCHING
// 7/12 words differ
s32 appStorageSlotGetNo(appStorageSlotHandle_s *hSlot, u64 slotNo)
{
    u32 (*pSlots)[6] = (u32 (*)[6])hSlot->pSlots;

    if ((pSlots[(u32)slotNo][1] & 1) != 0) {
        return pSlots[(u32)slotNo][0];
    }
    return -1;
}
#else
INCLUDE_ASM(appStorageSlotGetNo);
#endif

INCLUDE_ASM(appStorageSlotGetSlotNum);
INCLUDE_ASM(appStorageWrite);
INCLUDE_ASM(appStorageWriteCalc);
INCLUDE_ASM(appStorageFreeWorkData);
INCLUDE_ASM(appStorageWriteSync);
void appStorageWriteEnd(appStorageWriteTaskParam *pParam)
{
    *(u32 *)pParam->pWork |= 2;
}

INCLUDE_ASM(appStorageRead);
INCLUDE_ASM(appStorageReadCalc);
void appStorageReadRelease(gfdTask *id)
{
    gfdTask_tag_48_t *pWork = (gfdTask_tag_48_t *)id->workData;

    if (pWork->pNode != NULL) {
        gfdMemFree(pWork->pNode);
    }
    gfdMemFree(pWork);
}

INCLUDE_ASM(appStorageReadSync);
INCLUDE_ASM(appStorageReadExtract);
void appStorageReadEnd(appResrcFieldTexTask *pTask)
{
    *(u32 *)pTask->pWork |= 2;
}

INCLUDE_ASM(appStorageListWorkRelease);
INCLUDE_ASM(appStorageMountCalc);
INCLUDE_ASM(appFreeWorkDataA);
INCLUDE_ASM(appStorageStartupCalc);
INCLUDE_ASM(appStorageStartupRelease);
INCLUDE_ASM(appStorageSlotLoadCalc);
INCLUDE_ASM(appStorageSlotSaveRelease);
INCLUDE_ASM(appStorageSlotSaveCalc);
INCLUDE_ASM(appStorageSlotEraseRelease);
INCLUDE_ASM(appStorageSlotEraseCalc);
INCLUDE_ASM(appFreeBuffer48);
INCLUDE_ASM(appSaveDataCreateBufferEx);
INCLUDE_ASM(appSaveDataParseBufferAndRefresh);
INCLUDE_ASM(appSaveDataCreateSystemBufferEx);
INCLUDE_ASM(gameBufferReleaseFromPayload);
INCLUDE_ASM(pack_global_save_data);
INCLUDE_ASM(appSaveDataPackGlobal);
INCLUDE_ASM(saveDataCreatePack);
INCLUDE_ASM(appTaskGetInterface);
INCLUDE_ASM(memcardInitialize);
INCLUDE_ASM(appStorageTaskProcSystem);
INCLUDE_ASM(appStorageTaskProcSave);
INCLUDE_ASM(appStorageTaskProcClear);
INCLUDE_ASM(appSaveDataUiOpenSave);
INCLUDE_ASM(appMenuDialogPollResult);
INCLUDE_ASM(appSaveDataUiOpenLoad);
INCLUDE_ASM(appTitleLoadPollResult);
INCLUDE_ASM(j_appSystemSaveDataWriteStart);
INCLUDE_ASM(appKeysGetResultCode);
INCLUDE_ASM(j_appSystemSaveDataReadStart);
INCLUDE_ASM(appKeysGetResultCodeAlt);
INCLUDE_ASM(appStorageClearData);
