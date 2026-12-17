#include "include_asm.h"
#include "app/unknown/gfdRsdx.h"

INCLUDE_ASM(gfdRsdxHeapBufferCreate); // __int64 gfdRsdxHeapBufferCreate(__int64 a1, __int64 a2)
INCLUDE_ASM(gfdRsdxHeapBufferRelease); // __int64 gfdRsdxHeapBufferRelease(__int64 a1)
INCLUDE_ASM(gfdRsdxHeapBufferResize); // __int64 gfdRsdxHeapBufferResize(__int64 *, __int64)
INCLUDE_ASM(appDeviceBufferFill); // void appDeviceBufferFill(__int64 *buf, unsigned __int8 value)
INCLUDE_ASM(appDeviceSaveHandleInit); // __int64 *appDeviceSaveHandleInit(_DWORD *handle, unsigned int slot)
INCLUDE_ASM(appDeviceSaveHandleRelease); // __int64 appDeviceSaveHandleRelease(__int64 handle)
INCLUDE_ASM(appDeviceSaveSlotName); // void appDeviceSaveSlotName(int slot, _BYTE *name, __int64 size)
INCLUDE_ASM(appAllocAlignedSwapped); // sub_FB7DE0_ret_t *appAllocAlignedSwapped(__int64 a1, __int64 a2)
INCLUDE_ASM(appFreeIfSet2); // void appFreeIfSet2(void *a1)
INCLUDE_ASM(movieInitialize); // __int64 movieInitialize()
INCLUDE_ASM(movieAllocCallback); // gfdMemAllocCore_ret_t *movieAllocCallback(__int64 a1, unsigned int a2)
INCLUDE_ASM(movieFreeCallback); // void movieFreeCallback(__int64 a1, void *a2)
