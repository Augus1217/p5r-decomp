#include "include_asm.h"
#include "app/event/fldEvt.h"

INCLUDE_ASM(fldEvtCmdTableFlagSetA); // __int64 fldEvtCmdTableFlagSetA(fldEvtCmdTableFlagSetArgA_tag *)
INCLUDE_ASM(fldEvtCmdTableFlagInit); // void fldEvtCmdTableFlagInit(__int64, fldEvtCmdParam_tag *)
INCLUDE_ASM(fldEvtCmdTableFlagRead); // __int64 fldEvtCmdTableFlagRead(fldEvtCmdParam_tag *, void *, __int64)
INCLUDE_ASM(fldEvtCmdTableFlagWrite); // void fldEvtCmdTableFlagWrite(void *, fldEvtTableFlagWriteParam_tag *, unsigned __int8)
INCLUDE_ASM(fldEvtCmdTableFlagSetB); // __int64 fldEvtCmdTableFlagSetB(fldEvtCmdTableFlagSetArgB_tag *)
INCLUDE_ASM(fldEvtCmdCameraOrbitInit); // void fldEvtCmdCameraOrbitInit(__int64, fldEvtCmdParam_tag *)
INCLUDE_ASM(fldEvtCmdCameraOrbitLoad); // __int64 fldEvtCmdCameraOrbitLoad(fldEvtCmdParam_tag *, void *, __int64)
INCLUDE_ASM(fldEvtCmdCameraOrbitSave); // void fldEvtCmdCameraOrbitSave(void *, fldEvtCmdOrbitSaveParam_tag *, unsigned __int8)
INCLUDE_ASM(fldSoundFadeOutCommand); // __int64 fldSoundFadeOutCommand(fldSoundFadeWork_tag *)
INCLUDE_ASM(fldEvtCmdArgInitIndex); // void fldEvtCmdArgInitIndex(__int64, fldEvtCmdParam_tag *)
INCLUDE_ASM(evtParamInputUInt); // __int64 evtParamInputUInt(evtCmdWork_tag *, void *, __int64)
INCLUDE_ASM(evtParamOutputUInt); // void evtParamOutputUInt(void *, evtParamOutputUInt_tag *, unsigned __int8)
INCLUDE_ASM(evtFreeActionApplyResrc); // __int64 evtFreeActionApplyResrc(evtModelCommand_tag *)
INCLUDE_ASM(evtCaptureReset); // void evtCaptureReset(__int64, evtCmdWork_tag *)
INCLUDE_ASM(evtCaptureParamInput); // __int64 evtCaptureParamInput(evtCmdWork_tag *, void *, __int64)
INCLUDE_ASM(evtCaptureParamOutput); // void evtCaptureParamOutput(void *, evtCaptureParamOutput_tag *, unsigned __int8)
