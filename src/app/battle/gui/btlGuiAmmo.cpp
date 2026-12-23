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
void btlGuiAmmoSlotResize(btlGuiAmmo *a0, u32 a1)
{
    if (a0->maxNum > a1)
    {
        for (u32 i = a1; i < a0->maxNum; i++)
        {
            a0->angles[i] = gfdSymmetricRand() * 180.0f;
        }
    }
    u32 cur = a0->curNum;
    a0->maxNum = a1;
    if (cur < a1)
    {
        a0->curNum = a1;
    }
}
#else
INCLUDE_ASM(btlGuiAmmoSlotResize);
#endif

INCLUDE_ASM(btlGuiAmmoPointerSet);
#ifdef NON_MATCHING
// 1/58 words differ
void btlGuiAmmoAngleRandomize(btlGuiAmmoLayout *a0)
{
    a0->jitterA = gfdSymmetricRand() * 5.0f;
    a0->jitterB = gfdSymmetricRand() * 5.0f;
    a0->jitterC = gfdSymmetricRand() * 5.0f;
    a0->jitterD = gfdSymmetricRand() * 5.0f;
    a0->jitterE = gfdSymmetricRand() * 5.0f;
    a0->jitterF = gfdSymmetricRand() * 5.0f;
    a0->jitterG = gfdSymmetricRand() * 5.0f;
    a0->jitterH = gfdSymmetricRand() * 5.0f;
    a0->jitterI = gfdSymmetricRand() * 5.0f;
    a0->jitterJ = gfdSymmetricRand() * 5.0f;
    a0->jitterK = gfdSymmetricRand() * 5.0f;
    a0->jitterL = gfdSymmetricRand() * 5.0f;
    a0->jitterM = gfdSymmetricRand() * 5.0f;
    a0->jitterN = gfdSymmetricRand() * 5.0f;
    a0->jitterO = gfdSymmetricRand() * 5.0f;
    a0->jitterP = gfdSymmetricRand() * 5.0f;
}
#else
INCLUDE_ASM(btlGuiAmmoAngleRandomize);
#endif

INCLUDE_ASM(_ZN3btl7guiAmmo6UpdateEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl7guiAmmo6RenderEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl7guiAmmo10RenderBarsEPNS_7PackageEiPff);
INCLUDE_ASM(_ZN3btl7guiAmmo11RenderIconsEPNS_7PackageElP13btlPointF_tage);
INCLUDE_ASM(btlGuiAmmoRenderIcons);
