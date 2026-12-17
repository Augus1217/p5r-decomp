#pragma once

#include "types.h"
#include "forward.h"

struct appSaveNetNewsPaperMain_fields
{
    s64 m_pData;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveNetNewsPaperMain_fields, 16);
OFFSET_ASSERT(appSaveNetNewsPaperMain_fields, m_pData, 0);
OFFSET_ASSERT(appSaveNetNewsPaperMain_fields, m_Size, 8);
OFFSET_ASSERT(appSaveNetNewsPaperMain_fields, m_unk14, 12);

struct appSaveNetNewsPaperMain
{
    appSaveNetNewsPaperMain_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual bool OnLoaded();
};
SIZE_ASSERT(appSaveNetNewsPaperMain, 24);
OFFSET_ASSERT(appSaveNetNewsPaperMain, fields, 8);

struct appSaveNetNewsPaperMain_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    bool(*OnLoaded)(void);
};
SIZE_ASSERT(appSaveNetNewsPaperMain_vtbl, 56);
OFFSET_ASSERT(appSaveNetNewsPaperMain_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveNetNewsPaperMain_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveNetNewsPaperMain_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveNetNewsPaperMain_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveNetNewsPaperMain_vtbl, Store, 32);
OFFSET_ASSERT(appSaveNetNewsPaperMain_vtbl, Load, 40);
OFFSET_ASSERT(appSaveNetNewsPaperMain_vtbl, OnLoaded, 48);
