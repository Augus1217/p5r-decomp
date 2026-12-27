#include "include_asm.h"
#include "app/facility/combine/fclCmbSuggest.h"
#include "app/facility/combine/fclCombineMisc.h"
#include "app/community/cmmMisc.h"
#include "app/facility/combine/fclCmbResult.h"
#include "target/core/src/math/gfdMath.h"
#include "app/data/datGlobal.h"
#include "app/utility/utlTableInfo.h"
#include "app/kernel/fldInput_2.h"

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

inline void fclMainTypeSet::operator delete(void *p)
{
    utlAllocator *pAllocator = static_cast<fclMainTypeSet *>(p)->m_pAllocator;
    pAllocator->Free(p);
}

fclMainTypeSet::~fclMainTypeSet()
{
    if (pRefE != nullptr)
    {
        utlRefCountedRelease(pRefE);
    }
    if (pRefD != nullptr)
    {
        utlRefCountedRelease(pRefD);
    }
    if (pRefC != nullptr)
    {
        utlRefCountedRelease(pRefC);
    }
    if (pRefB != nullptr)
    {
        utlRefCountedRelease(pRefB);
    }
    if (pRefA != nullptr)
    {
        utlRefCountedRelease(pRefA);
    }
}

// D0 is emitted with the D1 definition
INCLUDE_ASM(fclCmbListViewCreate);
INCLUDE_ASM(fclCmbTabViewCreate);
