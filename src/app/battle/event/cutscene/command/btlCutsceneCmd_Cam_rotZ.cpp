#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_rotZ.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/gfw/src/core/gfwCamera.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"
#include "lib/nn/gfx/detail.h"

btl::event::CutsceneCmd_Cam_rotZ::CutsceneCmd_Cam_rotZ()
{
    m_fRotZRad = 0.0f;
    m_fRotZBefore = 0.0f;
    m_type = 35;
    m_interpolationType = 3;
}

#ifdef NON_MATCHING
// 1/1 words differ
btl::event::CutsceneCmd_Cam_rotZ::~CutsceneCmd_Cam_rotZ()
{
}

#else
#ifdef NON_MATCHING
// 33/49 words differ
btl::event::CutsceneCmd_Cam_rotZ::~CutsceneCmd_Cam_rotZ()
{
}

#else
btl::event::CutsceneCmd_Cam_rotZ::~CutsceneCmd_Cam_rotZ()
{
}

#endif

#endif

#ifdef NON_MATCHING
// 1/1 words differ
// emitted with the D1 definition
#else
#ifdef NON_MATCHING
// 34/50 words differ
// emitted with the D1 definition
#else
// emitted with the D1 definition
#endif

#endif

void btl::event::CutsceneCmd_Cam_rotZ::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fRotZRad, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_interpolationType, 4, 1);
}

#ifdef NON_MATCHING
// 57/157 words differ
void btl::event::CutsceneCmd_Cam_rotZ::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    gfw::SmartPointer<gfw::Camera> spCamera = a_pPackage->m_pPackage->m_spCamera;
    if ((m_flg & 4) == 0)
    {
        m_fRotZBefore = spCamera->GetRoll() * 0.017453292f;
    }
    f32 t = 1.0f;
    if (m_fLife != 0.0f)
    {
        t = a_fElapsedTime / m_fLife;
    }
    f32 r = t > 1.0f ? 1.0f : t;
    if (t < 0.0f)
    {
        r = 0.0f;
    }
    r = r < 0.0f ? 0.0f : r;
    switch (m_interpolationType)
    {
    case 0:
        r = r * r;
        break;
    case 1:
        r = 1.0f - (1.0f - r) * (1.0f - r);
        break;
    case 3:
        r = (j_sinf_got(r * 3.14159265f + -1.5707964f) + 1.0f) * 0.5f;
        break;
    case 4:
    {
        f32 s = (j_sinf_got(r * 3.14159265f + -1.5707964f) + 1.0f) * 0.5f;
        f32 u = (s < 1.0f ? s : 1.0f) * 3.14159265f + -1.5707964f;
        if (s < 0.0f)
        {
            u = -1.5707964f;
        }
        r = (j_sinf_got(u) + 1.0f) * 0.5f;
        break;
    }
    default:
        break;
    }
    spCamera->SetRoll((m_fRotZBefore * (1.0f - r) + r * m_fRotZRad) * 57.29578f);
}

#else
#ifdef NON_MATCHING
// 59/157 words differ
void btl::event::CutsceneCmd_Cam_rotZ::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    gfw::SmartPointer<gfw::Camera> spCamera(a_pPackage->m_pPackage->m_spCamera);
    if ((m_flg & 4) == 0)
    {
        m_fRotZBefore = spCamera->GetRoll() * 0.017453292f;
    }
    f32 t = 1.0f;
    if (m_fLife != 0.0f)
    {
        t = a_fElapsedTime / m_fLife;
    }
    f32 r = t < 1.0f ? t : 1.0f;
    if (t < 0.0f)
    {
        r = 0.0f;
    }
    r = r > 0.0f ? r : 0.0f;
    switch (m_interpolationType)
    {
    case 0:
        r = r * r;
        break;
    case 1:
        r = 1.0f - (1.0f - r) * (1.0f - r);
        break;
    case 3:
        r = (j_sinf_got(r * 3.14159265f + -1.5707964f) + 1.0f) * 0.5f;
        break;
    case 4:
    {
        f32 s = (j_sinf_got(r * 3.14159265f + -1.5707964f) + 1.0f) * 0.5f;
        f32 u = (s < 1.0f ? s : 1.0f) * 3.14159265f + -1.5707964f;
        if (s < 0.0f)
        {
            u = -1.5707964f;
        }
        r = (j_sinf_got(u) + 1.0f) * 0.5f;
        break;
    }
    default:
        break;
    }
    spCamera->SetRoll((m_fRotZBefore * (1.0f - r) + r * m_fRotZRad) * 57.29578f);
}

