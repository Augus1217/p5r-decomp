#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_correct.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/ps3/src/device/gfdDev_4.h"
#include "target/core/src/graphics/effect/gfdPostEffect.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"

#ifdef NON_MATCHING
// 6/24 words differ
btl::event::CutsceneCmd_Env_correct::CutsceneCmd_Env_correct()
{
    m_type = 38;
    gfdDevMemSetZero(&m_correct, 0x30);
    m_correct.rect = { 0.0f, 0.0f, 1.0f, 1.0f };
    m_fFadeInTime = 0.0f;
    m_fFadeOutTime = 0.0f;
    m_bDefaultEnable = true;
    m_bDefaultEnableBefore = false;
}

#else
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Env_correctC1Ev);
#endif

btl::event::CutsceneCmd_Env_correct::~CutsceneCmd_Env_correct()
{
}


// emitted with the D1 definition

void btl::event::CutsceneCmd_Env_correct::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    f32 fValue;
    ReadBaseData(a_pData);
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &fValue, 4, 1);
    f32 fMin = fValue > 1.0f ? 1.0f : fValue;
    m_correct.cyan = fValue < -1.0f ? -1.0f : fMin;
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &fValue, 4, 1);
    fMin = fValue > 1.0f ? 1.0f : fValue;
    m_correct.magenta = fValue < -1.0f ? -1.0f : fMin;
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &fValue, 4, 1);
    fMin = fValue > 1.0f ? 1.0f : fValue;
    m_correct.yellow = fValue < -1.0f ? -1.0f : fMin;
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &fValue, 4, 1);
    fMin = fValue > 1.0f ? 1.0f : fValue;
    m_correct.dodge = fValue < 0.0f ? 0.0f : fMin;
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &fValue, 4, 1);
    fMin = fValue > 1.0f ? 1.0f : fValue;
    m_correct.burn = fValue < 0.0f ? 0.0f : fMin;
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fFadeInTime, 4, 1);
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fFadeOutTime, 4, 1);
    if ((u32)a_pHeader->version >= 0x9040100u)
    {
        CutsceneDataReader::Read8BitData(a_pData, &m_bDefaultEnable, 1, 1);
    }
}


#ifdef NON_MATCHING
// 12/35 words differ
void btl::event::CutsceneCmd_Env_correct::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    if ((m_flg & 4) == 0)
    {
        m_bDefaultEnableBefore = gfdDeviceColorCorrectionGetEnable() & 1;
    }
    gfdDeviceColorCorrectionEnable(m_bDefaultEnable);
    f32 fadeIn = m_fFadeInTime;
    f32 fadeOut = m_fFadeOutTime;
    bool clamp = fadeIn <= 0.0f || fadeIn < a_fElapsedTime;
    f32 rate = a_fElapsedTime / fadeIn;
    if (clamp)
    {
        rate = 1.0f;
    }
    if (fadeOut > 0.0f)
    {
        f32 fadeStart = m_fLife - fadeOut;
        if (fadeStart <= a_fElapsedTime)
        {
            rate = 1.0f - (a_fElapsedTime - fadeStart) / fadeOut;
        }
    }
    m_correct.alpha = rate;
    gfdPostEffectEntryColorCorrect(&m_correct);
}

#else
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Env_correct3RunEPNS0_18CutsceneCmdPackageEf);
#endif

void btl::event::CutsceneCmd_Env_correct::Reset(btl::event::CutsceneCmdPackage *pPackage)
{
    if ((m_flg & 4) != 0)
    {
        gfdDeviceColorCorrectionEnable((u8)m_bDefaultEnableBefore);
    }
}
