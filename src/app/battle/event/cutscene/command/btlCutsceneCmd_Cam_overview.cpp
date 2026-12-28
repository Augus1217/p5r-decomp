#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_overview.h"

btl::event::CutsceneCmd_Cam_overview::CutsceneCmd_Cam_overview()
{
    m_type = 11;
}

btl::event::CutsceneCmd_Cam_overview::~CutsceneCmd_Cam_overview()
{
}


void btl::event::CutsceneCmd_Cam_overview::Read(void*& a_pData, btl::event::CutsceneDataHeader const* a_pHeader)
{
    ReadBaseData(a_pData);
}

INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Cam_overview3RunEPNS0_18CutsceneCmdPackageEf);
