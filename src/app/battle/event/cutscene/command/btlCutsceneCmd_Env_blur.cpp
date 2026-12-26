#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "target/core/src/utility/gfdMisc.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

btl::event::CutsceneCmd_Env_radialBlur::CutsceneCmd_Env_radialBlur()
{
    m_type = 39;
    gfdDevMemSetZero(&m_radialBlur, 28);
    m_alpha = 0;
    m_fFadeInTime = 0.0f;
    m_fFadeOutTime = 0.0f;
}

void btl::event::CutsceneCmd_Env_radialBlur::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    f32 fValue;
    u32 rgba;
    gfdRGBA color;
    u8 mask;

    ReadBaseData(a_pData);
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &fValue, 4, 1);
    m_radialBlur.centerX = fValue;
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &fValue, 4, 1);
    m_radialBlur.centerY = fValue;
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &fValue, 4, 1);
    m_radialBlur.power = fValue;
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &fValue, 4, 1);
    m_radialBlur.falloff = fValue;
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &rgba, 4, 1);
    m_radialBlur.blend = rgba;
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &rgba, 4, 1);
    gfdUInt32ToRGBA(rgba, &color);
    m_radialBlur.color = color;
    CutsceneDataReader::Read8BitData(a_pData, &mask, 1, 1);
    m_radialBlur.ssaoMask = mask;
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fFadeInTime, 4, 1);
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fFadeOutTime, 4, 1);
}

#ifdef NON_MATCHING
// 28/50 words differ
void btl::event::CutsceneCmd_Env_radialBlur::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    if ((m_flg & 4) == 0)
    {
        m_alpha = m_radialBlur.color.a;
    }
    f32 fadeIn = m_fFadeInTime;
    f32 fadeOut = m_fFadeOutTime;
    f32 t = a_fElapsedTime / fadeIn;
    if (fadeIn < a_fElapsedTime || fadeIn <= 0.0f)
    {
        t = 1.0f;
    }
    if (fadeOut > 0.0f)
    {
        f32 start = m_fLife - fadeOut;
        if (start <= a_fElapsedTime)
        {
            t = 1.0f - (a_fElapsedTime - start) / fadeOut;
        }
    }
    f32 r = t > 1.0f ? 1.0f : t;
    if (t < 0.0f)
    {
        r = 0.0f;
    }
    m_radialBlur.color.a = (u8)(r * (f32)m_alpha);
    gfdPostEffectEntryRadialBlur(&m_radialBlur);
}
#else
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Env_radialBlur3RunEPNS0_18CutsceneCmdPackageEf);
#endif

btl::event::CutsceneCmd_Env_straightBlur::CutsceneCmd_Env_straightBlur()
    : m_straightBlur()
{
    m_fFadeInTime = 0.0f;
    m_fFadeOutTime = 0.0f;
    m_fBasePower = 0.0f;
    m_type = 40;
    gfdDevMemSetZero(&m_straightBlur, 16);
}

INCLUDE_ASM(_ZN3btl5event28CutsceneCmd_Env_straightBlur4ReadERPvPKNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZN3btl5event28CutsceneCmd_Env_straightBlur3RunEPNS0_18CutsceneCmdPackageEf);
#ifdef NON_MATCHING
// 8/20 words differ
btl::event::CutsceneCmd_Env_noiseBlur::CutsceneCmd_Env_noiseBlur()
    : m_noiseBlur()
{
    m_fFadeInTime = 0.0f;
    m_fFadeOutTime = 0.0f;
    m_fBasePower = 0.0f;
    m_type = 41;
    gfdDevMemSetZero(&m_noiseBlur, 32);
}

#else
INCLUDE_ASM(_ZN3btl5event25CutsceneCmd_Env_noiseBlurC1Ev);
#endif

