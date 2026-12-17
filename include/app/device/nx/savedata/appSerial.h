#pragma once

#include "types.h"
#include "forward.h"

struct appDeviceCallback_fields
{
    u8 m_unk8[16];
};
SIZE_ASSERT(appDeviceCallback_fields, 16);
OFFSET_ASSERT(appDeviceCallback_fields, m_unk8, 0);

struct appDeviceCallback
{
    appDeviceCallback_fields fields;
    virtual ~appDeviceCallback();
    u64 *Clone();
    s64 CopyInto(appDeviceParam_tag*a0);
    void OnReset();
    s64 Destroy();
    s64 Invoke(long*a0);
};
SIZE_ASSERT(appDeviceCallback, 24);
OFFSET_ASSERT(appDeviceCallback, fields, 8);

struct appDeviceCallbackSync_fields
{
    u8 m_unk8[16];
};
SIZE_ASSERT(appDeviceCallbackSync_fields, 16);
OFFSET_ASSERT(appDeviceCallbackSync_fields, m_unk8, 0);

struct appDeviceCallbackSync
{
    appDeviceCallbackSync_fields fields;
    virtual ~appDeviceCallbackSync();
    virtual u64 *Clone();
    virtual s64 CopyInto(appDeviceParam_tag*a0);
    virtual void OnReset();
    virtual s64 Destroy();
    virtual s64 Invoke(long*a0);
};
SIZE_ASSERT(appDeviceCallbackSync, 24);
OFFSET_ASSERT(appDeviceCallbackSync, fields, 8);

struct appDeviceCallbackSync_vtbl
{
    s64(*SerialNoOp)(void);
    s64(*dtor_del)(void);
    u64 *(*Clone)(void);
    s64(*CopyInto)(u64 *);
    s64(*OnReset)(void);
    s64(*Destroy)(void);
    s64(*Invoke)(u64 *);
};
SIZE_ASSERT(appDeviceCallbackSync_vtbl, 56);
OFFSET_ASSERT(appDeviceCallbackSync_vtbl, SerialNoOp, 0);
OFFSET_ASSERT(appDeviceCallbackSync_vtbl, dtor_del, 8);
OFFSET_ASSERT(appDeviceCallbackSync_vtbl, Clone, 16);
OFFSET_ASSERT(appDeviceCallbackSync_vtbl, CopyInto, 24);
OFFSET_ASSERT(appDeviceCallbackSync_vtbl, OnReset, 32);
OFFSET_ASSERT(appDeviceCallbackSync_vtbl, Destroy, 40);
OFFSET_ASSERT(appDeviceCallbackSync_vtbl, Invoke, 48);

struct appDeviceCallback_vtbl
{
    void *vf0;
    s64(*dtor_del)(void);
    u64 *(*Clone)(void);
    s64(*CopyInto)(u64 *);
    s64(*OnReset)(void);
    s64(*Destroy)(void);
    s64(*Invoke)(u64 *);
};
SIZE_ASSERT(appDeviceCallback_vtbl, 56);
OFFSET_ASSERT(appDeviceCallback_vtbl, vf0, 0);
OFFSET_ASSERT(appDeviceCallback_vtbl, dtor_del, 8);
OFFSET_ASSERT(appDeviceCallback_vtbl, Clone, 16);
OFFSET_ASSERT(appDeviceCallback_vtbl, CopyInto, 24);
OFFSET_ASSERT(appDeviceCallback_vtbl, OnReset, 32);
OFFSET_ASSERT(appDeviceCallback_vtbl, Destroy, 40);
OFFSET_ASSERT(appDeviceCallback_vtbl, Invoke, 48);

struct appDeviceParam_tag
{
    u8 unk0[8];
    s64 value;
    s64 size;
};
SIZE_ASSERT(appDeviceParam_tag, 24);
OFFSET_ASSERT(appDeviceParam_tag, unk0, 0);
OFFSET_ASSERT(appDeviceParam_tag, value, 8);
OFFSET_ASSERT(appDeviceParam_tag, size, 16);

struct appDeviceRecord_fields
{
    u8 m_unk8[16];
};
SIZE_ASSERT(appDeviceRecord_fields, 16);
OFFSET_ASSERT(appDeviceRecord_fields, m_unk8, 0);

struct appDeviceRecord
{
    appDeviceRecord_fields fields;
    virtual ~appDeviceRecord();
    virtual u64 *Clone();
    virtual s64 GetState(appDeviceParam_tag*a0);
    virtual void OnReset();
    virtual s64 Destroy();
    virtual s64 Invoke(unsigned long*a0);
};
SIZE_ASSERT(appDeviceRecord, 24);
OFFSET_ASSERT(appDeviceRecord, fields, 8);

