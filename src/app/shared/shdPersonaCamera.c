#include "include_asm.h"
#include "app/shared/shdPersonaCamera.h"

INCLUDE_ASM(shdPersonaPanelDraw); // __int64 shdPersonaPanelDraw(__int64 a1, shdPersonaPanelDrawParam1 *)
INCLUDE_ASM(shdScreenScaleModeRestore); // __int64 shdScreenScaleModeRestore()
INCLUDE_ASM(shdCameraStateSet); // void shdCameraStateSet(shdCameraState *, unsigned __int8)
INCLUDE_ASM(shdCameraMoveUpdate); // void shdCameraMoveUpdate(shdCameraMove *, float)
INCLUDE_ASM(shdRenderStateReset); // __int64 shdRenderStateReset()
INCLUDE_ASM(shdMaskRectDraw); // void shdMaskRectDraw(shdMaskRectDrawParam0 *, shdMaskRectDrawParam1 *, __int64)
INCLUDE_ASM(shdRotatedRectVertexSet); // void shdRotatedRectVertexSet(__int64 a1, __int64 a2, __int64 a3, float a4, float a5, float a6, float a7, float a8, float a9, float a10, float a11)
INCLUDE_ASM(shdMeshCloneSetup); // long double shdMeshCloneSetup(shdMeshSetup *, unsigned __int16, __int64, gfdMesh *)
INCLUDE_ASM(shdPersonaWorkApplyStockArg); // __int64 shdPersonaWorkApplyStockArg(datPersonaWork *, shdPersonaStockAddArg *)
INCLUDE_ASM(shdPersonaStockListUpdate); // __int64 shdPersonaStockListUpdate(gfdTask *a1)
INCLUDE_ASM(shdTaskFreeWork); // __int64 shdTaskFreeWork(gfdTask *)
INCLUDE_ASM(shdPersonaHpSpRecoverUpdate); // __int64 shdPersonaHpSpRecoverUpdate(gfdTask *a1)
INCLUDE_ASM(fldPanelInstKillFreeWorkData); // __int64 fldPanelInstKillFreeWorkData(gfdTask *)
INCLUDE_ASM(_ZN16fldPanelInstKillD1Ev); // unsigned int *fldPanelInstKill::~fldPanelInstKill(fldPanelInstKill *)
INCLUDE_ASM(_ZN16fldPanelInstKillD0Ev); // __int64 fldPanelInstKill::~fldPanelInstKill(fldPanelInstKill *)
