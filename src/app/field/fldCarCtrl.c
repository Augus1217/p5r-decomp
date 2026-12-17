#include "include_asm.h"
#include "app/field/fldCarCtrl.h"

INCLUDE_ASM(fldCarCtrlGetFileName); // __int64 fldCarCtrlGetFileName(__int64 a1)
INCLUDE_ASM(fldCarCtrlTask); // __int64 fldCarCtrlTask(__int64 a1, void *a2)
INCLUDE_ASM(fldCarCtrlUpdate); // __int64 fldCarCtrlUpdate(gfdTask *a1, long double a2)
INCLUDE_ASM(fldCarCtrlShutdown); // void fldCarCtrlShutdown(gfdTask *id)
INCLUDE_ASM(fldCarCtrlPause); // void fldCarCtrlPause(fldCarObjectWork *, char)
INCLUDE_ASM(fldCarCtrlSetBodyColor); // __int64 fldCarCtrlSetBodyColor(gfdMesh *)
INCLUDE_ASM(fldCarCtrlSetEnable); // void fldCarCtrlSetEnable(appResrcUnit *unit, char enable)
INCLUDE_ASM(fldCarCtrlRemove); // void fldCarCtrlRemove(fldCarCtrlWork *)
INCLUDE_ASM(fldCarCtrlSetTimeScale); // void fldCarCtrlSetTimeScale(fldCarCtrlOwner *, float)
INCLUDE_ASM(freePathCarResrc); // void freePathCarResrc(fldCarCtrlResrcUnit *, fldCarCtrlRequest *, fldCarCtrlSlotList *)
INCLUDE_ASM(fldPlaneSetFromPoints); // float fldPlaneSetFromPoints(fldPCDPosQuery *pPlane, fldPCDPosQuery *p0, fldPCDPosQuery *p1, fldPCDPosQuery *p2)
