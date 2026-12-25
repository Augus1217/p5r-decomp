#include "include_asm.h"
#include "app/battle/gfw/src/core/gfwEffect.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/graphics/effect/epl/gfdEPL.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/gfd.h"

#ifdef NON_MATCHING
// 12/25 words differ
gfw::Effect::~Effect()
{
    if (m_pEPL)
    {
        gfdEPLSetNode(m_pEPL, nullptr);
        if (m_AsyncRelease)
        {
            gfdEPLReleaseDelayedAsync(m_pEPL);
        }
        else
        {
            gfdEPLReleaseDelayed(reinterpret_cast<s64>(m_pEPL));
        }
    }
}

#else
#ifdef NON_MATCHING
// 12/25 words differ
gfw::Effect::~Effect()
{
    if (m_pEPL)
    {
        gfdEPLSetNode(m_pEPL, nullptr);
        if (m_AsyncRelease)
        {
            gfdEPLReleaseDelayedAsync(m_pEPL);
        }
        else
        {
            gfdEPLReleaseDelayed(reinterpret_cast<s64>(m_pEPL));
        }
    }
}
#else
INCLUDE_ASM(_ZN3gfw6EffectD1Ev);
#endif

#endif

#ifdef NON_MATCHING
// 11/24 words differ
// D0 is emitted with the D1 definition above
#else
#ifdef NON_MATCHING
// 11/24 words differ
// emitted with the D1 definition
#else
INCLUDE_ASM(_ZN3gfw6EffectD0Ev);
#endif

#endif

INCLUDE_ASM(gfwEffectCreate);
#ifdef NON_MATCHING
// 26/46 words differ
gfw::Effect *gfw::Effect::Create(void *pData, u32 size, char waitForEnd)
{
    gfw::Effect *pEffect = new gfw::Effect;
    pEffect->m_pEPL = nullptr;
    pEffect->m_FadeDelay = 0.0f;
    pEffect->m_Fade.m_Type = 0;
    pEffect->m_Fade.m_CurrentTime = 0.0f;
    pEffect->m_Fade.m_TargetTime = 0.0f;
    pEffect->m_Fade.m_StartAlpha = 0;
    pEffect->m_Fade.m_TargetAlpha = 0;
    pEffect->m_AsyncRelease = 1;
    pEffect->m_IsStarted = 0;
    pEffect->m_Color.r = 255;
    pEffect->m_Color.g = 255;
    pEffect->m_Color.b = 255;
    pEffect->m_Color.a = 255;
    if (waitForEnd & 1)
    {
        pEffect->m_pEPL = reinterpret_cast<gfdEPL *>(gfdEPLLoadAsyncJob(reinterpret_cast<s64>(pData), size));
        gfdEPLSetNode(pEffect->m_pEPL, pEffect ? &pEffect->base : nullptr);
        pEffect->m_IsStarted = 1;
    }
    else
    {
        pEffect->m_pEPL = gfdEPLLoadAsync(pData, size);
        pEffect->m_IsStarted = 0;
    }
    return pEffect;
}

#else
#ifdef NON_MATCHING
// 26/46 words differ
gfw::Effect *gfw::Effect::Create(void *pData, u32 size, char waitForEnd)
{
    gfw::Effect *pEffect = new gfw::Effect;
    pEffect->m_pEPL = nullptr;
    pEffect->m_FadeDelay = 0.0f;
    pEffect->m_Fade.m_Type = 0;
    pEffect->m_Fade.m_CurrentTime = 0.0f;
    pEffect->m_Fade.m_TargetTime = 0.0f;
    pEffect->m_Fade.m_StartAlpha = 0;
    pEffect->m_Fade.m_TargetAlpha = 0;
    pEffect->m_AsyncRelease = 1;
    pEffect->m_IsStarted = 0;
    pEffect->m_Color.r = 255;
    pEffect->m_Color.g = 255;
    pEffect->m_Color.b = 255;
    pEffect->m_Color.a = 255;
    if (!(waitForEnd & 1))
    {
        pEffect->m_pEPL = gfdEPLLoadAsync(pData, size);
        pEffect->m_IsStarted = 0;
    }
    else
    {
        pEffect->m_pEPL = reinterpret_cast<gfdEPL *>(gfdEPLLoadAsyncJob(reinterpret_cast<s64>(pData), size));
        gfdEPLSetNode(pEffect->m_pEPL, pEffect ? &pEffect->base : nullptr);
        pEffect->m_IsStarted = 1;
    }
    return pEffect;
}
#else
INCLUDE_ASM(_ZN3gfw6Effect6CreateEPvjc);
#endif

#endif

