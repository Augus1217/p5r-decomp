#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct cmpMiscFullscreenTexture_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTexture; ///< 0x8
} cmpMiscFullscreenTexture;
SIZE_ASSERT(cmpMiscFullscreenTexture, 16);
OFFSET_ASSERT(cmpMiscFullscreenTexture, unk0, 0);
OFFSET_ASSERT(cmpMiscFullscreenTexture, pTexture, 8);

/// Size 0x20.
typedef struct cmpMiscSkillAddExEntry_tag
{
    u8 unk0[24]; ///< 0x0
    s64 fnHandle; ///< 0x18
} cmpMiscSkillAddExEntry;
SIZE_ASSERT(cmpMiscSkillAddExEntry, 32);
OFFSET_ASSERT(cmpMiscSkillAddExEntry, unk0, 0);
OFFSET_ASSERT(cmpMiscSkillAddExEntry, fnHandle, 24);

/// Size 0x18.
typedef struct cmpMiscSkillAddExHandleWork_tag
{
    s64 pMouseType; ///< 0x0
    cmpMiscSkillAddExOwner *pOwner; ///< 0x8
    s64 pChild; ///< 0x10
} cmpMiscSkillAddExHandleWork;
SIZE_ASSERT(cmpMiscSkillAddExHandleWork, 24);
OFFSET_ASSERT(cmpMiscSkillAddExHandleWork, pMouseType, 0);
OFFSET_ASSERT(cmpMiscSkillAddExHandleWork, pOwner, 8);
OFFSET_ASSERT(cmpMiscSkillAddExHandleWork, pChild, 16);

/// Size 0x8.
typedef struct cmpMiscSkillAddExOwner_tag
{
    cmpMiscSkillAddExEntry *pEntry; ///< 0x0
} cmpMiscSkillAddExOwner;
SIZE_ASSERT(cmpMiscSkillAddExOwner, 8);
OFFSET_ASSERT(cmpMiscSkillAddExOwner, pEntry, 0);

/// Size 0x4.
typedef struct cmpMiscU16Pair_tag
{
    s16 first; ///< 0x0
    s16 second; ///< 0x2
} cmpMiscU16Pair;
SIZE_ASSERT(cmpMiscU16Pair, 4);
OFFSET_ASSERT(cmpMiscU16Pair, first, 0);
OFFSET_ASSERT(cmpMiscU16Pair, second, 2);

#ifdef __cplusplus
/// Size 0x10.
class gameSkillSelect
{
public:
    s64 m_pDelegate; ///< 0x8

    virtual s64 MiscNop();
    virtual s64 Forward();
    virtual s64 GetTexHandle();
};
SIZE_ASSERT(gameSkillSelect, 16);
OFFSET_ASSERT(gameSkillSelect, m_pDelegate, 8);
#endif

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpMiscTextureDelete(gfdTask *pTask) HIDDEN;
void cmpMiscDrawFullscreenTexture(s64 a0, cmpMiscFullscreenTexture *pTexture) HIDDEN;
void cmpMiscNop(s64 a1);
s64 cmpMiscSkillAddExHandleRelease(cmpMiscSkillAddExHandleWork *a0);
s64 cmpMiscSkillAddExHandleDestroy(cmpMiscSkillAddExHandleWork *a0);
s64 cmpMiscGetSkillAddExTaskType(void);
u16 *cmpMiscStableSortU16(u16 *result, u16 *a1, s64 a3, u64 a4, cmpMiscU16Pair *a5, s64 a6);
u16 *cmpMiscSortU16ToBuffer(u16 *a0, u16 *a1, s64 a2, u64 a3, cmpMiscU16Pair *a4);
u16 *cmpMiscMergeU16InPlace(u16 *result, u16 *a1, char *a3, s64 a4, s64 a5, s64 a6, u16 *a7, s64 a8);
extern s64 cmpMiscSkillAddExHandleVtbl[2];
#ifdef __cplusplus
}
#endif
