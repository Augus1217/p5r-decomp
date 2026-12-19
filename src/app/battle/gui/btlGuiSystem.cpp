#include "include_asm.h"
#include "app/battle/gui/btlGuiSystem.h"

#ifdef NON_MATCHING
// 2/7 words differ
btl::guiSystem::guiSystem(u32 type)
{
    m_Type = type;
    m_Exit = 0;
    m_Init = 0;
}

#else
INCLUDE_ASM(_ZN3btl9guiSystemC1Ej);
#endif

INCLUDE_ASM(_ZN3btl9guiSystemD2Ev);
INCLUDE_ASM(_ZN3btl9guiSystemD0Ev);
char btl::guiSystem::IsEqual(u32 type)
{
    return m_Type == type;
}

void btl::guiSystem::Initialize(btl::Package* s64)
{
}

void btlSetFlagD(btlGuiSystemEntry *a0)
{
    a0->enabled = 1;
}

void btl::guiSystem::Render(btl::Package *pkg)
{
    m_Exit = 1;
}

void btlSetFlagC(btlGuiResultPanel *a0)
{
    a0->isDone = 1;
}

void btl::guiSystem::Update(btl::Package* s64, float)
{
}

INCLUDE_ASM(_ZN3btl9guiSystem6RenderEPNS_7PackageE_0);
