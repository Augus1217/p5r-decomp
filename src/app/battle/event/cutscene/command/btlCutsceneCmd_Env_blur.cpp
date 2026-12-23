#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"

INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Env_radialBlurC1Ev);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Env_radialBlur4ReadERPvPKNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Env_radialBlur3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event28CutsceneCmd_Env_straightBlurC1Ev);
INCLUDE_ASM(_ZN3btl5event28CutsceneCmd_Env_straightBlur4ReadERPvPKNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZN3btl5event28CutsceneCmd_Env_straightBlur3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event25CutsceneCmd_Env_noiseBlurC1Ev);
INCLUDE_ASM(_ZN3btl5event25CutsceneCmd_Env_noiseBlur4ReadERPvPKNS0_18CutsceneDataHeaderE);
#ifdef NON_MATCHING
// 19/29 words differ
void btl::event::CutsceneCmd_Env_noiseBlur::Run(btl::event::CutsceneCmdPackage *a0, f32 a3)
{
    if ((m_flg & 4) == 0) {
        m_fBasePower = m_noiseBlur.power;
    }
    f32 fadeIn = m_fFadeInTime;
    f32 fadeOut = m_fFadeOutTime;
    f32 t = a3 / fadeIn;
    if (fadeIn < a3 || fadeIn <= 0.0f) {
        t = 1.0f;
    }
    if (fadeOut > 0.0f) {
        f32 start = m_fLife - fadeOut;
        if (start <= a3) {
            t = 1.0f - (a3 - start) / fadeOut;
        }
    }
    f32 r = __builtin_fminf(t, 1.0f);
    if (t < 0.0f) {
        r = 0.0f;
    }
    m_noiseBlur.power = m_fBasePower * r;
    gfdPostEffectEntryNoiseBlur(&m_noiseBlur);
}
#else
INCLUDE_ASM(_ZN3btl5event25CutsceneCmd_Env_noiseBlur3RunEPNS0_18CutsceneCmdPackageEf);
#endif

INCLUDE_ASM(_ZN3btl5event27CutsceneCmd_Env_distortBlurC1Ev);
INCLUDE_ASM(_ZN3btl5event27CutsceneCmd_Env_distortBlur4ReadERPvPKNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZN3btl5event27CutsceneCmd_Env_distortBlur3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Env_monotoneC1Ev);
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Env_monotone4ReadERPvPKNS0_18CutsceneDataHeaderE);
#ifdef NON_MATCHING
// 24/28 words differ
void btl::event::CutsceneCmd_Env_monotone::Run(btl::event::CutsceneCmdPackage *a0, f32 a3)
{
    if ((m_flg & 4) == 0) {
        m_FadeTimes.f[1] = m_fFadeOutTime;
    }
    f32 fadeIn = m_fBaseAlpha;
    f32 fadeOut = m_FadeTimes.f[0];
    f32 t = a3 / fadeIn;
    if (!(fadeIn >= a3 && fadeIn > 0.0f)) {
        t = 1.0f;
    }
    if (fadeOut > 0.0f) {
        f32 start = m_fLife - fadeOut;
        if (start <= a3) {
            t = 1.0f - (a3 - start) / fadeOut;
        }
    }
    f32 r = t > 1.0f ? 1.0f : t;
    if (t < 0.0f) {
        r = 0.0f;
    }
    m_fFadeOutTime = m_FadeTimes.f[1] * r;
    gfdPostEffectEntryMonotone(&m_monotone);
}
#else
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Env_monotone3RunEPNS0_18CutsceneCmdPackageEf);
#endif

INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Env_fillC1Ev);
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Env_fill4ReadERPvPKNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Env_fill3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Env_radialBlurD0Ev);
INCLUDE_ASM(_ZN3btl5event28CutsceneCmd_Env_straightBlurD0Ev);
INCLUDE_ASM(_ZN3btl5event25CutsceneCmd_Env_noiseBlurD0Ev);
INCLUDE_ASM(_ZN3btl5event27CutsceneCmd_Env_distortBlurD0Ev);
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Env_monotoneD0Ev);
#ifdef NON_MATCHING
// 2/4 words differ
void btl::event::CutsceneCmd_Env_monotone::RunStandstill(btl::event::CutsceneCmdPackage *a0, f32 a1)
{
    vf6(m_fLife);
}
#else
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Env_monotone13RunStandstillEPNS0_18CutsceneCmdPackageEf);
#endif

INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Env_fillD0Ev);
