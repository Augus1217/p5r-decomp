#include "include_asm.h"
#include "app/battle/gui/btlGuiTalk.h"
#include "app/battle/btlAction.h"
#include "app/battle/gfw/src/core/gfwEffect.h"

INCLUDE_ASM(_ZN3btl7guiTalkC1Ev);
INCLUDE_ASM(_ZN3btl7guiTalkD1Ev);
INCLUDE_ASM(_ZN3btl7guiTalkD0Ev);
#ifdef NON_MATCHING
// 24/36 words differ
void btl::guiTalk::Initialize(btl::Package *pkg)
{
    gfw::SmartPointer<btl::Action> *pAction = &m_spAction;
    m_pPackage = (btl::guiTalk_10_t *)pkg;
    m_Wait = 0;
    m_Step = 0;
    m_Timer = 0;
    m_uResult = 0;
    if (!pAction->Remove() && pAction->m_p)
    {
        delete pAction->m_p;
        pAction->m_p = nullptr;
    }
    pAction->m_p = nullptr;
}

#else
#ifdef NON_MATCHING
// 18/37 words differ
void btl::guiTalk::Initialize(btl::Package *pkg)
{
    gfw::SmartPointer<btl::Action> *pAction = &m_spAction;
    m_pPackage = (btl::guiTalk_10_t *)pkg;
    m_Wait = 0;
    m_Step = 0;
    m_Timer = 0;
    m_uResult = 0;
    if (!pAction->Remove() && pAction->m_p)
    {
        delete pAction->m_p;
        pAction->m_p = nullptr;
    }
    pAction->m_p = nullptr;
}

#else
#ifdef NON_MATCHING
// 22/37 words differ
void btl::guiTalk::Initialize(btl::Package *pkg)
{
    m_pPackage = (btl::guiTalk_10_t *)pkg;
    m_Wait = 0;
    m_Step = 0;
    m_Timer = 0;
    m_uResult = 0;
    if (!m_spAction.Remove() && m_spAction.m_p != nullptr)
    {
        delete m_spAction.m_p;
        m_spAction.m_p = nullptr;
    }
    m_spAction.m_p = nullptr;
}
#else
INCLUDE_ASM(_ZN3btl7guiTalk10InitializeEPNS_7PackageE);
#endif

#endif

#endif

INCLUDE_ASM(_ZN3btl7guiTalk7SetExitEv);
INCLUDE_ASM(_ZN3btl7guiTalk5ResetEv);
INCLUDE_ASM(_ZN3btl7guiTalk22CreateEnemyTargeteListEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl7guiTalk14StartEnemyTalkEPNS_7PackageE);
#ifdef NON_MATCHING
// 11/86 words differ
void btl::guiTalk::AddItem(s32 drawState)
{
    m_drawState = drawState;
    if (drawState == 3)
    {
        m_timeB = 0;
    }
    else if (drawState == 1)
    {
        m_timeA = 0;
        m_Pos = 0;
    }
    else if (drawState == 0)
    {
        m_bFlush = 1;
        m_timeC = 0;
    }
    btl::Package *pkg = (btl::Package *)m_pPackage;
    gfw::SmartPointer<btl::Gui> gui = pkg->m_spGui;
    gui->DeleteGunSelect();
}

#else
INCLUDE_ASM(_ZN3btl7guiTalk7AddItemEi);
#endif

INCLUDE_ASM(_ZN3btl7guiTalk13SetAmmoActionEP20btlGuiTalkSetAmmoArg);
#ifdef NON_MATCHING
// 25/133 words differ
void btl::guiTalk::ClearAmmoAction()
{
    if (m_bBusy)
    {
        gfw::SmartPointer<gfw::Effect> *pEffect = (gfw::SmartPointer<gfw::Effect> *)&m_SpEffect;
        btl::Action::DetachEffect((btl::Package *)m_pPackage, *pEffect);
        ((btl::Package *)m_pPackage)->RemoveEffect(*pEffect);
        m_pEffect->Reset();
        m_bBusy = 0;
    }
}

#else
INCLUDE_ASM(_ZN3btl7guiTalk15ClearAmmoActionEv);
#endif

INCLUDE_ASM(_ZN3btl7guiTalk6UpdateEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl7guiTalk13ShowEnemyTalkEPNS_7PackageEP22btlGuiTalkShowEnemyArg);
INCLUDE_ASM(_ZN3btl7guiTalk20UpdateTargetPositionEPNS_7PackageEP25btlGuiTalkTargetParam_tag);
INCLUDE_ASM(_ZN3btl7guiTalk17ChooseEnemyTalkIdEPNS_7PackageEP24btlGuiTalkChooseEnemyArg);
INCLUDE_ASM(_ZN3btl7guiTalk6RenderEPNS_7PackageE);