void btl::event::CutsceneCmd_Env_noiseBlur::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    f32 fValue;
    u32 rgba;
    gfdRGBA color;
    u8 mask;

    ReadBaseData(a_pData);
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &fValue, 4, 1);
    m_noiseBlur.scale = fValue;
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &fValue, 4, 1);
    m_noiseBlur.power = fValue;
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &rgba, 4, 1);
    m_noiseBlur.blend = rgba;
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &rgba, 4, 1);
    gfdUInt32ToRGBA(rgba, &color);
    m_noiseBlur.color = color;
    CutsceneDataReader::Read8BitData(a_pData, &mask, 1, 1);
    m_noiseBlur.ssaoMask = mask;
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fFadeInTime, 4, 1);
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fFadeOutTime, 4, 1);
}

#ifdef NON_MATCHING
// 19/29 words differ
void btl::event::CutsceneCmd_Env_noiseBlur::Run(btl::event::CutsceneCmdPackage *pPackage, f32 time)
{
    if ((m_flg & 4) == 0) {
        m_fBasePower = m_noiseBlur.power;
    }
    f32 fadeIn = m_fFadeInTime;
    f32 fadeOut = m_fFadeOutTime;
    f32 t = time / fadeIn;
    if (fadeIn < time || fadeIn <= 0.0f) {
        t = 1.0f;
    }
    if (fadeOut > 0.0f) {
        f32 start = m_fLife - fadeOut;
        if (start <= time) {
            t = 1.0f - (time - start) / fadeOut;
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
#ifdef NON_MATCHING
// 19/29 words differ
void btl::event::CutsceneCmd_Env_noiseBlur::Run(btl::event::CutsceneCmdPackage *pPackage, f32 fElapsedTime)
{
    if ((m_flg & 4) == 0) {
        m_fBasePower = m_noiseBlur.power;
    }
    f32 fadeIn = m_fFadeInTime;
    f32 fadeOut = m_fFadeOutTime;
    f32 t = fElapsedTime / fadeIn;
    if (!(fadeIn >= fElapsedTime) || fadeIn <= 0.0f) {
        t = 1.0f;
    }
    if (fadeOut > 0.0f) {
        f32 start = m_fLife - fadeOut;
        if (start <= fElapsedTime) {
            t = 1.0f - (fElapsedTime - start) / fadeOut;
        }
    }
    f32 r = t > 1.0f ? 1.0f : t;
    if (t < 0.0f) {
        r = 0.0f;
    }
    m_noiseBlur.power = m_fBasePower * r;
    gfdPostEffectEntryNoiseBlur(&m_noiseBlur);
}

#else
#ifdef NON_MATCHING
// 19/29 words differ
void btl::event::CutsceneCmd_Env_noiseBlur::Run(btl::event::CutsceneCmdPackage *pPackage, f32 time)
{
    if ((m_flg & 4) == 0)
    {
        m_fBasePower = m_noiseBlur.power;
    }

    f32 fadeIn = m_fFadeInTime;
    f32 fadeOut = m_fFadeOutTime;
    f32 t = time / fadeIn;
    if (fadeIn < time || fadeIn <= 0.0f)
    {
        t = 1.0f;
    }
    if (fadeOut > 0.0f)
    {
        f32 start = m_fLife - fadeOut;
        if (start <= time)
        {
            t = 1.0f - (time - start) / fadeOut;
        }
    }

    f32 r = __builtin_fminf(t, 1.0f);
    if (t < 0.0f)
    {
        r = 0.0f;
    }
    m_noiseBlur.power = m_fBasePower * r;
    gfdPostEffectEntryNoiseBlur(&m_noiseBlur);
}

#else
#ifdef NON_MATCHING
// 19/29 words differ
void btl::event::CutsceneCmd_Env_noiseBlur::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    if ((m_flg & 4) == 0) {
        m_fBasePower = m_noiseBlur.power;
    }
    f32 fadeIn = m_fFadeInTime;
    f32 fadeOut = m_fFadeOutTime;
    f32 rate = (fadeIn >= a_fElapsedTime && fadeIn > 0.0f) ? a_fElapsedTime / fadeIn : 1.0f;
    if (fadeOut > 0.0f) {
        f32 start = m_fLife - fadeOut;
        if (start <= a_fElapsedTime) {
            rate = 1.0f - (a_fElapsedTime - start) / fadeOut;
        }
    }
    f32 r = rate > 1.0f ? 1.0f : rate;
    if (rate < 0.0f) {
        r = 0.0f;
    }
    m_noiseBlur.power = m_fBasePower * r;
    gfdPostEffectEntryNoiseBlur(&m_noiseBlur);
}

#else
INCLUDE_ASM(_ZN3btl5event25CutsceneCmd_Env_noiseBlur3RunEPNS0_18CutsceneCmdPackageEf);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 10/20 words differ
btl::event::CutsceneCmd_Env_distortBlur::CutsceneCmd_Env_distortBlur()
    : m_distortBlur()
{
    m_fFadeInTime = 0.0f;
    m_fFadeOutTime = 0.0f;
    m_fBasePower0 = 0.0f;
    m_fBasePower1 = 0.0f;
    m_type = 46;
    gfdDevMemSetZero(&m_distortBlur, 40);
}

#else
INCLUDE_ASM(_ZN3btl5event27CutsceneCmd_Env_distortBlurC1Ev);
#endif

#ifdef NON_MATCHING
// 71/113 words differ
void btl::event::CutsceneCmd_Env_distortBlur::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    f32 fValue;
    u32 uValue;
    gfdRGBA color;

    ReadBaseData(a_pData);
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &fValue, 4, 1);
    m_distortBlur.pHitSet = fValue;
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &fValue, 4, 1);
    m_distortBlur.offsetX = fValue;
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &fValue, 4, 1);
    m_distortBlur.offsetY = fValue;
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &fValue, 4, 1);
    m_distortBlur.offsetZ = fValue;
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &fValue, 4, 1);
    m_distortBlur.scaleX = fValue;
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &fValue, 4, 1);
    m_distortBlur.scaleY = fValue;
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &uValue, 4, 1);
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &uValue, 4, 1);
    gfdUInt32ToRGBA(uValue, &color);
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fFadeInTime, 4, 1);
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fFadeOutTime, 4, 1);
}
#else
INCLUDE_ASM(_ZN3btl5event27CutsceneCmd_Env_distortBlur4ReadERPvPKNS0_18CutsceneDataHeaderE);
#endif

