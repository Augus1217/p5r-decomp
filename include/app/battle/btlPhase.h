#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlPackage_types.h"
#include "app/battle/gfw/src/system/gfwFiber.h"

extern "C" {
s64 btlPhaseLoadFiberEntryThunk(s64 a1, s64 a1_);
s64 btlPhasePhackFiberEntry(s64 a0, btl::Package *x1_0);
s64 btlPhasePhackFiberEntryThunk(s64 a0, btl::Package *a1);
s64 btlPhasePhackUpdate(s64 a0, s64 a1, gfw::SmartPointer<> *a2);
s64 btlPhaseSkimFiberEntry(btl::CameraController *IsHero, btl::Package *a1);
s64 btlPhaseSkimFiberEntryThunk(btl::CameraController *a0, btl::Package *a1);
s64 btlPhaseSkimUpdate(s64 a0, s64 a1, gfw::SmartPointer<> *a2);
s64 btlPhaseDiscoverFiberEntry(void *pThis, btlPhaseDiscoverPackage *pPackage);
s64 btlPhaseDiscoverFiberEntryThunk(s64 a0, btlPhaseDiscoverPackage *a1);
s64 btlPhaseDiscoverUpdate(s64 a0, s64 a1, gfw::SmartPointer<> *a2);
s64 btlPhaseTensionFiberEntry(s64 a0, btl::Package *a1);
s64 btlPhaseTensionFiberEntryThunk(s64 a0, btl::Package *a1);
s64 btlPhaseTensionUpdate(s64 a0, s64 a1, gfw::SmartPointer<> *a2);
s64 btlPhaseHoldUpTransitionFiberEntryThunk(s64 a1, s64 a1_);
s64 btlPhaseShelterFiberEntry(void *pThis, btlPhaseShelterPackage *pPackage);
s64 btlPhaseShelterFiberEntryThunk(s64 a0, btlPhaseShelterPackage *a1);
s64 btlPhaseAllyEscapeFiberEntryThunk(s64 a1, s64 a1_);
s64 btlPhaseAnnihilationRemoveEnemiesFiberEntry(s64 x0_0, btl::Package *a1);
s64 btlPhaseAnnihilationRemoveEnemiesFiberEntryThunk(s64 a0, btl::Package *a1);
void btlPhaseResultFinish(s64 a0, s64 a1, btlPackageBase *a2);
void btlPhaseResultWaitPersonaLvUp(s64 a0, s64 a1, btlPhaseLvUpPackage *a2);
void btlPhaseResultExitAnim(s64 a1, gfdTask *a1_, btlPackageWork *a3);
s64 btlPhaseVictoryFiberEntryThunk(s64 a1, s64 a1_);
s64 btlPhaseAnnihilationFiberEntry(btlPhaseAnnihilation_t *a0, btlPhaseAnnihilationPackage *a1);
s64 btlPhaseAnnihilationFiberEntryThunk(s64 a0, btlPhaseAnnihilationPackage *a1);
s64 btlPhaseInterruptionFiberEntryThunk(s64 a1, s64 a1_);
s64 btlPhaseFinalizeIsActionEnd(btlPhaseFinalizeWork *a0);
s64 btlPhaseChallengeVictoryFiberEntry(s64 a0, btlPhaseChallengePackage *a1);
s64 btlPhaseChallengeVictoryFiberEntryThunk(s64 a0, btlPhaseChallengePackage *a1);
s64 btlPhaseExecuteFiber(s64 a0, btl::Package *a1, gfw::SmartPointer<> *a2);
void btlPhaseVictoryFiberProcDtor(s64 a0);
s64 btlPhaseVictoryFiberProcDtorDel(s64 a1);
void btlPhaseInterruptionFiberProcDtor(s64 a0);
s64 btlPhaseInterruptionFiberProcDtorDel(s64 a1);
void btlPhaseExecuteResultDtor(s64 a0);
s64 btlPhaseExecuteResultDtorDel(s64 a1);
s64 btlPhaseExecuteResultGetCode(void);
void btlPhaseAnnihilationFiberProcDtor(s64 a0);
s64 btlPhaseAnnihilationFiberProcDtorDel(s64 a1);
void btlPhaseBossDestroyNoop(void *self);
s64 btlPhaseBossDestroy(void *self);
s64 btlPhaseBossGetPhaseId(void);
void btlPhaseBossDestroyNoop2(void *self);
s64 btlPhaseBossDestroySub(void *self);
void btlPhaseBossDestroyNoop3(void *self);
s64 btlPhaseBossDestroy2(void *self);
s64 btlPhaseBossGetPhaseId2(void);
void btlPhaseBossDestroyNoop4(void *self);
s64 btlPhaseBossDestroySub2(void *self);
void btlPhaseBossDestroyNoop5(void *self);
s64 btlPhaseBossDestroy3(void *self);
s64 btlPhaseBossGetPhaseId3(void);
void btlPhaseBossDestroyNoop6(void *self);
s64 btlPhaseBossDestroySub3(void *self);
void btlPhaseBossDestroyNoop7(void *self);
s64 btlPhaseBossDestroySub4(void *self);
void btlPhaseBossDestroyNoop8(void *self);
s64 btlPhaseBossDestroySub5(void *self);
void btlPhaseBossDestroyNoop9(void *self);
s64 btlPhaseDtorDel1(s64 a1);
void btlPhaseDtor1(s64 a0);
s64 btlPhaseDtorDel2(s64 a1);
void btlPhaseDtor2(s64 a0);
s64 btlPhaseDtorDel3(s64 a1);
void btlPhaseDtor3(s64 a0);
s64 btlPhaseDtorDel4(s64 a1);
void btlPhaseDtor4(s64 a0);
s64 btlPhaseDtorDel5(s64 a1);
void btlPhaseDtor5(s64 a0);
s64 btlPhaseDtorDel6(s64 a1);
void btlPhaseDtor6(s64 a0);
s64 btlPhaseDtorDel7(s64 a1);
void btlPhaseDtor7(s64 a0);
s64 btlPhaseDtorDel8(s64 a1);
void btlPhaseDtor8(s64 a0);
s64 btlPhaseDtorDel9(s64 a1);
void btlPhaseDtor9(s64 a0);
s64 btlPhaseDtorScalarDel(s64 a1);
s64 btlPhaseGetConst(void);
void btlPhaseNop(s64 a0);
s64 btlPhaseDelete(s64 a1);
void btlPhaseIdle(s64 a0);
s64 btlPhaseDestroy(s64 a1);
void btlPhaseSkip(s64 a0);
s64 btlPhaseFree(s64 a1);
s64 btlPhaseGetCount(void);
void btlPhaseClose(s64 a0);
s64 btlPhaseTerminate(s64 a1);
}
