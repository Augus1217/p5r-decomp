#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_plane.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"

#ifdef NON_MATCHING
// 13/18 words differ
btl::event::CutsceneCmd_Unit_plane::CutsceneCmd_Unit_plane()
{
    m_type = 59;
}
#else
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_planeC1Ev);
#endif

#ifdef NON_MATCHING
// 71/85 words differ
btl::event::CutsceneCmd_Unit_plane::~CutsceneCmd_Unit_plane()
{
}
#else
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_planeD1Ev);
#endif

#ifdef NON_MATCHING
// 7/9 words differ
// D0 is emitted with the D1 definition
#else
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_planeD0Ev);
#endif

INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_plane4ReadERPvPKNS0_18CutsceneDataHeaderE);
void btl::event::CutsceneCmd_Unit_plane::Load()
{
}

INCLUDE_ASM(_ZNK3btl5event22CutsceneCmd_Unit_plane7IsReadyEv);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_plane3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_plane8AfterRunEPNS0_18CutsceneCmdPackageE);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_plane5ResetEPNS0_18CutsceneCmdPackageE);
#ifdef NON_MATCHING
// 1/6 words differ
void btl::event::CutsceneCmd_Unit_plane::AfterCall(btl::event::CutsceneCmdPackage *pPackage)
{
    Run(pPackage, m_fScale + pPackage->m_Progress);
}
#else
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_plane9AfterCallEPNS0_18CutsceneCmdPackageE);
#endif
