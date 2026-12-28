#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct appCheckedRecordReader_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pStore; ///< 0x8
} appCheckedRecordReader;
SIZE_ASSERT(appCheckedRecordReader, 16);
OFFSET_ASSERT(appCheckedRecordReader, unk0, 0);
OFFSET_ASSERT(appCheckedRecordReader, pStore, 8);

/// Size 0x18.
class appDeviceAlt
{
public:
    void *m_pFunc; ///< 0x8
    s64 m_Arg; ///< 0x10

    virtual ~appDeviceAlt();
    virtual appDeviceAlt *Clone();
    virtual s64 Export(appDeviceParam *a0);
    virtual void OnReset();
    virtual s64 Destroy();
    virtual s64 Dispatch(s64 *a0);
};
SIZE_ASSERT(appDeviceAlt, 24);
OFFSET_ASSERT(appDeviceAlt, m_pFunc, 8);
OFFSET_ASSERT(appDeviceAlt, m_Arg, 16);

/// Size 0x8.
class appDeviceUnitLink
{
public:
    virtual ~appDeviceUnitLink();
    virtual bool SaveCheckHeaderMagic(s64 a0, u64 a1);
    virtual s64 SaveDataPackGetSize();
    virtual s64 SaveLoadFromBuffer();
    virtual s64 SaveDataPackWriteDefault();
    virtual s64 SaveDataPackIsItemsReady();
    virtual s64 SaveDataPackCheckRead();
    virtual s64 SaveDataPackCheckWritten();
    virtual s64 ObjectReset();
    appDeviceUnitLink(s64 a0);
};
SIZE_ASSERT(appDeviceUnitLink, 8);

extern "C" {
s32 appSaveDataReadV49Ex(s64 a0, appSaveReadState *a1);
s64 appDeviceReadCheckedRecord(appCheckedRecordReader *a0, u32 *a1);
s32 appDeviceFixRangeWords(void *a0);
s64 appSaveDataSerializeSystem(s64 *a1);
extern s32 appDeviceRangeMax[10] HIDDEN;
extern s64(*appSaveDataReadFuncV49Ex)(void *, u32 *) HIDDEN;
}
