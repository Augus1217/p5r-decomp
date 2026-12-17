#include "include_asm.h"
#include "app/shared/shdPersonaCamera.h"

INCLUDE_ASM(shdPersonaPanelDraw); // __int64 shdPersonaPanelDraw(__int64 a1, shdPersonaPanelDrawParam1_tag *)
INCLUDE_ASM(shdScreenScaleModeRestore); // __int64 shdScreenScaleModeRestore()
INCLUDE_ASM(shdCameraStateSet); // void shdCameraStateSet(shdCameraState_tag *, unsigned __int8)
INCLUDE_ASM(shdCameraMoveUpdate); // void shdCameraMoveUpdate(shdCameraMove_tag *, float)
INCLUDE_ASM(shdRenderStateReset); // __int64 shdRenderStateReset()
INCLUDE_ASM(shdMaskRectDraw); // void shdMaskRectDraw(shdMaskRectDrawParam0_tag *, shdMaskRectDrawParam1_tag *, __int64)
INCLUDE_ASM(shdRotatedRectVertexSet); // void shdRotatedRectVertexSet(__int64 a1, __int64 a2, __int64 a3, float a4, float a5, float a6, float a7, float a8, float a9, float a10, float a11)
INCLUDE_ASM(shdMeshCloneSetup); // long double shdMeshCloneSetup(shdMeshSetup_tag *, unsigned __int16, __int64, gfdMesh_tag *)
INCLUDE_ASM(shdPersonaWorkApplyStockArg); // __int64 shdPersonaWorkApplyStockArg(datPersonaWork_tag *, shdPersonaStockAddArg_tag *)
INCLUDE_ASM(shdPersonaStockListUpdate); // __int64 shdPersonaStockListUpdate(gfdTask_tag *a1)
INCLUDE_ASM(shdTaskFreeWork); // __int64 shdTaskFreeWork(gfdTask_tag *)
INCLUDE_ASM(shdPersonaHpSpRecoverUpdate); // __int64 shdPersonaHpSpRecoverUpdate(gfdTask_tag *a1)
INCLUDE_ASM(fldPanelInstKillFreeWorkData); // __int64 fldPanelInstKillFreeWorkData(gfdTask_tag *)
INCLUDE_ASM(_ZN16fldPanelInstKillD1Ev); // unsigned int *fldPanelInstKill::~fldPanelInstKill(fldPanelInstKill *)
INCLUDE_ASM(_ZN16fldPanelInstKillD0Ev); // __int64 fldPanelInstKill::~fldPanelInstKill(fldPanelInstKill *)
