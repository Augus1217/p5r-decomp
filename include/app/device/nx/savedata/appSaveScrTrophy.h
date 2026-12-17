#pragma once

#include "types.h"
#include "forward.h"

struct appSaveScrTrophy_fields
{
    s64 m_pBuffer;
    s32 m_Id;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveScrTrophy_fields, 16);
OFFSET_ASSERT(appSaveScrTrophy_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveScrTrophy_fields, m_Id, 8);
OFFSET_ASSERT(appSaveScrTrophy_fields, m_unk14, 12);

struct appSaveScrTrophy
{
    appSaveScrTrophy_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetRecordSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 HasBuffer();
};
SIZE_ASSERT(appSaveScrTrophy, 24);
OFFSET_ASSERT(appSaveScrTrophy, fields, 8);

struct appSaveScrTrophy_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetRecordSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    s64(*HasBuffer)(void);
};
SIZE_ASSERT(appSaveScrTrophy_vtbl, 56);
OFFSET_ASSERT(appSaveScrTrophy_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveScrTrophy_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveScrTrophy_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveScrTrophy_vtbl, GetRecordSize, 24);
OFFSET_ASSERT(appSaveScrTrophy_vtbl, Store, 32);
OFFSET_ASSERT(appSaveScrTrophy_vtbl, Load, 40);
OFFSET_ASSERT(appSaveScrTrophy_vtbl, HasBuffer, 48);
