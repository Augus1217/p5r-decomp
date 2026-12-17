#pragma once

#include "types.h"
#include "forward.h"

struct appDeviceSlotB
{
    virtual ~appDeviceSlotB();
    appDeviceSlotB(long a0);
};
SIZE_ASSERT(appDeviceSlotB, 8);

struct appDeviceSlotB_vtbl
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
SIZE_ASSERT(appDeviceSlotB_vtbl, 80);
OFFSET_ASSERT(appDeviceSlotB_vtbl, dtor, 0);
OFFSET_ASSERT(appDeviceSlotB_vtbl, dtor_del, 8);
OFFSET_ASSERT(appDeviceSlotB_vtbl, SaveCheckHeaderMagic, 16);
OFFSET_ASSERT(appDeviceSlotB_vtbl, SaveDataPackGetSize, 24);
OFFSET_ASSERT(appDeviceSlotB_vtbl, SaveLoadFromBuffer, 32);
OFFSET_ASSERT(appDeviceSlotB_vtbl, SaveDataPackWriteDefault, 40);
OFFSET_ASSERT(appDeviceSlotB_vtbl, SaveDataPackIsItemsReady, 48);
OFFSET_ASSERT(appDeviceSlotB_vtbl, SaveDataPackCheckRead, 56);
OFFSET_ASSERT(appDeviceSlotB_vtbl, SaveDataPackCheckWritten, 64);
OFFSET_ASSERT(appDeviceSlotB_vtbl, ObjectReset, 72);

struct appDeviceSub_fields
{
    u8 m_unk8[16];
};
SIZE_ASSERT(appDeviceSub_fields, 16);
OFFSET_ASSERT(appDeviceSub_fields, m_unk8, 0);

struct appDeviceSub
{
    appDeviceSub_fields fields;
    virtual ~appDeviceSub();
    virtual u64 *Clone();
    virtual s64 Export(appDeviceParam_tag*a0);
    virtual void OnReset();
    virtual s64 Destroy();
    virtual s64 Dispatch(long*a0);
};
SIZE_ASSERT(appDeviceSub, 24);
OFFSET_ASSERT(appDeviceSub, fields, 8);

struct appDeviceSub_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    u64 *(*Clone)(void);
    s64(*Export)(u64 *);
    s64(*OnReset)(void);
    s64(*Destroy)(void);
    s64(*Dispatch)(u64 *);
};
SIZE_ASSERT(appDeviceSub_vtbl, 56);
OFFSET_ASSERT(appDeviceSub_vtbl, dtor, 0);
OFFSET_ASSERT(appDeviceSub_vtbl, dtor_del, 8);
OFFSET_ASSERT(appDeviceSub_vtbl, Clone, 16);
OFFSET_ASSERT(appDeviceSub_vtbl, Export, 24);
OFFSET_ASSERT(appDeviceSub_vtbl, OnReset, 32);
OFFSET_ASSERT(appDeviceSub_vtbl, Destroy, 40);
OFFSET_ASSERT(appDeviceSub_vtbl, Dispatch, 48);

struct appGlobalNameReader_tag
{
    u8 unk0[8];
    s64 pStore;
};
SIZE_ASSERT(appGlobalNameReader_tag, 16);
OFFSET_ASSERT(appGlobalNameReader_tag, unk0, 0);
OFFSET_ASSERT(appGlobalNameReader_tag, pStore, 8);

struct appRecordIdReader_tag
{
    u8 unk0[8];
    s64 pStore;
};
SIZE_ASSERT(appRecordIdReader_tag, 16);
OFFSET_ASSERT(appRecordIdReader_tag, unk0, 0);
OFFSET_ASSERT(appRecordIdReader_tag, pStore, 8);

extern "C" {
s64 appSaveDataReadV48(s64 a0, appSaveReadState_tag *a1);
u32 *appDeviceReadGlobalName(appGlobalNameReader_tag *a0, u32 *a1);
s64 appSaveDataReadV49(s64 a0, appSaveReadState_tag *a1);
s64 appDeviceReadRecordById(appRecordIdReader_tag *a0, u32 *a1);
}
