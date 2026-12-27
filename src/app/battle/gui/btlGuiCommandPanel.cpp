#include "include_asm.h"
#include "app/battle/gui/btlGuiCommandPanel.h"

INCLUDE_ASM(_ZN3btl12CommandPanelC1EN3gfw12SmartPointerINS_6ActionEEENS_5Order4TurnE);
INCLUDE_ASM(_ZN3btl12CommandPanelD1Ev);
INCLUDE_ASM(_ZN3gfw11PointerListIPN3btl12CommandLayerEED1Ev);
INCLUDE_ASM(_ZN3btl12CommandPanelD0Ev);
INCLUDE_ASM(_ZN3btl12CommandPanel10InitializeEv);
INCLUDE_ASM(_ZN3btl12CommandPanel22CreateAuthenticCommandEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl12CommandPanel6UpdateEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl12CommandPanel6RenderEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl12CommandPanelC1Ev);
INCLUDE_ASM(_ZN3btl12CommandLayerD2Ev);
INCLUDE_ASM(_ZN3btl12CommandPanel7DestroyEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl12CommandPanel13DetachEffectsEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl12CommandPanel21DetachAuthenticEffectEv);
INCLUDE_ASM(_ZN3gfw11PointerListIPN3btl12CommandLayerEED0Ev);
INCLUDE_ASM(_ZN3gfw11PointerListIPN3btl12CommandLayerEE7NewItemEv);
template <>
void gfw::PointerList<btl::CommandLayer *>::DeleteItem(gfw::ListItem<btl::CommandLayer *> *pItem)
{
    if (pItem != nullptr)
    {
        pItem->m_Element = nullptr;
        delete pItem;
    }
}
