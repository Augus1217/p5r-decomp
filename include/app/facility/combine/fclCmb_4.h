#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x390.
typedef struct fclCombineHomeWork_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTask; ///< 0x8
    gfdTask *pScript; ///< 0x10
    u8 unk18[16]; ///< 0x18
    gfdTask *pPrepareTask; ///< 0x28
    u8 unk30[56]; ///< 0x30
    u8 isAccident; ///< 0x68
    u8 unk69[7]; ///< 0x69
    f32 accidentTimeScale; ///< 0x70
    u8 unk74[20]; ///< 0x74
    s64 slots[1]; ///< 0x88
    s32 messageSetIds[2]; ///< 0x90
    u8 unk98[752]; ///< 0x98
    s64 pHomeView; ///< 0x388
} fclCombineHomeWork;
SIZE_ASSERT(fclCombineHomeWork, 912);
OFFSET_ASSERT(fclCombineHomeWork, unk0, 0);
OFFSET_ASSERT(fclCombineHomeWork, pTask, 8);
OFFSET_ASSERT(fclCombineHomeWork, pScript, 16);
OFFSET_ASSERT(fclCombineHomeWork, unk18, 24);
OFFSET_ASSERT(fclCombineHomeWork, pPrepareTask, 40);
OFFSET_ASSERT(fclCombineHomeWork, unk30, 48);
OFFSET_ASSERT(fclCombineHomeWork, isAccident, 104);
OFFSET_ASSERT(fclCombineHomeWork, unk69, 105);
OFFSET_ASSERT(fclCombineHomeWork, accidentTimeScale, 112);
OFFSET_ASSERT(fclCombineHomeWork, unk74, 116);
OFFSET_ASSERT(fclCombineHomeWork, slots, 136);
OFFSET_ASSERT(fclCombineHomeWork, messageSetIds, 144);
OFFSET_ASSERT(fclCombineHomeWork, unk98, 152);
OFFSET_ASSERT(fclCombineHomeWork, pHomeView, 904);

#ifdef __cplusplus
extern "C" {
#endif
void fclCombineReadStart(gfdTask *pTask, u32 id);
bool fclCmbPrepareIsNotActive(gfdTask *pTask);
s64 fclCmbTaskGetSlot(gfdTask *pTask, s32 index);
s32 fclCmbTaskGetWorkEntry(gfdTask *pTask, s32 index);
void fclCombineSetMessageVarNum(gfdTask *pTask, s32 index, s32 varIndex, char *pStr);
s64 fclCmbMisc_GetSourceNum(gfdTask *pTask, s32 setIdx, s32 value);
s64 fclCmbTaskStartMes(gfdTask *pTask, s32 setIdx, u32 a3);
void fclCmbMessageSetSelect(gfdTask *pTask, s32 setIdx, s32 selectArg, char slotValue);
s64 fclCmbTaskSetMes(gfdTask *pTask, s32 setIdx, u32 a3, u32 slotValue, u32 a5);
s32 fclCombineCmbAccidentUpdate(gfdTask *pTask, s32 index);
bool fclCombineIsMsgSet(gfdTask *pTask, s32 setIdx);
s32 fclCmbGetAccidentResult(gfdTask *pTask, s32 index);
gfdTask *fclCmbStartScript(gfdTask *pTask, s32 startproc);
#ifdef __cplusplus
}
#endif
