#include "include_asm.h"
#include "app/event/evtCtrl_2.h"

INCLUDE_ASM(evtCtrlFadeUpdateTask); // void *evtCtrlFadeUpdateTask(gfdTask_tag *a_TaskID, float a_DeltaTime)
INCLUDE_ASM(evtCtrlRenderFadeOT_func); // void evtCtrlRenderFadeOT_func(void *a_pData, evtCtrlFadeRenderArg_tag *)
INCLUDE_ASM(evtCtrlRenderScnShotOT_func); // void evtCtrlRenderScnShotOT_func(void *a_pData, void *a_pUserData)
INCLUDE_ASM(evtCtrlPfxUpdateTask); // __int64 evtCtrlPfxUpdateTask(gfdTask_tag *a_TaskID, float a_DeltaTime)
