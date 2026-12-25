#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace gfw { 
/// Size 0x150.
class Camera : public Node
{
public:
    gfdCamera *m_pEntity; ///< 0x140
    u8 m_unk148[8]; ///< 0x148

    virtual ~Camera();
    Camera();
    void CopyCurrentSceneCamera(u32 no);
    void SetViewTransform(_VmathMatrix4 *a0);
    void SetViewTransform(gfw::Point3 const&eye, gfw::Point3 const&target, gfw::Vec3 const&up);
    gfw::Matrix4 GetViewTransform() const;
    void SetNearClipPlane(f32 fClip);
    f32 GetNearClipPlane();
    void SetFarClipPlane(f32 fClip);
    f32 GetFarClipPlane() const;
    void SetAspect(f32 fAspect);
    f32 GetAspect() const;
    void SetFovy(f32 fFovy);
    f32 GetFovy() const;
    void SetRoll(f32 fRoll);
    f32 GetRoll();
    gfw::Point2 CalcScreenPosition(gfw::Point3 const&pos) const;
    gfw::Point2 CalcScreenPositionNotEC(gfw::Point3 const&pos) const;
    gfdVec3 CalcWorldPosition(gfw::Point2 const&screen, f32 depth) const;
};
}
SIZE_ASSERT(gfw::Camera, 336);
OFFSET_ASSERT(gfw::Camera, m_pEntity, 320);
OFFSET_ASSERT(gfw::Camera, m_unk148, 328);

namespace gfw { 
/// Size 0x8.
struct Point2
{
    f32 m_X; ///< 0x0
    f32 m_Y; ///< 0x4
};
}
SIZE_ASSERT(gfw::Point2, 8);
OFFSET_ASSERT(gfw::Point2, m_X, 0);
OFFSET_ASSERT(gfw::Point2, m_Y, 4);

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

extern "C" {
extern const char *gfwCameraData HIDDEN;
}