#ifdef NON_MATCHING
// 18/31 words differ
void btl::event::CutsceneCmd_Env_distortBlur::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    if ((m_flg & 4) == 0)
    {
        m_fBasePower0 = m_distortBlur.pHitSet;
        m_fBasePower1 = m_distortBlur.offsetZ;
    }
    f32 fadeIn = m_fFadeInTime;
    f32 fadeOut = m_fFadeOutTime;
    f32 t = a_fElapsedTime / fadeIn;
    if (a_fElapsedTime > fadeIn | 0.0f >= fadeIn)
    {
        t = 1.0f;
    }
    if (fadeOut > 0.0f)
    {
        f32 start = m_fLife - fadeOut;
        if (start <= a_fElapsedTime)
        {
            t = 1.0f - (a_fElapsedTime - start) / fadeOut;
        }
    }
    f32 r = t > 1.0f ? 1.0f : t;
    if (t < 0.0f)
    {
        r = 0.0f;
    }
    m_distortBlur.pHitSet = m_fBasePower0 * r;
    m_distortBlur.offsetZ = m_fBasePower1 * r;
    gfdPostEffectEntryDistortBlur(&m_distortBlur);
}
#else
INCLUDE_ASM(_ZN3btl5event27CutsceneCmd_Env_distortBlur3RunEPNS0_18CutsceneCmdPackageEf);
#endif

#ifdef NON_MATCHING
// 13/22 words differ
btl::event::CutsceneCmd_Env_monotone::CutsceneCmd_Env_monotone()
{
    m_fFadeInTime = 0.0f;
    m_fFadeOutTime = 0.0f;
    m_fBaseAlpha = 0.0f;
    m_type = 47;
    gfdDevMemSetZero(&m_monotone, 20);
    m_monotone.rect = {};
    m_monotone.alpha = 1.0f;
}

