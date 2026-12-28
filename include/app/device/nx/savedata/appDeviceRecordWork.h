#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct appDeviceLoadTargetRef_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTarget; ///< 0x8
} appDeviceLoadTargetRef;
SIZE_ASSERT(appDeviceLoadTargetRef, 16);
OFFSET_ASSERT(appDeviceLoadTargetRef, unk0, 0);
OFFSET_ASSERT(appDeviceLoadTargetRef, pTarget, 8);

/// Size 0x10.
typedef struct appDeviceLoadTargetTable_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTarget; ///< 0x8
} appDeviceLoadTargetTable;
SIZE_ASSERT(appDeviceLoadTargetTable, 16);
OFFSET_ASSERT(appDeviceLoadTargetTable, unk0, 0);
OFFSET_ASSERT(appDeviceLoadTargetTable, pTarget, 8);

/// Size 0x18.
class appDeviceRecordWork
{
public:
    void *m_pFunc; ///< 0x8
    s64 m_Arg; ///< 0x10

    virtual ~appDeviceRecordWork();
    virtual appDeviceRecordWork *Clone();
    virtual s64 GetState(appDeviceParam *a0);
    virtual void OnReset();
    virtual s64 Destroy();
    virtual s64 Invoke(u64 *a0);
};
SIZE_ASSERT(appDeviceRecordWork, 24);
OFFSET_ASSERT(appDeviceRecordWork, m_pFunc, 8);
OFFSET_ASSERT(appDeviceRecordWork, m_Arg, 16);

/// Size 0x8.
class appDeviceSlotF
{
public:
    virtual ~appDeviceSlotF();
    virtual bool SaveCheckHeaderMagic(s64 a0, u64 a1);
    virtual s64 SaveDataPackGetSize();
    virtual s64 SaveLoadFromBuffer();
    virtual s64 SaveDataPackWriteDefault();
    virtual s64 SaveDataPackIsItemsReady();
    virtual s64 SaveDataPackCheckRead();
    virtual s64 SaveDataPackCheckWritten();
    virtual s64 ObjectReset();
    appDeviceSlotF(s64 a0);
};
SIZE_ASSERT(appDeviceSlotF, 8);

extern "C" {
s32 appSerialReadBindEta(s64 a0, appSaveReadState *a1);
s64 appDeviceLoadBlockCopyField(appDeviceLoadTargetRef *a0, u32 *a1);
s32 appDeviceLoadHandlerRunA(s64 a0, appSaveReadState *a1);
s64 appDeviceLoadBlockCopyById(appDeviceLoadTargetTable *a0, u32 *a1);
extern s64(*appSerialWriteHandlerDelta)(void *, u32 *) HIDDEN;
extern s64(*appDeviceLoadHandlerA)(void *, u32 *) HIDDEN;
}
