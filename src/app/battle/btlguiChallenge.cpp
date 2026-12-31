#include "include_asm.h"
#include "app/battle/btlguiChallenge.h"
#include "app/battle/gui/btlGuiResult.h"
#include "app/battle/btlAction_3.h"
#include "target/core/src/math/gfdMath.h"
#include "app/battle/result/btlResultCounter.h"

#ifdef NON_MATCHING
// 34/41 words differ
btl::guiChallenge::guiChallenge()
    : guiSystem(11)
{
    m_pPrev = 0;
    m_ItemNum = 0;
    m_pTail = 0;
    m_pSub = reinterpret_cast<s64>(btlGuiChallengeListAVtblRef + 16);
    m_pNext = 0;
    m_Index = 0;
    m_pAlloc = 0;
    m_pLinkNode = nullptr;
    m_pItemList = reinterpret_cast<btlGuiChallengeItemList *>(const_cast<char *>(btlGuiChallengeListBVtblRef + 16));
    m_pNode = 0;
    m_pResource = 0;
    m_Progress = 0;
    m_Step = 0;
    m_Max = 0;
    m_Select = 0;
    m_pObj = reinterpret_cast<s64>(btlEmptyStrRep + 16);
    m_Mode = 1;
    Initialize(nullptr);
}

#else
INCLUDE_ASM(_ZN3btl12guiChallengeC1Ev);
#endif

INCLUDE_ASM(_ZN3btl12guiChallengeD1Ev);
INCLUDE_ASM(_ZN11btlItemPool5ClearEv);
INCLUDE_ASM(_ZN12btlItemGroup5ClearEv);
INCLUDE_ASM(_ZN3btl12guiChallengeD0Ev);
INCLUDE_ASM(_ZN3btl12guiChallenge10InitializeEPNS_7PackageE);
#ifdef NON_MATCHING
// 102/379 words differ
void btlShuffleSlotTable(btlGuiChallengeLayout *pLayout, s32 idx)
{
    s32 *pSlots = (s32 *)&pLayout->unk4c[4 + idx * 24LL];
    s32 a;
    s32 b;
    s32 tmp;

    pSlots[0] = 0;
    pSlots[1] = 1;
    pSlots[2] = 2;
    pSlots[3] = 3;
    a = gfdRand() & 3;
    b = gfdRand() & 3;
    tmp = pSlots[a];
    pSlots[a] = pSlots[b];
    pSlots[b] = tmp;
    a = gfdRand() & 3;
    b = gfdRand() & 3;
    tmp = pSlots[a];
    pSlots[a] = pSlots[b];
    pSlots[b] = tmp;
    a = gfdRand() & 3;
    b = gfdRand() & 3;
    tmp = pSlots[a];
    pSlots[a] = pSlots[b];
    pSlots[b] = tmp;
    a = gfdRand() & 3;
    b = gfdRand() & 3;
    tmp = pSlots[a];
    pSlots[a] = pSlots[b];
    pSlots[b] = tmp;
    a = gfdRand() & 3;
    b = gfdRand() & 3;
    tmp = pSlots[a];
    pSlots[a] = pSlots[b];
    pSlots[b] = tmp;
    a = gfdRand() & 3;
    b = gfdRand() & 3;
    tmp = pSlots[a];
    pSlots[a] = pSlots[b];
    pSlots[b] = tmp;
    a = gfdRand() & 3;
    b = gfdRand() & 3;
    tmp = pSlots[a];
    pSlots[a] = pSlots[b];
    pSlots[b] = tmp;
    a = gfdRand() & 3;
    b = gfdRand() & 3;
    tmp = pSlots[a];
    pSlots[a] = pSlots[b];
    pSlots[b] = tmp;
    a = gfdRand() & 3;
    b = gfdRand() & 3;
    tmp = pSlots[a];
    pSlots[a] = pSlots[b];
    pSlots[b] = tmp;
    a = gfdRand() & 3;
    b = gfdRand() & 3;
    tmp = pSlots[a];
    pSlots[a] = pSlots[b];
    pSlots[b] = tmp;
}
#else
INCLUDE_ASM(btlShuffleSlotTable);
#endif

INCLUDE_ASM(btlSetCounterDigits);
INCLUDE_ASM(_ZN3btl12guiChallenge6UpdateEP26btlGuiChallengePackage_tagf);
INCLUDE_ASM(_ZN3btl11InfoSupport14UpdateTaskListEP26btlGuiChallengePackage_tag);
