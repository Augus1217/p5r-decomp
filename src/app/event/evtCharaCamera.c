#include "include_asm.h"
#include "app/event/evtCharaCamera.h"

INCLUDE_ASM(evtCharaCameraRequestSync); // void evtCharaCameraRequestSync(gfdMesh *a_pMesh, evtCharaCameraSyncParam_t *a_pSyncParam)
INCLUDE_ASM(evtCharaCameraRequestInvalidSync); // gfdTask *evtCharaCameraRequestInvalidSync(void)
INCLUDE_ASM(evtCharaCameraCreateTask); // char evtCharaCameraCreateTask()
INCLUDE_ASM(evtCharaCameraUpdateNodeArray); // __int64 evtCharaCameraUpdateNodeArray(evtCharaCameraUpdate *)
INCLUDE_ASM(evtCharaCameraRenderTask); // void *evtCharaCameraRenderTask(gfdTask *a_TaskID)
INCLUDE_ASM(evtCharaCameraShutdownTask); // void evtCharaCameraShutdownTask(gfdTask *a_TaskID)
INCLUDE_ASM(evtCharaCameraGetDOFParam); // __int64 evtCharaCameraGetDOFParam(_DWORD *a1, int *a2, int *a3, _DWORD *a4, _DWORD *a5, unsigned int a6, unsigned int a7)
INCLUDE_ASM(evtCharaCameraCommand_CHARA_CAMERA); // int evtCharaCameraCommand_CHARA_CAMERA()
INCLUDE_ASM(evtCharaCameraSyncCallback); // void evtCharaCameraSyncCallback(gfdMesh *a_pMesh, void *a_pUserData)
INCLUDE_ASM(evtMatrix4Mul); // void evtMatrix4Mul(evtMatrix *, evtMatrix *, evtMatrixOperand *)
INCLUDE_ASM(evtMoverDestroy); // __int64 evtMoverDestroy(evtMoverWork *)
