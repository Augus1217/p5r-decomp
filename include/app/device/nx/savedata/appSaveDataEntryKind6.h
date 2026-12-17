#pragma once

#include "types.h"
#include "forward.h"

struct appSaveDataEntryKind6_fields
{
    s64 m_pData;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveDataEntryKind6_fields, 16);
OFFSET_ASSERT(appSaveDataEntryKind6_fields, m_pData, 0);
OFFSET_ASSERT(appSaveDataEntryKind6_fields, m_Size, 8);
OFFSET_ASSERT(appSaveDataEntryKind6_fields, m_unk14, 12);

struct appSaveDataEntryKind6
{
    appSaveDataEntryKind6_fields fields;
    virtual s64 SetData(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Save();
};
SIZE_ASSERT(appSaveDataEntryKind6, 24);
OFFSET_ASSERT(appSaveDataEntryKind6, fields, 8);

struct appSaveDataEntryKind6_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetData)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Save)(void);
    bool(*Process)(void);
    s64(*Finish)(void);
};
SIZE_ASSERT(appSaveDataEntryKind6_vtbl, 56);
OFFSET_ASSERT(appSaveDataEntryKind6_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveDataEntryKind6_vtbl, SetData, 8);
OFFSET_ASSERT(appSaveDataEntryKind6_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveDataEntryKind6_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveDataEntryKind6_vtbl, Save, 32);
OFFSET_ASSERT(appSaveDataEntryKind6_vtbl, Process, 40);
OFFSET_ASSERT(appSaveDataEntryKind6_vtbl, Finish, 48);

struct appSortKeyLeftValue_tag
{
    u8 unk0[16];
    s32 sortValue;
};
SIZE_ASSERT(appSortKeyLeftValue_tag, 20);
OFFSET_ASSERT(appSortKeyLeftValue_tag, unk0, 0);
OFFSET_ASSERT(appSortKeyLeftValue_tag, sortValue, 16);

struct appSortKeyLeft_tag
{
    appSortKeyLeftValue_tag *pValue;
};
SIZE_ASSERT(appSortKeyLeft_tag, 8);
OFFSET_ASSERT(appSortKeyLeft_tag, pValue, 0);

struct appSortKeyRightOperand_tag
{
    u8 unk0[16];
    s32 sortValue;
};
SIZE_ASSERT(appSortKeyRightOperand_tag, 20);
OFFSET_ASSERT(appSortKeyRightOperand_tag, unk0, 0);
OFFSET_ASSERT(appSortKeyRightOperand_tag, sortValue, 16);

struct appSortKeyRight_tag
{
    appSortKeyRightOperand_tag *pValue;
};
SIZE_ASSERT(appSortKeyRight_tag, 8);
OFFSET_ASSERT(appSortKeyRight_tag, pValue, 0);

struct gameDeviceLoadTask
{
    // layout unknown: no IDB struct
    bool Process();
    s64 Finish();
};

extern "C" {
s64 appDeviceCompareSortKey(appSortKeyLeft_tag *a0, appSortKeyRight_tag *a1);
}
