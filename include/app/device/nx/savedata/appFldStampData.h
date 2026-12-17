#pragma once

#include "types.h"
#include "forward.h"

struct appFldStampData_fields
{
    s64 m_pBuffer;
    s32 m_SlotId;
    u8 m_unk14[4];
};
SIZE_ASSERT(appFldStampData_fields, 16);
OFFSET_ASSERT(appFldStampData_fields, m_pBuffer, 0);
OFFSET_ASSERT(appFldStampData_fields, m_SlotId, 8);
OFFSET_ASSERT(appFldStampData_fields, m_unk14, 12);

struct appFldStampData
{
    appFldStampData_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Load();
    virtual bool Store();
    virtual s64 Prepare();
};
SIZE_ASSERT(appFldStampData, 24);
OFFSET_ASSERT(appFldStampData, fields, 8);

struct appFldStampData_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Load)(void);
    bool(*Store)(void);
    s64(*Prepare)(void);
};
SIZE_ASSERT(appFldStampData_vtbl, 56);
OFFSET_ASSERT(appFldStampData_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appFldStampData_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appFldStampData_vtbl, GetValue, 16);
OFFSET_ASSERT(appFldStampData_vtbl, GetSize, 24);
OFFSET_ASSERT(appFldStampData_vtbl, Load, 32);
OFFSET_ASSERT(appFldStampData_vtbl, Store, 40);
OFFSET_ASSERT(appFldStampData_vtbl, Prepare, 48);