#else
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Env_monotoneC1Ev);
#endif

void btl::event::CutsceneCmd_Env_monotone::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    ReadBaseData(a_pData);
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_monotone.alpha, 4, 1);
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fFadeInTime, 4, 1);
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fFadeOutTime, 4, 1);
}

#ifdef NON_MATCHING
// 24/28 words differ
void btl::event::CutsceneCmd_Env_monotone::Run(btl::event::CutsceneCmdPackage *pPackage, f32 time)
{
    if ((m_flg & 4) == 0) {
        m_fBaseAlpha = m_monotone.alpha;
    }
    f32 fadeIn = m_fFadeInTime;
    f32 fadeOut = m_fFadeOutTime;
    f32 t = time / fadeIn;
    if (!(fadeIn >= time && fadeIn > 0.0f)) {
        t = 1.0f;
    }
    if (fadeOut > 0.0f) {
        f32 start = m_fLife - fadeOut;
        if (start <= time) {
            t = 1.0f - (time - start) / fadeOut;
        }
    }
    f32 r = t > 1.0f ? 1.0f : t;
    if (t < 0.0f) {
        r = 0.0f;
    }
    m_monotone.alpha = m_fBaseAlpha * r;
    gfdPostEffectEntryMonotone(&m_monotone);
}

#else
#ifdef NON_MATCHING
// 19/29 words differ
void btl::event::CutsceneCmd_Env_monotone::Run(btl::event::CutsceneCmdPackage *pPackage, f32 fElapsedTime)
{
    if ((m_flg & 4) == 0) {
        m_fBaseAlpha = m_monotone.alpha;
    }
    f32 fadeIn = m_fFadeInTime;
    f32 fadeOut = m_fFadeOutTime;
    f32 t = fElapsedTime / fadeIn;
    if (fadeIn < fElapsedTime || fadeIn <= 0.0f) {
        t = 1.0f;
    }
    if (fadeOut > 0.0f) {
        f32 start = m_fLife - fadeOut;
        if (start <= fElapsedTime) {
            t = 1.0f - (fElapsedTime - start) / fadeOut;
        }
    }
    f32 r = t > 1.0f ? 1.0f : t;
    if (t < 0.0f) {
        r = 0.0f;
    }
    m_monotone.alpha = m_fBaseAlpha * r;
    gfdPostEffectEntryMonotone(&m_monotone);
}

#else
#ifdef NON_MATCHING
// 19/29 words differ
void btl::event::CutsceneCmd_Env_monotone::Run(btl::event::CutsceneCmdPackage *pPackage, f32 time)
{
    if ((m_flg & 4) == 0)
    {
        m_fBaseAlpha = m_monotone.alpha;
    }

    f32 fadeIn = m_fFadeInTime;
    f32 fadeOut = m_fFadeOutTime;
    f32 t = time / fadeIn;
    if (fadeIn < time || fadeIn <= 0.0f)
    {
        t = 1.0f;
    }
    if (fadeOut > 0.0f)
    {
        f32 start = m_fLife - fadeOut;
        if (start <= time)
        {
            t = 1.0f - (time - start) / fadeOut;
        }
    }

    f32 r = __builtin_fminf(t, 1.0f);
    if (t < 0.0f)
    {
        r = 0.0f;
    }
    m_monotone.alpha = m_fBaseAlpha * r;
    gfdPostEffectEntryMonotone(&m_monotone);
}

#else
#ifdef NON_MATCHING
// 19/29 words differ
void btl::event::CutsceneCmd_Env_monotone::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    if ((m_flg & 4) == 0) {
        m_fBaseAlpha = m_monotone.alpha;
    }
    f32 fadeIn = m_fFadeInTime;
    f32 fadeOut = m_fFadeOutTime;
    f32 rate = a_fElapsedTime / fadeIn;
    if (fadeIn < a_fElapsedTime || fadeIn <= 0.0f) {
        rate = 1.0f;
    }
    if (fadeOut > 0.0f) {
        f32 start = m_fLife - fadeOut;
        if (start <= a_fElapsedTime) {
            rate = 1.0f - (a_fElapsedTime - start) / fadeOut;
        }
    }
    f32 r = __builtin_fminf(rate, 1.0f);
    if (rate < 0.0f) {
        r = 0.0f;
    }
    m_monotone.alpha = m_fBaseAlpha * r;
    gfdPostEffectEntryMonotone(&m_monotone);
}

