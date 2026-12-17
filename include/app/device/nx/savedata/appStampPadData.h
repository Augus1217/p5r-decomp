#pragma once

#include "types.h"
#include "forward.h"

struct appStampPadData_fields
{
    s64 m_pBuffer;
    s32 m_SlotId;
    u8 m_unk14[4];
};
SIZE_ASSERT(appStampPadData_fields, 16);
OFFSET_ASSERT(appStampPadData_fields, m_pBuffer, 0);
OFFSET_ASSERT(appStampPadData_fields, m_SlotId, 8);
OFFSET_ASSERT(appStampPadData_fields, m_unk14, 12);

struct appStampPadData
{
    appStampPadData_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Load();
    virtual bool Store();
    virtual bool Prepare();
};
SIZE_ASSERT(appStampPadData, 24);
OFFSET_ASSERT(appStampPadData, fields, 8);

struct appStampPadData_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Load)(void);
    bool(*Store)(void);
    bool(*Prepare)(void);
};
SIZE_ASSERT(appStampPadData_vtbl, 56);
OFFSET_ASSERT(appStampPadData_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appStampPadData_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appStampPadData_vtbl, GetValue, 16);
OFFSET_ASSERT(appStampPadData_vtbl, GetSize, 24);
OFFSET_ASSERT(appStampPadData_vtbl, Load, 32);
OFFSET_ASSERT(appStampPadData_vtbl, Store, 40);
OFFSET_ASSERT(appStampPadData_vtbl, Prepare, 48);
