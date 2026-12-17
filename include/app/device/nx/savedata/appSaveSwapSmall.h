#pragma once

#include "types.h"
#include "forward.h"

struct appItemKeyLeftOperand_tag
{
    u8 unk0[16];
    s32 value;
};
SIZE_ASSERT(appItemKeyLeftOperand_tag, 20);
OFFSET_ASSERT(appItemKeyLeftOperand_tag, unk0, 0);
OFFSET_ASSERT(appItemKeyLeftOperand_tag, value, 16);

struct appItemKeyLeft_tag
{
    appItemKeyLeftOperand_tag *pOperand;
};
SIZE_ASSERT(appItemKeyLeft_tag, 8);
OFFSET_ASSERT(appItemKeyLeft_tag, pOperand, 0);

struct appItemKeyRightOperand_tag
{
    u8 unk0[16];
    s32 value;
};
SIZE_ASSERT(appItemKeyRightOperand_tag, 20);
OFFSET_ASSERT(appItemKeyRightOperand_tag, unk0, 0);
OFFSET_ASSERT(appItemKeyRightOperand_tag, value, 16);

struct appItemKeyRight_tag
{
    appItemKeyRightOperand_tag *pOperand;
};
SIZE_ASSERT(appItemKeyRight_tag, 8);
OFFSET_ASSERT(appItemKeyRight_tag, pOperand, 0);

struct appSaveSwapSmall_fields
{
    s64 m_pData;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveSwapSmall_fields, 16);
OFFSET_ASSERT(appSaveSwapSmall_fields, m_pData, 0);
OFFSET_ASSERT(appSaveSwapSmall_fields, m_Size, 8);
OFFSET_ASSERT(appSaveSwapSmall_fields, m_unk14, 12);

struct appSaveSwapSmall
{
    appSaveSwapSmall_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual u64 GetSize();
    virtual bool Read();
};
SIZE_ASSERT(appSaveSwapSmall, 24);
OFFSET_ASSERT(appSaveSwapSmall, fields, 8);

struct appSaveSwapSmall_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Read)(void);
    bool(*Process)(void);
    s64(*Finish)(void);
};
SIZE_ASSERT(appSaveSwapSmall_vtbl, 56);
OFFSET_ASSERT(appSaveSwapSmall_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveSwapSmall_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveSwapSmall_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveSwapSmall_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveSwapSmall_vtbl, Read, 32);
OFFSET_ASSERT(appSaveSwapSmall_vtbl, Process, 40);
OFFSET_ASSERT(appSaveSwapSmall_vtbl, Finish, 48);

struct gameDeviceLoadCmd
{
    // layout unknown: no IDB struct
    bool Process();
    s64 Finish();
};

extern "C" {
s64 appDeviceCompareItemKey(appItemKeyLeft_tag *a0, appItemKeyRight_tag *a1);
}
