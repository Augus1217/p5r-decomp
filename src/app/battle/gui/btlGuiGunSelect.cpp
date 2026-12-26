#include "include_asm.h"
#include "app/battle/gui/btlGuiGunSelect.h"

INCLUDE_ASM(_ZN3btl12guiGunSelectC1EN3gfw12SmartPointerINS_6ActionEEE);
INCLUDE_ASM(_ZN3btl12guiGunSelectD1Ev);
INCLUDE_ASM(_ZN3btl12guiGunSelectD0Ev);
INCLUDE_ASM(_ZN3btl12guiGunSelect10InitializeEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl12guiGunSelect11GetGunSkillEN3gfw12SmartPointerINS_6ActionEEE);
INCLUDE_ASM(_ZN3btl12guiGunSelect6RenderEPNS_7PackageE);
void btl::guiGunSelect::SetFinished()
{
    m_Locked = 1;
}

INCLUDE_ASM(_ZN3btl12guiGunSelect20IsGunSelectAvailableEPNS_7PackageEi);
INCLUDE_ASM(_ZN3btl12guiGunSelect7SetRectEffff);
gfw::PointerList<> *btl::guiGunSelect::GetTarget()
{
    return reinterpret_cast<gfw::PointerList<> *>(&m_pList);
}

void btlGuiGunSelectSetPrimaryRef(btlGuiGunSelectHolderA *pHolder, gfdNode *pNode)
{
    pHolder->pOwner = (s64)pNode;
}

void btlGuiGunSelectSetSecondaryRef(btlGuiGunSelectHolderB *pHolder, gfdNode *pNode)
{
    pHolder->pOwner = (s64)pNode;
}

INCLUDE_ASM(_ZN3btl12guiGunSelect6UpdateEPNS_7PackageEf);
INCLUDE_ASM(btlUpdateFrontNodes);
INCLUDE_ASM(btlSetPendingNodeMatrices);
INCLUDE_ASM(_ZN3btl12guiGunSelect6UpdateEPNS_7PackageE);
