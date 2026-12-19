#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
s64 fldUnitCreateRand(btlFieldObjectGame *a0, fldFieldObjCreate *a1);
#else
s64 fldUnitCreateRand(void *a0, fldFieldObjCreate *a1);
#endif
#ifdef __cplusplus
s64 fldUnitCreateByMode(btlFieldObjectGame *a0, fldProcStateVf16 *a1);
#else
s64 fldUnitCreateByMode(void *a0, fldProcStateVf16 *a1);
#endif
#ifdef __cplusplus
void fldUnitAddByFlag(btlFieldObjectGame *a0, fldFieldObjAdd *a1, fldUnitRefAdd *a2, s16 a3);
#else
void fldUnitAddByFlag(void *a0, fldFieldObjAdd *a1, fldUnitRefAdd *a2, s16 a3);
#endif
#ifdef __cplusplus
void fldUnitAddBattle(btlFieldObjectGame *a0, fldFieldState *a1, fldUnitRefCheck *a2, s16 a3);
#else
void fldUnitAddBattle(void *a0, fldFieldState *a1, fldUnitRefCheck *a2, s16 a3);
#endif
#ifdef __cplusplus
void fldUnitAddStatus(btlFieldObjectGame *a0, fldFieldObjStatus *a1, fldUnitRefStatus *a2, s16 a3);
#else
void fldUnitAddStatus(void *a0, fldFieldObjStatus *a1, fldUnitRefStatus *a2, s16 a3);
#endif
#ifdef __cplusplus
s64 fldUnitCreatePlaced(btlFieldObjectGame *a0, fldFieldObjPlace *a1);
#else
s64 fldUnitCreatePlaced(void *a0, fldFieldObjPlace *a1);
#endif
#ifdef __cplusplus
s64 fldUnitAddFlagged(btlFieldObjectGame *a0, fldFieldObjFlag *a1, fldUnitRefFlag *a2);
#else
s64 fldUnitAddFlagged(void *a0, fldFieldObjFlag *a1, fldUnitRefFlag *a2);
#endif
#ifdef __cplusplus
s64 fldUnitAddById(btlFieldObjectGame *a0, s64 a1, fldUnitRefId *a2);
#else
s64 fldUnitAddById(void *a0, s64 a1, fldUnitRefId *a2);
#endif
s64 fldUnitUpdateTurn(fldUnitUpdateCtx *a0, fldFieldObjTurn *a1, fldUnitRefTurn *a2);
#ifdef __cplusplus
void fldUnitReset(btlFieldObjectGame *a0);
#else
void fldUnitReset(void *a0);
#endif
#ifdef __cplusplus
void fldUnitUpdatePkg(btlFieldProcOwner *a0, btl::Package *a1, fldUnitRefPkg *a2, s16 a4, long double a5);
#else
void fldUnitUpdatePkg(btlFieldProcOwner *a0, void *a1, fldUnitRefPkg *a2, s16 a4, long double a5);
#endif
#ifdef __cplusplus
void fldUnitUpdatePkgEnemy(btlFieldObjectGame *a0, btl::Package *a1, fldUnitRefPkgEnemy *a2, u16 a3);
#else
void fldUnitUpdatePkgEnemy(void *a0, void *a1, fldUnitRefPkgEnemy *a2, u16 a3);
#endif
#ifdef __cplusplus
s64 fldUnitCreateRandB(btlFieldObjectGame *a0, fldFieldObjRand *a1);
#else
s64 fldUnitCreateRandB(void *a0, fldFieldObjRand *a1);
#endif
#ifdef __cplusplus
void fldUnitSetEnemy(btlFieldObjectGame *a0, fldFieldObjEnemy *a1, fldUnitRefEnemy *a2);
#else
void fldUnitSetEnemy(void *a0, fldFieldObjEnemy *a1, fldUnitRefEnemy *a2);
#endif
#ifdef __cplusplus
s64 fldUnitSetEnemyAct(btlFieldObjectGame *a0, fldFieldObjEnemyAct *a1, fldUnitRefEnemyAct *a2);
#else
s64 fldUnitSetEnemyAct(void *a0, fldFieldObjEnemyAct *a1, fldUnitRefEnemyAct *a2);
#endif
#ifdef __cplusplus
s64 fldUnitSetEnemyBuf(btlFieldObjectGame *a0, fldFieldObjEnemyBuf *a1, fldUnitRefEnemyBuf *a2);
#else
s64 fldUnitSetEnemyBuf(void *a0, fldFieldObjEnemyBuf *a1, fldUnitRefEnemyBuf *a2);
#endif
#ifdef __cplusplus
s64 fldUnitTurnStep(btlFieldObjectGame *a0, btl::Package *a1);
#else
s64 fldUnitTurnStep(void *a0, void *a1);
#endif
#ifdef __cplusplus
void fldUnitSetStatusBad(btlFieldObjectGame *a0, fldFieldState *a1, fldUnitRefStatusBad *a2);
#else
void fldUnitSetStatusBad(void *a0, fldFieldState *a1, fldUnitRefStatusBad *a2);
#endif
#ifdef __cplusplus
s64 fldUnitCreateRandC(btlFieldObjectGame *a0, fldFieldObjRandB *a1);
#else
s64 fldUnitCreateRandC(void *a0, fldFieldObjRandB *a1);
#endif
#ifdef __cplusplus
s64 fldUnitClear(btlFieldObjectGame *a0, fldFieldObjClear *a1);
#else
s64 fldUnitClear(void *a0, fldFieldObjClear *a1);
#endif
#ifdef __cplusplus
}
#endif
