#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"

INCLUDE_ASM(_ZN3btl5event16CutsceneCmd_BaseC1EjPci);
INCLUDE_ASM(btlEventCmdListMergeOwned);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl5event4AreaEED1Ev);
void btl::event::CutsceneCmd_Base::SetLife(f32 a_fTime)
{
    m_fLife = a_fTime < 0.0f ? 0.0f : a_fTime;
}

INCLUDE_ASM(_ZN3btl5event16CutsceneCmd_Base10SetAreaPtrEN3gfw12SmartPointerINS0_4AreaEEE);
INCLUDE_ASM(_ZN3btl5event16CutsceneCmd_Base12ReadBaseDataERPv);
INCLUDE_ASM(_ZN3btl5event16CutsceneCmd_Base22GetProcessUnitFromAreaEPKNS0_18CutsceneCmdPackageEN3gfw12SmartPointerINS0_4AreaEEEPNS5_11PointerListINS6_INS_6ActionEEEEE);
INCLUDE_ASM(btlCutsceneCmdBaseGetDamageType);
INCLUDE_ASM(btlCutsceneCmdBaseGetAttackType);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_damage22GetProcessUnitFromAreaEPKNS0_18CutsceneCmdPackageEPKNS0_4AreaEPN3gfw11PointerListINS8_12SmartPointerINS_6ActionEEEEE);
INCLUDE_ASM(btlCutsceneCmdBaseIsReady);
INCLUDE_ASM(btlCutsceneCmdBaseGetLastAction);
INCLUDE_ASM(_ZN3btl5event16CutsceneCmd_Base12MakeCylinderERKN3gfw11PointerListINS2_12SmartPointerINS_6ActionEEEEEPNS_8CylinderEc);
bool btl::event::CutsceneCmd_Base::IsFinished(f32 a0)
{
    return !(m_fLife > a0);
}

INCLUDE_ASM(btlCutsceneCmdSetKindBase);
INCLUDE_ASM(btlCutsceneCmdSetKindSub);
INCLUDE_ASM(btlCutsceneCmdSetKindLook);
INCLUDE_ASM(btlEventStringStripTimestamp);
INCLUDE_ASM(_ZN3btl5event16CutsceneCmd_BaseD1Ev);
INCLUDE_ASM(_ZN3btl5event16CutsceneCmd_BaseD0Ev);

void btl::event::CutsceneCmd_Base::OnLoad()
{
}

bool btl::event::CutsceneCmd_Base::IsReady()
{
    return true;
}

#ifdef NON_MATCHING
// 2/3 words differ
s64 btl::event::CutsceneCmd_Base::IsCallAlready() const
{
    return (m_flg >> 2) & 1;
}
#else
INCLUDE_ASM(_ZNK3btl5event16CutsceneCmd_Base13IsCallAlreadyEv);
#endif

INCLUDE_ASM(_ZN3btl5event16CutsceneCmd_Base8AfterRunEPNS0_18CutsceneCmdPackageE);
INCLUDE_ASM(_ZN3btl5event16CutsceneCmd_Base13RunStandstillEPNS0_18CutsceneCmdPackageEf);

void btl::event::CutsceneCmd_Base::Reset(btl::event::CutsceneCmdPackage*)
{
}

void btl::event::CutsceneCmd_Base::AfterCall(btl::event::CutsceneCmdPackage*)
{
}

void btl::event::CutsceneCmd_Base::ExitFromExternal(btl::event::CutsceneCmdPackage*)
{
}

INCLUDE_ASM(_ZN3btl5event16CutsceneCmd_Base5IsEndEPNS0_18CutsceneCmdPackageEf);

void btl::event::CutsceneCmd_Base::OnAfterCall()
{
}

INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl5event4AreaEED0Ev);
