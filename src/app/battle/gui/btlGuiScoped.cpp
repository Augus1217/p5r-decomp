#include "include_asm.h"
#include "app/battle/gui/btlGuiScoped.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/gui/btlGui.h"

#ifdef NON_MATCHING
// 60/67 words differ
utlListNodeWork_s *btlGuiFreeScoped(btlGuiScopeOwner *pOwner)
{
    btl::Package *pPackage = (btl::Package *)pOwner;
    gfw::SmartPointer<btl::Gui> spGui(pPackage->m_spGui);
    return btlGuiFreeMatching((btlGuiListOwner *)spGui.m_p);
}
#else
INCLUDE_ASM(btlGuiFreeScoped);
#endif

#ifdef NON_MATCHING
// 52/63 words differ
void btlGuiApplyScoped(btlGuiScopeOwner *pOwner, s64 a1)
{
    btl::Package *pPackage = (btl::Package *)pOwner;
    gfw::SmartPointer<btl::Gui> spGui(pPackage->m_spGui);
    btlGuiSystemCallType11((btlGuiApplyOwner *)spGui.m_p, a1);
}
#else
INCLUDE_ASM(btlGuiApplyScoped);
#endif

#ifdef NON_MATCHING
// 55/67 words differ
bool btlGuiIsIdleScoped(btlGuiScopeOwner *pOwner)
{
    btl::Package *pPackage = (btl::Package *)pOwner;
    gfw::SmartPointer<btl::Gui> spGui(pPackage->m_spGui);
    return btlGuiIsIdle((btlGuiIdleOwner *)spGui.m_p);
}
#else
INCLUDE_ASM(btlGuiIsIdleScoped);
#endif

#ifdef NON_MATCHING
// 61/68 words differ
btl::Gui *btlGuiFindScoped(btlGuiScopeOwner *pOwner, char a1)
{
    btl::Package *pPackage = (btl::Package *)pOwner;
    gfw::SmartPointer<btl::Gui> spGui(pPackage->m_spGui);
    return (btl::Gui *)spGui->SetChallengeResultFlag(a1 & 1);
}
#else
INCLUDE_ASM(btlGuiFindScoped);
#endif

s64 btl::Package::RequestFinish()
{
    if (m_Step == 0)
    {
        m_Step = 1;
    }
    return (s64)this;
}

INCLUDE_ASM(btlPackageInitEncountAction);