struct appDeviceRecordAlt_fields
{
    u8 m_unk8[16];
};
SIZE_ASSERT(appDeviceRecordAlt_fields, 16);
OFFSET_ASSERT(appDeviceRecordAlt_fields, m_unk8, 0);

struct appDeviceRecordAlt
{
    appDeviceRecordAlt_fields fields;
    virtual ~appDeviceRecordAlt();
    virtual u64 *Clone();
    virtual s64 GetState(appDeviceParam_tag*a0);
    virtual void OnReset();
    virtual s64 Destroy();
    virtual s64 Invoke(unsigned long*a0);
};
SIZE_ASSERT(appDeviceRecordAlt, 24);
OFFSET_ASSERT(appDeviceRecordAlt, fields, 8);

struct appDeviceRecordAlt_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    u64 *(*Clone)(void);
    s64(*GetState)(u64 *);
    s64(*OnReset)(void);
    s64(*Destroy)(void);
    s64(*Invoke)(u64 *);
};
SIZE_ASSERT(appDeviceRecordAlt_vtbl, 56);
OFFSET_ASSERT(appDeviceRecordAlt_vtbl, dtor, 0);
OFFSET_ASSERT(appDeviceRecordAlt_vtbl, dtor_del, 8);
OFFSET_ASSERT(appDeviceRecordAlt_vtbl, Clone, 16);
OFFSET_ASSERT(appDeviceRecordAlt_vtbl, GetState, 24);
OFFSET_ASSERT(appDeviceRecordAlt_vtbl, OnReset, 32);
OFFSET_ASSERT(appDeviceRecordAlt_vtbl, Destroy, 40);
OFFSET_ASSERT(appDeviceRecordAlt_vtbl, Invoke, 48);

struct appDeviceRecord_vtbl
{
    s64(*SerialNoOp)(void);
    s64(*dtor_del)(void);
    u64 *(*Clone)(void);
    s64(*GetState)(u64 *);
    s64(*OnReset)(void);
    s64(*Destroy)(void);
    s64(*Invoke)(u64 *);
};
SIZE_ASSERT(appDeviceRecord_vtbl, 56);
OFFSET_ASSERT(appDeviceRecord_vtbl, SerialNoOp, 0);
OFFSET_ASSERT(appDeviceRecord_vtbl, dtor_del, 8);
OFFSET_ASSERT(appDeviceRecord_vtbl, Clone, 16);
OFFSET_ASSERT(appDeviceRecord_vtbl, GetState, 24);
OFFSET_ASSERT(appDeviceRecord_vtbl, OnReset, 32);
OFFSET_ASSERT(appDeviceRecord_vtbl, Destroy, 40);
OFFSET_ASSERT(appDeviceRecord_vtbl, Invoke, 48);

struct appDeviceSlotC
{
    virtual ~appDeviceSlotC();
    appDeviceSlotC(long a0);
};
SIZE_ASSERT(appDeviceSlotC, 8);

struct appDeviceSlotC_vtbl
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
SIZE_ASSERT(appDeviceSlotC_vtbl, 80);
OFFSET_ASSERT(appDeviceSlotC_vtbl, dtor, 0);
OFFSET_ASSERT(appDeviceSlotC_vtbl, dtor_del, 8);
OFFSET_ASSERT(appDeviceSlotC_vtbl, SaveCheckHeaderMagic, 16);
OFFSET_ASSERT(appDeviceSlotC_vtbl, SaveDataPackGetSize, 24);
OFFSET_ASSERT(appDeviceSlotC_vtbl, SaveLoadFromBuffer, 32);
OFFSET_ASSERT(appDeviceSlotC_vtbl, SaveDataPackWriteDefault, 40);
OFFSET_ASSERT(appDeviceSlotC_vtbl, SaveDataPackIsItemsReady, 48);
OFFSET_ASSERT(appDeviceSlotC_vtbl, SaveDataPackCheckRead, 56);
OFFSET_ASSERT(appDeviceSlotC_vtbl, SaveDataPackCheckWritten, 64);
OFFSET_ASSERT(appDeviceSlotC_vtbl, ObjectReset, 72);

struct appDeviceSlotD
{
    virtual ~appDeviceSlotD();
    appDeviceSlotD(long a0);
};
SIZE_ASSERT(appDeviceSlotD, 8);

