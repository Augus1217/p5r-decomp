#include "include_asm.h"
#include "app/battle/btlEventCutsceneCmd_BCDPlay_randomExt.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_BCDPlay_random.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"

s64 btl::event::CutsceneCmd_BCDPlay_random::AfterRun(btl::event::CutsceneCmdPackage *a0)
{
    btl::event::CutsceneCmd_Base *target = reinterpret_cast<btl::event::CutsceneCmd_Base *>(m_pGrayscaleTarget);
    if (!target)
        return 0;
    s64 result = target->AfterRun(a0);
    reinterpret_cast<btl::event::CutsceneCmd_Base *>(m_pGrayscaleTarget)->m_flg |= 2;
    reinterpret_cast<f32 &>(m_Elapsed) = m_fLife;
    return result;
}

void btl::event::CutsceneCmd_BCDPlay_random::Reset(btl::event::CutsceneCmdPackage *a0)
{
    btl::event::CutsceneCmd_Base *target = reinterpret_cast<btl::event::CutsceneCmd_Base *>(m_pGrayscaleTarget);
    if (target)
    {
        target->Reset(a0);
        reinterpret_cast<btl::event::CutsceneCmd_Base *>(m_pGrayscaleTarget)->m_flg &= ~4;
    }
}

INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_BCDPlay_random13RunStandstillEPNS0_18CutsceneCmdPackageE);
INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl5event19CutsceneCmd_BCDPlayEEEED0Ev);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_BCDPlay_random10AllocEntryElll);
INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl5event19CutsceneCmd_BCDPlayEEEED1Ev);
INCLUDE_ASM(_ZN3gfw10ObjectListINS_8RGBAByteEED0Ev);
INCLUDE_ASM(_ZN3gfw10ObjectListINS_8RGBAByteEE7NewItemEv);
INCLUDE_ASM(_ZN3gfw10ObjectListINS_8RGBAByteEE10DeleteItemEPNS_8ListItemIS1_EE);
INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl5event19CutsceneCmd_BCDPlayEEEE10DeleteItemEPNS_8ListItemIS5_EE);
