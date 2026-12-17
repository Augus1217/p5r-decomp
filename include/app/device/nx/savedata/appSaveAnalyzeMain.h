#pragma once

#include "types.h"
#include "forward.h"

struct appSaveAnalyzeMain_fields
{
    s64 m_pBuffer;
    s32 m_Slot;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveAnalyzeMain_fields, 16);
OFFSET_ASSERT(appSaveAnalyzeMain_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveAnalyzeMain_fields, m_Slot, 8);
OFFSET_ASSERT(appSaveAnalyzeMain_fields, m_unk14, 12);

struct appSaveAnalyzeMain
{
    appSaveAnalyzeMain_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual u64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual u32 *PostLoad();
};
SIZE_ASSERT(appSaveAnalyzeMain, 24);
OFFSET_ASSERT(appSaveAnalyzeMain, fields, 8);

struct appSaveAnalyzeMain_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    u32 *(*PostLoad)(void);
};
SIZE_ASSERT(appSaveAnalyzeMain_vtbl, 56);
OFFSET_ASSERT(appSaveAnalyzeMain_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveAnalyzeMain_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveAnalyzeMain_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveAnalyzeMain_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveAnalyzeMain_vtbl, Store, 32);
OFFSET_ASSERT(appSaveAnalyzeMain_vtbl, Load, 40);
OFFSET_ASSERT(appSaveAnalyzeMain_vtbl, PostLoad, 48);
