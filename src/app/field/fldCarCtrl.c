#include "include_asm.h"
#include "app/field/fldCarCtrl.h"

INCLUDE_ASM(fldCarCtrlGetFileName); // __int64 fldCarCtrlGetFileName(__int64 a1)
INCLUDE_ASM(fldCarCtrlTask); // __int64 fldCarCtrlTask(__int64 a1, void *a2)
INCLUDE_ASM(fldCarCtrlUpdate); // __int64 fldCarCtrlUpdate(gfdTask_tag *a1, long double a2)
INCLUDE_ASM(fldCarCtrlShutdown); // void fldCarCtrlShutdown(gfdTask_tag *id)
INCLUDE_ASM(fldCarCtrlPause); // void fldCarCtrlPause(fldCarObjectWork_tag *, char)
INCLUDE_ASM(fldCarCtrlSetBodyColor); // __int64 fldCarCtrlSetBodyColor(gfdMesh_tag *)
INCLUDE_ASM(fldCarCtrlSetEnable); // void fldCarCtrlSetEnable(appResrcUnit_tag *unit, char enable)
INCLUDE_ASM(fldCarCtrlRemove); // void fldCarCtrlRemove(fldCarCtrlWork_tag *)
INCLUDE_ASM(fldCarCtrlSetTimeScale); // void fldCarCtrlSetTimeScale(fldCarCtrlOwner_tag *, float)
INCLUDE_ASM(freePathCarResrc); // void freePathCarResrc(fldCarCtrlResrcUnit_tag *, fldCarCtrlRequest_tag *, fldCarCtrlSlotList_tag *)
INCLUDE_ASM(fldPlaneSetFromPoints); // float fldPlaneSetFromPoints(fldPCDPosQuery_tag *pPlane, fldPCDPosQuery_tag *p0, fldPCDPosQuery_tag *p1, fldPCDPosQuery_tag *p2)
