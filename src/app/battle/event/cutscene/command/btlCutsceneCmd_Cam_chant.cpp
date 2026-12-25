#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_chant.h"

btl::event::CutsceneCmd_Cam_chant::CutsceneCmd_Cam_chant()
{
    m_type = 18;
}

#ifdef NON_MATCHING
// 33/49 words differ
btl::event::CutsceneCmd_Cam_chant::~CutsceneCmd_Cam_chant()
{
}

#else
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Cam_chantD1Ev);
#endif

#ifdef NON_MATCHING
// 1/1 words differ
// emitted with the D1 definition
#else
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Cam_chantD0Ev);
#endif

INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Cam_chant4ReadERPvPKNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Cam_chant3RunEPNS0_18CutsceneCmdPackageEf);
void btl::event::CutsceneCmd_Cam_chant::AfterRun(btl::event::CutsceneCmdPackage* pPackage)
{
    Reset(pPackage);
}

INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Cam_chant5ResetEPNS0_18CutsceneCmdPackageE);
