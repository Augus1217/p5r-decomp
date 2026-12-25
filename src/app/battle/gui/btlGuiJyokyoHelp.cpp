#include "include_asm.h"
#include "app/battle/gui/btlGuiJyokyoHelp.h"
#include "app/battle/btlAction_types.h"

INCLUDE_ASM(_ZN3btl3GUI10JyokyoHelpD1Ev);
INCLUDE_ASM(_ZN3gfw10ObjectListIN3btl3GUI10JyokyoHelp4DataEED1Ev);
INCLUDE_ASM(_ZN3btl3GUI10JyokyoHelpD0Ev);
INCLUDE_ASM(_ZN3btl3GUI10JyokyoHelp6CreateEPv);
INCLUDE_ASM(_ZN3btl3GUI10JyokyoHelp7RequestEttjjjffcj);
void btl::GUI::JyokyoHelp::Cancel()
{
    btl::GUI::JyokyoHelp_10_t *pNode = m_pCurrent;

    while (pNode != nullptr)
    {
        btl::GUI::JyokyoHelp_10_t *pNext = *(btl::GUI::JyokyoHelp_10_t **)pNode->unk0;

        pNode->m_bActive = 1;
        pNode = pNext;
    }
}

u32 btl::GUI::JyokyoHelp::GetCurrentNo() const
{
    if (m_pCurrent != nullptr)
    {
        return m_pCurrent->m_Id;
    }
    return -1;
}

INCLUDE_ASM(_ZN3btl3GUI10JyokyoHelp6UpdateEPNS_7PackageEf);
INCLUDE_ASM(btlGuiJyokyoHelpSkillNameGet);
INCLUDE_ASM(_ZN3gfw10ObjectListIN3btl3GUI10JyokyoHelp4DataEED0Ev);
INCLUDE_ASM(_ZN3gfw10ObjectListIN3btl3GUI10JyokyoHelp4DataEE7NewItemEv);
INCLUDE_ASM(_ZN3gfw10ObjectListIN3btl3GUI10JyokyoHelp4DataEE10DeleteItemEPNS_8ListItemIS4_EE);
