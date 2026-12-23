#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Path_object.h"

#ifdef NON_MATCHING
// 16/22 words differ
btl::event::CutsceneCmd_Path_object::CutsceneCmd_Path_object()
{
    m_type = 85;
    m_Speed = 1.0f;
    m_fStart = 0.0f;
    m_fEnd = 0.0f;
    m_StateFlags[2] = 1;
    m_StateFlags[0] = 0;
    m_StateFlags[1] = 0;
    m_StateFlags[3] = 0;
    m_bHasRotateNode = 0;
}
#else
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Path_objectC1Ev);
#endif

INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Path_objectD1Ev);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Path_objectD0Ev);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Path_object4ReadEPPvPNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Path_object4LoadEv);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Path_object3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Path_object5ResetEPNS0_18CutsceneCmdPackageE);
void btl::event::CutsceneCmd_Path_object::RunStandstill(btl::event::CutsceneCmdPackage *a0, f32 a1)
{
    if (m_StateFlags[1] != 0 && m_StateFlags[3] == 0)
    {
        vf6(*(f32 *)m_ElapsedTime);
    }
    m_StateFlags[3] = 0;
}
