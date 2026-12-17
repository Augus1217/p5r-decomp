#pragma once

#include "types.h"
#include "forward.h"

struct cmpRefHolderEntry_tag
{
    u8 unk0[24];
    s64 pCallback;
};
SIZE_ASSERT(cmpRefHolderEntry_tag, 32);
OFFSET_ASSERT(cmpRefHolderEntry_tag, unk0, 0);
OFFSET_ASSERT(cmpRefHolderEntry_tag, pCallback, 24);

struct cmpRefHolderOwner_tag
{
    cmpRefHolderEntry_tag *pEntry;
};
SIZE_ASSERT(cmpRefHolderOwner_tag, 8);
OFFSET_ASSERT(cmpRefHolderOwner_tag, pEntry, 0);

struct cmpRefHolder_tag
{
    s64 pVtbl;
    cmpRefHolderOwner_tag *pOwner;
    s64 pRef;
};
SIZE_ASSERT(cmpRefHolder_tag, 24);
OFFSET_ASSERT(cmpRefHolder_tag, pVtbl, 0);
OFFSET_ASSERT(cmpRefHolder_tag, pOwner, 8);
OFFSET_ASSERT(cmpRefHolder_tag, pRef, 16);

#ifdef __cplusplus
extern "C" {
#endif
void cmpDrawKeyHelpIcon(s16 a0, u8 a1, void *a2, long double a3, long double a4);
u32 *cmpRefHolderRelease(cmpRefHolder_tag *a0);
s64 cmpRefHolderDestroy(cmpRefHolder_tag *a0);
s64 j_cmpDrawResetStateCurrentPrio(s64 a0);
s64 cmpDrawStateUpdate(s64 a1);
void cmpEffectSpawn(f32 *a0, s64 a1, char a2);
s64 cmpEffectSpawnMisc(s64 pParts, s64 flags);
#ifdef __cplusplus
}
#endif
