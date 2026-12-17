#pragma once

#include "types.h"
#include "forward.h"

struct appSavePersonaBookMain_fields
{
    s64 m_pBuffer;
    s32 m_Slot;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSavePersonaBookMain_fields, 16);
OFFSET_ASSERT(appSavePersonaBookMain_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSavePersonaBookMain_fields, m_Slot, 8);
OFFSET_ASSERT(appSavePersonaBookMain_fields, m_unk14, 12);

struct appSavePersonaBookMain
{
    appSavePersonaBookMain_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual u64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 PostLoad();
};
SIZE_ASSERT(appSavePersonaBookMain, 24);
OFFSET_ASSERT(appSavePersonaBookMain, fields, 8);

struct appSavePersonaBookMain_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    s64(*PostLoad)(void);
};
SIZE_ASSERT(appSavePersonaBookMain_vtbl, 56);
OFFSET_ASSERT(appSavePersonaBookMain_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSavePersonaBookMain_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSavePersonaBookMain_vtbl, GetValue, 16);
OFFSET_ASSERT(appSavePersonaBookMain_vtbl, GetSize, 24);
OFFSET_ASSERT(appSavePersonaBookMain_vtbl, Store, 32);
OFFSET_ASSERT(appSavePersonaBookMain_vtbl, Load, 40);
OFFSET_ASSERT(appSavePersonaBookMain_vtbl, PostLoad, 48);
