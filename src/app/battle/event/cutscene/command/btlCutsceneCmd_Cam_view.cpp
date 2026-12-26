#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_view.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"

btl::event::CutsceneCmd_Cam_view::CutsceneCmd_Cam_view()
{
    m_type = 95;
}

INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Cam_viewD1Ev);
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Cam_viewD0Ev);
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Cam_view4ReadEv);
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Cam_view3RunEPNS0_18CutsceneCmdPackageE);
#ifdef NON_MATCHING
// 6/7 words differ
void btl::event::CutsceneCmd_Cam_view::Reset(btl::event::CutsceneCmdPackage *pPackage)
{
    if ((m_flg & 4) != 0)
    {
        pPackage->m_PosX = 0;
        pPackage->m_PosY = 0x3F800000;
        pPackage->m_PosZ = 0;
    }
}

#else
#ifdef NON_MATCHING
// 5/7 words differ
void btl::event::CutsceneCmd_Cam_view::Reset(btl::event::CutsceneCmdPackage *pPackage)
{
    if ((m_flg & 4) != 0)
    {
        pPackage->m_PosZ = 0;
        pPackage->m_PosY = 0x3F800000;
        pPackage->m_PosX = 0;
    }
}
#else
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Cam_view5ResetEPNS0_18CutsceneCmdPackageE);
#endif

#endif
