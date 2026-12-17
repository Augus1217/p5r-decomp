#include "include_asm.h"
#include "app/field/fldEnemyEmy.h"

INCLUDE_ASM(fldEnemyCheckActionHit); // __int64 fldEnemyCheckActionHit(__int64 work, __int64 enemy)
INCLUDE_ASM(fldEnemyUpdateAlertTimer); // void fldEnemyUpdateAlertTimer(fldEnemySearchWork *, fldEnemySearchUnit *, float)
INCLUDE_ASM(fldEnemyGetTransState); // __int64 fldEnemyGetTransState(fldEnemyTransWork *, fldEnemyUnit *)
INCLUDE_ASM(fldEnemyCheckPlayerIgnored); // bool fldEnemyCheckPlayerIgnored(fldMainWork_t *, fldEnemyUnit *)
INCLUDE_ASM(fldEmyMiscCreateAppearEff); // gfdTask *fldEmyMiscCreateAppearEff(fldMainWork_t *pWork, gfdNode *pNode)
INCLUDE_ASM(fldLocalEnemyOpaqueCullingCallback); // gfdTask *fldLocalEnemyOpaqueCullingCallback(fldEnemyOpaqueCull *, __int64)
INCLUDE_ASM(fldEnemyGetMotionId); // __int64 fldEnemyGetMotionId(fldEnemyMotionParam *)
INCLUDE_ASM(fldEnemyGetRouteRange); // float fldEnemyGetRouteRange(__int64 a1)
INCLUDE_ASM(fldEmyBaseCheckAlertState); // __int64 fldEmyBaseCheckAlertState(__int64 a1)
INCLUDE_ASM(fldEnemyCheckUnitNear); // __int64 fldEnemyCheckUnitNear(__int64, fldUnit_t *, fldPCDPosQuery *)
INCLUDE_ASM(fldEmyMiscScaleByLevel); // void fldEmyMiscScaleByLevel(__int64, _WORD *, fldEnemyUnit *)
