#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_hue.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_preset.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"

btl::event::CutsceneCmd_Env_hue::CutsceneCmd_Env_hue()
{
    m_type = 53;
    m_bSpecular = 1;
    m_fHue = 0.0f;
    m_bField = 0;
    m_bUnit = 0;
    m_bAmbient = 1;
    m_bDiffuse = 1;
}

INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_Env_hueD0Ev);
void btl::event::CutsceneCmd_Env_hue::Read(void **a0, btl::event::CutsceneDataHeader const *a1)
{
    u8 value;

    ReadBaseData(*a0);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*a0, &m_fHue, 4, 1);
    if (m_fHue > -0.0001f && m_fHue < 0.0001f)
    {
        m_fHue = 0.0f;
    }
    btl::event::CutsceneDataReader::Read8BitData(*a0, &value, 1, 1);
    m_bField = value;
    btl::event::CutsceneDataReader::Read8BitData(*a0, &value, 1, 1);
    m_bUnit = value;
    if (static_cast<u16>(reinterpret_cast<btlCutsceneHeaderParamBlend const *>(a1)->version) >= 0x905)
    {
        btl::event::CutsceneDataReader::Read8BitData(*a0, &value, 1, 1);
        m_bAmbient = value;
        btl::event::CutsceneDataReader::Read8BitData(*a0, &value, 1, 1);
        m_bDiffuse = value;
        btl::event::CutsceneDataReader::Read8BitData(*a0, &value, 1, 1);
        m_bSpecular = value;
    }
}

INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_Env_hue3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(btlCutsceneResetSlotPairWide);
btl::event::CutsceneCmd_Env_hueImmediate::CutsceneCmd_Env_hueImmediate()
{
    m_fHue = 0.0f;
    m_bField = 0;
    m_bUnit = 0;
    m_bAmbient = 1;
    m_bDiffuse = 1;
    m_type = 54;
    m_bSpecular = 1;
    m_nHue = 0;
}

void btl::event::CutsceneCmd_Env_hueImmediate::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    u8 value;

    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &m_nHue, 1, 1);
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &value, 1, 1);
    m_bField = value;
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &value, 1, 1);
    m_bUnit = value;
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &value, 1, 1);
    m_bAmbient = value;
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &value, 1, 1);
    m_bDiffuse = value;
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &value, 1, 1);
    m_bSpecular = value;
}

INCLUDE_ASM(_ZN3btl5event28CutsceneCmd_Env_hueImmediate3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event28CutsceneCmd_Env_hueImmediateD1Ev);
INCLUDE_ASM(_ZN3btl5event28CutsceneCmd_Env_hueImmediateD0Ev);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Env_presetC1Ev);
