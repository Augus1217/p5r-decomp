#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
class appDeviceSlotB
{
public:
    virtual ~appDeviceSlotB();
    virtual bool SaveCheckHeaderMagic(s64 a0, u64 a1);
    virtual s64 SaveDataPackGetSize();
    virtual s64 SaveLoadFromBuffer();
    virtual s64 SaveDataPackWriteDefault();
    virtual s64 SaveDataPackIsItemsReady();
    virtual s64 SaveDataPackCheckRead();
    virtual s64 SaveDataPackCheckWritten();
    virtual s64 ObjectReset();
    appDeviceSlotB(long a0);
};
SIZE_ASSERT(appDeviceSlotB, 8);

/// Size 0x18.
class appDeviceSub
{
public:
    void *m_pHandler; ///< 0x8
    s64 m_Context; ///< 0x10

    virtual ~appDeviceSub();
    virtual u64 *Clone();
    virtual s64 Export(appDeviceParam *a0);
    virtual void OnReset();
    virtual s64 Destroy();
    virtual s64 Dispatch(long *a0);
};
SIZE_ASSERT(appDeviceSub, 24);
OFFSET_ASSERT(appDeviceSub, m_pHandler, 8);
OFFSET_ASSERT(appDeviceSub, m_Context, 16);

/// Size 0x10.
typedef struct appGlobalNameReader_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pStore; ///< 0x8
} appGlobalNameReader;
SIZE_ASSERT(appGlobalNameReader, 16);
OFFSET_ASSERT(appGlobalNameReader, unk0, 0);
OFFSET_ASSERT(appGlobalNameReader, pStore, 8);

/// Size 0x10.
typedef struct appRecordIdReader_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pStore; ///< 0x8
} appRecordIdReader;
SIZE_ASSERT(appRecordIdReader, 16);
OFFSET_ASSERT(appRecordIdReader, unk0, 0);
OFFSET_ASSERT(appRecordIdReader, pStore, 8);

extern "C" {
s64 appSaveDataReadV48(s64 a0, appSaveReadState *a1);
u32 *appDeviceReadGlobalName(appGlobalNameReader *a0, u32 *a1);
s64 appSaveDataReadV49(s64 a0, appSaveReadState *a1);
s64 appDeviceReadRecordById(appRecordIdReader *a0, u32 *a1);
}
