#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appSaveDataBufferKind7
{
public:
    s64 m_pBuffer; ///< 0x8
    s32 m_Size; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(void *a0, unsigned long a1);
    virtual s64 GetValue();
    virtual u64 GetSize();
    virtual bool IsValid();
    virtual bool IsValidAlt();
    virtual s64 Finish();
};
SIZE_ASSERT(appSaveDataBufferKind7, 24);
OFFSET_ASSERT(appSaveDataBufferKind7, m_pBuffer, 8);
OFFSET_ASSERT(appSaveDataBufferKind7, m_Size, 16);
OFFSET_ASSERT(appSaveDataBufferKind7, m_unk14, 20);

/// Size 0x14.
typedef struct appTitleKeyLeftKey_tag
{
    u8 unk0[16]; ///< 0x0
    s32 sortKey; ///< 0x10
} appTitleKeyLeftKey;
SIZE_ASSERT(appTitleKeyLeftKey, 20);
OFFSET_ASSERT(appTitleKeyLeftKey, unk0, 0);
OFFSET_ASSERT(appTitleKeyLeftKey, sortKey, 16);

/// Size 0x8.
typedef struct appTitleKeyLeft_tag
{
    appTitleKeyLeftKey *pKey; ///< 0x0
} appTitleKeyLeft;
SIZE_ASSERT(appTitleKeyLeft, 8);
OFFSET_ASSERT(appTitleKeyLeft, pKey, 0);

/// Size 0x14.
typedef struct appTitleKeyRightKey_tag
{
    u8 unk0[16]; ///< 0x0
    s32 sortKey; ///< 0x10
} appTitleKeyRightKey;
SIZE_ASSERT(appTitleKeyRightKey, 20);
OFFSET_ASSERT(appTitleKeyRightKey, unk0, 0);
OFFSET_ASSERT(appTitleKeyRightKey, sortKey, 16);

/// Size 0x8.
typedef struct appTitleKeyRight_tag
{
    appTitleKeyRightKey *pKey; ///< 0x0
} appTitleKeyRight;
SIZE_ASSERT(appTitleKeyRight, 8);
OFFSET_ASSERT(appTitleKeyRight, pKey, 0);

extern "C" {
s64 appDeviceCompareTitleKey(appTitleKeyLeft *a0, appTitleKeyRight *a1);
s64 appSaveDataGetSystemVersion(s64 a1, s64 a1_);
s64 appSaveDataGetSystemSizeByVersion(s64 a1);
}
