#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_EPL.h"
#include "app/battle/gfw/src/core/gfwEffect.h"

#ifdef NON_MATCHING
// 18/24 words differ
btl::event::CutsceneCmd_EPL::CutsceneCmd_EPL()
{
    m_type = 2;
    m_pEffect = 0;
    m_bRender = 0;
    m_bAttachNode = 0;
    m_bEntryEffect = 0;
    m_bAssign = 0;
}

#else
#ifdef NON_MATCHING
// 18/24 words differ
btl::event::CutsceneCmd_EPL::CutsceneCmd_EPL()
{
    m_type = 2;
    m_pEffect = 0;
    m_bRender = 0;
    m_bAttachNode = 0;
    m_bEntryEffect = 0;
    m_bAssign = 0;
}
#else
INCLUDE_ASM(_ZN3btl5event15CutsceneCmd_EPLC1Ev);
#endif

#endif

INCLUDE_ASM(_ZN3btl5event15CutsceneCmd_EPLD1Ev);
INCLUDE_ASM(_ZN3btl5event15CutsceneCmd_EPLD0Ev);
INCLUDE_ASM(_ZN3btl5event15CutsceneCmd_EPL4ReadERPvPKNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZN3btl5event15CutsceneCmd_EPL4LoadEv);
INCLUDE_ASM(_ZNK3btl5event15CutsceneCmd_EPL7IsReadyEv);
INCLUDE_ASM(_ZN3btl5event15CutsceneCmd_EPL3RunEPNS0_18CutsceneCmdPackageEf);
void btl::event::CutsceneCmd_EPL::AfterRun(btl::event::CutsceneCmdPackage *pPackage)
{
    vf6(m_fLife);
    if ((m_flg & 0x1000) == 0 && m_fLife != 0.0f)
    {
        Reset(pPackage);
    }
}

void btl::event::CutsceneCmd_EPL::Reset(btl::event::CutsceneCmdPackage *a0)
{
    if ((m_flg & 1) == 0)
    {
        m_spEffect.m_p->SetRealTime(1);
        RemoveEPL(a0);
        if (!m_bAssign)
        {
            m_bAssign = 1;
        }
    }
}

INCLUDE_ASM(_ZN3btl5event15CutsceneCmd_EPL9RemoveEPLEPNS0_18CutsceneCmdPackageE);
INCLUDE_ASM(_ZN3btl5event15CutsceneCmd_EPL6AddEPLEPNS0_18CutsceneCmdPackageE);
INCLUDE_ASM(_ZN3btl5event15CutsceneCmd_EPL11EntryEffectEv);
