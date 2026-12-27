#include "include_asm.h"
#include "app/device/storage/appStorage.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"
#include "app/device/storage/ps3/storage_module.h"

INCLUDE_ASM(appStorageDeviceCreate);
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
INCLUDE_ASM(appStorageTaskSetData);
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
INCLUDE_ASM(appStorageSlotCheckReady);
INCLUDE_ASM(appStorageSlotGetPtr);
INCLUDE_ASM(appStorageSlotGetNo);
INCLUDE_ASM(appStorageSlotGetSlotNum);
INCLUDE_ASM(appStorageWrite);
INCLUDE_ASM(appStorageWriteCalc);
INCLUDE_ASM(appStorageFreeWorkData);
INCLUDE_ASM(appStorageWriteSync);
INCLUDE_ASM(appStorageWriteEnd);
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
INCLUDE_ASM(appStorageReadEnd);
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
