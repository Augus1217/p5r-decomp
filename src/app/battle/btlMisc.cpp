#include "include_asm.h"
#include "app/battle/btlMisc.h"
#include "target/ps3/src/device/gfdDeviceRenderScreen.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/core/src/graphics/gfdShaderBind.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdPrimitive.h"
#include "target/core/src/utility/gfdMisc.h"
#include "app/system/shared/shdPrimitive.h"
#include "app/field/fldMisc.h"

INCLUDE_ASM(_ZN3btl8Cylinder4MakeERKN3gfw11PointerListINS1_12SmartPointerINS_6ActionEEEEEPS0_cc);
INCLUDE_ASM(btlMiscUnitAlignPositions);
#ifdef NON_MATCHING
// 13/14 words differ
btl::ScreenFade::ScreenFade()
{
    m_IsActive = 0;
    m_ElapsedTime = 0.0f;
    m_FadeTime = 0.0f;
    m_FadeDelay = 0.0f;
    m_Alpha = 0.0f;
    m_PrevX = 0.0f;
    m_PrevY = 0.0f;
    m_PrevZ = 0.0f;
    m_FromX = 0.0f;
    m_FromY = 0.0f;
    m_FromZ = 0.0f;
    m_FromW = 0.0f;
    m_ToX = 0.0f;
    m_ToY = 0.0f;
    m_ToZ = 0.0f;
    m_ToW = 0.0f;
    m_DeltaW = 0.0f;
    m_DeltaX = 0.0f;
    m_DeltaY = 0.0f;
    m_DeltaZ = 0.0f;
    m_unk5c[0] = 0;
    m_unk5c[1] = 0;
    m_unk5c[2] = 0;
    m_unk5c[3] = 0;
    m_unk5c[4] = 0;
    m_unk5c[5] = 0;
    m_unk5c[6] = 0;
    m_unk5c[7] = 0;
    m_unk5c[8] = 0;
    m_unk5c[9] = 0;
    m_unk5c[10] = 0;
    m_unk5c[11] = 0;
    m_unk5c[12] = 0;
    m_unk5c[13] = 0;
    m_unk5c[14] = 0;
    m_unk5c[15] = 0;
    m_ShaderHandle = 51;
}

#else
#ifdef NON_MATCHING
// 15/15 words differ
btl::ScreenFade::ScreenFade()
{
    m_IsActive = 0;
    m_ElapsedTime = 0.0f;
    m_FadeTime = 0.0f;
    m_FadeDelay = 0.0f;
    m_Alpha = 0.0f;
    m_PrevX = 0.0f;
    m_PrevY = 0.0f;
    m_PrevZ = 0.0f;
    m_FromX = 0.0f;
    m_FromY = 0.0f;
    m_FromZ = 0.0f;
    m_FromW = 0.0f;
    m_ToX = 0.0f;
    m_ToY = 0.0f;
    m_ToZ = 0.0f;
    m_ToW = 0.0f;
    m_DeltaW = 0.0f;
    m_DeltaX = 0.0f;
    m_DeltaY = 0.0f;
    m_DeltaZ = 0.0f;
    for (s32 i = 0; i < 20; i++)
    {
        m_unk5c[i] = 0;
    }
    m_ShaderHandle = 51;
}
#else
INCLUDE_ASM(_ZN3btl10ScreenFadeC1Ev);
#endif

#endif

INCLUDE_ASM(btlMiscFadeReset);
INCLUDE_ASM(btlMiscSetFadeColor);
char btl::ScreenFade::IsRunning() const
{
    return m_IsActive == 1;
}

#ifdef NON_MATCHING
// 113/116 words differ
void btl::ScreenFade::Update(f32 deltaTime)
{
    if (m_IsActive == 1)
    {
        f32 time = m_ElapsedTime + deltaTime;
        f32 t = time - m_FadeDelay;
        f32 scale;

        m_ElapsedTime = time;
        if (t >= m_FadeTime)
        {
            scale = 1.0f;
        }
        else if (m_FadeTime <= 0.0f)
        {
            scale = 0.0f;
        }
        else
        {
            scale = __builtin_fmaxf(t, 0.0f) / m_FadeTime;
        }
        if (time >= m_FadeDelay + m_FadeTime)
        {
            m_IsActive = 0;
        }

        f32 fromX = m_FromX;
        f32 fromY = m_FromY;
        f32 fromZ = m_FromZ;
        f32 fromW = m_FromW;
        f32 dg = scale * (m_ToY - fromY);
        f32 dr = scale * (m_ToX - fromX);
        f32 db = scale * (m_ToZ - fromZ);
        f32 da = scale * (m_ToW - fromW);
        f32 g = fromY + dg;
        f32 r = fromX + dr;
        f32 b = fromZ + db;
        f32 a = fromW + da;
        f32 prevR = m_Alpha;
        f32 prevG = m_PrevX;
        f32 prevB = m_PrevY;
        f32 prevA = m_PrevZ;

        m_PrevX = g;
        m_Alpha = r;
        m_DeltaX = g - prevG;
        m_DeltaW = r - prevR;
        m_DeltaZ = a - prevA;
        m_DeltaY = b - prevB;
        m_PrevY = b;
        m_PrevZ = a;
        if (a <= 0.0f)
        {
            return;
        }
    }
    else
    {
        f32 a = m_PrevZ;

        m_DeltaY = 0.0f;
        m_DeltaW = 0.0f;
        m_DeltaX = 0.0f;
        m_DeltaZ = 0.0f;
        if (a <= 0.0f)
        {
            return;
        }
    }

    gfdRect rect;
    gfdRGBAFloat color;

    rect.x = 0.0f;
    rect.y = 0.0f;
    rect.w = (f32)gfdDeviceRenderGetScreenWidth();
    rect.h = (f32)gfdDeviceRenderGetScreenHeight();
    color.r = m_Alpha;
    color.g = m_PrevX;
    color.b = m_PrevY;
    color.a = m_PrevZ;
    u32 packed = gfdRGBAFloatToUInt32(&color);
    gfdShaderVertexBind(m_ShaderHandle, 9);
    gfdShaderVertexBind(m_ShaderHandle, 1);
    gfdShaderVertexBind(m_ShaderHandle, 3);
    gfdRenderStateSet(m_ShaderHandle, 9, 1);
    gfdRenderStateSet(m_ShaderHandle, 1, 0);
    gfdRenderStateSet(m_ShaderHandle, 3, 0);
    gfdRenderSetBlendFunc(m_ShaderHandle, 4, 5, 4, 5);
    u32 handle = m_ShaderHandle;
    gfdRGBA rgba;
    gfdUInt32ToRGBA(packed, &rgba);
    gfdPrimRectangle2D(handle, &rgba, &rect, 0.0f);
    gfdShaderFragmentBind(m_ShaderHandle, 9);
    gfdShaderFragmentBind(m_ShaderHandle, 1);
    gfdShaderFragmentBind(m_ShaderHandle, 3);
}

#else
INCLUDE_ASM(_ZN3btl10ScreenFade6UpdateEf);
#endif

INCLUDE_ASM(_ZN3btl10ScreenFadeD1Ev_0);
INCLUDE_ASM(_ZN3btl10ScreenFadeD0Ev);
INCLUDE_ASM(btlWorkUpdateTransform);
