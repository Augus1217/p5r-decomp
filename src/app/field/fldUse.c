#include "include_asm.h"
#include "app/field/fldUse.h"
#include "app/battle/partypanel/btlPartyPanel.h"
#include "app/data/datGlobal.h"

#ifdef NON_MATCHING
// 10/25 words differ
void fldUseContextSetVisible(fldUseContext *a0, char a1)
{
    fldUseContextBattle *pBattle = a0->pBattle;
    s32 visible = a1 & 1;
    s32 active = btlPanelIsActive((btlPanelQueryArg *)pBattle->pBtlState) & 1;
    pBattle->flags = (pBattle->flags & 0xFFFE) | visible;
    if (active == visible) {
        return;
    }
    btlPanelSetActive((btlState *)pBattle->pBtlState, visible);
}

#else
INCLUDE_ASM(fldUseContextSetVisible);
#endif

INCLUDE_ASM(fldBattleStatus);
#ifdef NON_MATCHING
// 6/7 words differ
void fldUseContextSetHideFlag(fldUseContext *a0, char a1)
{
    fldUseContextBattle *battle = a0->pBattle;
    s16 hide;
    if (a1 & 1) {
        hide = 2;
    } else {
        hide = 0;
    }
    battle->flags = (battle->flags & 0xFFFD) | hide;
}

#else
INCLUDE_ASM(fldUseContextSetHideFlag);
#endif

s64 fldUseAutoRecover(fldUseContext *a1, u16 a2)
{
    fldUseContextBattle *pBattle = a1->pBattle;
    datUnit *pUnit = datGetPlayerUnit(a2);
    return btlSlotsRandomize((btlState *)pBattle->pBtlState, pUnit, 0);
}

s64 fldUseCommand(fldUseArgs *a1, u16 a2)
{
    fldUseArgsBattle *pBattle = a1->pBattle;
    datUnit *pUnit = datGetPlayerUnit(a2);
    return btlSlotsRandomize((btlState *)pBattle->pBtlState, pUnit, 1);
}

s64 fldUseRest(fldUseContext *a1, u16 a2)
{
    fldUseContextBattle *pBattle = a1->pBattle;
    datUnit *pUnit = datGetPlayerUnit(a2);
    return btlSlotsRandomize((btlState *)pBattle->pBtlState, pUnit, 2);
}
