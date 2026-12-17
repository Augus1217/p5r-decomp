#pragma once

#include "types.h"
#include "forward.h"

struct appRecordKeyLeftOperand_tag
{
    u8 unk0[16];
    s32 value;
};
SIZE_ASSERT(appRecordKeyLeftOperand_tag, 20);
OFFSET_ASSERT(appRecordKeyLeftOperand_tag, unk0, 0);
OFFSET_ASSERT(appRecordKeyLeftOperand_tag, value, 16);

struct appRecordKeyLeft_tag
{
    appRecordKeyLeftOperand_tag *pOperand;
};
SIZE_ASSERT(appRecordKeyLeft_tag, 8);
OFFSET_ASSERT(appRecordKeyLeft_tag, pOperand, 0);

struct appRecordKeyRightOperand_tag
{
    u8 unk0[16];
    s32 value;
};
SIZE_ASSERT(appRecordKeyRightOperand_tag, 20);
OFFSET_ASSERT(appRecordKeyRightOperand_tag, unk0, 0);
OFFSET_ASSERT(appRecordKeyRightOperand_tag, value, 16);

struct appRecordKeyRight_tag
{
    appRecordKeyRightOperand_tag *pOperand;
};
SIZE_ASSERT(appRecordKeyRight_tag, 8);
OFFSET_ASSERT(appRecordKeyRight_tag, pOperand, 0);

struct appSaveSettingsBlock_fields
{
    s64 m_pData;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveSettingsBlock_fields, 16);
OFFSET_ASSERT(appSaveSettingsBlock_fields, m_pData, 0);
OFFSET_ASSERT(appSaveSettingsBlock_fields, m_Size, 8);
OFFSET_ASSERT(appSaveSettingsBlock_fields, m_unk14, 12);

struct appSaveSettingsBlock
{
    appSaveSettingsBlock_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Load();
};
SIZE_ASSERT(appSaveSettingsBlock, 24);
OFFSET_ASSERT(appSaveSettingsBlock, fields, 8);

struct appSaveSettingsBlock_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Load)(void);
    bool(*Process)(void);
    s64(*Finish)(void);
};
SIZE_ASSERT(appSaveSettingsBlock_vtbl, 56);
OFFSET_ASSERT(appSaveSettingsBlock_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveSettingsBlock_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveSettingsBlock_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveSettingsBlock_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveSettingsBlock_vtbl, Load, 32);
OFFSET_ASSERT(appSaveSettingsBlock_vtbl, Process, 40);
OFFSET_ASSERT(appSaveSettingsBlock_vtbl, Finish, 48);

struct gameDeviceLoadJob
{
    // layout unknown: no IDB struct
    bool Process();
    s64 Finish();
};

extern "C" {
s64 appDeviceCompareRecordKey(appRecordKeyLeft_tag *a0, appRecordKeyRight_tag *a1);
}
