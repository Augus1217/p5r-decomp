#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x278.
typedef struct fldMarkCtx_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
} fldMarkCtx;
SIZE_ASSERT(fldMarkCtx, 632);
OFFSET_ASSERT(fldMarkCtx, unk0, 0);
OFFSET_ASSERT(fldMarkCtx, unk26c, 624);

/// Size 0x278.
typedef struct fldMarkRespawnCtx_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
} fldMarkRespawnCtx;
SIZE_ASSERT(fldMarkRespawnCtx, 632);
OFFSET_ASSERT(fldMarkRespawnCtx, unk0, 0);
OFFSET_ASSERT(fldMarkRespawnCtx, unk26c, 624);

/// Size 0x278.
typedef struct fldUpdateObjCtx_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
} fldUpdateObjCtx;
SIZE_ASSERT(fldUpdateObjCtx, 632);
OFFSET_ASSERT(fldUpdateObjCtx, unk0, 0);
OFFSET_ASSERT(fldUpdateObjCtx, unk26c, 624);

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
s64 fldObjRebuild(btlFieldObjectGame *a0, fldUpdateObjCtx *a1);
#else
s64 fldObjRebuild(void *a0, fldUpdateObjCtx *a1);
#endif
#ifdef __cplusplus
s64 fldObjResetMarkedA(btlFieldObjectGame *a0, fldMarkCtx *a1);
#else
s64 fldObjResetMarkedA(void *a0, fldMarkCtx *a1);
#endif
#ifdef __cplusplus
s64 fldObjResetMarkedB(btlFieldObjectGame *a0, fldMarkRespawnCtx *a1);
#else
s64 fldObjResetMarkedB(void *a0, fldMarkRespawnCtx *a1);
#endif
#ifdef __cplusplus
s64 fldObjCreateLinked(btlFieldObjectGame *a0);
#else
s64 fldObjCreateLinked(void *a0);
#endif
#ifdef __cplusplus
s64 fldObjCreateMarked(btlFieldObjectGame *a0);
#else
s64 fldObjCreateMarked(void *a0);
#endif
#ifdef __cplusplus
void fldObjNoopFirst(btlFieldObjectGame *a0);
#else
void fldObjNoopFirst(void *a0);
#endif
#ifdef __cplusplus
void fldObjNoopSecond(btlFieldObjectGame *a0);
#else
void fldObjNoopSecond(void *a0);
#endif
s64 fldObjSpawnRandomA(btlFieldProcOwner *a0);
s64 fldObjSpawnRandomB(btlFieldProcOwner *a0);
#ifdef __cplusplus
s64 fldObjEnsureSlotA(btlFieldObjectGame *a0);
#else
s64 fldObjEnsureSlotA(void *a0);
#endif
#ifdef __cplusplus
s64 fldObjEnsureSlotB(btlFieldObjectGame *a0);
#else
s64 fldObjEnsureSlotB(void *a0);
#endif
#ifdef __cplusplus
s64 fldObjEnsureSlotC(btlFieldObjectGame *a0);
#else
s64 fldObjEnsureSlotC(void *a0);
#endif
#ifdef __cplusplus
s64 fldObjEnsureSlotD(btlFieldObjectGame *a0);
#else
s64 fldObjEnsureSlotD(void *a0);
#endif
#ifdef __cplusplus
s64 fldObjEnsureSlotE(btlFieldObjectGame *a0);
#else
s64 fldObjEnsureSlotE(void *a0);
#endif
#ifdef __cplusplus
s64 fldObjEnsureSlotF(btlFieldObjectGame *a0);
#else
s64 fldObjEnsureSlotF(void *a0);
#endif
#ifdef __cplusplus
s64 fldObjEnsureSlotG(btlFieldObjectGame *a0);
#else
s64 fldObjEnsureSlotG(void *a0);
#endif
#ifdef __cplusplus
s64 fldObjEnsureSlotH(btlFieldObjectGame *a0);
#else
s64 fldObjEnsureSlotH(void *a0);
#endif
s64 fldObjSpawnFlagged(btlFieldProcOwner *a0);
#ifdef __cplusplus
void fldObjApplyPackage(long double a1, s64 a1_, btl::Package *a3);
#else
void fldObjApplyPackage(long double a1, s64 a1_, void *a3);
#endif
#ifdef __cplusplus
s64 fldObjCreateMarkedAlt(btlFieldObjectGame *a0);
#else
s64 fldObjCreateMarkedAlt(void *a0);
#endif
#ifdef __cplusplus
void fldStateNop(btlFieldObjectGame *a0);
#else
void fldStateNop(void *a0);
#endif
#ifdef __cplusplus
}
#endif
