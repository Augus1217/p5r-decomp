#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_bright.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_hue.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"

btl::event::CutsceneCmd_Env_bright::CutsceneCmd_Env_bright()
{
    m_type = 13;
    m_fBrightness = 0.0f;
    m_bField = 0;
    m_bUnit = 0;
    m_bAmbient = 1;
    m_bDiffuse = 1;
    m_bSpecular = 1;
}

#ifdef NON_MATCHING
// 34/50 words differ
// emitted with the D1 definition
#else
// emitted with the D1 definition
#endif

void btl::event::CutsceneCmd_Env_bright::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    u8 value;

    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fBrightness, 4, 1);
    if (m_fBrightness > -0.0001f && m_fBrightness < 0.0001f)
    {
        m_fBrightness = 0.0f;
    }
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &value, 1, 1);
    m_bField = value;
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &value, 1, 1);
    m_bUnit = value;
    if (static_cast<u16>(reinterpret_cast<btlCutsceneHeaderParamBlend const *>(a_pHeader)->version) >= 0x905)
    {
        btl::event::CutsceneDataReader::Read8BitData(a_pData, &value, 1, 1);
        m_bAmbient = value;
        btl::event::CutsceneDataReader::Read8BitData(a_pData, &value, 1, 1);
        m_bDiffuse = value;
        btl::event::CutsceneDataReader::Read8BitData(a_pData, &value, 1, 1);
        m_bSpecular = value;
    }
}

INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Env_bright3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(btlCutsceneResetSlotPair);
btl::event::CutsceneCmd_Env_brightImmediate::CutsceneCmd_Env_brightImmediate()
{
    m_fBrightness = 0.0f;
    m_bField = 0;
    m_bUnit = 0;
    m_bAmbient = 1;
    m_bDiffuse = 1;
    m_type = 51;
    m_bSpecular = 1;
    m_nBrightness = 0;
}

#ifdef NON_MATCHING
// 5/54 words differ
s64 btl::event::CutsceneCmd_Env_brightImmediate::Read(void **a0, btl::event::CutsceneDataHeader const *a1)
{
    u8 value;

    ReadBaseData(*a0);
    btl::event::CutsceneDataReader::Read8BitData(*a0, &m_nBrightness, 1, 1);
    btl::event::CutsceneDataReader::Read8BitData(*a0, &value, 1, 1);
    m_bField = value;
    btl::event::CutsceneDataReader::Read8BitData(*a0, &value, 1, 1);
    m_bUnit = value;
    btl::event::CutsceneDataReader::Read8BitData(*a0, &value, 1, 1);
    m_bAmbient = value;
    btl::event::CutsceneDataReader::Read8BitData(*a0, &value, 1, 1);
    m_bDiffuse = value;
    btl::event::CutsceneDataReader::Read8BitData(*a0, &value, 1, 1);
    m_bSpecular = value;
    return 0;
}

#else
#ifdef NON_MATCHING
// 5/54 words differ
s64 btl::event::CutsceneCmd_Env_brightImmediate::Read(void **a_ppData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    u8 value;

    ReadBaseData(*a_ppData);
    btl::event::CutsceneDataReader::Read8BitData(*a_ppData, &m_nBrightness, 1, 1);
    btl::event::CutsceneDataReader::Read8BitData(*a_ppData, &value, 1, 1);
    m_bField = value;
    btl::event::CutsceneDataReader::Read8BitData(*a_ppData, &value, 1, 1);
    m_bUnit = value;
    btl::event::CutsceneDataReader::Read8BitData(*a_ppData, &value, 1, 1);
    m_bAmbient = value;
    btl::event::CutsceneDataReader::Read8BitData(*a_ppData, &value, 1, 1);
    m_bDiffuse = value;
    btl::event::CutsceneDataReader::Read8BitData(*a_ppData, &value, 1, 1);
    m_bSpecular = value;
    return 0;
}
#else
INCLUDE_ASM(_ZN3btl5event31CutsceneCmd_Env_brightImmediate4ReadEPPvPKNS0_18CutsceneDataHeaderE);
#endif

#endif

INCLUDE_ASM(_ZN3btl5event31CutsceneCmd_Env_brightImmediate3RunEPNS0_18CutsceneCmdPackageEf);
#ifdef NON_MATCHING
// 33/49 words differ
btl::event::CutsceneCmd_Env_bright::~CutsceneCmd_Env_bright()
{
}

#else
btl::event::CutsceneCmd_Env_bright::~CutsceneCmd_Env_bright()
{
}

#endif

#ifdef NON_MATCHING
// 34/50 words differ
btl::event::CutsceneCmd_Env_brightImmediate::~CutsceneCmd_Env_brightImmediate()
{
}

#else
btl::event::CutsceneCmd_Env_brightImmediate::~CutsceneCmd_Env_brightImmediate()
{
}

#endif