#ifdef NON_MATCHING
// 20/45 words differ
gfw::Effect *gfwEffectClone(gfw::Effect *pSrc, bool async)
{
    gfw::Effect *pEffect = new gfw::Effect;
    pEffect->m_pEPL = nullptr;
    pEffect->m_FadeDelay = 0.0f;
    pEffect->m_Fade.m_StartAlpha = 0;
    pEffect->m_Fade.m_TargetAlpha = 0;
    pEffect->m_Fade.m_TargetTime = 0.0f;
    pEffect->m_Fade.m_Type = 0;
    pEffect->m_Fade.m_CurrentTime = 0.0f;
    pEffect->m_AsyncRelease = 1;
    pEffect->m_IsStarted = 0;
    pEffect->m_Color.r = 255;
    pEffect->m_Color.g = 255;
    pEffect->m_Color.b = 255;
    pEffect->m_Color.a = 255;
    if (async)
    {
        pEffect->m_pEPL = reinterpret_cast<gfdEPL *>(gfdEPLClone(reinterpret_cast<s64>(pSrc->m_pEPL), 0, nullptr, 0));
        gfdEPLSetNode(pEffect->m_pEPL, pEffect ? &pEffect->base : nullptr);
        pEffect->m_IsStarted = 1;
    }
    else
    {
        pEffect->m_pEPL = reinterpret_cast<gfdEPL *>(gfdEPLCreate(reinterpret_cast<gfdMesh *>(pSrc->m_pEPL)));
        pEffect->m_IsStarted = 0;
    }
    return pEffect;
}

#else
#ifdef NON_MATCHING
// 20/45 words differ
gfw::Effect *gfwEffectClone(gfw::Effect *pSrc, bool async)
{
    gfw::Effect *pEffect = new gfw::Effect;
    pEffect->m_pEPL = nullptr;
    pEffect->m_FadeDelay = 0.0f;
    pEffect->m_Fade.m_TargetAlpha = 0;
    pEffect->m_Fade.m_StartAlpha = 0;
    pEffect->m_Fade.m_TargetTime = 0.0f;
    pEffect->m_Fade.m_CurrentTime = 0.0f;
    pEffect->m_Fade.m_Type = 0;
    pEffect->m_AsyncRelease = 1;
    pEffect->m_IsStarted = 0;
    pEffect->m_Color.r = 255;
    pEffect->m_Color.g = 255;
    pEffect->m_Color.b = 255;
    pEffect->m_Color.a = 255;
    gfdEPL *pEPL = pSrc->m_pEPL;
    if (async)
    {
        pEffect->m_pEPL = reinterpret_cast<gfdEPL *>(gfdEPLClone(reinterpret_cast<s64>(pEPL), 0, nullptr, 0));
        gfdEPLSetNode(pEffect->m_pEPL, pEffect ? &pEffect->base : nullptr);
        pEffect->m_IsStarted = 1;
    }
    else
    {
        pEffect->m_pEPL = reinterpret_cast<gfdEPL *>(gfdEPLCreate(reinterpret_cast<gfdMesh *>(pEPL)));
        pEffect->m_IsStarted = 0;
    }
    return pEffect;
}
#else
INCLUDE_ASM(gfwEffectClone);
#endif

#endif

#ifdef NON_MATCHING
// 16/26 words differ
bool gfwEffectIsReady(gfw::Effect *pEffect)
{
    if (!pEffect->m_IsStarted)
    {
        if (!(gfdEPLCheckPrepared(pEffect->m_pEPL) & 1))
        {
            return false;
        }
        gfdEPLSetNode(pEffect->m_pEPL, &pEffect->base);
        pEffect->m_IsStarted = 1;
    }
    return gfdEPLGetNode(pEffect->m_pEPL) == &pEffect->base;
}

#else
#ifdef NON_MATCHING
// 16/26 words differ
bool gfwEffectIsReady(gfw::Effect *pEffect)
{
    if (!pEffect->m_IsStarted)
    {
        if (gfdEPLCheckPrepared(pEffect->m_pEPL) & 1)
        {
            gfdEPLSetNode(pEffect->m_pEPL, &pEffect->base);
            pEffect->m_IsStarted = 1;
        }
        else
        {
            return false;
        }
    }
    return gfdEPLGetNode(pEffect->m_pEPL) == &pEffect->base;
}
#else
INCLUDE_ASM(gfwEffectIsReady);
#endif

#endif

char gfw::Effect::IsAnimationEnd() const
{
    return gfdEPLCheckEnd(m_pEPL);
}

f32 gfw::Effect::SetSize(gfw::Vec3 const &scale)
{
    return gfdEPLGetScale(reinterpret_cast<gfdEPLScaleState *>(m_pEPL));
}

INCLUDE_ASM(_ZNK3gfw6Effect9IsVisibleEv);
void gfw::Effect::FadeIn(f32 time, f32 delay)
{
    m_Fade.m_Type = 1;
    m_Fade.m_CurrentTime = 0.0f;
    m_Fade.m_StartAlpha = m_Color.a;
    m_Fade.m_TargetTime = time;
    m_Fade.m_TargetAlpha = 255;
    m_FadeDelay = delay;
}

