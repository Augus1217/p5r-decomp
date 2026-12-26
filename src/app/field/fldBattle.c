#include "include_asm.h"
#include "app/field/fldBattle.h"
#include "app/field/fldCommon.h"
#include "app/field/fldLocal.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/field/fldUnit.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(fldBattleStart);
INCLUDE_ASM(fldBattleUpdate);
INCLUDE_ASM(fldBattleShutdown);
void fldBattleCopyFlagBlock(fldBattleFlagHost *pHost, const void *pSrc)
{
    u8 *pCtx = (u8 *)pHost->pCtx;
    gfdDevMemCopy(pCtx + 48, pSrc, 48);
}

void fldBattleSetFlagBit(fldBattleFlagHost *pHost, bool bSet)
{
    fldBattleFlag *pFlag = (fldBattleFlag *)pHost->pCtx;
    pFlag->flags = (pFlag->flags & ~0x80) | (bSet ? 0x80 : 0);
}

INCLUDE_ASM(fldBattleSetAtkFlag);
void fldBattleSetLockFlag(fldBattleFlagHost *pHost, bool bLock)
{
    fldBattleFlag *pFlag = (fldBattleFlag *)pHost->pCtx;
    pFlag->flags = (pFlag->flags & ~0x20) | (bLock ? 0x20 : 0);
}

s32 fldBattleSetEndFlag(fldBattleState *pState)
{
    fldBattleFlag *pFlag = pState->pFlag;
    s16 flags = pFlag->flags;
    if ((flags & 1) == 0)
        return 0;
    pFlag->flags = flags | 2;
    return fldLocalGetScriptTiming();
}

INCLUDE_ASM(fldBtlEndEffCreate);
INCLUDE_ASM(swapScene);
void fldBtlEndEffShutdown(gfdTask *id)
{
    fldBtlEndEffWork *pWork = (fldBtlEndEffWork *)id->workData;
    fldUnitReleaseResources(&pWork->unit0);
    fldUnitReleaseResources(&pWork->unit1);
    fldUnitReleaseResources(&pWork->unit2);
    fldUnitReleaseResources(&pWork->unit3);
    fldUnitReleaseResources(&pWork->unit4);
    if (pWork->pInfo)
        appResrcRemoveAsync(pWork->pInfo);
    gfdMemFree(pWork);
}

INCLUDE_ASM(fldBtlEndEffStart);
INCLUDE_ASM(fldBtlEndEffCheckReady);
s32 fldLocalSetupWaitUpdate(gfdTask *pTask, u64 uid)
{
    if ((fldLocalCheckTaskRun(pTask, uid) & 1) == 0)
        return 1;
    fldLocalWaitTask *pWork = (fldLocalWaitTask *)pTask->workData;
    s16 flags = pWork->flags;
    if (flags < 0)
        return 1;
    if (pWork->state == 4)
    {
        pWork->flags = (flags & 0x7E0F) | 0x8000;
        return 1;
    }
    return 0;
}

s64 btlGetFieldInfoValue(void)
{
    return fldCmnGetInfo()->rank;
}

s64 btlEncountGetInfoField10(void)
{
    return fldCmnGetInfo()->rank;
}

s64 btlEncountGetInfoField11(void)
{
    return fldCmnGetInfo()->level;
}

s32 btlEncountGetInfoField11Copy(void)
{
    return fldCmnGetInfo()->level;
}

s64 btlEncountGetInfoField12(void)
{
    return fldCmnGetInfo()->kind;
}
