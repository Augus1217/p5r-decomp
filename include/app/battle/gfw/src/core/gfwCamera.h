#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/gfw/src/core/gfwNode.h"

namespace gfw { 
/// Size 0x150.
class Camera : public CameraNode
{
public:
    gfw::Camera_140_t *m_pCamera; ///< 0x140
    u8 m_unk140[8]; ///< 0x148

    virtual ~Camera();
    Camera();
    void CopyCurrentSceneCamera(unsigned int no);
    void SetViewTransform(_VmathMatrix4 *a0);
    void SetViewTransform(gfw::Point3 const&eye, gfw::Point3 const&target, gfw::Vec3 const&up);
    void GetViewTransform() const;
    void SetNearClipPlane(float fClip);
    f32 GetNearClipPlane();
    void SetFarClipPlane(float fClip);
    f32 GetFarClipPlane() const;
    void SetAspect(float fAspect);
    f32 GetAspect() const;
    void SetFovy(float fFovy);
    f32 GetFovy() const;
    void SetRoll(float fRoll);
    f32 GetRoll();
    f32 CalcScreenPosition(gfw::Point3 const&a0) const;
    s64 CalcScreenPositionNotEC(gfw::Point3 const&a1) const;
    f32 CalcWorldPosition(gfw::Point2 const&a0, float a1) const;
};
}
SIZE_ASSERT(gfw::Camera, 336);
OFFSET_ASSERT(gfw::Camera, m_pCamera, 320);
OFFSET_ASSERT(gfw::Camera, m_unk140, 328);

namespace gfw { 
/// Size 0x1B0.
struct Camera_140_t
{
    u8 unk0[416]; ///< 0x0
    f32 m_NearClip; ///< 0x1A0
    f32 m_FarClip; ///< 0x1A4
    f32 m_Fovy; ///< 0x1A8
    f32 m_Aspect; ///< 0x1AC
};
}
SIZE_ASSERT(gfw::Camera_140_t, 432);
OFFSET_ASSERT(gfw::Camera_140_t, unk0, 0);
OFFSET_ASSERT(gfw::Camera_140_t, m_NearClip, 416);
OFFSET_ASSERT(gfw::Camera_140_t, m_FarClip, 420);
OFFSET_ASSERT(gfw::Camera_140_t, m_Fovy, 424);
OFFSET_ASSERT(gfw::Camera_140_t, m_Aspect, 428);

/// Size 0x148.
typedef struct gfwCameraParam_tag
{
    u8 unk0[320]; ///< 0x0
    s64 pCamera; ///< 0x140
} gfwCameraParam;
SIZE_ASSERT(gfwCameraParam, 328);
OFFSET_ASSERT(gfwCameraParam, unk0, 0);
OFFSET_ASSERT(gfwCameraParam, pCamera, 320);

/// Size 0x148.
typedef struct gfwCameraView_tag
{
    u8 unk0[320]; ///< 0x0
    s64 pTransform; ///< 0x140
} gfwCameraView;
SIZE_ASSERT(gfwCameraView, 328);
OFFSET_ASSERT(gfwCameraView, unk0, 0);
OFFSET_ASSERT(gfwCameraView, pTransform, 320);
