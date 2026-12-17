#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x14.
typedef struct appRecordKeyLeftOperand_tag
{
    u8 unk0[16]; ///< 0x0
    s32 value; ///< 0x10
} appRecordKeyLeftOperand;
SIZE_ASSERT(appRecordKeyLeftOperand, 20);
OFFSET_ASSERT(appRecordKeyLeftOperand, unk0, 0);
OFFSET_ASSERT(appRecordKeyLeftOperand, value, 16);

/// Size 0x8.
typedef struct appRecordKeyLeft_tag
{
    appRecordKeyLeftOperand *pOperand; ///< 0x0
} appRecordKeyLeft;
SIZE_ASSERT(appRecordKeyLeft, 8);
OFFSET_ASSERT(appRecordKeyLeft, pOperand, 0);

/// Size 0x14.
typedef struct appRecordKeyRightOperand_tag
{
    u8 unk0[16]; ///< 0x0
    s32 value; ///< 0x10
} appRecordKeyRightOperand;
SIZE_ASSERT(appRecordKeyRightOperand, 20);
OFFSET_ASSERT(appRecordKeyRightOperand, unk0, 0);
OFFSET_ASSERT(appRecordKeyRightOperand, value, 16);

/// Size 0x8.
typedef struct appRecordKeyRight_tag
{
    appRecordKeyRightOperand *pOperand; ///< 0x0
} appRecordKeyRight;
SIZE_ASSERT(appRecordKeyRight, 8);
OFFSET_ASSERT(appRecordKeyRight, pOperand, 0);

/// Size 0x18.
class appSaveSettingsBlock
{
public:
    s64 m_pData; ///< 0x8
    s32 m_Size; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetValue();
    virtual s64 GetSize();
    virtual bool Load();
    virtual bool Process();
    virtual s64 Finish();
};
SIZE_ASSERT(appSaveSettingsBlock, 24);
OFFSET_ASSERT(appSaveSettingsBlock, m_pData, 8);
OFFSET_ASSERT(appSaveSettingsBlock, m_Size, 16);
OFFSET_ASSERT(appSaveSettingsBlock, m_unk14, 20);

class gameDeviceLoadJob
{
public:
    // layout unknown: no IDB struct
    bool Process();
    s64 Finish();
};

extern "C" {
s64 appDeviceCompareRecordKey(appRecordKeyLeft *a0, appRecordKeyRight *a1);
}
