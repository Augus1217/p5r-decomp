#pragma once

#include "types.h"
#include "forward.h"

struct fclPersonaSelectCtx_tag
{
    u8 unk0[32];
    s32 baseIdx;
    s32 curIdx;
};
SIZE_ASSERT(fclPersonaSelectCtx_tag, 40);
OFFSET_ASSERT(fclPersonaSelectCtx_tag, unk0, 0);
OFFSET_ASSERT(fclPersonaSelectCtx_tag, baseIdx, 32);
OFFSET_ASSERT(fclPersonaSelectCtx_tag, curIdx, 36);

struct fclPersonaSelect_tag
{
    s64 pEntryTable;
    s64 pSlotTable;
    s64 pWorkTable;
    fclPersonaSelectCtx_tag *pCtx;
    s32 selCount;
    s32 selIdx;
};
SIZE_ASSERT(fclPersonaSelect_tag, 40);
OFFSET_ASSERT(fclPersonaSelect_tag, pEntryTable, 0);
OFFSET_ASSERT(fclPersonaSelect_tag, pSlotTable, 8);
OFFSET_ASSERT(fclPersonaSelect_tag, pWorkTable, 16);
OFFSET_ASSERT(fclPersonaSelect_tag, pCtx, 24);
OFFSET_ASSERT(fclPersonaSelect_tag, selCount, 32);
OFFSET_ASSERT(fclPersonaSelect_tag, selIdx, 36);

struct fclPersonaSlotRef_tag
{
    u8 unk0[32];
    s32 baseIdx;
    s32 curIdx;
};
SIZE_ASSERT(fclPersonaSlotRef_tag, 40);
OFFSET_ASSERT(fclPersonaSlotRef_tag, unk0, 0);
OFFSET_ASSERT(fclPersonaSlotRef_tag, baseIdx, 32);
OFFSET_ASSERT(fclPersonaSlotRef_tag, curIdx, 36);

#ifdef __cplusplus
extern "C" {
#endif
s64 fclPersonaWorkUpdate(datPersonaWork_tag *a1, gfdTask_tag *a1_, gfdTask_tag *a3, char a4);
s64 fclCmbPersonaStatusSetup(datPersonaWork_tag *a0, u64 a1, gfdTask_tag *a2, gfdTask_tag *a3, u64 a4);
s64 fclPersonaSlotUpdate(s64 a1, fclPersonaSlotRef_tag *a1_, u32 a3, gfdTask_tag *a4, gfdTask_tag *a5);
s64 fclPersonaListUpdate(s64 a1, fclPersonaSlotRef_tag *a1_, u32 a3, gfdTask_tag *a4, gfdTask_tag *a5);
s64 fclPersonaRecordUpdate(s64 a1, fclPersonaSlotRef_tag *a1_, u32 a3, gfdTask_tag *a4, gfdTask_tag *a5);
s64 fclCmbCreateSkillAddTask(gfdTask_tag *a0, gfdTask_tag *a1);
bool fclTaskIsFadeDone(s64 a1, gfdTask_tag *a1_);
s64 fclCombineCheckResult(u32 a1, gfdTask_tag *a1_, gfdTask_tag *a3, s64 a4, s64 a5, s64 a6, s64 a7);
s64 fclPersonaSelectFriend(s64 a1, s64 a1_, s32 a3, u32 a4, gfdTask_tag *a5, gfdTask_tag *a6);
s64 fclPersonaSelectWork(s64 a1, s64 a1_, s32 a3, s32 a4, u32 a5, char a6, gfdTask_tag *a7, gfdTask_tag *a8);
s64 fclPersonaSelectRun(fclPersonaSelect_tag *a0, u64 a1, u64 a2, u64 a3, u64 a4, gfdTask_tag *a5, gfdTask_tag *a6);
s64 fclPersonaSelectBlock(s64 a1, s64 a1_, s32 a3, u32 a4, gfdTask_tag *a5, gfdTask_tag *a6);
s64 fclCmbStatusPanelCreate(gfdTask_tag *a0, gfdTask_tag *a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 a8);
s64 fclCmbPersonaSelectCreate(gfdTask_tag *a1, gfdTask_tag *a1_, u32 a3, u32 a4, char a5, s64 a6, s64 a7);
s64 fclCmbStatusPanelDestroy(gfdTask_tag *a0, gfdTask_tag *a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 a8, u64 a9, u32 a10);
s64 fclCmbPersonaSelectCreateEx(gfdTask_tag *a0, gfdTask_tag *a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 a8);
#ifdef __cplusplus
}
#endif
