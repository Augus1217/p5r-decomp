#pragma once

#include "types.h"
#include "forward.h"

struct fldMarkCtx_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 unk26c;
};
SIZE_ASSERT(fldMarkCtx_tag, 632);
OFFSET_ASSERT(fldMarkCtx_tag, unk0, 0);
OFFSET_ASSERT(fldMarkCtx_tag, unk26c, 624);

struct fldMarkRespawnCtx_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 unk26c;
};
SIZE_ASSERT(fldMarkRespawnCtx_tag, 632);
OFFSET_ASSERT(fldMarkRespawnCtx_tag, unk0, 0);
OFFSET_ASSERT(fldMarkRespawnCtx_tag, unk26c, 624);

struct fldUpdateObjCtx_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 unk26c;
};
SIZE_ASSERT(fldUpdateObjCtx_tag, 632);
OFFSET_ASSERT(fldUpdateObjCtx_tag, unk0, 0);
OFFSET_ASSERT(fldUpdateObjCtx_tag, unk26c, 624);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldObjRebuild(btlFieldObjectGame *a0, fldUpdateObjCtx_tag *a1);
s64 fldObjResetMarkedA(btlFieldObjectGame *a0, fldMarkCtx_tag *a1);
s64 fldObjResetMarkedB(btlFieldObjectGame *a0, fldMarkRespawnCtx_tag *a1);
s64 fldObjCreateLinked(btlFieldObjectGame *a0);
s64 fldObjCreateMarked(btlFieldObjectGame *a0);
void fldObjNoopFirst(btlFieldObjectGame *a0);
void fldObjNoopSecond(btlFieldObjectGame *a0);
s64 fldObjSpawnRandomA(btlFieldProcOwner_tag *a0);
s64 fldObjSpawnRandomB(btlFieldProcOwner_tag *a0);
s64 fldObjEnsureSlotA(btlFieldObjectGame *a0);
s64 fldObjEnsureSlotB(btlFieldObjectGame *a0);
s64 fldObjEnsureSlotC(btlFieldObjectGame *a0);
s64 fldObjEnsureSlotD(btlFieldObjectGame *a0);
s64 fldObjEnsureSlotE(btlFieldObjectGame *a0);
s64 fldObjEnsureSlotF(btlFieldObjectGame *a0);
s64 fldObjEnsureSlotG(btlFieldObjectGame *a0);
s64 fldObjEnsureSlotH(btlFieldObjectGame *a0);
s64 fldObjSpawnFlagged(btlFieldProcOwner_tag *a0);
void fldObjApplyPackage(long double a1, s64 a1_, btl_Package *a3);
s64 fldObjCreateMarkedAlt(btlFieldObjectGame *a0);
void fldStateNop(btlFieldObjectGame *a0);
#ifdef __cplusplus
}
#endif
