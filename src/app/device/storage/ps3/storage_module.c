#include "include_asm.h"
#include "app/device/storage/ps3/storage_module.h"

INCLUDE_ASM(storage_device_create); // appStorageDevice_s *storage_device_create(int type, void *pUserData)
INCLUDE_ASM(storage_device_get_type); // int storage_device_get_type(appStorageDevice_s *pDevice)
INCLUDE_ASM(storage_device_exist); // int storage_device_exist(appStorageDevice_s *pDevice, int slotNo, char *name)
INCLUDE_ASM(storage_device_exist_sync); // int storage_device_exist_sync(appStorageDevice_s *pDevice)
INCLUDE_ASM(storage_device_write); // int storage_device_write(appStorageDevice_s *pDevice, int slotNo, char *name, void *pData, int size)
INCLUDE_ASM(storage_device_write_sync); // int storage_device_write_sync(appStorageDevice_s *pDevice)
INCLUDE_ASM(storage_device_read); // int storage_device_read(appStorageDevice_s *pDevice, int slotNo, char *name, void *pBuffer, unsigned int BufferSize, unsigned int size)
INCLUDE_ASM(storage_device_read_sync); // int storage_device_read_sync(appStorageDevice_s *pDevice)
