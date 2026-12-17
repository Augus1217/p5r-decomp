#pragma once

#include "types.h"
#include "forward.h"

struct appBlobBuf_tag
{
    appBlobData_tag *pData;
    s64 size;
    s32 state;
    u8 pad_14[4];
};
SIZE_ASSERT(appBlobBuf_tag, 24);
OFFSET_ASSERT(appBlobBuf_tag, pData, 0);
OFFSET_ASSERT(appBlobBuf_tag, size, 8);
OFFSET_ASSERT(appBlobBuf_tag, state, 16);

struct appBlobDataEntry_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(appBlobDataEntry_tag, 16);
OFFSET_ASSERT(appBlobDataEntry_tag, unk0, 0);
OFFSET_ASSERT(appBlobDataEntry_tag, unk8, 8);

struct appBlobData_tag
{
    appBlobDataEntry_tag *pEntry;
};
SIZE_ASSERT(appBlobData_tag, 8);
OFFSET_ASSERT(appBlobData_tag, pEntry, 0);

struct appDevice
{
    virtual ~appDevice();
    appDevice(long a0);
};
SIZE_ASSERT(appDevice, 8);

struct appDeviceObj_tag
{
    u8 unk0[8];
    s64 pObject;
    s64 pNext;
    s64 pPrev;
    s16 flags;
    u8 unk22[2];
    s32 state;
};
SIZE_ASSERT(appDeviceObj_tag, 40);
OFFSET_ASSERT(appDeviceObj_tag, unk0, 0);
OFFSET_ASSERT(appDeviceObj_tag, pObject, 8);
OFFSET_ASSERT(appDeviceObj_tag, pNext, 16);
OFFSET_ASSERT(appDeviceObj_tag, pPrev, 24);
OFFSET_ASSERT(appDeviceObj_tag, flags, 32);
OFFSET_ASSERT(appDeviceObj_tag, unk22, 34);
OFFSET_ASSERT(appDeviceObj_tag, state, 36);

struct appDevice_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    bool(*__cxa_pure_virtual)(s64, u64);
    s64(*vf3)(void);
    s64(*vf4)(appSaveBuffer_tag *);
    s64(*vf5)(void);
    s64(*vf6)(void);
    s64(*vf7)(void);
    s64(*vf8)(void);
    s64(*ObjectReset)(void);
};
SIZE_ASSERT(appDevice_vtbl, 80);
OFFSET_ASSERT(appDevice_vtbl, dtor, 0);
OFFSET_ASSERT(appDevice_vtbl, dtor_del, 8);
OFFSET_ASSERT(appDevice_vtbl, __cxa_pure_virtual, 16);
OFFSET_ASSERT(appDevice_vtbl, vf3, 24);
OFFSET_ASSERT(appDevice_vtbl, vf4, 32);
OFFSET_ASSERT(appDevice_vtbl, vf5, 40);
OFFSET_ASSERT(appDevice_vtbl, vf6, 48);
OFFSET_ASSERT(appDevice_vtbl, vf7, 56);
OFFSET_ASSERT(appDevice_vtbl, vf8, 64);
OFFSET_ASSERT(appDevice_vtbl, ObjectReset, 72);

struct appEntrySortLhsKey_tag
{
    u8 unk0[16];
    s32 value;
};
SIZE_ASSERT(appEntrySortLhsKey_tag, 20);
OFFSET_ASSERT(appEntrySortLhsKey_tag, unk0, 0);
OFFSET_ASSERT(appEntrySortLhsKey_tag, value, 16);

struct appEntrySortLhs_tag
{
    appEntrySortLhsKey_tag *pEntry;
};
SIZE_ASSERT(appEntrySortLhs_tag, 8);
OFFSET_ASSERT(appEntrySortLhs_tag, pEntry, 0);

struct appEntrySortRhsKey_tag
{
    u8 unk0[16];
    s32 value;
};
SIZE_ASSERT(appEntrySortRhsKey_tag, 20);
OFFSET_ASSERT(appEntrySortRhsKey_tag, unk0, 0);
OFFSET_ASSERT(appEntrySortRhsKey_tag, value, 16);

struct appEntrySortRhs_tag
{
    appEntrySortRhsKey_tag *pEntry;
};
SIZE_ASSERT(appEntrySortRhs_tag, 8);
OFFSET_ASSERT(appEntrySortRhs_tag, pEntry, 0);

struct appHandle_fields
{
    s64 m_pHandle;
};
SIZE_ASSERT(appHandle_fields, 8);
OFFSET_ASSERT(appHandle_fields, m_pHandle, 0);

struct appHandle
{
    appHandle_fields fields;
    virtual s64 Set(long a0, long a1);
    virtual s64 IsReady();
    virtual s64 IsEnabled();
    virtual s64 IsDone();
    virtual bool IsSet();
};
SIZE_ASSERT(appHandle, 16);
OFFSET_ASSERT(appHandle, fields, 8);

struct appHandle_vtbl
{
    s64(*ResetTarget)(void);
    s64(*Set)(s64, s64);
    s64(*GetValue)(void);
    s64(*IsReady)(void);
    s64(*IsEnabled)(void);
    s64(*IsDone)(void);
    bool(*IsSet)(void);
};
SIZE_ASSERT(appHandle_vtbl, 56);
OFFSET_ASSERT(appHandle_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appHandle_vtbl, Set, 8);
OFFSET_ASSERT(appHandle_vtbl, GetValue, 16);
OFFSET_ASSERT(appHandle_vtbl, IsReady, 24);
OFFSET_ASSERT(appHandle_vtbl, IsEnabled, 32);
OFFSET_ASSERT(appHandle_vtbl, IsDone, 40);
OFFSET_ASSERT(appHandle_vtbl, IsSet, 48);

struct appSaveArchiveCompactEntry_tag
{
    u8 unk0[24];
    s64 pGetCount;
    s64 pGetItem;
};
SIZE_ASSERT(appSaveArchiveCompactEntry_tag, 40);
OFFSET_ASSERT(appSaveArchiveCompactEntry_tag, unk0, 0);
OFFSET_ASSERT(appSaveArchiveCompactEntry_tag, pGetCount, 24);
OFFSET_ASSERT(appSaveArchiveCompactEntry_tag, pGetItem, 32);

struct appSaveArchiveCompact_tag
{
    appSaveArchiveCompactEntry_tag *pEntry;
};
SIZE_ASSERT(appSaveArchiveCompact_tag, 8);
OFFSET_ASSERT(appSaveArchiveCompact_tag, pEntry, 0);

extern "C" {
s64 appEntrySortCompare(appEntrySortLhs_tag *a0, appEntrySortRhs_tag *a1);
void appSaveBufferInit(appBlobBuf_tag *a0);
void appSaveDataNop(void);
s64 appObjectReset(appDeviceObj_tag *a0);
s64 appSaveDataCheckMagicBe(s64 a1, s64 a1_, s64 a3);
s64 appSaveArchiveCalcSizeCompact(appSaveArchiveCompact_tag *a0);
}
