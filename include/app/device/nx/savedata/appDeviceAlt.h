#pragma once

#include "types.h"
#include "forward.h"

struct appCheckedRecordReader_tag
{
    u8 unk0[8];
    s64 pStore;
};
SIZE_ASSERT(appCheckedRecordReader_tag, 16);
OFFSET_ASSERT(appCheckedRecordReader_tag, unk0, 0);
OFFSET_ASSERT(appCheckedRecordReader_tag, pStore, 8);

struct appDeviceAlt_fields
{
    u8 m_unk8[16];
};
SIZE_ASSERT(appDeviceAlt_fields, 16);
OFFSET_ASSERT(appDeviceAlt_fields, m_unk8, 0);

struct appDeviceAlt
{
    appDeviceAlt_fields fields;
    virtual ~appDeviceAlt();
    virtual u64 *Clone();
    virtual s64 Export(appDeviceParam_tag*a0);
    virtual void OnReset();
    virtual s64 Destroy();
    virtual s64 Dispatch(long*a0);
};
SIZE_ASSERT(appDeviceAlt, 24);
OFFSET_ASSERT(appDeviceAlt, fields, 8);

struct appDeviceAlt_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    u64 *(*Clone)(void);
    s64(*Export)(u64 *);
    s64(*OnReset)(void);
    s64(*Destroy)(void);
    s64(*Dispatch)(u64 *);
};
SIZE_ASSERT(appDeviceAlt_vtbl, 56);
OFFSET_ASSERT(appDeviceAlt_vtbl, dtor, 0);
OFFSET_ASSERT(appDeviceAlt_vtbl, dtor_del, 8);
OFFSET_ASSERT(appDeviceAlt_vtbl, Clone, 16);
OFFSET_ASSERT(appDeviceAlt_vtbl, Export, 24);
OFFSET_ASSERT(appDeviceAlt_vtbl, OnReset, 32);
OFFSET_ASSERT(appDeviceAlt_vtbl, Destroy, 40);
OFFSET_ASSERT(appDeviceAlt_vtbl, Dispatch, 48);

struct appDeviceUnitLink
{
    virtual ~appDeviceUnitLink();
    appDeviceUnitLink(long a0);
};
SIZE_ASSERT(appDeviceUnitLink, 8);

struct appDeviceUnitLink_vtbl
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
SIZE_ASSERT(appDeviceUnitLink_vtbl, 80);
OFFSET_ASSERT(appDeviceUnitLink_vtbl, dtor, 0);
OFFSET_ASSERT(appDeviceUnitLink_vtbl, dtor_del, 8);
OFFSET_ASSERT(appDeviceUnitLink_vtbl, SaveCheckHeaderMagic, 16);
OFFSET_ASSERT(appDeviceUnitLink_vtbl, SaveDataPackGetSize, 24);
OFFSET_ASSERT(appDeviceUnitLink_vtbl, SaveLoadFromBuffer, 32);
OFFSET_ASSERT(appDeviceUnitLink_vtbl, SaveDataPackWriteDefault, 40);
OFFSET_ASSERT(appDeviceUnitLink_vtbl, SaveDataPackIsItemsReady, 48);
OFFSET_ASSERT(appDeviceUnitLink_vtbl, SaveDataPackCheckRead, 56);
OFFSET_ASSERT(appDeviceUnitLink_vtbl, SaveDataPackCheckWritten, 64);
OFFSET_ASSERT(appDeviceUnitLink_vtbl, ObjectReset, 72);

extern "C" {
s64 appSaveDataReadV49Ex(s64 a0, appSaveReadState_tag *a1);
s64 appDeviceReadCheckedRecord(appCheckedRecordReader_tag *a0, u32 *a1);
s64 appDeviceFixRangeWords(void *a0);
s64 appSaveDataSerializeSystem(s64 *a1);
}
