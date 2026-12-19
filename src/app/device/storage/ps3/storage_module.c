#include "include_asm.h"
#include "app/device/storage/ps3/storage_module.h"
#include "app/device/storage/appStorage.h"

appStorageDevice_s *storage_device_create(s32 type, void *pUserData)
{
    appStorageDevice_s *pDevice = (appStorageDevice_s *)appStorageDeviceCreate(88);
    appStorageDeviceGetUserData(pDevice)->type = type;
    return pDevice;
}

s32 storage_device_get_type(appStorageDevice_s *pDevice)
{
    return appStorageDeviceGetUserData(pDevice)->type;
}

s32 storage_device_exist(appStorageDevice_s *, s32, char *)
{
    return 1;
}

s32 storage_device_exist_sync(appStorageDevice_s *)
{
    return 1;
}

INCLUDE_ASM(storage_device_write);
INCLUDE_ASM(storage_device_write_sync);
INCLUDE_ASM(storage_device_read);
INCLUDE_ASM(storage_device_read_sync);
