#include "include_asm.h"
#include "app/facility/fclCombineCmb.h"
#include "app/kernel/fldInput_2.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/utility/utlTableInfo.h"
#include "app/facility/combine/fclCombineMisc.h"
#include "app/data/datPersona.h"
#include "app/facility/combine/fclCmbRootSprite.h"

INCLUDE_ASM(fclCombineSetupList);
INCLUDE_ASM(fclCombineClearStockFlag);
INCLUDE_ASM(fclCmbGallStart);
INCLUDE_ASM(btlResultFriendSuggest_run_update);
INCLUDE_ASM(fclCombineFreeTask);
char fclCmbCpdCheckEnd(void)
{
    return gfdTaskFindByName("fclCmbGall") == nullptr;
}


INCLUDE_ASM(_ZN14fclCmbGallList7GetListEv);
INCLUDE_ASM(fclCmbRootDrawPersonaSlotList);
INCLUDE_ASM(fclCmbSlotListCheckInput);
INCLUDE_ASM(fclCombineFindPersonaIndex);
INCLUDE_ASM(fclCmbSuggestClearFlags);
INCLUDE_ASM(fclCmbSuggestResultEnd);
INCLUDE_ASM(fclCmbSuggestApplyParam);
INCLUDE_ASM(_ZN13fclScrollListD1Ev);
INCLUDE_ASM(_ZN13fclScrollListD0Ev);
INCLUDE_ASM(fclCombineSetupScrollList);
INCLUDE_ASM(fclCmbHighSpreadStart);
#ifdef NON_MATCHING
// 51/56 words differ
void fclCombineHighSpreadStart(fclCombineHighSpreadArg *pArg)
{
    fclCombineHighSpreadWork *pWork = pArg->pWork;
    fclCmbHighSpreadList spreadList;
    u64 stock[36];
    fclHighSpread_s *pSpread = (fclHighSpread_s *)&spreadList;
    s32 count = fclCmbMiscGetHighSpreadValue(1);
    s32 index;
    s32 num;

    fclCmbMisc_GetPersonaWork(stock);
    num = 0;
    if (count >= 1)
    {
        for (index = 0; index != count; index++)
        {
            if (fclCmbMisc_GetHighSpread(pSpread, 1, index, (fclCmbPersonaRefTable *)stock))
            {
                fclCmbMiscSetHighSpreadArg(&pWork->lists[num], (s64)pSpread);
                datPersonaWorkSetDefault(&pWork->works[num], fclCmbMiscGetHighSpreadId(pSpread));
                num++;
            }
        }
    }
    pWork->spreadRate = num;
}
#else
INCLUDE_ASM(fclCombineHighSpreadStart);
#endif

INCLUDE_ASM(fclCombineFreeListTask);
s32 fclCmbHighSpreadCheckEnd(void)
{
    return gfdTaskFindByName("fclCmbHighSpread") == nullptr;
}


INCLUDE_ASM(_ZN13fclScrollList7GetListEv);
INCLUDE_ASM(fclCmbScrollListUpdate);
INCLUDE_ASM(fclCombineStateGetMsgId);
INCLUDE_ASM(fclCombineSetStateIdle);
INCLUDE_ASM(fclCmbRootDrawPersonaSlot);
INCLUDE_ASM(fclCombineIsDone);
INCLUDE_ASM(fclFreeWorkData);
INCLUDE_ASM(_ZN11fclDelegateD0Ev);
INCLUDE_ASM(_ZN14fclCmbRootDrawC1EP17fclAllocOwner_tag);
INCLUDE_ASM(_ZN14fclCmbRootDrawD1Ev);
INCLUDE_ASM(_ZN14fclCmbRootDrawD0Ev);
INCLUDE_ASM(fclCmbRootSlotNotify);
bool fclPersonaStatusChkInput(fclPersonaStatusPanel *pPanel, s32 a1)
{
    if (pPanel->flags == nullptr) {
        return false;
    }
    return fldPersonaStatusCheckHold(pPanel->flags, a1);
}


INCLUDE_ASM(fclPersonaStatusChkCancel);
INCLUDE_ASM(fclKeyHelpUpdate);
INCLUDE_ASM(fclCombineReleaseSlot);
INCLUDE_ASM(fclCombineGetLabel);
INCLUDE_ASM(_ZN11fclDelegate7GetFlagEv);
INCLUDE_ASM(_ZN11fclDelegateD1Ev);
INCLUDE_ASM(_ZN13fclCmbKeyHelpD0Ev);
INCLUDE_ASM(_ZN13fclCmbKeyHelp6UpdateEv);
INCLUDE_ASM(fclCombineInitData);
inline void fclLowSpreadTask::operator delete(void *p)
{
    auto *pOwner = static_cast<fclLowSpreadTask *>(p)->m_pTarget;
    pOwner->pLink->callback(pOwner, p);
}

fclLowSpreadTask::~fclLowSpreadTask()
{
    if (pRefB != nullptr)
    {
        utlRefCountedRelease(pRefB);
    }
    if (pRefA != nullptr)
    {
        utlRefCountedRelease(pRefA);
    }
}

INCLUDE_ASM(fclCombineSetupDetailList);
INCLUDE_ASM(fclCombineSetupRankList);
INCLUDE_ASM(fclCmbLowSpreadStart);
INCLUDE_ASM(fclCombinePersonaListUpdate);
INCLUDE_ASM(fclCombineFreeDetailTask);
s32 fclCmbLowSpreadCheckEnd(void)
{
    return gfdTaskFindByName("fclCmbLowSpread") == nullptr;
}


INCLUDE_ASM(_ZN16fclLowSpreadTask7GetInfoEv);
INCLUDE_ASM(fclCmbRootDrawPersonaList);
INCLUDE_ASM(fclCmbDetailListCheckInput);
INCLUDE_ASM(fclCombineStateGetMsgIdSub);
INCLUDE_ASM(fclCombineSetStateEnd);
inline void fclRefDelegate::operator delete(void *p)
{
    auto *pOwner = static_cast<fclRefDelegate *>(p)->m_pTarget;
    pOwner->pVtable->callback(pOwner, p);
}

fclRefDelegate::~fclRefDelegate()
{
    if (m_pRef != nullptr)
    {
        utlRefCountedRelease(m_pRef);
    }
}
