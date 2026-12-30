#include "include_asm.h"
#include "app/battle/boss/btlBoss_Gimmick.h"
#include "app/battle/btlAction_types.h"

INCLUDE_ASM(_ZN3btl4boss7Gimmick10CheckSkillElP22btlGimmickCheckArg_tag);
INCLUDE_ASM(_ZN3btl4boss7Gimmick9RunEffectEPNS_7PackageEP23btlGimmickEffectArg_tag);
INCLUDE_ASM(_ZN3btl4boss7Gimmick28IsLookingTargetOnCommandviewEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEE);
INCLUDE_ASM(_ZN3btl4boss7Gimmick15IsAttackMovableEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEE);
s64 btl::boss::Gimmick::IsEnabled()
{
    return 1;
}

INCLUDE_ASM(_ZN3btl4boss7Gimmick7IsReadyEv);
#ifdef NON_MATCHING
// 72/78 words differ
void btlListSwapNode(btlNodeList_t *pNodeList, btlNodeKeyA *pKeyA, btlNodeKeyB *pKeyB)
{
    gfw::List<gfw::SmartPointer<btl::Action> > *pList = reinterpret_cast<gfw::List<gfw::SmartPointer<btl::Action> > *>(pNodeList);
    gfw::ListItem<gfw::SmartPointer<btl::Action>> *pHead = pList->m_pHead;
    gfw::ListItem<gfw::SmartPointer<btl::Action>> *pA;
    gfw::ListItem<gfw::SmartPointer<btl::Action>> *pB;
    gfw::ListItem<gfw::SmartPointer<btl::Action>> *pANext;
    gfw::ListItem<gfw::SmartPointer<btl::Action>> *pBNext;

    btl::Action *pKeyActionA = reinterpret_cast<gfw::SmartPointer<btl::Action> *>(pKeyA)->m_p;
    btl::Action *pKeyActionB = reinterpret_cast<gfw::SmartPointer<btl::Action> *>(pKeyB)->m_p;
    gfw::ListItem<gfw::SmartPointer<btl::Action>> *pScan = pHead;
    do {
        pA = pScan;
        if (!pScan) {
            break;
        }
        gfw::SmartPointer<btl::Action> *pCur = &pScan->m_Element;
        pScan = pScan->m_pNext;
        if (pKeyActionA == pCur->m_p) {
            break;
        }
    } while (true);
    do {
        pB = pHead;
        if (!pHead) {
            break;
        }
        gfw::SmartPointer<btl::Action> *pCur = &pHead->m_Element;
        pHead = pHead->m_pNext;
        if (pKeyActionB == pCur->m_p) {
            break;
        }
    } while (true);
    if (pA == pB) {
        return;
    }
    pANext = pA->m_pNext;
    pBNext = pB->m_pNext;
    if (pANext == pB) {
        pA->m_pNext = pBNext;
        pB->m_pPrev = pA->m_pPrev;
        pA->m_pPrev = pB;
        if (pB->m_pPrev) {
            pB->m_pPrev->m_pNext = pB;
        } else {
            pList->m_pHead = pB;
        }
        pB->m_pNext = pA;
        if (pA->m_pNext) {
            pA->m_pNext->m_pPrev = pA;
        } else {
            pList->m_pTail = pA;
        }
    } else if (pBNext == pA) {
        pB->m_pNext = pANext;
        pA->m_pPrev = pB->m_pPrev;
        pB->m_pPrev = pA;
        if (pA->m_pPrev) {
            pA->m_pPrev->m_pNext = pA;
        } else {
            pList->m_pHead = pA;
        }
        pA->m_pNext = pB;
        if (pB->m_pNext) {
            pB->m_pNext->m_pPrev = pB;
        } else {
            pList->m_pTail = pB;
        }
    } else {
        gfw::ListItem<gfw::SmartPointer<btl::Action>> *pAPrev = pA->m_pPrev;
        pA->m_pPrev = pB->m_pPrev;
        if (pB->m_pPrev) {
            pB->m_pPrev->m_pNext = pA;
        } else {
            pList->m_pHead = pA;
        }
        if (pBNext) {
            pBNext->m_pPrev = pA;
        } else {
            pList->m_pTail = pA;
        }
        pA->m_pNext = pBNext;
        pB->m_pPrev = pAPrev;
        if (pAPrev) {
            pAPrev->m_pNext = pB;
        } else {
            pList->m_pHead = pB;
        }
        pB->m_pNext = pANext;
        if (pANext) {
            pANext->m_pPrev = pB;
        } else {
            pList->m_pTail = pB;
        }
    }
}
#else
INCLUDE_ASM(btlListSwapNode);
#endif

INCLUDE_ASM(btlResidentDataLoadEnemy0497Effects);
