#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct appBlobBuf_tag
{
    appBlobData *pData; ///< 0x0
    s64 size; ///< 0x8
    s32 state; ///< 0x10
    u8 pad_14[4]; ///< 0x14
} appBlobBuf;
SIZE_ASSERT(appBlobBuf, 24);
OFFSET_ASSERT(appBlobBuf, pData, 0);
OFFSET_ASSERT(appBlobBuf, size, 8);
OFFSET_ASSERT(appBlobBuf, state, 16);

/// Size 0x10.
typedef struct appBlobDataEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} appBlobDataEntry;
SIZE_ASSERT(appBlobDataEntry, 16);
OFFSET_ASSERT(appBlobDataEntry, unk0, 0);
OFFSET_ASSERT(appBlobDataEntry, unk8, 8);

/// Size 0x8.
typedef struct appBlobData_tag
{
    appBlobDataEntry *pEntry; ///< 0x0
} appBlobData;
SIZE_ASSERT(appBlobData, 8);
OFFSET_ASSERT(appBlobData, pEntry, 0);

/// Size 0x8.
class appDevice
{
public:
    virtual ~appDevice();
    virtual bool vf2(s64 a0, u64 a1) = 0;
    virtual s64 vf3() = 0;
    virtual s64 vf4() = 0;
    virtual s64 vf5() = 0;
    virtual s64 vf6() = 0;
    virtual s64 vf7() = 0;
    virtual s64 vf8() = 0;
    virtual s64 ObjectReset();
    appDevice(s64 a0);
};
SIZE_ASSERT(appDevice, 8);

/// Size 0x28.
typedef struct appDeviceObj_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pObject; ///< 0x8
    s64 pNext; ///< 0x10
    s64 pPrev; ///< 0x18
    s16 flags; ///< 0x20
    u8 unk22[2]; ///< 0x22
    s32 state; ///< 0x24
} appDeviceObj;
SIZE_ASSERT(appDeviceObj, 40);
OFFSET_ASSERT(appDeviceObj, unk0, 0);
OFFSET_ASSERT(appDeviceObj, pObject, 8);
OFFSET_ASSERT(appDeviceObj, pNext, 16);
OFFSET_ASSERT(appDeviceObj, pPrev, 24);
OFFSET_ASSERT(appDeviceObj, flags, 32);
OFFSET_ASSERT(appDeviceObj, unk22, 34);
OFFSET_ASSERT(appDeviceObj, state, 36);

/// Size 0x14.
typedef struct appEntrySortLhsKey_tag
{
    u8 unk0[16]; ///< 0x0
    s32 value; ///< 0x10
} appEntrySortLhsKey;
SIZE_ASSERT(appEntrySortLhsKey, 20);
OFFSET_ASSERT(appEntrySortLhsKey, unk0, 0);
OFFSET_ASSERT(appEntrySortLhsKey, value, 16);

/// Size 0x8.
typedef struct appEntrySortLhs_tag
{
    appEntrySortLhsKey *pEntry; ///< 0x0
} appEntrySortLhs;
SIZE_ASSERT(appEntrySortLhs, 8);
OFFSET_ASSERT(appEntrySortLhs, pEntry, 0);

/// Size 0x14.
typedef struct appEntrySortRhsKey_tag
{
    u8 unk0[16]; ///< 0x0
    s32 value; ///< 0x10
} appEntrySortRhsKey;
SIZE_ASSERT(appEntrySortRhsKey, 20);
OFFSET_ASSERT(appEntrySortRhsKey, unk0, 0);
OFFSET_ASSERT(appEntrySortRhsKey, value, 16);

/// Size 0x8.
typedef struct appEntrySortRhs_tag
{
    appEntrySortRhsKey *pEntry; ///< 0x0
} appEntrySortRhs;
SIZE_ASSERT(appEntrySortRhs, 8);
OFFSET_ASSERT(appEntrySortRhs, pEntry, 0);

/// Size 0x10.
class appHandle
{
public:
    s64 m_pHandle; ///< 0x8

    virtual s64 ResetTarget();
    virtual s64 Set(s64 a0, s64 a1);
    virtual s64 GetValue();
    virtual s64 IsReady();
    virtual s64 IsEnabled();
    virtual s64 IsDone();
    virtual bool IsSet();
};
SIZE_ASSERT(appHandle, 16);
OFFSET_ASSERT(appHandle, m_pHandle, 8);

/// Size 0x28.
typedef struct appSaveArchiveCompactEntry_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pGetCount; ///< 0x18
    s64 pGetItem; ///< 0x20
} appSaveArchiveCompactEntry;
SIZE_ASSERT(appSaveArchiveCompactEntry, 40);
OFFSET_ASSERT(appSaveArchiveCompactEntry, unk0, 0);
OFFSET_ASSERT(appSaveArchiveCompactEntry, pGetCount, 24);
OFFSET_ASSERT(appSaveArchiveCompactEntry, pGetItem, 32);

/// Size 0x8.
typedef struct appSaveArchiveCompact_tag
{
    appSaveArchiveCompactEntry *pEntry; ///< 0x0
} appSaveArchiveCompact;
SIZE_ASSERT(appSaveArchiveCompact, 8);
OFFSET_ASSERT(appSaveArchiveCompact, pEntry, 0);

extern "C" {
s64 appEntrySortCompare(appEntrySortLhs *a0, appEntrySortRhs *a1);
void appSaveBufferInit(appBlobBuf *pBlobBuf);
void appSaveDataNop(void);
s64 appObjectReset(appDeviceObj *a0);
s32 appSaveDataCheckMagicBe(s64 a1, s64 a2, s64 a3);
s64 appSaveArchiveCalcSizeCompact(appSaveArchiveCompact *a0);
}