#else
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Env_monotone3RunEPNS0_18CutsceneCmdPackageEf);
#endif

#endif

#endif

#endif

btl::event::CutsceneCmd_Env_fill::CutsceneCmd_Env_fill()
    : m_fill()
{
    m_fFadeInTime = 0.0f;
    m_fFadeOutTime = 0.0f;
    m_nBaseAlpha = 0;
    m_type = 48;
    gfdDevMemSetZero(&m_fill, 20);
}

void btl::event::CutsceneCmd_Env_fill::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    u32 uValue;
    gfdRGBA color;

    ReadBaseData(a_pData);
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &uValue, 4, 1);
    m_fill.blend = uValue;
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &uValue, 4, 1);
    gfdUInt32ToRGBA(uValue, &color);
    gfdDevMemCopy(&m_fill.color[0], &color, 4);
    gfdDevMemCopy(&m_fill.color[1], &color, 4);
    gfdDevMemCopy(&m_fill.color[2], &color, 4);
    gfdDevMemCopy(&m_fill.color[3], &color, 4);
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fFadeInTime, 4, 1);
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fFadeOutTime, 4, 1);
}

#ifdef NON_MATCHING
// 23/34 words differ
void btl::event::CutsceneCmd_Env_fill::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    if ((m_flg & 4) == 0)
    {
        m_nBaseAlpha = m_fill.color[0].a;
    }
    f32 fadeIn = m_fFadeInTime;
    f32 fadeOut = m_fFadeOutTime;
    f32 t = (fadeIn >= a_fElapsedTime && fadeIn > 0.0f) ? a_fElapsedTime / fadeIn : 1.0f;
    if (fadeOut > 0.0f)
    {
        f32 start = m_fLife - fadeOut;
        if (start <= a_fElapsedTime)
        {
            t = 1.0f - (a_fElapsedTime - start) / fadeOut;
        }
    }
    f32 r = t > 1.0f ? 1.0f : t;
    if (t < 0.0f)
    {
        r = 0.0f;
    }
    u8 alpha = (u8)(r * (f32)m_nBaseAlpha);
    m_fill.color[0].a = alpha;
    m_fill.color[1].a = alpha;
    m_fill.color[2].a = alpha;
    m_fill.color[3].a = alpha;
    gfdPostEffectEntryFill(&m_fill);
}
#else
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Env_fill3RunEPNS0_18CutsceneCmdPackageEf);
#endif

btl::event::CutsceneCmd_Env_radialBlur::~CutsceneCmd_Env_radialBlur()
{
}

btl::event::CutsceneCmd_Env_straightBlur::~CutsceneCmd_Env_straightBlur()
{
}

btl::event::CutsceneCmd_Env_noiseBlur::~CutsceneCmd_Env_noiseBlur()
{
}

btl::event::CutsceneCmd_Env_distortBlur::~CutsceneCmd_Env_distortBlur()
{
}

btl::event::CutsceneCmd_Env_monotone::~CutsceneCmd_Env_monotone()
{
}

#ifdef NON_MATCHING
// 2/4 words differ
void btl::event::CutsceneCmd_Env_monotone::AfterCall(btl::event::CutsceneCmdPackage *pPackage)
{
    Run(pPackage, m_fLife);
}

#else
void btl::event::CutsceneCmd_Env_monotone::AfterCall(btl::event::CutsceneCmdPackage *pPackage)
{
    Run(pPackage, m_fLife);
}

#endif

btl::event::CutsceneCmd_Env_fill::~CutsceneCmd_Env_fill()
{
}
