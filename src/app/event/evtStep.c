#include "include_asm.h"
#include "app/event/evtStep.h"

INCLUDE_ASM(evtCommandRequest_CAM_SHAKE); // char evtCommandRequest_CAM_SHAKE(evtCommandWork_s *pWork)
INCLUDE_ASM(evtCamShakeUpdate); // bool evtCamShakeUpdate(evtTask_tag *)
INCLUDE_ASM(evtNoopEnd); // void evtNoopEnd(__int64)
INCLUDE_ASM(evtNoopUpdate); // void evtNoopUpdate(__int64)
INCLUDE_ASM(evtStepParamReset); // void evtStepParamReset(__int64, evtStepParamResetState_tag *)
INCLUDE_ASM(evtStepParamRead); // void evtStepParamRead(evtStepParamReadState_tag *, void *, __int64)
INCLUDE_ASM(evtStepParamWrite); // void evtStepParamWrite(void *, evtStepOutputParam_tag *, unsigned __int8)
