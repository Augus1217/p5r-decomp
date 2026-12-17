#include "include_asm.h"
#include "app/device/storage/appStorageReturn.h"

INCLUDE_ASM(appStorageSlotSaveStart); // __int64 appStorageSlotSaveStart(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
INCLUDE_ASM(appStorageSlotSavePoll); // __int64 appStorageSlotSavePoll(__int64 a1)
INCLUDE_ASM(appStorageSlotEraseStart); // __int64 appStorageSlotEraseStart(__int64 a1, __int64 a2, __int64 a3)
INCLUDE_ASM(appStorageSlotErasePoll); // __int64 appStorageSlotErasePoll(__int64 a1)
INCLUDE_ASM(appStorageSlotEraseGetResult); // __int64 appStorageSlotEraseGetResult(__int64 a1, __int64 a2)
INCLUDE_ASM(appStorageMountBegin); // __int64 appStorageMountBegin()
s64 appStorageMountPoll()
{
    return 1;
}
INCLUDE_ASM(appStorageStartupBegin); // __int64 appStorageStartupBegin()
s64 appStorageStartupPoll()
{
    return 1;
}
INCLUDE_ASM(appStubReturnFalse); // __int64 appStubReturnFalse()
s64 appStubReturnTrue()
{
    return 1;
}
INCLUDE_ASM(gameStubReturnZero); // __int64 gameStubReturnZero()
INCLUDE_ASM(gameStubReturnNull); // __int64 gameStubReturnNull()
s64 gameStubReturnOne()
{
    return 1;
}
INCLUDE_ASM(gameStubReturnNone); // __int64 gameStubReturnNone()
INCLUDE_ASM(appClearDeviceFlag); // void appClearDeviceFlag()
INCLUDE_ASM(_ZN16appDeviceKeyMenuD1Ev); // unsigned int *appDeviceKeyMenu::~appDeviceKeyMenu(appDeviceKeyMenu *)
