#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_clearColor.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/gfw/src/core/gfwEnvironment.h"
#include "app/battle/gfw/src/core/gfwScene.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"

btl::event::CutsceneCmd_Env_clearColor::CutsceneCmd_Env_clearColor()
{
    m_color = {};
    m_type = 42;
}

btl::event::CutsceneCmd_Env_clearColor::~CutsceneCmd_Env_clearColor()
{
}

// emitted with the D1 definition
void btl::event::CutsceneCmd_Env_clearColor::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    u8 value;

    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &value, 1, 1);
    m_color.m_RGBA.r = value;
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &value, 1, 1);
    m_color.m_RGBA.g = value;
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &value, 1, 1);
    m_color.m_RGBA.b = value;
    m_color.m_RGBA.a = 255;
}

#ifdef NON_MATCHING
// 92/156 words differ
void btl::event::CutsceneCmd_Env_clearColor::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    if ((m_flg & 4) == 0)
    {
        f32 life = m_fLife;
        gfw::SmartPointer<gfw::Environment> spEnv(gfw::SmartPointer<gfw::Scene>(a_pPackage->m_pPackage->m_spScene)->m_spEnvironmentFx);
        f32 r = m_color.m_RGBA.r;
        f32 g = m_color.m_RGBA.g;
        f32 b = m_color.m_RGBA.b;
        f32 a = m_color.m_RGBA.a;
        gfw::Environment *pEnv = spEnv.GetPtr();
        pEnv->m_isHold = 1;
        pEnv->m_holdTimer = 0.0f;
        pEnv->m_fromX = pEnv->m_offsetX;
        pEnv->m_fromW = pEnv->m_ColorA;
        pEnv->m_fromY = pEnv->m_offsetY;
        pEnv->m_fromZ = pEnv->m_ColorB;
        pEnv->m_holdTimerLast = 0.0f;
        pEnv->m_holdTimerSaved = life;
        pEnv->m_toX = r / 255.0f;
        pEnv->m_toY = g / 255.0f;
        pEnv->m_toZ = b / 255.0f;
        pEnv->m_toW = a / 255.0f;
        pEnv->m_velX = 0.0f;
        pEnv->m_velY = 0.0f;
        pEnv->m_posX = 0.0f;
        pEnv->m_posY = 0.0f;
    }
}
#else
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Env_clearColor3RunEPNS0_18CutsceneCmdPackageEf);
#endif

INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Env_clearColor5ResetEPNS0_18CutsceneCmdPackageE);
