#include "include_asm.h"
#include "app/battle/gui/btlGuiAmmo.h"
#include "app/battle/btlAction.h"
#include "target/core/src/math/gfdMath.h"
#include "app/battle/ai/btlAIScriptTable.h"

#ifdef NON_MATCHING
// 12/23 words differ
btl::guiAmmo::guiAmmo()
    : guiSystem(3)
{
    m_pVtbl = reinterpret_cast<s64>(btlSmartPointerBaseVtable + 16);
    m_pDtorSlot = 0;
    m_pListLink = 0;
    m_pList = nullptr;
    m_Frame = 0;
    m_Limit = 0;
    m_MenuIndex = 0.0f;
    m_MenuCount = 0.0f;
    m_Scale = 1.0f;
    m_Opacity = 0x3F800000;
}
#else
INCLUDE_ASM(_ZN3btl7guiAmmoC1Ev);
#endif

INCLUDE_ASM(_ZN3btl7guiAmmoD1Ev);
INCLUDE_ASM(_ZN3btl7guiAmmoD0Ev);
INCLUDE_ASM(_ZN3btl8guiOrderC2EN3gfw12SmartPointerINS_6ActionEEEPKNS1_11PointerListIS4_EE);
INCLUDE_ASM(btlGuiAmmoInitialize);
INCLUDE_ASM(btlGuiAmmoParamInit);
#ifdef NON_MATCHING
// 1/31 words differ
void btlGuiAmmoSlotResize(btlGuiAmmo *pAmmo, u32 count)
{
    if (pAmmo->maxNum > count)
    {
        for (u32 i = count; i < pAmmo->maxNum; i++)
        {
            pAmmo->angles[i] = gfdSymmetricRand() * 180.0f;
        }
    }
    u32 cur = pAmmo->curNum;
    pAmmo->maxNum = count;
    if (cur < count)
    {
        pAmmo->curNum = count;
    }
}
#else
INCLUDE_ASM(btlGuiAmmoSlotResize);
#endif

INCLUDE_ASM(btlGuiAmmoPointerSet);
#ifdef NON_MATCHING
// 1/58 words differ
void btlGuiAmmoAngleRandomize(btlGuiAmmoLayout *pLayout)
{
    pLayout->jitterA = gfdSymmetricRand() * 5.0f;
    pLayout->jitterB = gfdSymmetricRand() * 5.0f;
    pLayout->jitterC = gfdSymmetricRand() * 5.0f;
    pLayout->jitterD = gfdSymmetricRand() * 5.0f;
    pLayout->jitterE = gfdSymmetricRand() * 5.0f;
    pLayout->jitterF = gfdSymmetricRand() * 5.0f;
    pLayout->jitterG = gfdSymmetricRand() * 5.0f;
    pLayout->jitterH = gfdSymmetricRand() * 5.0f;
    pLayout->jitterI = gfdSymmetricRand() * 5.0f;
    pLayout->jitterJ = gfdSymmetricRand() * 5.0f;
    pLayout->jitterK = gfdSymmetricRand() * 5.0f;
    pLayout->jitterL = gfdSymmetricRand() * 5.0f;
    pLayout->jitterM = gfdSymmetricRand() * 5.0f;
    pLayout->jitterN = gfdSymmetricRand() * 5.0f;
    pLayout->jitterO = gfdSymmetricRand() * 5.0f;
    pLayout->jitterP = gfdSymmetricRand() * 5.0f;
}
#else
INCLUDE_ASM(btlGuiAmmoAngleRandomize);
#endif

INCLUDE_ASM(_ZN3btl7guiAmmo6UpdateEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl7guiAmmo6RenderEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl7guiAmmo10RenderBarsEPNS_7PackageEiPff);
INCLUDE_ASM(_ZN3btl7guiAmmo11RenderIconsEPNS_7PackageElP13btlPointF_tage);
INCLUDE_ASM(btlGuiAmmoRenderIcons);
