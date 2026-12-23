#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_BCDPlay.h"
#include "app/battle/event/cutscene/btlCutsceneExecute.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceFile.h"
#include "app/battle/event/cutscene/btlCutsceneData.h"

#ifdef NON_MATCHING
// 2/23 words differ
btl::event::CutsceneCmd_BCDPlay::CutsceneCmd_BCDPlay()
{
    m_pExecute = nullptr;
    m_fBeforeTime = 0.0f;
    m_sFileName = nullptr;
    m_hFile = nullptr;
    m_nFileSize = 0;
    m_type = 0;
    btlCutsceneCmdBCDPlayCount++;
}

#else
#ifdef NON_MATCHING
// 2/23 words differ
btl::event::CutsceneCmd_BCDPlay::CutsceneCmd_BCDPlay()
{
    m_pExecute = nullptr;
    m_fBeforeTime = 0.0f;
    m_sFileName = nullptr;
    m_hFile = nullptr;
    m_nFileSize = 0;
    m_type = 0;
    btlCutsceneCmdBCDPlayCount++;
}
#else
INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_BCDPlayC1Ev);
#endif

#endif

INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_BCDPlayD1Ev);
INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_BCDPlayD0Ev);
INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_BCDPlay4ReadERPvPKNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZNK3btl5event19CutsceneCmd_BCDPlay7IsReadyEv);
#ifdef NON_MATCHING
// 9/35 words differ
void btl::event::CutsceneCmd_BCDPlay::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    if (m_pExecute)
    {
        m_pExecute->SetInvokeAndTargetList(
            a_pPackage->m_Enable ? reinterpret_cast<const gfw::PointerList<gfw::SmartPointer<btl::Action> > *>(&a_pPackage->m_PointerList) : nullptr,
            a_pPackage->m_Index ? reinterpret_cast<const gfw::PointerList<gfw::SmartPointer<btl::Action> > *>(&a_pPackage->m_unk24[4]) : nullptr);
        if (!(m_flg & 4))
            m_fBeforeTime = 0.0f;
        f32 delta = a_fElapsedTime - m_fBeforeTime;
        if (delta < 0.0f)
            delta = a_fElapsedTime;
        m_pExecute->Update(a_pPackage->m_pPackage, delta);
        m_fBeforeTime = a_fElapsedTime;
    }
}
#else
INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_BCDPlay3RunEPNS0_18CutsceneCmdPackageEf);
#endif

#ifdef NON_MATCHING
// 25/26 words differ
f32 btl::event::CutsceneCmd_BCDPlay::SetExecute(btl::event::CutsceneExecute *a0)
{
    if (m_pExecute)
    {
        m_pExecute->dtor_del();
        m_pExecute = nullptr;
    }
    m_pExecute = a0;
    a0->Start();
    m_pExecute->ComputeTotalTime();
    SetLife(0.0f);
    return 0.0f;
}

#else
INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_BCDPlay10SetExecuteEPNS0_15CutsceneExecuteE);
#endif
