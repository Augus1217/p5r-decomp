#include "include_asm.h"
#include "app/facility/combine/fclCmbSuggest.h"
#include "app/facility/combine/fclCombineMisc.h"
#include "app/community/cmmMisc.h"
#include "app/facility/combine/fclCmbResult.h"
#include "target/core/src/math/gfdMath.h"
#include "app/data/datGlobal.h"
#include "app/utility/utlTableInfo.h"

INCLUDE_ASM(fclCmbSuggestListUpdate);
INCLUDE_ASM(fclCmbRootEnter);
INCLUDE_ASM(fclCmbSuggestSelectRandom);
#ifdef NON_MATCHING
// 23/44 words differ
s32 fclCombineSuggestUpdate(fclCombineSuggestEntry *pEntry, fclCombineSuggestSlot *pSlot, fclCombineSuggestContext *pContext)
{
    if (!fclCmbMisc_FixSpreadCombine(reinterpret_cast<fclPersonaWork_s *>(pEntry), 2, reinterpret_cast<void **>(pContext))) {
        return 0;
    }
    datPersonaWork *pWork = &pEntry->personaWork;
    if (datPersonaStockSearch(1, datPersonaWorkGetID(pWork)) >= 0) {
        return 0;
    }
    pSlot->slotIndex = 0;
    pSlot->pEntry = pContext->pEntry;
    pSlot->pFormat = fclCmbMisc_GetFormat(pContext->pEntry[1]);
    cmmFindMaxLvNo(datPersonaGetRaceID(datPersonaWorkGetID(pWork)));
    pEntry->bonusExp = fclCmbMiscGetBonusExp();
    return 1;
}

#else
#ifdef NON_MATCHING
// 23/44 words differ
s32 fclCombineSuggestUpdate(fclCombineSuggestEntry *pEntry, fclCombineSuggestSlot *pSlot, fclCombineSuggestContext *pContext)
{
    if (!fclCmbMisc_FixSpreadCombine(reinterpret_cast<fclPersonaWork_s *>(pEntry), 2, reinterpret_cast<void **>(pContext))) {
        return 0;
    }
    if (datPersonaStockSearch(1, datPersonaWorkGetID(&pEntry->personaWork)) >= 0) {
        return 0;
    }
    pSlot->slotIndex = 0;
    pSlot->pEntry = pContext->pEntry;
    pSlot->pFormat = fclCmbMisc_GetFormat(pContext->pEntry[1]);
    cmmFindMaxLvNo(datPersonaGetRaceID(datPersonaWorkGetID(&pEntry->personaWork)));
    pEntry->bonusExp = fclCmbMiscGetBonusExp();
    return 1;
}
#else
INCLUDE_ASM(fclCombineSuggestUpdate);
#endif

#endif

INCLUDE_ASM(_ZN14fclMainTypeSetD1Ev);
INCLUDE_ASM(_ZN14fclMainTypeSetD0Ev);
INCLUDE_ASM(fclCmbListViewCreate);
INCLUDE_ASM(fclCmbTabViewCreate);
