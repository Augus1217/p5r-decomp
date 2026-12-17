#pragma once

#include "types.h"
#include "forward.h"

struct appSaveNetNewsPaperPlayer_fields
{
    s64 m_pData;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveNetNewsPaperPlayer_fields, 16);
OFFSET_ASSERT(appSaveNetNewsPaperPlayer_fields, m_pData, 0);
OFFSET_ASSERT(appSaveNetNewsPaperPlayer_fields, m_Size, 8);
OFFSET_ASSERT(appSaveNetNewsPaperPlayer_fields, m_unk14, 12);

struct appSaveNetNewsPaperPlayer
{
    appSaveNetNewsPaperPlayer_fields fields;
    virtual s64 Setup(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Save();
    virtual bool Load();
    virtual bool ConvertEndian();
};
SIZE_ASSERT(appSaveNetNewsPaperPlayer, 24);
OFFSET_ASSERT(appSaveNetNewsPaperPlayer, fields, 8);

struct appSaveNetNewsPaperPlayer_vtbl
{
    s64(*ResetTarget)(void);
    s64(*Setup)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Save)(void);
    bool(*Load)(void);
    bool(*ConvertEndian)(void);
};
SIZE_ASSERT(appSaveNetNewsPaperPlayer_vtbl, 56);
OFFSET_ASSERT(appSaveNetNewsPaperPlayer_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveNetNewsPaperPlayer_vtbl, Setup, 8);
OFFSET_ASSERT(appSaveNetNewsPaperPlayer_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveNetNewsPaperPlayer_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveNetNewsPaperPlayer_vtbl, Save, 32);
OFFSET_ASSERT(appSaveNetNewsPaperPlayer_vtbl, Load, 40);
OFFSET_ASSERT(appSaveNetNewsPaperPlayer_vtbl, ConvertEndian, 48);
