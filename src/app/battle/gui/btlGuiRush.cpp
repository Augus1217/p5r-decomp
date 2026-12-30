#include "include_asm.h"
#include "app/battle/gui/btlGuiRush.h"
#include "app/battle/btlAction_types.h"

INCLUDE_ASM(_ZN3btl7guiRushC1Ev);
INCLUDE_ASM(_ZN3btl7guiRushD1Ev);
INCLUDE_ASM(_ZN3btl9MessageUID0Ev);
INCLUDE_ASM(_ZN3btl7guiRush10InitializeEPNS_7PackageE);
void btl::guiRush::Update(btl::Package *pPackage, f32 deltaTime)
{
    char bDraw;
    {
        gfw::SmartPointer<btl::Gui> spGui(pPackage->m_spGui);
        bDraw = spGui->IsGuiDraw(0x400);
    }
    if (bDraw & 1)
    {
        m_Phase = deltaTime * 3.0f + m_Phase;
    }
}

INCLUDE_ASM(_ZN3btl7guiRush6RenderEPNS_7PackageE);
