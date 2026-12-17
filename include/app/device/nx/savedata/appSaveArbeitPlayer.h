#pragma once

#include "types.h"
#include "forward.h"

struct appSaveArbeitPlayer_fields
{
    s64 m_pRecord;
    s32 m_Num;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveArbeitPlayer_fields, 16);
OFFSET_ASSERT(appSaveArbeitPlayer_fields, m_pRecord, 0);
OFFSET_ASSERT(appSaveArbeitPlayer_fields, m_Num, 8);
OFFSET_ASSERT(appSaveArbeitPlayer_fields, m_unk14, 12);

struct appSaveArbeitPlayer
{
    appSaveArbeitPlayer_fields fields;
    virtual s64 Setup(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Save();
    virtual bool Load();
    virtual s64 ConvertEndian();
};
SIZE_ASSERT(appSaveArbeitPlayer, 24);
OFFSET_ASSERT(appSaveArbeitPlayer, fields, 8);

struct appSaveArbeitPlayer_vtbl
{
    s64(*ResetTarget)(void);
    s64(*Setup)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Save)(void);
    bool(*Load)(void);
    s64(*ConvertEndian)(void);
};
SIZE_ASSERT(appSaveArbeitPlayer_vtbl, 56);
OFFSET_ASSERT(appSaveArbeitPlayer_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveArbeitPlayer_vtbl, Setup, 8);
OFFSET_ASSERT(appSaveArbeitPlayer_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveArbeitPlayer_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveArbeitPlayer_vtbl, Save, 32);
OFFSET_ASSERT(appSaveArbeitPlayer_vtbl, Load, 40);
OFFSET_ASSERT(appSaveArbeitPlayer_vtbl, ConvertEndian, 48);
