#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x20.
typedef struct cmpRefHolderEntry_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pCallback; ///< 0x18
} cmpRefHolderEntry;
SIZE_ASSERT(cmpRefHolderEntry, 32);
OFFSET_ASSERT(cmpRefHolderEntry, unk0, 0);
OFFSET_ASSERT(cmpRefHolderEntry, pCallback, 24);

/// Size 0x8.
typedef struct cmpRefHolderOwner_tag
{
    cmpRefHolderEntry *pEntry; ///< 0x0
} cmpRefHolderOwner;
SIZE_ASSERT(cmpRefHolderOwner, 8);
OFFSET_ASSERT(cmpRefHolderOwner, pEntry, 0);

/// Size 0x18.
typedef struct cmpRefHolder_tag
{
    s64 pVtbl; ///< 0x0
    cmpRefHolderOwner *pOwner; ///< 0x8
    s64 pRef; ///< 0x10
} cmpRefHolder;
SIZE_ASSERT(cmpRefHolder, 24);
OFFSET_ASSERT(cmpRefHolder, pVtbl, 0);
OFFSET_ASSERT(cmpRefHolder, pOwner, 8);
OFFSET_ASSERT(cmpRefHolder, pRef, 16);

#ifdef __cplusplus
extern "C" {
#endif
void cmpDrawKeyHelpIcon(s16 a0, u8 a1, void *a2, long double a3, long double a4);
u32 *cmpRefHolderRelease(cmpRefHolder *pHolder);
s64 cmpRefHolderDestroy(cmpRefHolder *a0);
void j_cmpDrawResetStateCurrentPrio(void);
void cmpDrawStateUpdate(void *pState);
void cmpEffectSpawn(f32 *pParts, const u8 *pEmptyParts, bool bFlag);
void cmpEffectSpawnMisc(f32 *pParts, u32 flags);
extern s64 cmpRefHolderVtbl[2];
extern u8 cmpCycleIndex HIDDEN;
extern u8 cmpMiscEffectEmptyParts[128] HIDDEN;
#ifdef __cplusplus
}
#endif
