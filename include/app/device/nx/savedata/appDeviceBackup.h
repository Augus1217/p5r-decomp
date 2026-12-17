#pragma once

#include "types.h"
#include "forward.h"

struct appDeviceBackup_fields
{
    u8 m_pCallback[16];
};
SIZE_ASSERT(appDeviceBackup_fields, 16);
OFFSET_ASSERT(appDeviceBackup_fields, m_pCallback, 0);

struct appDeviceBackup
{
    appDeviceBackup_fields fields;
    virtual ~appDeviceBackup();
    virtual u64 *CreateCopy();
    virtual s64 CopyTo(appDeviceParam_tag*a0);
    virtual void Reset();
    virtual s64 Destroy();
    virtual s64 Dispatch(unsigned long*a0);
};
SIZE_ASSERT(appDeviceBackup, 24);
OFFSET_ASSERT(appDeviceBackup, fields, 8);

struct appDeviceBackup_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    u64 *(*CreateCopy)(void);
    s64(*CopyTo)(u64 *);
    s64(*Reset)(void);
    s64(*Destroy)(void);
    s64(*Dispatch)(u64 *);
};
SIZE_ASSERT(appDeviceBackup_vtbl, 56);
OFFSET_ASSERT(appDeviceBackup_vtbl, dtor, 0);
OFFSET_ASSERT(appDeviceBackup_vtbl, dtor_del, 8);
OFFSET_ASSERT(appDeviceBackup_vtbl, CreateCopy, 16);
OFFSET_ASSERT(appDeviceBackup_vtbl, CopyTo, 24);
OFFSET_ASSERT(appDeviceBackup_vtbl, Reset, 32);
OFFSET_ASSERT(appDeviceBackup_vtbl, Destroy, 40);
OFFSET_ASSERT(appDeviceBackup_vtbl, Dispatch, 48);

struct appDeviceLoadTargetFixupRef_tag
{
    u8 unk0[8];
    s64 pIface;
};
SIZE_ASSERT(appDeviceLoadTargetFixupRef_tag, 16);
OFFSET_ASSERT(appDeviceLoadTargetFixupRef_tag, unk0, 0);
OFFSET_ASSERT(appDeviceLoadTargetFixupRef_tag, pIface, 8);

struct appDeviceRoot
{
    virtual ~appDeviceRoot();
    appDeviceRoot(long a0);
};
SIZE_ASSERT(appDeviceRoot, 8);

struct appDeviceRoot_vtbl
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
SIZE_ASSERT(appDeviceRoot_vtbl, 80);
OFFSET_ASSERT(appDeviceRoot_vtbl, dtor, 0);
OFFSET_ASSERT(appDeviceRoot_vtbl, dtor_del, 8);
OFFSET_ASSERT(appDeviceRoot_vtbl, SaveCheckHeaderMagic, 16);
OFFSET_ASSERT(appDeviceRoot_vtbl, SaveDataPackGetSize, 24);
OFFSET_ASSERT(appDeviceRoot_vtbl, SaveLoadFromBuffer, 32);
OFFSET_ASSERT(appDeviceRoot_vtbl, SaveDataPackWriteDefault, 40);
OFFSET_ASSERT(appDeviceRoot_vtbl, SaveDataPackIsItemsReady, 48);
OFFSET_ASSERT(appDeviceRoot_vtbl, SaveDataPackCheckRead, 56);
OFFSET_ASSERT(appDeviceRoot_vtbl, SaveDataPackCheckWritten, 64);
OFFSET_ASSERT(appDeviceRoot_vtbl, ObjectReset, 72);

extern "C" {
s64 appDeviceLoadHandlerRunB(s64 a0, appSaveReadState_tag *a1);
s64 appDeviceLoadBlockCopyFixup(appDeviceLoadTargetFixupRef_tag *a0, u32 *a1);
void appDeviceNop(s64 a0);
}
