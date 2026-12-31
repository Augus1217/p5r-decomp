#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

extern "C" {
s64 fldUnitCreateRand(btlFieldObjectGame *a0, fldFieldObjCreate *a1);
s64 fldUnitCreateByMode(btlFieldObjectGame *a0, fldProcStateVf16 *a1);
void fldUnitAddByFlag(btlFieldObjectGame *pGame, fldFieldObjAdd *pObj, fldUnitRefAdd *pRef, s16 mode);
void fldUnitAddBattle(btlFieldObjectGame *a0, fldFieldState *a1, fldUnitRefCheck *a2, s16 a3);
void fldUnitAddStatus(btlFieldObjectGame *pGame, fldFieldObjStatus *pObj, fldUnitRefStatus *pRef, s16 mode);
s64 fldUnitCreatePlaced(btlFieldObjectGame *a0, fldFieldObjPlace *a1);
s64 fldUnitAddFlagged(btlFieldObjectGame *a0, fldFieldObjFlag *a1, fldUnitRefFlag *a2);
s64 fldUnitAddById(btlFieldObjectGame *a0, s64 a1, fldUnitRefId *a2);
s64 fldUnitUpdateTurn(fldUnitUpdateCtx *a0, fldFieldObjTurn *a1, fldUnitRefTurn *a2);
void fldUnitReset(btlFieldObjectGame *a0);
void fldUnitUpdatePkg(btlFieldProcOwner *a0, btl::Package *a1, fldUnitRefPkg *a2, s16 a4, long double a5);
void fldUnitUpdatePkgEnemy(btlFieldObjectGame *a0, btl::Package *a1, fldUnitRefPkgEnemy *a2, u16 a3);
s64 fldUnitCreateRandB(btlFieldObjectGame *a0, fldFieldObjRand *a1);
void fldUnitSetEnemy(btlFieldObjectGame *pGame, fldFieldObjEnemy *pObj, fldUnitRefEnemy *pRef);
s64 fldUnitSetEnemyAct(btlFieldObjectGame *a0, fldFieldObjEnemyAct *a1, fldUnitRefEnemyAct *a2);
s64 fldUnitSetEnemyBuf(btlFieldObjectGame *a0, fldFieldObjEnemyBuf *a1, fldUnitRefEnemyBuf *a2);
s64 fldUnitTurnStep(btlFieldObjectGame *a0, btl::Package *a1);
void fldUnitSetStatusBad(btlFieldObjectGame *a0, fldFieldState *a1, fldUnitRefStatusBad *a2);
s64 fldUnitCreateRandC(btlFieldObjectGame *a0, fldFieldObjRandB *a1);
s64 fldUnitClear(btlFieldObjectGame *a0, fldFieldObjClear *a1);
}
