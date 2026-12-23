#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_BCDPlay_random.h"

INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_BCDPlay_randomC1Ev);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_BCDPlay_randomD1Ev);
INCLUDE_ASM(_ZN3gfw10ObjectListINS_8RGBAByteEED1Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl5FieldEED1Ev);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_BCDPlay_random7DestroyEv);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_BCDPlay_randomD0Ev);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_BCDPlay_random4ReadERPvPKNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_BCDPlay_random4LoadEv);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl5event19CutsceneCmd_BCDPlayEEaSERKS4_);
#ifdef NON_MATCHING
// 25/28 words differ
bool btl::event::CutsceneCmd_BCDPlay_random::IsReady()
{
    btl::event::CutsceneCmd_Base *pTarget = m_pGrayscaleTarget;
    if (!pTarget)
    {
        return true;
    }
    pTarget->m_pPackage = m_pPackage;
    if (!m_bActive)
    {
        m_pGrayscaleTarget->OnLoad();
        m_bActive = 1;
        return false;
    }
    return m_pGrayscaleTarget->IsReady();
}
#else
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_BCDPlay_random7IsReadyEv);
#endif

INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_BCDPlay_random3RunEPNS0_18CutsceneCmdPackageEf);
