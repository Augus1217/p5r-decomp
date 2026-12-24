#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_clearColor.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"

btl::event::CutsceneCmd_Env_clearColor::CutsceneCmd_Env_clearColor()
{
    m_color = {};
    m_type = 42;
}

INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Env_clearColorD1Ev);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Env_clearColorD0Ev);
void btl::event::CutsceneCmd_Env_clearColor::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    u8 value;

    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &value, 1, 1);
    m_color.m_RGBA.r = value;
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &value, 1, 1);
    m_color.m_RGBA.g = value;
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &value, 1, 1);
    m_color.m_RGBA.b = value;
    m_color.m_RGBA.a = 255;
}

INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Env_clearColor3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Env_clearColor5ResetEPNS0_18CutsceneCmdPackageE);
