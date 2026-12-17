#pragma once

#include "types.h"
#include "forward.h"

struct appSaveTrophy_fields
{
    s64 m_pRecord;
    s32 m_Id;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveTrophy_fields, 16);
OFFSET_ASSERT(appSaveTrophy_fields, m_pRecord, 0);
OFFSET_ASSERT(appSaveTrophy_fields, m_Id, 8);
OFFSET_ASSERT(appSaveTrophy_fields, m_unk14, 12);

struct appSaveTrophy
{
    appSaveTrophy_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual u64 GetRecordSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 SwapEndian();
};
SIZE_ASSERT(appSaveTrophy, 24);
OFFSET_ASSERT(appSaveTrophy, fields, 8);

struct appSaveTrophy_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetRecordSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    s64(*SwapEndian)(void);
};
SIZE_ASSERT(appSaveTrophy_vtbl, 56);
OFFSET_ASSERT(appSaveTrophy_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveTrophy_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveTrophy_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveTrophy_vtbl, GetRecordSize, 24);
OFFSET_ASSERT(appSaveTrophy_vtbl, Store, 32);
OFFSET_ASSERT(appSaveTrophy_vtbl, Load, 40);
OFFSET_ASSERT(appSaveTrophy_vtbl, SwapEndian, 48);
