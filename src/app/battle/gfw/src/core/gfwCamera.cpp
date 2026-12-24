#include "include_asm.h"
#include "app/battle/gfw/src/core/gfwCamera.h"
#include "target/core/src/graphics/gfdCamera.h"
#include "target/core/src/graphics/gfdRender.h"

INCLUDE_ASM(_ZN3gfw6CameraC1Ev);
#ifdef NON_MATCHING
// 4/19 words differ
gfw::Camera::~Camera()
{
    gfdCameraSetNode(m_pCamera, nullptr);
    gfdCameraRelease(m_pCamera);
    ((gfw::Node *)this)->Finalize();
}
#else
INCLUDE_ASM(_ZN3gfw6CameraD1Ev);
#endif

#ifdef NON_MATCHING
// 4/21 words differ
// emitted with the D1 definition
#else
INCLUDE_ASM(_ZN3gfw6CameraD0Ev);
#endif

void gfw::Camera::CopyCurrentSceneCamera(u32 no)
{
    gfdCamera *pSceneCamera = gfdRenderGetSceneCamera(no);

    if (pSceneCamera)
    {
        gfdCameraCopy(m_pCamera, pSceneCamera);
    }
}

void gfw::Camera::SetViewTransform(_VmathMatrix4 *a0)
{
    gfdCameraSetViewTransform(m_pCamera, a0);
}

void gfw::Camera::SetViewTransform(gfw::Point3 const&eye, gfw::Point3 const&target, gfw::Vec3 const&up)
{
    gfdCameraMakeViewTransform(m_pCamera, (_VmathPoint3 *)&eye.m_Pnt, (_VmathPoint3 *)&target.m_Pnt, (_VmathVector3 *)&up.m_Vec);
}

#ifdef NON_MATCHING
// 5/6 words differ
gfw::Matrix4 gfw::Camera::GetViewTransform() const
{
    gfw::Matrix4 result;
    result.m_Mat = m_pCamera->view;
    return result;
}
#else
INCLUDE_ASM(_ZNK3gfw6Camera16GetViewTransformEv);
#endif

void gfw::Camera::SetNearClipPlane(f32 fClip)
{
    gfdCameraSetNearClipPlane(m_pCamera, fClip);
}

f32 gfw::Camera::GetNearClipPlane()
{
    return m_pCamera->nearClip;
}

void gfw::Camera::SetFarClipPlane(f32 fClip)
{
    gfdCameraSetFarClipPlane(m_pCamera, fClip);
}

f32 gfw::Camera::GetFarClipPlane() const
{
    return m_pCamera->farClip;
}

void gfw::Camera::SetAspect(f32 fAspect)
{
    gfdCameraSetAspect(m_pCamera, fAspect);
}

f32 gfw::Camera::GetAspect() const
{
    return m_pCamera->aspect;
}

void gfw::Camera::SetFovy(f32 fFovy)
{
    gfdCameraSetFovy(m_pCamera, fFovy);
}

f32 gfw::Camera::GetFovy() const
{
    return m_pCamera->fovy;
}

void gfw::Camera::SetRoll(f32 fRoll)
{
    gfdCameraSetRoll(m_pCamera, fRoll);
}

f32 gfw::Camera::GetRoll()
{
    return m_pCamera->roll;
}

INCLUDE_ASM(_ZNK3gfw6Camera18CalcScreenPositionERKNS_6Point3E);
INCLUDE_ASM(_ZNK3gfw6Camera23CalcScreenPositionNotECERKNS_6Point3E);
INCLUDE_ASM(_ZNK3gfw6Camera17CalcWorldPositionERKNS_6Point2Ef);
