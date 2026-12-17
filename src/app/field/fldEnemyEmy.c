#include "include_asm.h"
#include "app/field/fldEnemyEmy.h"

INCLUDE_ASM(fldEnemyCheckActionHit); // __int64 fldEnemyCheckActionHit(__int64 work, __int64 enemy)
INCLUDE_ASM(fldEnemyUpdateAlertTimer); // void fldEnemyUpdateAlertTimer(fldEnemySearchWork_tag *, fldEnemySearchUnit_tag *, float)
INCLUDE_ASM(fldEnemyGetTransState); // __int64 fldEnemyGetTransState(fldEnemyTransWork_tag *, fldEnemyUnit_tag *)
INCLUDE_ASM(fldEnemyCheckPlayerIgnored); // bool fldEnemyCheckPlayerIgnored(fldMainWork_tag *, fldEnemyUnit_tag *)
INCLUDE_ASM(fldEmyMiscCreateAppearEff); // gfdTask_tag *fldEmyMiscCreateAppearEff(fldMainWork_tag *pWork, gfdNode_tag *pNode)
INCLUDE_ASM(fldLocalEnemyOpaqueCullingCallback); // gfdTask_tag *fldLocalEnemyOpaqueCullingCallback(fldEnemyOpaqueCull_tag *, __int64)
INCLUDE_ASM(fldEnemyGetMotionId); // __int64 fldEnemyGetMotionId(fldEnemyMotionParam_tag *)
INCLUDE_ASM(fldEnemyGetRouteRange); // float fldEnemyGetRouteRange(__int64 a1)
INCLUDE_ASM(fldEmyBaseCheckAlertState); // __int64 fldEmyBaseCheckAlertState(__int64 a1)
INCLUDE_ASM(fldEnemyCheckUnitNear); // __int64 fldEnemyCheckUnitNear(__int64, fldUnit_tag *, fldPCDPosQuery_tag *)
INCLUDE_ASM(fldEmyMiscScaleByLevel); // void fldEmyMiscScaleByLevel(__int64, _WORD *, fldEnemyUnit_tag *)
