#pragma once

#include "types.h"
#include "forward.h"

struct appDeviceLoadTargetRef_tag
{
    u8 unk0[8];
    s64 pTarget;
};
SIZE_ASSERT(appDeviceLoadTargetRef_tag, 16);
OFFSET_ASSERT(appDeviceLoadTargetRef_tag, unk0, 0);
OFFSET_ASSERT(appDeviceLoadTargetRef_tag, pTarget, 8);

struct appDeviceLoadTargetTable_tag
{
    u8 unk0[8];
    s64 pTarget;
};
SIZE_ASSERT(appDeviceLoadTargetTable_tag, 16);
OFFSET_ASSERT(appDeviceLoadTargetTable_tag, unk0, 0);
OFFSET_ASSERT(appDeviceLoadTargetTable_tag, pTarget, 8);

struct appDeviceRecordWork_fields
{
    u8 m_unk8[16];
};
SIZE_ASSERT(appDeviceRecordWork_fields, 16);
OFFSET_ASSERT(appDeviceRecordWork_fields, m_unk8, 0);

struct appDeviceRecordWork
{
    appDeviceRecordWork_fields fields;
    virtual ~appDeviceRecordWork();
    virtual u64 *Clone();
    virtual s64 GetState(appDeviceParam_tag*a0);
    virtual void OnReset();
    virtual s64 Destroy();
    virtual s64 Invoke(unsigned long*a0);
};
SIZE_ASSERT(appDeviceRecordWork, 24);
OFFSET_ASSERT(appDeviceRecordWork, fields, 8);

struct appDeviceRecordWork_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    u64 *(*Clone)(void);
    s64(*GetState)(u64 *);
    s64(*OnReset)(void);
    s64(*Destroy)(void);
    s64(*Invoke)(u64 *);
};
SIZE_ASSERT(appDeviceRecordWork_vtbl, 56);
OFFSET_ASSERT(appDeviceRecordWork_vtbl, dtor, 0);
OFFSET_ASSERT(appDeviceRecordWork_vtbl, dtor_del, 8);
OFFSET_ASSERT(appDeviceRecordWork_vtbl, Clone, 16);
OFFSET_ASSERT(appDeviceRecordWork_vtbl, GetState, 24);
OFFSET_ASSERT(appDeviceRecordWork_vtbl, OnReset, 32);
OFFSET_ASSERT(appDeviceRecordWork_vtbl, Destroy, 40);
OFFSET_ASSERT(appDeviceRecordWork_vtbl, Invoke, 48);

struct appDeviceSlotF
{
    virtual ~appDeviceSlotF();
    appDeviceSlotF(long a0);
};
SIZE_ASSERT(appDeviceSlotF, 8);

struct appDeviceSlotF_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    bool(*SaveCheckHeaderMagic)(s64, u64);
    s64(*SaveDataPackGetSize)(void);
    s64(*SaveLoadFromBuffer)(appSaveBuffer_tag *);
    s64(*SaveDataPackWriteDefault)(void);
    s64(*SaveDataPackIsItemsReady)(void);
    s64(*SaveDataPackCheckRead)(void);
    s64(*SaveDataPackCheckWritten)(void);
    s64(*ObjectReset)(void);
};
SIZE_ASSERT(appDeviceSlotF_vtbl, 80);
OFFSET_ASSERT(appDeviceSlotF_vtbl, dtor, 0);
OFFSET_ASSERT(appDeviceSlotF_vtbl, dtor_del, 8);
OFFSET_ASSERT(appDeviceSlotF_vtbl, SaveCheckHeaderMagic, 16);
OFFSET_ASSERT(appDeviceSlotF_vtbl, SaveDataPackGetSize, 24);
OFFSET_ASSERT(appDeviceSlotF_vtbl, SaveLoadFromBuffer, 32);
OFFSET_ASSERT(appDeviceSlotF_vtbl, SaveDataPackWriteDefault, 40);
OFFSET_ASSERT(appDeviceSlotF_vtbl, SaveDataPackIsItemsReady, 48);
OFFSET_ASSERT(appDeviceSlotF_vtbl, SaveDataPackCheckRead, 56);
OFFSET_ASSERT(appDeviceSlotF_vtbl, SaveDataPackCheckWritten, 64);
OFFSET_ASSERT(appDeviceSlotF_vtbl, ObjectReset, 72);

extern "C" {
s64 appSerialReadBindEta(s64 a0, appSaveReadState_tag *a1);
s64 appDeviceLoadBlockCopyField(appDeviceLoadTargetRef_tag *a0, u32 *a1);
s64 appDeviceLoadHandlerRunA(s64 a0, appSaveReadState_tag *a1);
s64 appDeviceLoadBlockCopyById(appDeviceLoadTargetTable_tag *a0, u32 *a1);
}
