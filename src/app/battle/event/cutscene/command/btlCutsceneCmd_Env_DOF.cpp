#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_DOF.h"
#include "app/battle/gfw/src/core/gfwEffect.h"
#include "app/battle/gfw/src/core/gfwScene.h"
#include "app/battle/gfw/src/core/gfwEnvironment.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_hue.h"

#ifdef NON_MATCHING
// 15/21 words differ
btl::event::CutsceneCmd_Env_DOF::CutsceneCmd_Env_DOF()
{
    for (s32 i = 0; i < 28; i++)
    {
        m_param[i] = 0;
    }
    m_fFadeInTime = 0.0f;
    m_fFadeOutTime = 0.0f;
    m_type = 43;
    m_bParam = false;
    m_bBeforeActive = false;
    m_bEnable = true;
}
#else
INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_Env_DOFC1Ev);
#endif

#ifdef NON_MATCHING
// 33/49 words differ
btl::event::CutsceneCmd_Env_DOF::~CutsceneCmd_Env_DOF()
{
}

#else
btl::event::CutsceneCmd_Env_DOF::~CutsceneCmd_Env_DOF()
{
}

#endif

// emitted with the D1 definition
void btl::event::CutsceneCmd_Env_DOF::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &m_bEnable, 1, 1);
    if (static_cast<u16>(reinterpret_cast<btlCutsceneHeaderParamBlend const *>(a_pHeader)->version) >= 0xC01)
    {
        m_param[0] = m_bEnable;
        f32 *pParam = reinterpret_cast<f32 *>(&m_param[4]);
        btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &pParam[0], 4, 1);
        if (pParam[0] > -0.0001f && pParam[0] < 0.0001f)
        {
            pParam[0] = 0.0f;
        }
        btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &pParam[1], 4, 1);
        if (pParam[1] > -0.0001f && pParam[1] < 0.0001f)
        {
            pParam[1] = 0.0f;
        }
        btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &pParam[2], 4, 1);
        if (pParam[2] > -0.0001f && pParam[2] < 0.0001f)
        {
            pParam[2] = 0.0f;
        }
        btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &pParam[3], 4, 1);
        if (pParam[3] > -0.0001f && pParam[3] < 0.0001f)
        {
            pParam[3] = 0.0f;
        }
        btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &pParam[4], 4, 1);
        if (pParam[4] > -0.0001f && pParam[4] < 0.0001f)
        {
            pParam[4] = 0.0f;
        }
        btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fFadeInTime, 4, 1);
        if (m_fFadeInTime > -0.0001f && m_fFadeInTime < 0.0001f)
        {
            m_fFadeInTime = 0.0f;
        }
        btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fFadeOutTime, 4, 1);
        if (m_fFadeOutTime > -0.0001f && m_fFadeOutTime < 0.0001f)
        {
            m_fFadeOutTime = 0.0f;
        }
        m_bParam = true;
    }
    f32 *pFloat74 = reinterpret_cast<f32 *>(&m_param[24]);
    *pFloat74 = 0.0f;
    if (static_cast<u32>(a_pHeader->version) >= 0xD000A00)
    {
        btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, pFloat74, 4, 1);
    }
}

#ifdef NON_MATCHING
// 75/168 words differ
void btl::event::CutsceneCmd_Env_DOF::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    gfw::SmartPointer<gfw::Environment> spEnv = gfw::SmartPointer<gfw::Scene>(a_pPackage->m_pPackage->m_spScene)->m_spEnvironmentFx;
    btlEnvParam *pParam = reinterpret_cast<btlEnvParam *>(spEnv.GetPtr());
    btlEnvParamValue value;
    if ((m_flg & 4) == 0)
    {
        btlBattleStatusSave(pParam, &value);
        m_bBeforeActive = value.isDirty;
    }
    f32 rate = (m_fFadeInTime <= 0.0f || m_fFadeInTime < a_fElapsedTime) ? 1.0f : a_fElapsedTime / m_fFadeInTime;
    if (m_fFadeOutTime > 0.0f)
    {
        f32 fadeOutStart = m_fLife - m_fFadeOutTime;
        if (fadeOutStart <= a_fElapsedTime)
        {
            rate = 1.0f - (a_fElapsedTime - fadeOutStart) / m_fFadeOutTime;
        }
    }
    value = *reinterpret_cast<btlEnvParamValue *>(m_param);
    if (!m_bParam)
    {
        btlBattleStatusSave(pParam, &value);
    }
    f32 *pCur = reinterpret_cast<f32 *>(&value.paramCur);
    *pCur = rate * *pCur;
    btlBattleStatusSet(pParam, &value);
}

#else
INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_Env_DOF3RunEPNS0_18CutsceneCmdPackageEf);
#endif

#ifdef NON_MATCHING
// 25/134 words differ
void btl::event::CutsceneCmd_Env_DOF::Reset(btl::event::CutsceneCmdPackage *pPackage)
{
    if ((m_flg & 4) != 0)
    {
        gfw::SmartPointer<gfw::Environment> spEnv = gfw::SmartPointer<gfw::Scene>(pPackage->m_pPackage->m_spScene)->m_spEnvironmentFx;
        btlEnvParamValue value;
        btlBattleStatusSave(reinterpret_cast<btlEnvParam *>(spEnv.GetPtr()), &value);
        value.isDirty = m_bBeforeActive;
        btlBattleStatusSet(reinterpret_cast<btlEnvParam *>(spEnv.GetPtr()), &value);
    }
}

#else
INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_Env_DOF5ResetEPNS0_18CutsceneCmdPackageE);
#endif
