#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 cautionUpdate(gfdTask *id, f32 deltaTime) HIDDEN;
void cautionShutdown(gfdTask *id) HIDDEN;
u16 fldRiskMeterGetTvProgram(void);
s64 cmmCommand_CMM_CHECK_NOW_ACTIVE(void);
s64 cmmCommand_CMM_FLAG_CONVERT(void);
s64 fldScript_KAWAKAMI_SET_REQUEST_ITEM(void);
s64 fldScript_KAWAKAMI_GET_REQUEST_ITEMID(void);
s64 fldScript_KAWAKAMI_GET_REQUEST_ITEMNUM(void);
s64 fldScript_GET_CHARA_CAMERA_DIR(void);
gfdTask *fldRiskMeterCautionScriptCreate(gfdTask *pParent, s32 proc_no);
#ifdef __cplusplus
}
#endif
