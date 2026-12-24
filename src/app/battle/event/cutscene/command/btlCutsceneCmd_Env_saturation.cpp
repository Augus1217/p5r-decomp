#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_saturation.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"

btl::event::CutsceneCmd_Env_saturation::CutsceneCmd_Env_saturation()
{
    m_type = 16;
    m_fSaturation = 0.0f;
    m_bField = 0;
    m_bUnit = 0;
    m_bAmbient = 1;
    m_bDiffuse = 1;
    m_bSpecular = 1;
}

INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Env_saturationD0Ev);
void btl::event::CutsceneCmd_Env_saturation::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    u8 value;
    ReadBaseData(a_pData);
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fSaturation, 4, 1);
    if (m_fSaturation > -0.0001f && m_fSaturation < 0.0001f) {
        m_fSaturation = 0.0f;
    }
    CutsceneDataReader::Read8BitData(a_pData, &value, 1, 1);
    m_bField = value;
    CutsceneDataReader::Read8BitData(a_pData, &value, 1, 1);
    m_bUnit = value;
    if (static_cast<u16>(a_pHeader->version >> 16) >= 0x905) {
        CutsceneDataReader::Read8BitData(a_pData, &value, 1, 1);
        m_bAmbient = value;
        CutsceneDataReader::Read8BitData(a_pData, &value, 1, 1);
        m_bDiffuse = value;
        CutsceneDataReader::Read8BitData(a_pData, &value, 1, 1);
        m_bSpecular = value;
    }
}

INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Env_saturation3RunEPNS0_18CutsceneCmdPackageE);
INCLUDE_ASM(btlCutsceneResetSlotPairLarge);
btl::event::CutsceneCmd_Env_saturationImmediate::CutsceneCmd_Env_saturationImmediate()
{
    m_fSaturation = 0.0f;
    m_bField = 0;
    m_bUnit = 0;
    m_bAmbient = 1;
    m_bDiffuse = 1;
    m_type = 52;
    m_bSpecular = 1;
    m_nSaturation = 0;
}

void btl::event::CutsceneCmd_Env_saturationImmediate::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    u8 value;
    ReadBaseData(a_pData);
    CutsceneDataReader::Read8BitData(a_pData, &m_nSaturation, 1, 1);
    CutsceneDataReader::Read8BitData(a_pData, &value, 1, 1);
    m_bField = value;
    CutsceneDataReader::Read8BitData(a_pData, &value, 1, 1);
    m_bUnit = value;
    CutsceneDataReader::Read8BitData(a_pData, &value, 1, 1);
    m_bAmbient = value;
    CutsceneDataReader::Read8BitData(a_pData, &value, 1, 1);
    m_bDiffuse = value;
    CutsceneDataReader::Read8BitData(a_pData, &value, 1, 1);
    m_bSpecular = value;
}

INCLUDE_ASM(_ZN3btl5event35CutsceneCmd_Env_saturationImmediate3RunEPNS0_18CutsceneCmdPackageE);
INCLUDE_ASM(_ZN3btl5event35CutsceneCmd_Env_saturationImmediateD1Ev);
INCLUDE_ASM(_ZN3btl5event35CutsceneCmd_Env_saturationImmediateD0Ev);