struct appDeviceSlotD_vtbl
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
SIZE_ASSERT(appDeviceSlotD_vtbl, 80);
OFFSET_ASSERT(appDeviceSlotD_vtbl, dtor, 0);
OFFSET_ASSERT(appDeviceSlotD_vtbl, dtor_del, 8);
OFFSET_ASSERT(appDeviceSlotD_vtbl, SaveCheckHeaderMagic, 16);
OFFSET_ASSERT(appDeviceSlotD_vtbl, SaveDataPackGetSize, 24);
OFFSET_ASSERT(appDeviceSlotD_vtbl, SaveLoadFromBuffer, 32);
OFFSET_ASSERT(appDeviceSlotD_vtbl, SaveDataPackWriteDefault, 40);
OFFSET_ASSERT(appDeviceSlotD_vtbl, SaveDataPackIsItemsReady, 48);
OFFSET_ASSERT(appDeviceSlotD_vtbl, SaveDataPackCheckRead, 56);
OFFSET_ASSERT(appDeviceSlotD_vtbl, SaveDataPackCheckWritten, 64);
OFFSET_ASSERT(appDeviceSlotD_vtbl, ObjectReset, 72);

struct appDeviceSlotE
{
    virtual ~appDeviceSlotE();
    appDeviceSlotE(long a0);
};
SIZE_ASSERT(appDeviceSlotE, 8);

struct appDeviceSlotE_vtbl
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
SIZE_ASSERT(appDeviceSlotE_vtbl, 80);
OFFSET_ASSERT(appDeviceSlotE_vtbl, dtor, 0);
OFFSET_ASSERT(appDeviceSlotE_vtbl, dtor_del, 8);
OFFSET_ASSERT(appDeviceSlotE_vtbl, SaveCheckHeaderMagic, 16);
OFFSET_ASSERT(appDeviceSlotE_vtbl, SaveDataPackGetSize, 24);
OFFSET_ASSERT(appDeviceSlotE_vtbl, SaveLoadFromBuffer, 32);
OFFSET_ASSERT(appDeviceSlotE_vtbl, SaveDataPackWriteDefault, 40);
OFFSET_ASSERT(appDeviceSlotE_vtbl, SaveDataPackIsItemsReady, 48);
OFFSET_ASSERT(appDeviceSlotE_vtbl, SaveDataPackCheckRead, 56);
OFFSET_ASSERT(appDeviceSlotE_vtbl, SaveDataPackCheckWritten, 64);
OFFSET_ASSERT(appDeviceSlotE_vtbl, ObjectReset, 72);

struct appSaveReadState_tag
{
    u8 unk0[32];
    u8 isInit;
    u8 isReady;
    u8 unk22[2];
    s32 state;
};
SIZE_ASSERT(appSaveReadState_tag, 40);
OFFSET_ASSERT(appSaveReadState_tag, unk0, 0);
OFFSET_ASSERT(appSaveReadState_tag, isInit, 32);
OFFSET_ASSERT(appSaveReadState_tag, isReady, 33);
OFFSET_ASSERT(appSaveReadState_tag, unk22, 34);
OFFSET_ASSERT(appSaveReadState_tag, state, 36);

struct appSerialFieldCopyAndCloseCtx_tag
{
    u8 unk0[8];
    s64 pFieldSource;
};
SIZE_ASSERT(appSerialFieldCopyAndCloseCtx_tag, 16);
OFFSET_ASSERT(appSerialFieldCopyAndCloseCtx_tag, unk0, 0);
OFFSET_ASSERT(appSerialFieldCopyAndCloseCtx_tag, pFieldSource, 8);

struct appSerialFieldCopyByTypeBCtx_tag
{
    u8 unk0[8];
    s64 pFieldSource;
};
SIZE_ASSERT(appSerialFieldCopyByTypeBCtx_tag, 16);
OFFSET_ASSERT(appSerialFieldCopyByTypeBCtx_tag, unk0, 0);
OFFSET_ASSERT(appSerialFieldCopyByTypeBCtx_tag, pFieldSource, 8);

struct appSerialFieldCopyByTypeCCtx_tag
{
    u8 unk0[8];
    s64 pFieldSource;
};
SIZE_ASSERT(appSerialFieldCopyByTypeCCtx_tag, 16);
OFFSET_ASSERT(appSerialFieldCopyByTypeCCtx_tag, unk0, 0);
OFFSET_ASSERT(appSerialFieldCopyByTypeCCtx_tag, pFieldSource, 8);

