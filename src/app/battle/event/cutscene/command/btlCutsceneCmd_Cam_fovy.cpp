#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_fovy.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/gfw/src/core/gfwCamera.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"
#include "lib/nn/gfx/detail.h"
#include "app/battle/camera/btlCamera.h"

btl::event::CutsceneCmd_Cam_fovy::CutsceneCmd_Cam_fovy()
{
    m_fFovy = 0.0f;
    m_fFovyBefore = 0.0f;
    m_type = 33;
    m_interpolationType = 3;
}

#ifdef NON_MATCHING
// 33/49 words differ
btl::event::CutsceneCmd_Cam_fovy::~CutsceneCmd_Cam_fovy()
{
}

#else
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Cam_fovyD1Ev);
#endif

#ifdef NON_MATCHING
// 1/1 words differ
// emitted with the D1 definition
#else
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Cam_fovyD0Ev);
#endif

void btl::event::CutsceneCmd_Cam_fovy::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fFovy, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_interpolationType, 4, 1);
}

#ifdef NON_MATCHING
// 36/208 words differ
void btl::event::CutsceneCmd_Cam_fovy::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    gfw::SmartPointer<gfw::Camera> spCamera(a_pPackage->m_pPackage->m_spCamera);
    if ((m_flg & 4) == 0)
    {
        gfw::SmartPointer<btl::CameraController> spCameraCtrl(a_pPackage->m_pPackage->m_spCameraCtrl);
        spCameraCtrl->Switch(static_cast<btl::CameraController::Type>(0), 0);
        m_fFovyBefore = spCamera->GetFovy();
    }
    f32 t = 1.0f;
    if (m_fLife != 0.0f)
    {
        t = a_fElapsedTime / m_fLife;
    }
    f32 r = __builtin_fminf(t, 1.0f);
    if (t < 0.0f)
    {
        r = 0.0f;
    }
    r = __builtin_fmaxf(r, 0.0f);
    switch (m_interpolationType)
    {
    case 0:
        r = r * r;
        break;
    case 1:
        r = 1.0f - (1.0f - r) * (1.0f - r);
        break;
    case 3:
        r = (j_sinf_got(r * 3.1416f - 1.5708f) + 1.0f) * 0.5f;
        break;
    case 4:
    {
        f32 s = (j_sinf_got(r * 3.1416f - 1.5708f) + 1.0f) * 0.5f;
        f32 a = __builtin_fminf(s, 1.0f) * 3.1416f - 1.5708f;
        if (s < 0.0f)
        {
            a = -1.5708f;
        }
        r = (j_sinf_got(a) + 1.0f) * 0.5f;
        break;
    }
    default:
        break;
    }
    spCamera->SetFovy(r * m_fFovy + (1.0f - r) * m_fFovyBefore);
}
#else
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Cam_fovy3RunEPNS0_18CutsceneCmdPackageEf);
#endif

#ifdef NON_MATCHING
// 47/192 words differ
void btl::event::CutsceneCmd_Cam_fovy::AfterRun(btl::event::CutsceneCmdPackage *pPackage)
{
    if ((m_flg & 4) == 0)
    {
        gfw::SmartPointer<gfw::Camera> spCamera(pPackage->m_pPackage->m_spCamera);
        gfw::SmartPointer<btl::CameraController> spCameraCtrl(pPackage->m_pPackage->m_spCameraCtrl);
        spCameraCtrl->Switch(static_cast<btl::CameraController::Type>(0), 0);
        m_fFovyBefore = spCamera->GetFovy();
    }
    gfw::SmartPointer<gfw::Camera> spCamera(pPackage->m_pPackage->m_spCamera);
    spCamera->SetFovy(m_fFovy);
}
#else
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Cam_fovy8AfterRunEPNS0_18CutsceneCmdPackageE);
#endif

#ifdef NON_MATCHING
// 56/68 words differ
void btl::event::CutsceneCmd_Cam_fovy::Reset(btl::event::CutsceneCmdPackage *a0)
{
    if (m_flg & 4)
    {
        gfw::SmartPointer<gfw::Camera> spCamera(a0->m_pPackage->m_spCamera);
        spCamera->SetFovy(m_fFovyBefore);
    }
}

#else
#ifdef NON_MATCHING
// 54/68 words differ
void btl::event::CutsceneCmd_Cam_fovy::Reset(btl::event::CutsceneCmdPackage *a0)
{
    if ((m_flg & 4) != 0)
    {
        gfw::SmartPointer<gfw::Camera> spCamera(a0->m_pPackage->m_spCamera);
        f32 fovy = m_fFovyBefore;
        spCamera->SetFovy(fovy);
    }
}

#else
void btl::event::CutsceneCmd_Cam_fovy::Reset(btl::event::CutsceneCmdPackage *a0)
{
    if ((m_flg & 4) != 0)
    {
        gfw::SmartPointer<gfw::Camera> spCamera(a0->m_pPackage->m_spCamera);
        spCamera->SetFovy(m_fFovyBefore);
    }
}

#endif

#endif
