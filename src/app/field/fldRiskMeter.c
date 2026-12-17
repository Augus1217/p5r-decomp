#include "include_asm.h"
#include "app/field/fldRiskMeter.h"

INCLUDE_ASM(cautionUpdate); // __int64 cautionUpdate(gfdTask_tag *id, float deltaTime)
INCLUDE_ASM(cautionShutdown); // void cautionShutdown(gfdTask_tag *id)
INCLUDE_ASM(fldRiskMeterGetTvProgram); // unsigned __int16 fldRiskMeterGetTvProgram()
INCLUDE_ASM(cmmCommand_CMM_CHECK_NOW_ACTIVE); // __int64 cmmCommand_CMM_CHECK_NOW_ACTIVE()
INCLUDE_ASM(cmmCommand_CMM_FLAG_CONVERT); // __int64 cmmCommand_CMM_FLAG_CONVERT()
INCLUDE_ASM(fldScript_KAWAKAMI_SET_REQUEST_ITEM); // __int64 fldScript_KAWAKAMI_SET_REQUEST_ITEM()
INCLUDE_ASM(fldScript_KAWAKAMI_GET_REQUEST_ITEMID); // __int64 fldScript_KAWAKAMI_GET_REQUEST_ITEMID()
INCLUDE_ASM(fldScript_KAWAKAMI_GET_REQUEST_ITEMNUM); // __int64 fldScript_KAWAKAMI_GET_REQUEST_ITEMNUM()
INCLUDE_ASM(fldScript_GET_CHARA_CAMERA_DIR); // __int64 fldScript_GET_CHARA_CAMERA_DIR()
INCLUDE_ASM(fldRiskMeterCautionScriptCreate); // gfdTask_tag *fldRiskMeterCautionScriptCreate(gfdTask_tag *pParent, int proc_no)
