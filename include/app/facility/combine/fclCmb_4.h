#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 fclCombineReadStart(gfdTask_tag *a0, u64 a1);
bool fclCmbPrepareIsNotActive(gfdTask_tag *a1);
s64 fclCmbTaskGetSlot(gfdTask_tag *a1, s32 a1_);
s64 fclCmbTaskGetWorkEntry(gfdTask_tag *a0, u64 a1);
s64 fclCombineSetMessageVarNum(gfdTask_tag *a0, u64 a1, u64 a2, u64 a3);
s64 fclCmbMisc_GetSourceNum(gfdTask_tag *a0, u64 a1, u64 a2);
s64 fclCmbTaskStartMes(gfdTask_tag *a1, s32 a1_, u32 a3);
void fclCmbMessageSetSelect(gfdTask_tag *a0, s32 a1, u32 a2, char a3);
s64 fclCmbTaskSetMes(gfdTask_tag *a1, s32 a1_, u32 a3, u32 a4, u32 a5);
s64 fclCombineCmbAccidentUpdate(gfdTask_tag *a0, u64 a1);
bool fclCombineIsMsgSet(gfdTask_tag *a1, s32 a1_);
s64 fclCmbGetAccidentResult(gfdTask_tag *a0, u64 a1);
s64 fclCmbStartScript(gfdTask_tag *a0, u64 a1);
#ifdef __cplusplus
}
#endif
