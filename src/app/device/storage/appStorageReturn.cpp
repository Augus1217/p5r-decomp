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
s32 appStorageSlotEraseGetResult(s64 a1, s64 a2)
{
    u32 slot = a2;
    appStorageDeviceGetUserData_ret_t *userData = appStorageDeviceGetUserData((appStorageDevice_s *)a1);

    if (((u8)userData->flags & 2) == 0)
    {
        return -4;
    }
    switch ((userData->extra)[56 * slot])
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
INCLUDE_ASM(appStorageSlotEraseGetResult);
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

INCLUDE_ASM(appStubReturnFalse);

s64 appStubReturnTrue()
{
    return 1;
}

INCLUDE_ASM(gameStubReturnZero);
INCLUDE_ASM(gameStubReturnNull);

s64 gameStubReturnOne()
{
    return 1;
}

INCLUDE_ASM(gameStubReturnNone);
INCLUDE_ASM(appClearDeviceFlag);
INCLUDE_ASM(_ZN16appDeviceKeyMenuD1Ev);
