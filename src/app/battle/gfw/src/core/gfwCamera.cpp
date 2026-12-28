#include "include_asm.h"
#include "app/battle/gfw/src/core/gfwCamera.h"
#include "target/core/src/graphics/gfdCamera.h"
#include "target/core/src/graphics/gfdRender.h"

gfw::Camera::Camera()
{
    m_pEntity = gfdCameraCreate();
    gfdCameraSetNode(m_pEntity, &base);
}

gfw::Camera::~Camera()
{
    gfdCameraSetNode(m_pEntity, nullptr);
    gfdCameraRelease(m_pEntity);
    Finalize();
}

void gfw::Camera::CopyCurrentSceneCamera(u32 no)
{
    gfdCamera *pSceneCamera = gfdRenderGetSceneCamera(no);

    if (pSceneCamera)
    {
        gfdCameraCopy(m_pEntity, pSceneCamera);
    }
}

void gfw::Camera::SetViewTransform(_VmathMatrix4 *pView)
{
    gfdCameraSetViewTransform(m_pEntity, pView);
}

void gfw::Camera::SetViewTransform(gfw::Point3 const&eye, gfw::Point3 const&target, gfw::Vec3 const&up)
{
    gfdCameraMakeViewTransform(m_pEntity, (_VmathPoint3 *)&eye.m_Pnt, (_VmathPoint3 *)&target.m_Pnt, (_VmathVector3 *)&up.m_Vec);
}

#ifdef NON_MATCHING
// 5/6 words differ
gfw::Matrix4 gfw::Camera::GetViewTransform() const
{
    gfw::Matrix4 result;
    result.m_Mat = m_pEntity->view;
    return result;
}

#else
#ifdef NON_MATCHING
// 5/6 words differ
gfw::Matrix4 gfw::Camera::GetViewTransform() const
{
    gfw::Matrix4 result;
    result.m_Mat.col0.x = m_pEntity->view.col0.x;
    result.m_Mat.col0.y = m_pEntity->view.col0.y;
    result.m_Mat.col0.z = m_pEntity->view.col0.z;
    result.m_Mat.col0.w = m_pEntity->view.col0.w;
    result.m_Mat.col1.x = m_pEntity->view.col1.x;
    result.m_Mat.col1.y = m_pEntity->view.col1.y;
    result.m_Mat.col1.z = m_pEntity->view.col1.z;
    result.m_Mat.col1.w = m_pEntity->view.col1.w;
    result.m_Mat.col2.x = m_pEntity->view.col2.x;
    result.m_Mat.col2.y = m_pEntity->view.col2.y;
    result.m_Mat.col2.z = m_pEntity->view.col2.z;
    result.m_Mat.col2.w = m_pEntity->view.col2.w;
    result.m_Mat.col3.x = m_pEntity->view.col3.x;
    result.m_Mat.col3.y = m_pEntity->view.col3.y;
    result.m_Mat.col3.z = m_pEntity->view.col3.z;
    result.m_Mat.col3.w = m_pEntity->view.col3.w;
    return result;
}

#else
#ifdef NON_MATCHING
// 5/6 words differ
gfw::Matrix4 gfw::Camera::GetViewTransform() const
{
    gfw::Matrix4 result;
    result.m_Mat = m_pEntity->view;
    return result;
}

#else
gfw::Matrix4 gfw::Camera::GetViewTransform() const
{
    gfw::Matrix4 result;
    result.m_Mat.col0.x = m_pEntity->view.col0.x;
    result.m_Mat.col0.y = m_pEntity->view.col0.y;
    result.m_Mat.col0.z = m_pEntity->view.col0.z;
    result.m_Mat.col0.w = m_pEntity->view.col0.w;
    result.m_Mat.col1.x = m_pEntity->view.col1.x;
    result.m_Mat.col1.y = m_pEntity->view.col1.y;
    result.m_Mat.col1.z = m_pEntity->view.col1.z;
    result.m_Mat.col1.w = m_pEntity->view.col1.w;
    result.m_Mat.col2.x = m_pEntity->view.col2.x;
    result.m_Mat.col2.y = m_pEntity->view.col2.y;
    result.m_Mat.col2.z = m_pEntity->view.col2.z;
    result.m_Mat.col2.w = m_pEntity->view.col2.w;
    result.m_Mat.col3.x = m_pEntity->view.col3.x;
    result.m_Mat.col3.y = m_pEntity->view.col3.y;
    result.m_Mat.col3.z = m_pEntity->view.col3.z;
    result.m_Mat.col3.w = m_pEntity->view.col3.w;
    return result;
}

#endif

#endif

#endif

void gfw::Camera::SetNearClipPlane(f32 fClip)
{
    gfdCameraSetNearClipPlane(m_pEntity, fClip);
}

f32 gfw::Camera::GetNearClipPlane()
{
    return m_pEntity->nearClip;
}

void gfw::Camera::SetFarClipPlane(f32 fClip)
{
    gfdCameraSetFarClipPlane(m_pEntity, fClip);
}

f32 gfw::Camera::GetFarClipPlane() const
{
    return m_pEntity->farClip;
}

void gfw::Camera::SetAspect(f32 fAspect)
{
    gfdCameraSetAspect(m_pEntity, fAspect);
}

f32 gfw::Camera::GetAspect() const
{
    return m_pEntity->aspect;
}

void gfw::Camera::SetFovy(f32 fFovy)
{
    gfdCameraSetFovy(m_pEntity, fFovy);
}

f32 gfw::Camera::GetFovy() const
{
    return m_pEntity->fovy;
}

void gfw::Camera::SetRoll(f32 fRoll)
{
    gfdCameraSetRoll(m_pEntity, fRoll);
}

f32 gfw::Camera::GetRoll()
{
    return m_pEntity->roll;
}

gfw::Point2 gfw::Camera::CalcScreenPosition(gfw::Point3 const &pos) const
{
    gfdCommonVec2 screen;
    gfdCameraWorldToScreenP3(m_pEntity, const_cast<_VmathPoint3 *>(&pos.m_Pnt), &screen);
    gfw::Point2 result;
    result.m_X = screen.x;
    result.m_Y = screen.y;
    return result;
}

INCLUDE_ASM(_ZNK3gfw6Camera23CalcScreenPositionNotECERKNS_6Point3E);
#ifdef NON_MATCHING
// 7/14 words differ
gfdVec3 gfw::Camera::CalcWorldPosition(gfw::Point2 const &screen, f32 depth) const
{
    gfdCommonVec2 pos = { screen.m_X, screen.m_Y };
    _VmathVector4 world;
    gfdCameraScreenToWorld(m_pEntity, &pos, depth, &world);

    gfdVec3 result;
    result.x = world.x;
    result.y = world.y;
    result.z = world.z;
    return result;
}
#else
INCLUDE_ASM(_ZNK3gfw6Camera17CalcWorldPositionERKNS_6Point2Ef);
#endif
