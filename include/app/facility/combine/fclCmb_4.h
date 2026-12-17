#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 fclCombineReadStart(gfdTask *a0, u64 a1);
bool fclCmbPrepareIsNotActive(gfdTask *a1);
s64 fclCmbTaskGetSlot(gfdTask *a1, s32 a1_);
s64 fclCmbTaskGetWorkEntry(gfdTask *a0, u64 a1);
s64 fclCombineSetMessageVarNum(gfdTask *a0, u64 a1, u64 a2, u64 a3);
s64 fclCmbMisc_GetSourceNum(gfdTask *a0, u64 a1, u64 a2);
s64 fclCmbTaskStartMes(gfdTask *a1, s32 a1_, u32 a3);
void fclCmbMessageSetSelect(gfdTask *a0, s32 a1, u32 a2, char a3);
s64 fclCmbTaskSetMes(gfdTask *a1, s32 a1_, u32 a3, u32 a4, u32 a5);
s64 fclCombineCmbAccidentUpdate(gfdTask *a0, u64 a1);
bool fclCombineIsMsgSet(gfdTask *a1, s32 a1_);
s64 fclCmbGetAccidentResult(gfdTask *a0, u64 a1);
s64 fclCmbStartScript(gfdTask *a0, u64 a1);
#ifdef __cplusplus
}
#endif
