#pragma once

#include "types.h"
#include "forward.h"

struct cmpMiscFullscreenTexture_tag
{
    u8 unk0[8];
    s64 pTexture;
};
SIZE_ASSERT(cmpMiscFullscreenTexture_tag, 16);
OFFSET_ASSERT(cmpMiscFullscreenTexture_tag, unk0, 0);
OFFSET_ASSERT(cmpMiscFullscreenTexture_tag, pTexture, 8);

struct cmpMiscSkillAddExEntry_tag
{
    u8 unk0[24];
    s64 fnHandle;
};
SIZE_ASSERT(cmpMiscSkillAddExEntry_tag, 32);
OFFSET_ASSERT(cmpMiscSkillAddExEntry_tag, unk0, 0);
OFFSET_ASSERT(cmpMiscSkillAddExEntry_tag, fnHandle, 24);

struct cmpMiscSkillAddExHandleWork_tag
{
    s64 pMouseType;
    cmpMiscSkillAddExOwner_tag *pOwner;
    s64 pChild;
};
SIZE_ASSERT(cmpMiscSkillAddExHandleWork_tag, 24);
OFFSET_ASSERT(cmpMiscSkillAddExHandleWork_tag, pMouseType, 0);
OFFSET_ASSERT(cmpMiscSkillAddExHandleWork_tag, pOwner, 8);
OFFSET_ASSERT(cmpMiscSkillAddExHandleWork_tag, pChild, 16);

struct cmpMiscSkillAddExOwner_tag
{
    cmpMiscSkillAddExEntry_tag *pEntry;
};
SIZE_ASSERT(cmpMiscSkillAddExOwner_tag, 8);
OFFSET_ASSERT(cmpMiscSkillAddExOwner_tag, pEntry, 0);

struct cmpMiscU16Pair_tag
{
    s16 first;
    s16 second;
};
SIZE_ASSERT(cmpMiscU16Pair_tag, 4);
OFFSET_ASSERT(cmpMiscU16Pair_tag, first, 0);
OFFSET_ASSERT(cmpMiscU16Pair_tag, second, 2);

struct gameSkillSelect_fields
{
    s64 m_pDelegate;
};
SIZE_ASSERT(gameSkillSelect_fields, 8);
OFFSET_ASSERT(gameSkillSelect_fields, m_pDelegate, 0);

#ifdef __cplusplus
struct gameSkillSelect
{
    gameSkillSelect_fields fields;
    virtual s64 Forward();
    virtual s64 GetTexHandle();
};
#else
struct gameSkillSelect
{
    gameSkillSelect_vtbl *__vftable;
    gameSkillSelect_fields fields;
};
#endif
SIZE_ASSERT(gameSkillSelect, 16);
OFFSET_ASSERT(gameSkillSelect, fields, 8);

struct gameSkillSelect_vtbl
{
    s64(*MiscNop)(void);
    s64(*Forward)(void);
    s64(*GetTexHandle)(void);
};
SIZE_ASSERT(gameSkillSelect_vtbl, 24);
OFFSET_ASSERT(gameSkillSelect_vtbl, MiscNop, 0);
OFFSET_ASSERT(gameSkillSelect_vtbl, Forward, 8);
OFFSET_ASSERT(gameSkillSelect_vtbl, GetTexHandle, 16);

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpMiscTextureDelete(gfdTask_tag *a0);
void cmpMiscDrawFullscreenTexture(s64 a0, cmpMiscFullscreenTexture_tag *a1);
void cmpMiscNop(s64 a1);
s64 cmpMiscSkillAddExHandleRelease(cmpMiscSkillAddExHandleWork_tag *a0);
s64 cmpMiscSkillAddExHandleDestroy(cmpMiscSkillAddExHandleWork_tag *a0);
s64 cmpMiscGetSkillAddExTaskType(void);
u16 *cmpMiscStableSortU16(u16 *result, u16 *a1, s64 a3, u64 a4, cmpMiscU16Pair_tag *a5, s64 a6);
u16 *cmpMiscSortU16ToBuffer(u16 *a0, u16 *a1, s64 a2, u64 a3, cmpMiscU16Pair_tag *a4);
u16 *cmpMiscMergeU16InPlace(u16 *result, u16 *a1, char *a3, s64 a4, s64 a5, s64 a6, u16 *a7, s64 a8);
#ifdef __cplusplus
}
#endif
