#include "include_asm.h"
#include "app/battle/gfw/src/core/gfwCamera.h"
#include "target/core/src/graphics/gfdCamera.h"
#include "target/core/src/graphics/gfdRender.h"

INCLUDE_ASM(_ZN3gfw6CameraC1Ev);
INCLUDE_ASM(_ZN3gfw6CameraD1Ev);
INCLUDE_ASM(_ZN3gfw6CameraD0Ev);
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

INCLUDE_ASM(_ZN3gfw6Camera16SetViewTransformERKNS_6Point3ES3_RKNS_4Vec3E);
INCLUDE_ASM(_ZNK3gfw6Camera16GetViewTransformEv);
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

INCLUDE_ASM(_ZN3gfw6Camera7GetRollEv);
INCLUDE_ASM(_ZNK3gfw6Camera18CalcScreenPositionERKNS_6Point3E);
INCLUDE_ASM(_ZNK3gfw6Camera23CalcScreenPositionNotECERKNS_6Point3E);
INCLUDE_ASM(_ZNK3gfw6Camera17CalcWorldPositionERKNS_6Point2Ef);
