#include "include_asm.h"
#include "app/battle/btlEventCutsceneCmd_BCDPlayExt.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_BCDPlay.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"
#include "app/battle/event/cutscene/btlCutsceneExecute.h"

INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_BCDPlay4LoadEv);
#ifdef NON_MATCHING
// 8/24 words differ
void btl::event::CutsceneCmd_BCDPlay::AfterRun(btl::event::CutsceneCmdPackage *pPackage)
{
    const gfw::PointerList<gfw::SmartPointer<btl::Action> > *pInvoke = nullptr;
    const gfw::PointerList<gfw::SmartPointer<btl::Action> > *pTarget = nullptr;
    if (pPackage->m_Enable != 0)
    {
        pInvoke = reinterpret_cast<const gfw::PointerList<gfw::SmartPointer<btl::Action> > *>(&pPackage->m_PointerList);
    }
    if (pPackage->m_Index != 0)
    {
        pTarget = reinterpret_cast<const gfw::PointerList<gfw::SmartPointer<btl::Action> > *>(&pPackage->m_unk24[4]);
    }
    m_pExecute->SetInvokeAndTargetList(pInvoke, pTarget);
    btl::event::CutsceneExecute *pExecute = m_pExecute;
    btl::Package *pBtl = pPackage->m_pPackage;
    pExecute->Update(pBtl, pExecute->ComputeTotalTime());
}

#else
INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_BCDPlay8AfterRunEPNS0_18CutsceneCmdPackageE);
#endif

#ifdef NON_MATCHING
// 8/26 words differ
void btl::event::CutsceneCmd_BCDPlay::Reset(btl::event::CutsceneCmdPackage *pPackage)
{
    if (m_pExecute)
    {
        m_pExecute->SetInvokeAndTargetList(
            pPackage->m_Enable ? reinterpret_cast<const gfw::PointerList<gfw::SmartPointer<btl::Action> > *>(&pPackage->m_PointerList) : nullptr,
            pPackage->m_Index ? reinterpret_cast<const gfw::PointerList<gfw::SmartPointer<btl::Action> > *>(&pPackage->m_unk24[4]) : nullptr);
        m_pExecute->UpdateStandstill(pPackage->m_pPackage, false);
    }
    btlCutsceneCmdBCDPlayCount = 0;
}

#else
#ifdef NON_MATCHING
// 8/26 words differ
void btl::event::CutsceneCmd_BCDPlay::Reset(btl::event::CutsceneCmdPackage *pPackage)
{
    if (m_pExecute) {
        typedef gfw::PointerList<gfw::SmartPointer<btl::Action> > ActionList;
        const ActionList *pInvoke = pPackage->m_Enable ? reinterpret_cast<const ActionList *>(&pPackage->m_PointerList) : nullptr;
        const ActionList *pTarget = pPackage->m_Index ? reinterpret_cast<const ActionList *>(&pPackage->m_unk24[4]) : nullptr;

        m_pExecute->SetInvokeAndTargetList(pInvoke, pTarget);
        m_pExecute->UpdateStandstill(pPackage->m_pPackage, false);
    }
    btlCutsceneCmdBCDPlayCount = 0;
}
#else
INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_BCDPlay5ResetEPNS0_18CutsceneCmdPackageE);
#endif

#endif
