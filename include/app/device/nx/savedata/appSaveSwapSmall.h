#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x14.
typedef struct appItemKeyLeftOperand_tag
{
    u8 unk0[16]; ///< 0x0
    s32 value; ///< 0x10
} appItemKeyLeftOperand;
SIZE_ASSERT(appItemKeyLeftOperand, 20);
OFFSET_ASSERT(appItemKeyLeftOperand, unk0, 0);
OFFSET_ASSERT(appItemKeyLeftOperand, value, 16);

/// Size 0x8.
typedef struct appItemKeyLeft_tag
{
    appItemKeyLeftOperand *pOperand; ///< 0x0
} appItemKeyLeft;
SIZE_ASSERT(appItemKeyLeft, 8);
OFFSET_ASSERT(appItemKeyLeft, pOperand, 0);

/// Size 0x14.
typedef struct appItemKeyRightOperand_tag
{
    u8 unk0[16]; ///< 0x0
    s32 value; ///< 0x10
} appItemKeyRightOperand;
SIZE_ASSERT(appItemKeyRightOperand, 20);
OFFSET_ASSERT(appItemKeyRightOperand, unk0, 0);
OFFSET_ASSERT(appItemKeyRightOperand, value, 16);

/// Size 0x8.
typedef struct appItemKeyRight_tag
{
    appItemKeyRightOperand *pOperand; ///< 0x0
} appItemKeyRight;
SIZE_ASSERT(appItemKeyRight, 8);
OFFSET_ASSERT(appItemKeyRight, pOperand, 0);

/// Size 0x18.
class appSaveSwapSmall
{
public:
    s64 m_pData; ///< 0x8
    s32 m_Size; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(void *a0, unsigned long a1);
    virtual s64 GetValue();
    virtual u64 GetSize();
    virtual bool Read();
    virtual bool Process();
    virtual s64 Finish();
};
SIZE_ASSERT(appSaveSwapSmall, 24);
OFFSET_ASSERT(appSaveSwapSmall, m_pData, 8);
OFFSET_ASSERT(appSaveSwapSmall, m_Size, 16);
OFFSET_ASSERT(appSaveSwapSmall, m_unk14, 20);

class gameDeviceLoadCmd
{
public:
    // layout unknown: no IDB struct
    bool Process();
    s64 Finish();
};

extern "C" {
s64 appDeviceCompareItemKey(appItemKeyLeft *a0, appItemKeyRight *a1);
}
