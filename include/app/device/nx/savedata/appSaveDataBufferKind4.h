#pragma once

#include "types.h"
#include "forward.h"

struct appEntryKeyLeftOperand_tag
{
    u8 unk0[16];
    s32 value;
};
SIZE_ASSERT(appEntryKeyLeftOperand_tag, 20);
OFFSET_ASSERT(appEntryKeyLeftOperand_tag, unk0, 0);
OFFSET_ASSERT(appEntryKeyLeftOperand_tag, value, 16);

struct appEntryKeyLeft_tag
{
    appEntryKeyLeftOperand_tag *pOperand;
};
SIZE_ASSERT(appEntryKeyLeft_tag, 8);
OFFSET_ASSERT(appEntryKeyLeft_tag, pOperand, 0);

struct appEntryKeyRightOperand_tag
{
    u8 unk0[16];
    s32 value;
};
SIZE_ASSERT(appEntryKeyRightOperand_tag, 20);
OFFSET_ASSERT(appEntryKeyRightOperand_tag, unk0, 0);
OFFSET_ASSERT(appEntryKeyRightOperand_tag, value, 16);

struct appEntryKeyRight_tag
{
    appEntryKeyRightOperand_tag *pOperand;
};
SIZE_ASSERT(appEntryKeyRight_tag, 8);
OFFSET_ASSERT(appEntryKeyRight_tag, pOperand, 0);

struct appSaveDataBufferKind4_fields
{
    s64 m_pBuffer;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveDataBufferKind4_fields, 16);
OFFSET_ASSERT(appSaveDataBufferKind4_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveDataBufferKind4_fields, m_Size, 8);
OFFSET_ASSERT(appSaveDataBufferKind4_fields, m_unk14, 12);

struct appSaveDataBufferKind4
{
    appSaveDataBufferKind4_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Read();
};
SIZE_ASSERT(appSaveDataBufferKind4, 24);
OFFSET_ASSERT(appSaveDataBufferKind4, fields, 8);

struct appSaveDataBufferKind4_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Read)(void);
    bool(*Process)(void);
    s64(*Finish)(void);
};
SIZE_ASSERT(appSaveDataBufferKind4_vtbl, 56);
OFFSET_ASSERT(appSaveDataBufferKind4_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveDataBufferKind4_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveDataBufferKind4_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveDataBufferKind4_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveDataBufferKind4_vtbl, Read, 32);
OFFSET_ASSERT(appSaveDataBufferKind4_vtbl, Process, 40);
OFFSET_ASSERT(appSaveDataBufferKind4_vtbl, Finish, 48);

struct gameDeviceLoadWork
{
    // layout unknown: no IDB struct
    bool Process();
    s64 Finish();
};

extern "C" {
s64 appDeviceCompareEntryKey(appEntryKeyLeft_tag *a0, appEntryKeyRight_tag *a1);
}
