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
#ifdef NON_MATCHING
// 51/56 words differ
void fclCombineHighSpreadStart(fclCombineHighSpreadArg *pArg)
{
    fclCombineHighSpreadWork *pWork = pArg->pWork;
    u64 stock[36];
    fclCmbHighSpreadList spreadList;
    s32 count = fclCmbMiscGetHighSpreadValue(1);
    s32 num;

    fclCmbMisc_GetPersonaWork(stock);
    num = 0;
    if (count >= 1) {
        for (s32 index = 0; index != count; index++) {
            fclHighSpread_s *pSpread = reinterpret_cast<fclHighSpread_s *>(&spreadList);
            if (fclCmbMisc_GetHighSpread(pSpread, 1, index, reinterpret_cast<fclCmbPersonaRefTable *>(stock))) {
                fclCmbMiscSetHighSpreadArg(&pWork->lists[num], reinterpret_cast<s64>(pSpread));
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
#ifdef NON_MATCHING
// 1/50 words differ
fclCmbRootDraw::~fclCmbRootDraw()
{
    if (m_pChild != nullptr) {
        delete m_pChild;
    }
    s64 count = m_Count;
    if (count != 0) {
        utlRefCounted2 **pItem = reinterpret_cast<utlRefCounted2 **>(m_pItems) + count * 2 - 1;
        do {
            count--;
            if (*pItem != nullptr) {
                utlRefCountedRelease(*pItem);
            }
            pItem -= 2;
        } while (count != 0);
    }
    m_Count = 0;
    if (m_Flags >= 0) {
        if (m_pOwner != nullptr && m_pItems != 0) {
            reinterpret_cast<void (*)(fclCmbRootDrawOwner *, s64)>(m_pOwner->pLink->pNotify)(m_pOwner, m_pItems);
        }
        m_pItems = 0;
        m_Flags = 0x80000000;
    }
    if (m_pRef != nullptr) {
        utlRefCountedRelease(m_pRef);
    }
}
#else
INCLUDE_ASM(_ZN14fclCmbRootDrawD1Ev);
#endif

#ifdef NON_MATCHING
// 7/51 words differ
// D0 is emitted with the D1 definition
#else
INCLUDE_ASM(_ZN14fclCmbRootDrawD0Ev);
#endif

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
