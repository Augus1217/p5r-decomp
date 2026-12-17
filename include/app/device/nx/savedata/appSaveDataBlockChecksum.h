#pragma once

#include "types.h"
#include "forward.h"

struct appNodeKeyLeftOperand_tag
{
    u8 unk0[16];
    s32 value;
};
SIZE_ASSERT(appNodeKeyLeftOperand_tag, 20);
OFFSET_ASSERT(appNodeKeyLeftOperand_tag, unk0, 0);
OFFSET_ASSERT(appNodeKeyLeftOperand_tag, value, 16);

struct appNodeKeyLeft_tag
{
    appNodeKeyLeftOperand_tag *pOperand;
};
SIZE_ASSERT(appNodeKeyLeft_tag, 8);
OFFSET_ASSERT(appNodeKeyLeft_tag, pOperand, 0);

struct appNodeKeyRightOperand_tag
{
    u8 unk0[16];
    s32 value;
};
SIZE_ASSERT(appNodeKeyRightOperand_tag, 20);
OFFSET_ASSERT(appNodeKeyRightOperand_tag, unk0, 0);
OFFSET_ASSERT(appNodeKeyRightOperand_tag, value, 16);

struct appNodeKeyRight_tag
{
    appNodeKeyRightOperand_tag *pOperand;
};
SIZE_ASSERT(appNodeKeyRight_tag, 8);
OFFSET_ASSERT(appNodeKeyRight_tag, pOperand, 0);

struct appSaveDataBlockChecksum_fields
{
    s64 m_pData;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveDataBlockChecksum_fields, 16);
OFFSET_ASSERT(appSaveDataBlockChecksum_fields, m_pData, 0);
OFFSET_ASSERT(appSaveDataBlockChecksum_fields, m_Size, 8);
OFFSET_ASSERT(appSaveDataBlockChecksum_fields, m_unk14, 12);

struct appSaveDataBlockChecksum
{
    appSaveDataBlockChecksum_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool IsValid();
    virtual bool IsValidChecksum();
    virtual s64 SwapEndian();
};
SIZE_ASSERT(appSaveDataBlockChecksum, 24);
OFFSET_ASSERT(appSaveDataBlockChecksum, fields, 8);

struct appSaveDataBlockChecksum_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*IsValid)(void);
    bool(*IsValidChecksum)(void);
    s64(*SwapEndian)(void);
};
SIZE_ASSERT(appSaveDataBlockChecksum_vtbl, 56);
OFFSET_ASSERT(appSaveDataBlockChecksum_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveDataBlockChecksum_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveDataBlockChecksum_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveDataBlockChecksum_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveDataBlockChecksum_vtbl, IsValid, 32);
OFFSET_ASSERT(appSaveDataBlockChecksum_vtbl, IsValidChecksum, 40);
OFFSET_ASSERT(appSaveDataBlockChecksum_vtbl, SwapEndian, 48);

extern "C" {
s64 appDeviceCompareNodeKey(appNodeKeyLeft_tag *a0, appNodeKeyRight_tag *a1);
}
