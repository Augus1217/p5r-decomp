#pragma once

#include "types.h"
#include "forward.h"

struct appSaveDataBufferKind7_fields
{
    s64 m_pBuffer;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveDataBufferKind7_fields, 16);
OFFSET_ASSERT(appSaveDataBufferKind7_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveDataBufferKind7_fields, m_Size, 8);
OFFSET_ASSERT(appSaveDataBufferKind7_fields, m_unk14, 12);

struct appSaveDataBufferKind7
{
    appSaveDataBufferKind7_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual u64 GetSize();
    virtual bool IsValid();
    virtual bool IsValidAlt();
    virtual s64 Finish();
};
SIZE_ASSERT(appSaveDataBufferKind7, 24);
OFFSET_ASSERT(appSaveDataBufferKind7, fields, 8);

struct appSaveDataBufferKind7_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*IsValid)(void);
    bool(*IsValidAlt)(void);
    s64(*Finish)(void);
};
SIZE_ASSERT(appSaveDataBufferKind7_vtbl, 56);
OFFSET_ASSERT(appSaveDataBufferKind7_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveDataBufferKind7_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveDataBufferKind7_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveDataBufferKind7_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveDataBufferKind7_vtbl, IsValid, 32);
OFFSET_ASSERT(appSaveDataBufferKind7_vtbl, IsValidAlt, 40);
OFFSET_ASSERT(appSaveDataBufferKind7_vtbl, Finish, 48);

struct appTitleKeyLeftKey_tag
{
    u8 unk0[16];
    s32 sortKey;
};
SIZE_ASSERT(appTitleKeyLeftKey_tag, 20);
OFFSET_ASSERT(appTitleKeyLeftKey_tag, unk0, 0);
OFFSET_ASSERT(appTitleKeyLeftKey_tag, sortKey, 16);

struct appTitleKeyLeft_tag
{
    appTitleKeyLeftKey_tag *pKey;
};
SIZE_ASSERT(appTitleKeyLeft_tag, 8);
OFFSET_ASSERT(appTitleKeyLeft_tag, pKey, 0);

struct appTitleKeyRightKey_tag
{
    u8 unk0[16];
    s32 sortKey;
};
SIZE_ASSERT(appTitleKeyRightKey_tag, 20);
OFFSET_ASSERT(appTitleKeyRightKey_tag, unk0, 0);
OFFSET_ASSERT(appTitleKeyRightKey_tag, sortKey, 16);

struct appTitleKeyRight_tag
{
    appTitleKeyRightKey_tag *pKey;
};
SIZE_ASSERT(appTitleKeyRight_tag, 8);
OFFSET_ASSERT(appTitleKeyRight_tag, pKey, 0);

extern "C" {
s64 appDeviceCompareTitleKey(appTitleKeyLeft_tag *a0, appTitleKeyRight_tag *a1);
s64 appSaveDataGetSystemVersion(s64 a1, s64 a1_);
s64 appSaveDataGetSystemSizeByVersion(s64 a1);
}
