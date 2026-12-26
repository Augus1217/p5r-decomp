#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Fld_color.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/gfw/src/core/gfwScene.h"
#include "app/battle/gfw/src/core/gfwStage.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"

btl::event::CutsceneCmd_Fld_color::CutsceneCmd_Fld_color()
{
    m_color = {};
    m_type = 14;
}

#ifdef NON_MATCHING
// 35/49 words differ
btl::event::CutsceneCmd_Fld_color::~CutsceneCmd_Fld_color()
{
}

#else
#ifdef NON_MATCHING
// 33/49 words differ
btl::event::CutsceneCmd_Fld_color::~CutsceneCmd_Fld_color()
{
}

#else
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Fld_colorD1Ev);
#endif

#endif

#ifdef NON_MATCHING
// 1/1 words differ
// emitted with the D1 definition
#else
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Fld_colorD0Ev);
#endif

void btlCutsceneCmdLoadColor(btl::event::CutsceneCmd_Fld_color *pCmd, void **a_pData, btlCutsceneVersion *a_pHeader)
{
    u8 value[4];

    pCmd->ReadBaseData(*a_pData);
    btl::event::CutsceneDataReader::Read8BitData(*a_pData, value, 1, 1);
    pCmd->m_color.m_RGBA.r = value[0];
    btl::event::CutsceneDataReader::Read8BitData(*a_pData, value, 1, 1);
    pCmd->m_color.m_RGBA.g = value[0];
    btl::event::CutsceneDataReader::Read8BitData(*a_pData, value, 1, 1);
    pCmd->m_color.m_RGBA.b = value[0];
    pCmd->m_color.m_RGBA.a = 255;
    if ((u16)a_pHeader->version >= 0x905)
    {
        btl::event::CutsceneDataReader::Read8BitData(*a_pData, value, 1, 1);
        pCmd->m_color.m_RGBA.a = value[0];
    }
}

INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Fld_color3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Fld_color5ResetEPNS0_18CutsceneCmdPackageE);
#ifdef NON_MATCHING
// 11/15 words differ
btl::event::CutsceneCmd_Fld_colorState::CutsceneCmd_Fld_colorState()
{
    m_type = 80;
}

#else
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Fld_colorStateC1Ev);
#endif

#ifdef NON_MATCHING
// 0/1 words differ
btl::event::CutsceneCmd_Fld_colorState::~CutsceneCmd_Fld_colorState()
{
}

#else
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Fld_colorStateD1Ev);
#endif

#ifdef NON_MATCHING
// 1/1 words differ
// emitted with the D1 definition
#else
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Fld_colorStateD0Ev);
#endif

INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Fld_colorState3RunEPNS0_18CutsceneCmdPackageEf);
