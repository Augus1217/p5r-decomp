#include "include_asm.h"
#include "app/community/fclBilliards.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/data/datGlobal.h"
#include "app/event/evtTask.h"
#include "app/field/fldMain.h"
#include "app/utility/utlTableInfo.h"

INCLUDE_ASM(royalBilliardsInit);
INCLUDE_ASM(fclBilliardsResultIsEnded);
INCLUDE_ASM(royalBilliardsUpdate);
#ifdef NON_MATCHING
// 2/9 words differ
s32 fclBilliardsMainIsEnded(void)
{
    return gfdTaskFindByName("BILLIARDS_MAIN_TASK") == NULL;
}

#else
INCLUDE_ASM(fclBilliardsMainIsEnded);
#endif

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
INCLUDE_ASM(fclTecRankCheckEnd);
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
INCLUDE_ASM(cmmCommandButtonGetResult);
INCLUDE_ASM(cmmMinigameHudDraw);
gameCrossWord::~gameCrossWord()
{
    utlRefCounted2 **pSlots = (utlRefCounted2 **)m_unk18;

    if (m_pRefLast)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_pRefLast);
    }
    if (m_pRefThird)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_pRefThird);
    }
    if (m_pRefSecond)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_pRefSecond);
    }
    if (m_pRefFirst)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_pRefFirst);
    }
    fldRefCountedArrayRelease((u32 **)&pSlots[100]);
    for (s32 i = 99; i >= 0; i--)
    {
        if (pSlots[i])
        {
            utlRefCountedRelease(pSlots[i]);
        }
    }
    if (m_pBuffer)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_pBuffer);
    }
}

INCLUDE_ASM(fldRefCountedArrayRelease);
INCLUDE_ASM(_ZN13gameCrossWord7DestroyEv);
INCLUDE_ASM(subCrossWordArgSetup);
INCLUDE_ASM(sprObjectReleaseRefs);