#else
#ifdef NON_MATCHING
// 12/162 words differ
void btl::event::CutsceneCmd_Cam_rotZ::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    gfw::SmartPointer<gfw::Camera> spCamera = a_pPackage->m_pPackage->m_spCamera;
    if ((m_flg & 4) == 0)
    {
        m_fRotZBefore = spCamera->GetRoll() * 0.017453292f;
    }
    f32 t = 1.0f;
    if (m_fLife != 0.0f)
    {
        t = a_fElapsedTime / m_fLife;
    }
    f32 r = (t < 1.0f ? t : 1.0f);
    if (t < 0.0f)
    {
        r = 0.0f;
    }
    r = (r > 0.0f ? r : 0.0f);
    switch (m_interpolationType)
    {
    case 0:
        r = r * r;
        break;
    case 1:
        r = 1.0f - (1.0f - r) * (1.0f - r);
        break;
    case 3:
        r = (j_sinf_got(r * 3.1416f + -1.5708f) + 1.0f) * 0.5f;
        break;
    case 4:
    {
        f32 s = (j_sinf_got(r * 3.1416f + -1.5708f) + 1.0f) * 0.5f;
        f32 u = (s < 1.0f ? s : 1.0f) * 3.1416f + -1.5708f;
        if (s < 0.0f)
        {
            u = -1.5708f;
        }
        r = (j_sinf_got(u) + 1.0f) * 0.5f;
        break;
    }
    default:
        break;
    }
    spCamera->SetRoll((m_fRotZBefore * (1.0f - r) + r * m_fRotZRad) * 57.296f);
}
#else
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Cam_rotZ3RunEPNS0_18CutsceneCmdPackageEf);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 60/72 words differ
void btl::event::CutsceneCmd_Cam_rotZ::Reset(btl::event::CutsceneCmdPackage *pPackage)
{
    if ((m_flg & 4) != 0)
    {
        gfw::SmartPointer<gfw::Camera> spCamera = pPackage->m_pPackage->m_spCamera;
        spCamera->SetRoll(m_fRotZBefore * 57.29578f);
    }
}

#else
#ifdef NON_MATCHING
// 58/72 words differ
void btl::event::CutsceneCmd_Cam_rotZ::Reset(btl::event::CutsceneCmdPackage *pPackage)
{
    if ((m_flg & 4) != 0)
    {
        gfw::SmartPointer<gfw::Camera> spCamera(pPackage->m_pPackage->m_spCamera);
        f32 roll = m_fRotZBefore * 57.29578f;
        spCamera->SetRoll(roll);
    }
}

#else
void btl::event::CutsceneCmd_Cam_rotZ::Reset(btl::event::CutsceneCmdPackage *pPackage)
{
    if ((m_flg & 4) != 0)
    {
        gfw::SmartPointer<gfw::Camera> spCamera = pPackage->m_pPackage->m_spCamera;
        spCamera->SetRoll(m_fRotZBefore * 57.29578f);
    }
}

#endif

#endif

#ifdef NON_MATCHING
// 57/59 words differ
void btl::event::CutsceneCmd_Cam_rotZ::AfterCall(btl::event::CutsceneCmdPackage *pPackage)
{
    gfw::SmartPointer<gfw::Camera> spCamera = pPackage->m_pPackage->m_spCamera;
}

#else
#ifdef NON_MATCHING
// 57/59 words differ
void btl::event::CutsceneCmd_Cam_rotZ::AfterCall(btl::event::CutsceneCmdPackage *pPackage)
{
    gfw::SmartPointer<gfw::Camera> spCamera(pPackage->m_pPackage->m_spCamera);
}

#else
#ifdef NON_MATCHING
// 63/74 words differ
void btl::event::CutsceneCmd_Cam_rotZ::AfterCall(btl::event::CutsceneCmdPackage *pPackage)
{
    gfw::SmartPointer<gfw::Camera> spCamera = pPackage->m_pPackage->m_spCamera;
}
#else
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Cam_rotZ9AfterCallEPNS0_18CutsceneCmdPackageE);
#endif

#endif

#endif