INCLUDE_ASM(_ZN3gfw6Effect7FadeOutEf);
void gfw::Effect::SetCulled(char cull)
{
    gfdEPLSetVisible(m_pEPL, cull & 1);
}

void gfw::Effect::SetRealTime(char b)
{
    gfdEPLSetCulled(reinterpret_cast<gfdEPLCullFlags *>(m_pEPL), b & 1);
}

INCLUDE_ASM(_ZNK3gfw6Effect10IsRealTimeEv);
void gfw::Effect::Reset()
{
    gfdEPLReset(m_pEPL);
}

#ifdef NON_MATCHING
// 52/73 words differ
void gfw::Effect::Update(f32 deltaTime)
{
    if (gfdEPLIsRealTime(reinterpret_cast<gfdEPLParam *>(m_pEPL)) & 1)
    {
        deltaTime = gfdGetDeltaTime();
    }
    f32 dt = deltaTime * gfdEPLGetSpeed(reinterpret_cast<gfdEPLParam *>(m_pEPL));
    if (m_Fade.m_Type == 2)
    {
        m_Fade.m_CurrentTime += dt;
        if (m_Fade.m_CurrentTime >= m_FadeDelay)
        {
            f32 t = m_Fade.m_CurrentTime - m_FadeDelay;
            if (t < m_Fade.m_TargetTime)
            {
                m_Color.a = static_cast<s32>((1.0f - t / m_Fade.m_TargetTime) * static_cast<f32>(m_Fade.m_StartAlpha));
            }
            else
            {
                m_Color.a = 0;
                m_Fade.m_Type = 0;
            }
        }
    }
    else if (m_Fade.m_Type == 1)
    {
        m_Fade.m_CurrentTime += dt;
        if (m_Fade.m_CurrentTime >= m_FadeDelay)
        {
            f32 t = m_Fade.m_CurrentTime - m_FadeDelay;
            if (t < m_Fade.m_TargetTime)
            {
                s32 a = static_cast<s32>(t * (static_cast<f32>(m_Fade.m_TargetAlpha) - static_cast<f32>(m_Fade.m_StartAlpha)) / m_Fade.m_TargetTime) + m_Fade.m_StartAlpha;
                if (a > 255)
                {
                    a = 255;
                }
                if (a < 0)
                {
                    a = 0;
                }
                m_Color.a = a;
            }
            else
            {
                m_Color.a = m_Fade.m_TargetAlpha;
                m_Fade.m_Type = 0;
            }
        }
    }
    gfdEPLSetColor(m_pEPL, &m_Color);
}
#else
INCLUDE_ASM(_ZN3gfw6Effect6UpdateEf);
#endif

gfw::Effect *gfw::Effect::StreamRead(gfdStream *pStream)
{
    gfw::Effect *pEffect = new gfw::Effect;
    pEffect->m_pEPL = nullptr;
    pEffect->m_FadeDelay = 0.0f;
    pEffect->m_Fade.m_Type = 0;
    pEffect->m_Fade.m_CurrentTime = 0.0f;
    pEffect->m_Fade.m_TargetTime = 0.0f;
    pEffect->m_Fade.m_StartAlpha = 0;
    pEffect->m_Fade.m_TargetAlpha = 0;
    pEffect->m_AsyncRelease = 1;
    pEffect->m_IsStarted = 0;
    pEffect->m_Color.r = 255;
    pEffect->m_Color.g = 255;
    pEffect->m_Color.b = 255;
    pEffect->m_Color.a = 255;
    pEffect->m_pEPL = reinterpret_cast<gfdEPL *>(gfdEPLStreamRead(pStream));
    gfdEPLSetNode(pEffect->m_pEPL, pEffect ? &pEffect->base : nullptr);
    return pEffect;
}

#ifdef NON_MATCHING
// 0/8 words differ
btlResrcHolder::~btlResrcHolder()
{
    if (m_pResrcUnit)
    {
        appResrcRemove(m_pResrcUnit);
    }
}

#else
INCLUDE_ASM(_ZN14btlResrcHolderD1Ev);
#endif

INCLUDE_ASM(_ZN14btlResrcHolderD0Ev);
INCLUDE_ASM(btlResrcUnitCreate);
INCLUDE_ASM(btlBattleStatusSet);
void btlBattleStatusSave(btlEnvParam *pParam, btlEnvParamValue *a1)
{
    a1->isDirty = 1;
    a1->paramMin = pParam->statusSave[0];
    a1->paramMax = pParam->statusSave[1];
    a1->paramBase = pParam->statusSave[2];
    a1->paramStep = pParam->statusSave[3];
    a1->paramCur = pParam->statusSave[4];
    a1->paramNext = pParam->statusSave[5];
}
