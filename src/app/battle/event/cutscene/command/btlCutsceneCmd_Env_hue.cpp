#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_hue.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_preset.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/gfw/src/core/gfwScene.h"
#include "app/battle/gfw/src/core/gfwEnvironment.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"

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

btl::event::CutsceneCmd_Env_hue::~CutsceneCmd_Env_hue()
{
}


void btl::event::CutsceneCmd_Env_hue::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    u8 value;

    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fHue, 4, 1);
    if (m_fHue > -0.0001f && m_fHue < 0.0001f)
    {
        m_fHue = 0.0f;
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

#ifdef NON_MATCHING
// 90/173 words differ
void btl::event::CutsceneCmd_Env_hueImmediate::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    if ((m_flg & 4) != 0)
    {
        return;
    }
    f32 life = m_fLife;
    gfw::SmartPointer<gfw::Environment> spEnv = gfw::SmartPointer<gfw::Scene>(a_pPackage->m_pPackage->m_spScene)->m_spEnvironmentFx;
    if (m_bUnit)
    {
        if (m_bAmbient)
        {
            f32 hue = m_nHue;
            gfw::Environment *pEnv = spEnv.GetPtr();
            pEnv->m_Trigger = 1;
            pEnv->m_Sink = 0.0f;
            pEnv->m_Swing = life;
            pEnv->m_FromL = pEnv->m_HslHueD;
            pEnv->m_ToL = hue;
            pEnv->m_ToLDelta = 0.0f;
        }
        if (m_bDiffuse)
        {
            f32 hue = m_nHue;
            gfw::Environment *pEnv = spEnv.GetPtr();
            pEnv->m_Armed = 1;
            pEnv->m_Pitch = 0.0f;
            pEnv->m_Roll = life;
            pEnv->m_FromM = pEnv->m_HslSatD;
            pEnv->m_waveTo = hue;
            pEnv->m_waveToDelta = 0.0f;
        }
        if (m_bSpecular)
        {
            f32 hue = m_nHue;
            gfw::Environment *pEnv = spEnv.GetPtr();
            pEnv->m_ambientFlag = 1;
            pEnv->m_ambientSaved = 0.0f;
            pEnv->m_ambientLast = life;
            pEnv->m_ambientFrom = pEnv->m_ambientCur;
            pEnv->m_ambientTo = hue;
            pEnv->m_ambientToDelta = 0.0f;
        }
    }
}
#else
INCLUDE_ASM(_ZN3btl5event28CutsceneCmd_Env_hueImmediate3RunEPNS0_18CutsceneCmdPackageEf);
#endif

btl::event::CutsceneCmd_Env_hueImmediate::~CutsceneCmd_Env_hueImmediate()
{
}


btl::event::CutsceneCmd_Env_preset::CutsceneCmd_Env_preset()
{
    m_type = 86;
    m_Link = 0;
    m_Enable = 1;
}
