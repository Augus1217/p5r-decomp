#include "include_asm.h"
#include "app/device/storage/appStorageReturn.h"
#include "app/device/storage/appStorage.h"
#include "app/device/nx/savedata/appSave_3.h"

INCLUDE_ASM(appStorageSlotSaveStart);
INCLUDE_ASM(appStorageSlotSavePoll);
INCLUDE_ASM(appStorageSlotEraseStart);
INCLUDE_ASM(appStorageSlotErasePoll);
#ifdef NON_MATCHING
// 17/21 words differ
s32 appStorageSlotEraseGetResult(appStorageDevice_s *pDevice, u32 index)
{
    appStorageDeviceGetUserData_ret_t *userData = appStorageDeviceGetUserData(pDevice);

    if (((u8)userData->flags & 2) == 0)
    {
        return -4;
    }
    switch ((userData->extra)[56 * index])
    {
    case 1:
        return 1;
    case -1:
        return -2;
    default:
        return -4;
    }
}

#else
s32 appStorageSlotEraseGetResult(appStorageDevice_s *pDevice, u32 index)
{
    appStorageDeviceGetUserData_ret_t *userData = appStorageDeviceGetUserData(pDevice);

    if (userData->flags & 2)
    {
        s32 result = userData->extra[56ull * index];
        if (result == 1)
        {
            return result;
        }
        if (result == -1)
        {
            return -2;
        }
    }
    return -4;
}

#endif

s64 appStorageMountBegin(void)
{
    appSaveDataTaskPrepare();
    appSaveDataTaskBegin();
    return 1;
}

s32 appStorageMountPoll()
{
    return 1;
}

s64 appStorageStartupBegin(void)
{
    appSaveDataTaskEnd();
    return 1;
}

s32 appStorageStartupPoll()
{
    return 1;
}

bool appStubReturnFalse()
{
    return false;
}

s64 appStubReturnTrue()
{
    return 1;
}

s32 gameStubReturnZero()
{
    return 0;
}

s32 gameStubReturnNull()
{
    return 0;
}

s64 gameStubReturnOne()
{
    return 1;
}

s32 gameStubReturnNone()
{
    return 0;
}

void appClearDeviceFlag(void)
{
    appDeviceFlag = 0;
}

INCLUDE_ASM(_ZN16appDeviceKeyMenuD1Ev);
