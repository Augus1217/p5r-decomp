#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_overview.h"

btl::event::CutsceneCmd_Cam_overview::CutsceneCmd_Cam_overview()
{
    m_type = 11;
}

btl::event::CutsceneCmd_Cam_overview::~CutsceneCmd_Cam_overview()
{
}


INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Cam_overview4ReadERPvPKNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Cam_overview3RunEPNS0_18CutsceneCmdPackageEf);
