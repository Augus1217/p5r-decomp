#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdRsdxHeapBufferCreate(s64 a1, s64 a2);
s64 gfdRsdxHeapBufferRelease(s64 a1);
s64 gfdRsdxHeapBufferResize(s64 *a0, s64 a1);
void appDeviceBufferFill(s64 *buf, u8 value);
s64 *appDeviceSaveHandleInit(u32 *handle, u32 slot);
s64 appDeviceSaveHandleRelease(s64 handle);
void appDeviceSaveSlotName(s32 slot, u8 *name, s64 size);
sub_FB7DE0_ret_t *appAllocAlignedSwapped(s64 a1, s64 a2);
void appFreeIfSet2(void *a1);
s64 movieInitialize(void);
gfdMemAllocCore_ret_t *movieAllocCallback(s64 a1, u32 a2) HIDDEN;
void movieFreeCallback(s64 a1, void *a2) HIDDEN;
#ifdef __cplusplus
}
#endif
