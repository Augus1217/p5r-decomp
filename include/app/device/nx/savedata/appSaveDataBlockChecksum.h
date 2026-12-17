#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x14.
typedef struct appNodeKeyLeftOperand_tag
{
    u8 unk0[16]; ///< 0x0
    s32 value; ///< 0x10
} appNodeKeyLeftOperand;
SIZE_ASSERT(appNodeKeyLeftOperand, 20);
OFFSET_ASSERT(appNodeKeyLeftOperand, unk0, 0);
OFFSET_ASSERT(appNodeKeyLeftOperand, value, 16);

/// Size 0x8.
typedef struct appNodeKeyLeft_tag
{
    appNodeKeyLeftOperand *pOperand; ///< 0x0
} appNodeKeyLeft;
SIZE_ASSERT(appNodeKeyLeft, 8);
OFFSET_ASSERT(appNodeKeyLeft, pOperand, 0);

/// Size 0x14.
typedef struct appNodeKeyRightOperand_tag
{
    u8 unk0[16]; ///< 0x0
    s32 value; ///< 0x10
} appNodeKeyRightOperand;
SIZE_ASSERT(appNodeKeyRightOperand, 20);
OFFSET_ASSERT(appNodeKeyRightOperand, unk0, 0);
OFFSET_ASSERT(appNodeKeyRightOperand, value, 16);

/// Size 0x8.
typedef struct appNodeKeyRight_tag
{
    appNodeKeyRightOperand *pOperand; ///< 0x0
} appNodeKeyRight;
SIZE_ASSERT(appNodeKeyRight, 8);
OFFSET_ASSERT(appNodeKeyRight, pOperand, 0);

/// Size 0x18.
class appSaveDataBlockChecksum
{
public:
    s64 m_pData; ///< 0x8
    s32 m_Size; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetValue();
    virtual s64 GetSize();
    virtual bool IsValid();
    virtual bool IsValidChecksum();
    virtual s64 SwapEndian();
};
SIZE_ASSERT(appSaveDataBlockChecksum, 24);
OFFSET_ASSERT(appSaveDataBlockChecksum, m_pData, 8);
OFFSET_ASSERT(appSaveDataBlockChecksum, m_Size, 16);
OFFSET_ASSERT(appSaveDataBlockChecksum, m_unk14, 20);

extern "C" {
s64 appDeviceCompareNodeKey(appNodeKeyLeft *a0, appNodeKeyRight *a1);
}
