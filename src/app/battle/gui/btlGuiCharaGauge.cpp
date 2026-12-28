#include "include_asm.h"
#include "app/battle/gui/btlGuiCharaGauge.h"
#include "app/graphics/polygon/polygon.h"

#ifdef NON_MATCHING
// 11/12 words differ
void btl::CharaGaugeManager::SetTurnChara(gfw::SmartPointer<btl::Action> spAction)
{
    btlGuiCharaGaugeUnitList *pNode = reinterpret_cast<btlGuiCharaGaugeUnitList *>(m_pUnitList);
    while (pNode != nullptr) {
        btlGuiCharaGaugeUnitList *pNext = pNode->pNext;
        btl::CharaGauge *pGauge = reinterpret_cast<btl::CharaGauge *>(pNode->pHead);
        pGauge->m_Turn = pGauge->m_spAction.m_p == spAction.m_p;
        pNode = pNext;
    }
}

#else
void btl::CharaGaugeManager::SetTurnChara(gfw::SmartPointer<btl::Action> spAction)
{
    btlGuiCharaGaugeUnitList *pNode = reinterpret_cast<btlGuiCharaGaugeUnitList *>(m_pUnitList);
    while (pNode != nullptr) {
        btlGuiCharaGaugeUnitList *pNext = pNode->pNext;
        btl::CharaGauge *pGauge = reinterpret_cast<btl::CharaGauge *>(pNode->pHead);
        u8 &bTurn = pGauge->m_Turn;
        bTurn = pGauge->m_spAction.m_p == spAction.m_p;
        pNode = pNext;
    }
}

#endif

void btlGuiCharaGaugeSetPosUpChara(btlGuiCharaGaugeUnitList *pList)
{
    btlGuiCharaGaugeUnitList *pNode = reinterpret_cast<btlGuiCharaGaugeUnitList *>(pList->pHead);
    while (pNode != nullptr) {
        btlGuiCharaGaugeUnitList *pNext = pNode->pNext;
        reinterpret_cast<btl::CharaGauge *>(pNode->pHead)->m_heightOffset = 60;
        pNode = pNext;
    }
}

void btlGuiCharaGaugeSetPosDownChara(btlGuiCharaGaugeUnitList *pList)
{
    btlGuiCharaGaugeUnitList *pNode = reinterpret_cast<btlGuiCharaGaugeUnitList *>(pList->pHead);
    while (pNode != nullptr) {
        btlGuiCharaGaugeUnitList *pNext = pNode->pNext;
        reinterpret_cast<btl::CharaGauge *>(pNode->pHead)->m_heightOffset = 90;
        pNode = pNext;
    }
}

INCLUDE_ASM(_ZN3btl10CharaGaugeC1EPN3gfw12SmartPointerEm);
INCLUDE_ASM(_ZN3btl10CharaGauge10InitializeEv);
btl::CharaGauge::~CharaGauge()
{
    plgHandleDestroy(m_pHandle);
    plgHandleDestroy(m_pBuffer);
    plgHandleDestroy(m_pTexture);
    plgHandleDestroy(m_pCache);
}

// emitted with D1
s64 btl::CharaGauge::SetDefault()
{
    m_Dimension = 1;
    m_Attribute = 8;
    return (s64)this;
}

void btl::CharaGauge::SetGaugeScale(f32 val)
{
    m_Ratio = val;
}

s64 btl::CharaGauge::SetScale(f32 scale)
{
    m_Scale = scale;
    return (s64)this;
}

INCLUDE_ASM(btlGuiCharaGaugeIsAffinityWeak);
INCLUDE_ASM(btlGuiCharaGaugeIsAffinityTechnical);
INCLUDE_ASM(_ZN3btl10CharaGauge6UpdateEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl10CharaGauge6RenderEPNS_7PackageEj);
INCLUDE_ASM(_ZN3btl10CharaGauge6RenderEPNS_7PackageEPN3gfw11PointerListEmmmmf);
INCLUDE_ASM(btlDrawFullscreenQuad);
