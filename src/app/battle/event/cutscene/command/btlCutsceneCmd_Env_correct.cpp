#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_correct.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/ps3/src/device/gfdDev_4.h"
#include "target/core/src/graphics/effect/gfdPostEffect.h"

#ifdef NON_MATCHING
// 8/23 words differ
btl::event::CutsceneCmd_Env_correct::CutsceneCmd_Env_correct()
{
    m_type = 38;
    gfdDevMemSetZero(&m_ColorParams, 0x30);
    m_ColorParams = 0;
    m_Enable = 1;
    m_IsEnabled = 0;
    m_Scale = 0x3F8000003F800000LL;
    m_Duration = 0.0f;
    m_StartTime = 0.0f;
}
#else
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Env_correctC1Ev);
#endif

INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Env_correctD1Ev);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Env_correctD0Ev);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Env_correct4ReadERPvPKNS0_18CutsceneDataHeaderE);
#ifdef NON_MATCHING
// 22/34 words differ
void btl::event::CutsceneCmd_Env_correct::Run(btl::event::CutsceneCmdPackage *a0, f32 a1)
{
    if ((m_flg & 4) == 0)
    {
        m_IsEnabled = gfdDeviceColorCorrectionGetEnable() & 1;
    }
    gfdDeviceColorCorrectionEnable((u8)m_Enable);
    f32 duration = m_Duration;
    f32 fadeOut = m_StartTime;
    bool clamp = duration < a1 || duration <= 0.0f;
    f32 rate = a1 / duration;
    if (clamp)
    {
        rate = 1.0f;
    }
    if (fadeOut > 0.0f)
    {
        f32 fadeStart = m_fLife - fadeOut;
        if (fadeStart <= a1)
        {
            rate = 1.0f - (a1 - fadeStart) / fadeOut;
        }
    }
    m_Gamma = rate;
    gfdPostEffectEntryColorCorrect((gfdPostEffectColorCorrectParams *)&m_ColorParams);
}
#else
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Env_correct3RunEPNS0_18CutsceneCmdPackageEf);
#endif

void btl::event::CutsceneCmd_Env_correct::Reset(btl::event::CutsceneCmdPackage *a0)
{
    if ((m_flg & 4) != 0)
    {
        gfdDeviceColorCorrectionEnable((u8)m_IsEnabled);
    }
}
