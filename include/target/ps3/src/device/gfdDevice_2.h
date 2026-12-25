#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x30.
typedef struct gfdDeviceSaveHandle_tag
{
    s64 pFirst; ///< 0x0
    s64 pEnd; ///< 0x8
    s64 pBase; ///< 0x10
    s64 pBuffer; ///< 0x18
    s64 pBufferCursor; ///< 0x20
    s64 pTail; ///< 0x28
} gfdDeviceSaveHandle;
SIZE_ASSERT(gfdDeviceSaveHandle, 48);
OFFSET_ASSERT(gfdDeviceSaveHandle, pFirst, 0);
OFFSET_ASSERT(gfdDeviceSaveHandle, pEnd, 8);
OFFSET_ASSERT(gfdDeviceSaveHandle, pBase, 16);
OFFSET_ASSERT(gfdDeviceSaveHandle, pBuffer, 24);
OFFSET_ASSERT(gfdDeviceSaveHandle, pBufferCursor, 32);
OFFSET_ASSERT(gfdDeviceSaveHandle, pTail, 40);

#ifdef __cplusplus
extern "C" {
#endif
void gfdDeviceSaveCreate(void);
s64 gfdDeviceSaveRelease(void);
s32 gfdDeviceSaveHandleIsRegistered(s64 a1);
s32 gfdDeviceSaveHandleUnregister(s64 a1);
extern gfdDeviceSaveHandle *gfdDeviceSaveHandleList HIDDEN;
#ifdef __cplusplus
}
#endif