struct appSerialFieldCopyByTypeCtx_tag
{
    u8 unk0[8];
    s64 pFieldSource;
};
SIZE_ASSERT(appSerialFieldCopyByTypeCtx_tag, 16);
OFFSET_ASSERT(appSerialFieldCopyByTypeCtx_tag, unk0, 0);
OFFSET_ASSERT(appSerialFieldCopyByTypeCtx_tag, pFieldSource, 8);

struct appSerialFieldCopyOrClearCtx_tag
{
    u8 unk0[8];
    s64 pFieldSource;
};
SIZE_ASSERT(appSerialFieldCopyOrClearCtx_tag, 16);
OFFSET_ASSERT(appSerialFieldCopyOrClearCtx_tag, unk0, 0);
OFFSET_ASSERT(appSerialFieldCopyOrClearCtx_tag, pFieldSource, 8);

struct appSerialFieldCopyOrNotifyCtx_tag
{
    u8 unk0[8];
    s64 pFieldSource;
};
SIZE_ASSERT(appSerialFieldCopyOrNotifyCtx_tag, 16);
OFFSET_ASSERT(appSerialFieldCopyOrNotifyCtx_tag, unk0, 0);
OFFSET_ASSERT(appSerialFieldCopyOrNotifyCtx_tag, pFieldSource, 8);

struct appSerialFieldCopyUnlessEndCtx_tag
{
    u8 unk0[8];
    s64 pFieldSource;
};
SIZE_ASSERT(appSerialFieldCopyUnlessEndCtx_tag, 16);
OFFSET_ASSERT(appSerialFieldCopyUnlessEndCtx_tag, unk0, 0);
OFFSET_ASSERT(appSerialFieldCopyUnlessEndCtx_tag, pFieldSource, 8);

struct sub_1093D00_ret_t
{
    u8 unk0[8];
    sub_1093D00_ret_t_8_t *unk8;
};
SIZE_ASSERT(sub_1093D00_ret_t, 16);
OFFSET_ASSERT(sub_1093D00_ret_t, unk0, 0);
OFFSET_ASSERT(sub_1093D00_ret_t, unk8, 8);

struct sub_1093D00_ret_t_8_t
{
    sub_1093D00_ret_t_8_t_0_t *unk0;
};
SIZE_ASSERT(sub_1093D00_ret_t_8_t, 8);
OFFSET_ASSERT(sub_1093D00_ret_t_8_t, unk0, 0);

struct sub_1093D00_ret_t_8_t_0_t
{
    u8 unk0[24];
    s64 unk18;
    s64 unk20;
};
SIZE_ASSERT(sub_1093D00_ret_t_8_t_0_t, 40);
OFFSET_ASSERT(sub_1093D00_ret_t_8_t_0_t, unk0, 0);
OFFSET_ASSERT(sub_1093D00_ret_t_8_t_0_t, unk18, 24);
OFFSET_ASSERT(sub_1093D00_ret_t_8_t_0_t, unk20, 32);

extern "C" {
s64 appSerialListWriteWithCallback(s64 a0, appSaveReadState_tag *a1);
s64 appSerialFieldCopyUnlessEnd(appSerialFieldCopyUnlessEndCtx_tag *a0, u32 *a1);
sub_1093D00_ret_t *appSerialGetInstanceAbort(s64 a1);
s64 appSerialReadBindAlpha(s64 a0, appSaveReadState_tag *a1);
s64 appSerialFieldCopyAndClose(appSerialFieldCopyAndCloseCtx_tag *a0, u32 *a1);
s64 appSerialReadBindBeta(s64 a0, appSaveReadState_tag *a1);
s64 appSerialFieldCopyByType(appSerialFieldCopyByTypeCtx_tag *a0, u32 *a1);
void appSerialNoOp(s64 a0);
s64 appSerialReadBindGamma(s64 a0, appSaveReadState_tag *a1);
s64 appSerialFieldCopyOrNotify(appSerialFieldCopyOrNotifyCtx_tag *a0, u32 *a1);
s64 appSerialReadBindDelta(s64 a0, appSaveReadState_tag *a1);
s64 appSerialFieldCopyByTypeB(appSerialFieldCopyByTypeBCtx_tag *a0, u32 *a1);
s64 appSerialReadBindEpsilon(s64 a0, appSaveReadState_tag *a1);
s64 appSerialFieldCopyOrClear(appSerialFieldCopyOrClearCtx_tag *a0, u32 *a1);
s64 appSerialReadBindZeta(s64 a0, appSaveReadState_tag *a1);
s64 appSerialFieldCopyByTypeC(appSerialFieldCopyByTypeCCtx_tag *a0, u32 *a1);
}
