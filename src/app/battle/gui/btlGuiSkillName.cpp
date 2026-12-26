#include "include_asm.h"
#include "app/battle/gui/btlGuiSkillName.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/graphics/polygon/polygon.h"
#include "lib/nn/gfx/detail.h"
#include "target/ps3/src/device/gfdDeviceRenderScreen.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/battle/gui/btlGuiUtility.h"
#include "app/battle/gui/btlGuiTargetSelect.h"
#include "app/system/itfButton.h"
#include "app/system/font/frFont.h"
#include "app/graphics/polygon/polygon.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(_ZN3btl9SkillNameC1EP9sprWork_sNS_2AI7CommandEjjf);
INCLUDE_ASM(_ZN3btl9SkillNameD1Ev);
INCLUDE_ASM(_ZN3btl9SkillNameD0Ev);
INCLUDE_ASM(_ZN3btl9SkillName10InitializeEv);
void btl::SkillName::Update(btl::Package *pPackage, f32 deltaTime)
{
    f32 endTime = m_EndTime;
    f32 elapsed = m_ElapsedTime + deltaTime;
    ++m_PageCount;
    m_ElapsedTime = elapsed;
    if (elapsed / endTime >= 0.7f)
    {
        m_Alpha = (elapsed / endTime - 0.7f) / -0.3f + 1.0f;
    }
    if (elapsed > endTime + m_DisappearTime)
    {
        m_IsEnd = 1;
    }
}

INCLUDE_ASM(_ZN3btl9SkillName6RenderEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl9MessageUIC1EP9sprWork_sPKcf);
INCLUDE_ASM(_ZN3btl9MessageUID1Ev);
INCLUDE_ASM(btl__MessageUI__dtor_del);
void btl::MessageUI::Initialize()
{
    m_ElapsedTime = 0.0f;
}

s64 btl::MessageUI::Update(f32 deltaTime)
{
    f32 elapsed = m_ElapsedTime + deltaTime;
    m_ElapsedTime = elapsed;
    if (elapsed > m_EndTime)
    {
        m_IsEnd = 1;
    }
    return reinterpret_cast<s64>(this);
}

#ifdef NON_MATCHING
// 40/98 words differ
void btl::MessageUI::Render(btl::Package *pkg)
{
    if (!btlGuiSpriteGetField1A(reinterpret_cast<btlGuiSpriteState *>(this)))
    {
        return;
    }
    char text[256];
    gfdDeviceRenderGetScreenWidth();
    gfdDeviceRenderGetScreenHeight();
    gfdDevMemSetZero(text, 256);
    const char *message = static_cast<const char *>(m_pMessage);
    gfdDevMemCopy(text, message, j_strlen_got(message));
    polygonRectColor *plg = reinterpret_cast<polygonRectColor *>(m_hPlg);
    btlPrimDrawRectScaled(plg, 4, 0xFF0000FF, 53, false, 138.0f, 45.0f, 0.5f, 1.0f, 1.0f, 0.0f, 0.0f, 0.0f);
    btlPrimDrawRectScaled(plg, 5, 255, 53, false, 148.0f, 53.0f, 0.5f, 1.0f, 1.0f, 0.0f, 0.0f, 0.0f);
    f32 scale = btlGetGuiTextScale();
    f32 y = scale * 80.0f;
    switch (appGetLanguage())
    {
    case 0:
        break;
    case 1:
        y += 3.0f;
        break;
    case 2:
    case 3:
        y += 2.0f;
        break;
    default:
        return;
    }
    frFontDrawEx2(scale * 288.0f, y, 0.0f, 0xFFFFFFFF, 0, 0, text, 8, 0, -9.6f, 0);
}

#else
INCLUDE_ASM(_ZN3btl9MessageUI6RenderEPNS_7PackageE);
#endif
