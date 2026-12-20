#include "include_asm.h"
#include "app/field/fldBattle.h"
#include "app/field/fldCommon.h"
#include "app/field/fldLocal.h"

INCLUDE_ASM(fldBattleStart);
INCLUDE_ASM(fldBattleUpdate);
INCLUDE_ASM(fldBattleShutdown);
INCLUDE_ASM(fldBattleCopyFlagBlock);
void fldBattleSetFlagBit(fldBattleFlagHost *a0, bool a1)
{
    fldBattleFlag *pFlag = (fldBattleFlag *)a0->pCtx;
    pFlag->flags = (pFlag->flags & ~0x80) | (a1 ? 0x80 : 0);
}

INCLUDE_ASM(fldBattleSetAtkFlag);
void fldBattleSetLockFlag(fldBattleFlagHost *a0, bool a1)
{
    fldBattleFlag *pFlag = (fldBattleFlag *)a0->pCtx;
    pFlag->flags = (pFlag->flags & ~0x20) | (a1 ? 0x20 : 0);
}

s32 fldBattleSetEndFlag(fldBattleState *a0)
{
    fldBattleFlag *pFlag = a0->pFlag;
    s16 flags = pFlag->flags;
    if ((flags & 1) == 0)
        return 0;
    pFlag->flags = flags | 2;
    return (s8)fldLocalGetScriptTiming();
}

INCLUDE_ASM(fldBtlEndEffCreate);
INCLUDE_ASM(swapScene);
INCLUDE_ASM(fldBtlEndEffShutdown);
INCLUDE_ASM(fldBtlEndEffStart);
INCLUDE_ASM(fldBtlEndEffCheckReady);
INCLUDE_ASM(fldLocalSetupWaitUpdate);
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
