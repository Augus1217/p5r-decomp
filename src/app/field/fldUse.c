#include "include_asm.h"
#include "app/field/fldUse.h"
#include "app/battle/partypanel/btlPartyPanel.h"
#include "app/data/datGlobal.h"

#ifdef NON_MATCHING
// 10/25 words differ
void fldUseContextSetVisible(fldUseContext *pContext, bool bVisible)
{
    fldUseContextBattle *pBattle = pContext->pBattle;
    s32 visible = bVisible & 1;
    s32 active = btlPanelIsActive((btlPanelQueryArg *)pBattle->pBtlState) & 1;
    pBattle->flags = (pBattle->flags & 0xFFFE) | visible;
    if (active == visible) {
        return;
    }
    btlPanelSetActive(pBattle->pBtlState, visible);
}

#else
#ifdef NON_MATCHING
// 22/28 words differ
void fldUseContextSetVisible(fldUseContext *pContext, bool bVisible)
{
    fldUseContextBattle *pBattle = pContext->pBattle;
    bool bActive = btlPanelIsActive((btlPanelQueryArg *)pBattle->pBtlState);
    pBattle->flags = (pBattle->flags & ~1) | bVisible;
    if (bActive != bVisible) {
        btlPanelSetActive(pBattle->pBtlState, bVisible);
    }
}
#else
INCLUDE_ASM(fldUseContextSetVisible);
#endif

#endif

INCLUDE_ASM(fldBattleStatus);
#ifdef NON_MATCHING
// 6/7 words differ
void fldUseContextSetHideFlag(fldUseContext *pContext, bool bHide)
{
    fldUseContextBattle *battle = pContext->pBattle;
    s16 hide;
    if (bHide & 1) {
        hide = 2;
    } else {
        hide = 0;
    }
    battle->flags = (battle->flags & 0xFFFD) | hide;
}

#else
#ifdef NON_MATCHING
// 1/16 words differ
void fldUseContextSetHideFlag(fldUseContext *pContext, bool bHide)
{
    fldUseContextBattle *pBattle = pContext->pBattle;
    pBattle->flags = (pBattle->flags & ~2) | (bHide ? 2 : 0);
}
#else
INCLUDE_ASM(fldUseContextSetHideFlag);
#endif

#endif

s64 fldUseAutoRecover(fldUseContext *pContext, u16 playerId)
{
    fldUseContextBattle *pBattle = pContext->pBattle;
    datUnit *pUnit = datGetPlayerUnit(playerId);
    return btlSlotsRandomize(pBattle->pBtlState, pUnit, 0);
}

s64 fldUseCommand(fldUseArgs *pArgs, u16 playerId)
{
    fldUseArgsBattle *pBattle = pArgs->pBattle;
    datUnit *pUnit = datGetPlayerUnit(playerId);
    return btlSlotsRandomize(pBattle->pBtlState, pUnit, 1);
}

s64 fldUseRest(fldUseContext *pContext, u16 playerId)
{
    fldUseContextBattle *pBattle = pContext->pBattle;
    datUnit *pUnit = datGetPlayerUnit(playerId);
    return btlSlotsRandomize(pBattle->pBtlState, pUnit, 2);
}
