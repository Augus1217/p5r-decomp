#pragma once

#include "types.h"
#include "forward.h"

struct appDataProxy_fields
{
    s64 m_pTarget;
};
SIZE_ASSERT(appDataProxy_fields, 8);
OFFSET_ASSERT(appDataProxy_fields, m_pTarget, 0);

#ifdef __cplusplus
struct appDataProxy
{
    appDataProxy_fields fields;
    virtual s64 Delete();
};
#else
struct appDataProxy
{
    appDataProxy_vtbl *__vftable;
    appDataProxy_fields fields;
};
#endif
SIZE_ASSERT(appDataProxy, 16);
OFFSET_ASSERT(appDataProxy, fields, 8);

struct appDataProxy_vtbl
{
    s64(*MiscNop)(void);
    s64(*Delete)(void);
};
SIZE_ASSERT(appDataProxy_vtbl, 16);
OFFSET_ASSERT(appDataProxy_vtbl, MiscNop, 0);
OFFSET_ASSERT(appDataProxy_vtbl, Delete, 8);

struct gfdButtonGuide_tag
{
    u8 unk0[32];
    s32 buttonType;
    s32 state;
    s64 pContext;
    u8 unk30[8];
    s32 iconId;
    u8 unk3c[4];
};
SIZE_ASSERT(gfdButtonGuide_tag, 64);
OFFSET_ASSERT(gfdButtonGuide_tag, unk0, 0);
OFFSET_ASSERT(gfdButtonGuide_tag, buttonType, 32);
OFFSET_ASSERT(gfdButtonGuide_tag, state, 36);
OFFSET_ASSERT(gfdButtonGuide_tag, pContext, 40);
OFFSET_ASSERT(gfdButtonGuide_tag, unk30, 48);
OFFSET_ASSERT(gfdButtonGuide_tag, iconId, 56);
OFFSET_ASSERT(gfdButtonGuide_tag, unk3c, 60);

struct itfButtonGuideState_tag
{
    u8 unk0[24];
    u8 isActive;
    u8 unk19[7];
    s32 mode;
    u8 unk24[4];
    s64 pIconTable;
    u8 unk30[8];
    s32 iconId;
    u8 unk3c[4];
};
SIZE_ASSERT(itfButtonGuideState_tag, 64);
OFFSET_ASSERT(itfButtonGuideState_tag, unk0, 0);
OFFSET_ASSERT(itfButtonGuideState_tag, isActive, 24);
OFFSET_ASSERT(itfButtonGuideState_tag, unk19, 25);
OFFSET_ASSERT(itfButtonGuideState_tag, mode, 32);
OFFSET_ASSERT(itfButtonGuideState_tag, unk24, 36);
OFFSET_ASSERT(itfButtonGuideState_tag, pIconTable, 40);
OFFSET_ASSERT(itfButtonGuideState_tag, unk30, 48);
OFFSET_ASSERT(itfButtonGuideState_tag, iconId, 56);
OFFSET_ASSERT(itfButtonGuideState_tag, unk3c, 60);

#ifdef __cplusplus
extern "C" {
#endif
s64 itfButtonGuideGetPadType(void);
void itfButtonGuideUpdate(itfButtonGuideState_tag *a0);
void gameUpdateButtonGuide(gfdButtonGuide_tag *a0);
s64 appGetLanguage(void);
void appUserArgSet(s64 a0);
#ifdef __cplusplus
}
#endif
