#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
typedef struct fclPersonaSelectCtx_tag
{
    u8 unk0[32]; ///< 0x0
    s32 baseIdx; ///< 0x20
    s32 curIdx; ///< 0x24
} fclPersonaSelectCtx;
SIZE_ASSERT(fclPersonaSelectCtx, 40);
OFFSET_ASSERT(fclPersonaSelectCtx, unk0, 0);
OFFSET_ASSERT(fclPersonaSelectCtx, baseIdx, 32);
OFFSET_ASSERT(fclPersonaSelectCtx, curIdx, 36);

/// Size 0x28.
typedef struct fclPersonaSelect_tag
{
    s64 pEntryTable; ///< 0x0
    s64 pSlotTable; ///< 0x8
    s64 pWorkTable; ///< 0x10
    fclPersonaSelectCtx *pCtx; ///< 0x18
    s32 selCount; ///< 0x20
    s32 selIdx; ///< 0x24
} fclPersonaSelect;
SIZE_ASSERT(fclPersonaSelect, 40);
OFFSET_ASSERT(fclPersonaSelect, pEntryTable, 0);
OFFSET_ASSERT(fclPersonaSelect, pSlotTable, 8);
OFFSET_ASSERT(fclPersonaSelect, pWorkTable, 16);
OFFSET_ASSERT(fclPersonaSelect, pCtx, 24);
OFFSET_ASSERT(fclPersonaSelect, selCount, 32);
OFFSET_ASSERT(fclPersonaSelect, selIdx, 36);

/// Size 0x28.
typedef struct fclPersonaSlotRef_tag
{
    u8 unk0[32]; ///< 0x0
    s32 baseIdx; ///< 0x20
    s32 curIdx; ///< 0x24
} fclPersonaSlotRef;
SIZE_ASSERT(fclPersonaSlotRef, 40);
OFFSET_ASSERT(fclPersonaSlotRef, unk0, 0);
OFFSET_ASSERT(fclPersonaSlotRef, baseIdx, 32);
OFFSET_ASSERT(fclPersonaSlotRef, curIdx, 36);

#ifdef __cplusplus
extern "C" {
#endif
s64 fclPersonaWorkUpdate(datPersonaWork *pPersonaWork, gfdTask *a1, gfdTask *a3, bool a4);
s64 fclCmbPersonaStatusSetup(datPersonaWork *a0, u64 a1, gfdTask *a2, gfdTask *a3, u64 a4);
s64 fclPersonaSlotUpdate(s64 a1, fclPersonaSlotRef *a2, u32 a3, gfdTask *a4, gfdTask *a5);
s64 fclPersonaListUpdate(s64 a1, fclPersonaSlotRef *a2, u32 a3, gfdTask *a4, gfdTask *a5);
s64 fclPersonaRecordUpdate(s64 a1, fclPersonaSlotRef *a2, u32 a3, gfdTask *a4, gfdTask *a5);
s64 fclCmbCreateSkillAddTask(gfdTask *a0, gfdTask *a1);
bool fclTaskIsFadeDone(s64 a1, gfdTask *pTask);
s32 fclCombineCheckResult(u32 a1, gfdTask *a2, gfdTask *a3, s64 a4, s64 a5, s64 a6, s64 a7);
s64 fclPersonaSelectFriend(s64 a1, s64 a2, s32 a3, u32 a4, gfdTask *a5, gfdTask *a6);
s64 fclPersonaSelectWork(s64 a1, s64 a2, s32 a3, s32 a4, u32 a5, bool a6, gfdTask *a7, gfdTask *a8);
s64 fclPersonaSelectRun(fclPersonaSelect *a0, u64 a1, u64 a2, u64 a3, u64 a4, gfdTask *a5, gfdTask *a6);
s64 fclPersonaSelectBlock(s64 a1, s64 a2, s32 a3, u32 a4, gfdTask *a5, gfdTask *a6);
s32 fclCmbStatusPanelCreate(gfdTask *a0, gfdTask *a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 a8);
s64 fclCmbPersonaSelectCreate(gfdTask *a1, gfdTask *a2, u32 a3, u32 a4, bool a5, s64 a6, s64 a7);
s32 fclCmbStatusPanelDestroy(gfdTask *a0, gfdTask *a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 a8, u64 a9, u32 a10);
s64 fclCmbPersonaSelectCreateEx(gfdTask *a0, gfdTask *a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 a8);
#ifdef __cplusplus
}
#endif
