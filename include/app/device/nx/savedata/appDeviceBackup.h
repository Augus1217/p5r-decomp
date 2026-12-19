#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appDeviceBackup
{
public:
    u8 m_pCallback[16]; ///< 0x8

    virtual ~appDeviceBackup();
    virtual u64 *CreateCopy();
    virtual s64 CopyTo(appDeviceParam *a0);
    virtual void Reset();
    virtual s64 Destroy();
    virtual s64 Dispatch(u64 *a0);
};
SIZE_ASSERT(appDeviceBackup, 24);
OFFSET_ASSERT(appDeviceBackup, m_pCallback, 8);

/// Size 0x10.
typedef struct appDeviceLoadTargetFixupRef_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pIface; ///< 0x8
} appDeviceLoadTargetFixupRef;
SIZE_ASSERT(appDeviceLoadTargetFixupRef, 16);
OFFSET_ASSERT(appDeviceLoadTargetFixupRef, unk0, 0);
OFFSET_ASSERT(appDeviceLoadTargetFixupRef, pIface, 8);

/// Size 0x8.
class appDeviceRoot
{
public:
    virtual ~appDeviceRoot();
    virtual bool SaveCheckHeaderMagic(s64 a0, u64 a1);
    virtual s64 SaveDataPackGetSize();
    virtual s64 SaveLoadFromBuffer();
    virtual s64 SaveDataPackWriteDefault();
    virtual s64 SaveDataPackIsItemsReady();
    virtual s64 SaveDataPackCheckRead();
    virtual s64 SaveDataPackCheckWritten();
    virtual s64 ObjectReset();
    appDeviceRoot(s64 a0);
};
SIZE_ASSERT(appDeviceRoot, 8);

extern "C" {
s32 appDeviceLoadHandlerRunB(s64 a0, appSaveReadState *a1);
s64 appDeviceLoadBlockCopyFixup(appDeviceLoadTargetFixupRef *a0, u32 *a1);
void appDeviceNop(s64 a0);
extern s64(*appDeviceLoadHandlerB)(void *, u32 *) HIDDEN;
}
