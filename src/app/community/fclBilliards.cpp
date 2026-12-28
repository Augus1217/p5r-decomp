#include "include_asm.h"
#include "app/community/fclBilliards.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/data/datGlobal.h"
#include "app/event/evtTask.h"
#include "app/field/fldMain.h"
#include "app/utility/utlTableInfo.h"

void royalBilliardsInit(s32, s32)
{
}

#ifdef NON_MATCHING
// 2/12 words differ
s32 fclBilliardsResultIsEnded(void)
{
    return gfdTaskFindByName("BILLIARDS_EVALUATION_START") == nullptr;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
s32 fclBilliardsResultIsEnded(void)
{
    return gfdTaskFindByName("BILLIARDS_EVALUATION_START") == nullptr;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
s32 fclBilliardsResultIsEnded(void)
{
    return gfdTaskFindByName("BILLIARDS_EVALUATION_START") == nullptr;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
s32 fclBilliardsResultIsEnded(void)
{
    return gfdTaskFindByName("BILLIARDS_EVALUATION_START") == nullptr;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
s32 fclBilliardsResultIsEnded(void)
{
    return gfdTaskFindByName("BILLIARDS_EVALUATION_START") == nullptr;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
s32 fclBilliardsResultIsEnded(void)
{
    return gfdTaskFindByName("BILLIARDS_EVALUATION_START") == nullptr;
}
#else
INCLUDE_ASM(fclBilliardsResultIsEnded);
#endif

#endif

#endif

#endif

#endif

#endif

void royalBilliardsUpdate(s32)
{
}

s32 fclBilliardsMainIsEnded(void)
{
    return gfdTaskFindByName("BILLIARDS_MAIN_TASK") == nullptr;
}


INCLUDE_ASM(royalBilliardsEnd);
INCLUDE_ASM(_ZN14gameTecRankRefD1Ev);
INCLUDE_ASM(_ZN14gameTecRankRefD0Ev);
INCLUDE_ASM(fclTecRankInitInput);
INCLUDE_ASM(fclBilliardsTechRankUpdate);
INCLUDE_ASM(fldPackageTaskDestroy);
INCLUDE_ASM(fclTecRankStart);
#ifdef NON_MATCHING
// 12/26 words differ
s32 fclTecRankCheckEnd(void)
{
    if (gfdTaskFindByName("BILLIARDS_TECRANK_TASK") == nullptr)
    {
        datSetFlag(153, 0);
        if (evtFileIsGameTaskReady() & 1)
        {
            datSetFlag(0x500000E3, 0);
        }
        else
        {
            cldDateDrawDisp(0);
        }
        return 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 12/26 words differ
s32 fclTecRankCheckEnd(void)
{
    if (gfdTaskFindByName("BILLIARDS_TECRANK_TASK"))
    {
        return 0;
    }
    datSetFlag(153, 0);
    if (evtFileIsGameTaskReady() & 1)
    {
        datSetFlag(0x500000E3, 0);
        return 1;
    }
    cldDateDrawDisp(0);
    return 1;
}

#else
#ifdef NON_MATCHING
// 12/26 words differ
s32 fclTecRankCheckEnd(void)
{
    if (gfdTaskFindByName("BILLIARDS_TECRANK_TASK") != nullptr)
    {
        return 0;
    }
    datSetFlag(153, 0);
    if ((evtFileIsGameTaskReady() & 1) != 0)
    {
        datSetFlag(0x500000E3, 0);
        return 1;
    }
    cldDateDrawDisp(0);
    return 1;
}

#else
#ifdef NON_MATCHING
// 12/26 words differ
s32 fclTecRankCheckEnd(void)
{
    if (gfdTaskFindByName("BILLIARDS_TEC_RANK_START") != nullptr)
    {
        return 0;
    }
    datSetFlag(153, 0);
    if (!(evtFileIsGameTaskReady() & 1))
    {
        cldDateDrawDisp(0);
    }
    else
    {
        datSetFlag(0x500000E3, 0);
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 12/26 words differ
s32 fclTecRankCheckEnd(void)
{
    s32 bEnded = 0;

    if (gfdTaskFindByName("BILLIARDS_TEC_RANK_START") == nullptr)
    {
        datSetFlag(153, 0);
        if (evtFileIsGameTaskReady() & 1)
        {
            datSetFlag(0x500000E3, 0);
        }
        else
        {
            cldDateDrawDisp(0);
        }
        bEnded = 1;
    }
    return bEnded;
}

#else
#ifdef NON_MATCHING
// 12/26 words differ
s32 fclTecRankCheckEnd(void)
{
    if (gfdTaskFindByName("BILLIARDS_TECRANK_TASK") != nullptr)
    {
        return 0;
    }
    datSetFlag(153, 0);
    if (evtFileIsGameTaskReady() & 1)
    {
        datSetFlag(0x500000E3, 0);
    }
    else
    {
        cldDateDrawDisp(0);
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 12/26 words differ
s32 fclTecRankCheckEnd(void)
{
    if (gfdTaskFindByName("BILLIARDS_TEC_RANK_START") != nullptr)
    {
        return 0;
    }
    datSetFlag(153, 0);
    bool bReady = evtFileIsGameTaskReady() & 1;
    if (bReady)
    {
        datSetFlag(0x500000E3, 0);
    }
    else
    {
        cldDateDrawDisp(0);
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 12/26 words differ
s32 fclTecRankCheckEnd(void)
{
    if (gfdTaskFindByName("BILLIARDS_TECRANK_TASK") != nullptr)
    {
        return 0;
    }
    datSetFlag(153, 0);
    if (evtFileIsGameTaskReady() & 1)
    {
        datSetFlag(0x500000E3, 0);
        return 1;
    }
    cldDateDrawDisp(0);
    return 1;
}

#else
#ifdef NON_MATCHING
// 12/26 words differ
s32 fclTecRankCheckEnd(void)
{
    if (gfdTaskFindByName("BILLIARDS_TECRANK_TASK") != nullptr) {
        return 0;
    }
    datSetFlag(153, 0);
    if (!(evtFileIsGameTaskReady() & 1)) {
        cldDateDrawDisp(0);
    } else {
        datSetFlag(0x500000E3, 0);
    }
    return 1;
}
#else
INCLUDE_ASM(fclTecRankCheckEnd);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(_ZN14gameTecRankRef7GetDataEv);
INCLUDE_ASM(fclBilliardsTechRankAnimUpdate);
INCLUDE_ASM(fldMenuHeaderDraw);
INCLUDE_ASM(fldMenuButtonDraw);
INCLUDE_ASM(fldMenuButtonSlotDraw);
INCLUDE_ASM(cmmDrawButtonSprite);
INCLUDE_ASM(cmmCommandButtonStart);
INCLUDE_ASM(cmmMinigameUpdate);
INCLUDE_ASM(cmmMinigameTaskFree);
s32 cmmCommandButtonGetResult(void)
{
    if (cmmCommandButtonTask != nullptr)
    {
        return 0;
    }
    if (cmmMinigameDone == 1)
    {
        return cmmMinigameResult + 1;
    }
    return -1;
}

INCLUDE_ASM(cmmMinigameHudDraw);
gameCrossWord::~gameCrossWord()
{
    utlRefCounted2 **pSlots = (utlRefCounted2 **)m_unk18;

    if (m_pRefLast)
    {
        utlRefCountedRelease(m_pRefLast);
    }
    if (m_pRefThird)
    {
        utlRefCountedRelease(m_pRefThird);
    }
    if (m_pRefSecond)
    {
        utlRefCountedRelease(m_pRefSecond);
    }
    if (m_pRefFirst)
    {
        utlRefCountedRelease(m_pRefFirst);
    }
    fldRefCountedArrayRelease(&pSlots[100]);
    for (s32 i = 99; i >= 0; i--)
    {
        if (pSlots[i])
        {
            utlRefCountedRelease(pSlots[i]);
        }
    }
    if (m_pBuffer)
    {
        utlRefCountedRelease(m_pBuffer);
    }
}

u32 *fldRefCountedArrayRelease(utlRefCounted2 **ppSlots)
{

    for (s32 i = 19; i > 0; i--)
    {
        if (ppSlots[i] != nullptr)
        {
            utlRefCountedRelease(ppSlots[i]);
        }
    }
    if (ppSlots[0] != nullptr)
    {
        return utlRefCountedRelease(ppSlots[0]);
    }
    return nullptr;
}

void gameCrossWord::Destroy()
{
    this->~gameCrossWord();
    if (this)
    {
        ((void (*)(gameCrossWordOwner *, gameCrossWord *))m_pOwner->pSlot->pOwner)(m_pOwner, this);
    }
}

INCLUDE_ASM(subCrossWordArgSetup);
INCLUDE_ASM(sprObjectReleaseRefs);
