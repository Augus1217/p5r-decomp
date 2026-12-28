#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xA0.
struct appStorageDevice_s
{
    appStorageDeviceGetUserData_ret_t *pUserData; ///< 0x0
    s32 unk8; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 unk10; ///< 0x10
    u8 unk18[128]; ///< 0x18
    s64 pSprParam; ///< 0x98
};
SIZE_ASSERT(appStorageDevice_s, 160);
OFFSET_ASSERT(appStorageDevice_s, pUserData, 0);
OFFSET_ASSERT(appStorageDevice_s, unk8, 8);
OFFSET_ASSERT(appStorageDevice_s, unkc, 12);
OFFSET_ASSERT(appStorageDevice_s, unk10, 16);
OFFSET_ASSERT(appStorageDevice_s, unk18, 24);
OFFSET_ASSERT(appStorageDevice_s, pSprParam, 152);

#ifdef __cplusplus
extern "C" {
#endif
appStorageDevice_s *storage_device_create(s32 type, void *pUserData);
s32 storage_device_get_type(appStorageDevice_s *pDevice);
s32 storage_device_exist(appStorageDevice_s *pDevice, s32 slotNo, char *name);
s32 storage_device_exist_sync(appStorageDevice_s *pDevice);
s32 storage_device_write(appStorageDevice_s *pDevice, s32 slotNo, char *name, void *pData, s32 size);
s32 storage_device_write_sync(appStorageDevice_s *pDevice);
s32 storage_device_read(appStorageDevice_s *pDevice, s32 slotNo, char *name, void *pBuffer, u32 BufferSize, u32 size);
s32 storage_device_read_sync(appStorageDevice_s *pDevice);
extern s32 appStorageOpState[2] HIDDEN;
extern s64 appStorageOpParam HIDDEN;
extern s64 appStorageOpCount HIDDEN;
extern void *appStorageOpInitFunc HIDDEN;
extern void *appStorageOpPollFunc HIDDEN;
extern void *appStorageOpFinishFunc HIDDEN;
#ifdef __cplusplus
}
#endif
