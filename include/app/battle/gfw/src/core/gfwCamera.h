#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/gfw/src/core/gfwNode.h"

namespace gfw { 
struct Camera_fields
{
    gfw_CameraNode_fields base;
    gfw_Camera_140_t *m_pCamera;
    u8 m_unk140[8];
};
}
SIZE_ASSERT(gfw_Camera_fields, 328);
OFFSET_ASSERT(gfw_Camera_fields, base, 0);
OFFSET_ASSERT(gfw_Camera_fields, m_pCamera, 312);
OFFSET_ASSERT(gfw_Camera_fields, m_unk140, 320);

namespace gfw { 
struct Camera
{
    gfw_Camera_fields fields;
    virtual ~Camera();
    Camera();
    void CopyCurrentSceneCamera(unsigned int no);
    void SetViewTransform(_VmathMatrix4*a0);
    void SetViewTransform(gfw_Point3 const&eye, gfw_Point3 const&target, gfw_Vec3 const&up);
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
    f32 CalcScreenPosition(gfw_Point3 const&a0) const;
    s64 CalcScreenPositionNotEC(gfw_Point3 const&a1) const;
    f32 CalcWorldPosition(gfw_Point2 const&a0, float a1) const;
};
}
SIZE_ASSERT(gfw_Camera, 336);
OFFSET_ASSERT(gfw_Camera, fields, 8);

namespace gfw { 
struct Camera_140_t
{
    u8 unk0[420];
    f32 m_FarClip;
    f32 m_Fovy;
    f32 m_Aspect;
};
}
SIZE_ASSERT(gfw_Camera_140_t, 432);
OFFSET_ASSERT(gfw_Camera_140_t, unk0, 0);
OFFSET_ASSERT(gfw_Camera_140_t, m_FarClip, 420);
OFFSET_ASSERT(gfw_Camera_140_t, m_Fovy, 424);
OFFSET_ASSERT(gfw_Camera_140_t, m_Aspect, 428);

namespace gfw { 
struct Camera_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*vf2)(void);
    s64(*vf3)(void);
    s64(*vf4)(void);
    s64(*vf5)(void);
    s64(*vf6)(void);
    s64(*vf7)(void);
    s64(*vf8)(void);
    s64(*vf9)(void);
    s64(*vf10)(void);
    s64(*Effect)(void);
    s64(*vf12)(void);
    s64(*vf13)(void);
    s64(*vf14)(void);
    s64(*btlResrcHolder_)(void);
    s64(*vf16)(void);
    s64(*vf17)(void);
    s64(*vf18)(void);
    s64(*CameraNode)(void);
    s64(*vf20)(void);
    s64(*vf21)(void);
    s64(*vf22)(void);
    s64(*Scene)(void);
    s64(*vf24)(void);
    s64(*vf25)(void);
    s64(*vf26)(void);
    s64(*Stage)(void);
    s64(*vf28)(void);
    s64(*vf29)(void);
    s64(*vf30)(void);
    s64(*Texture)(void);
    s64(*vf32)(void);
    s64(*vf33)(void);
    s64(*vf34)(void);
    s64(*Fiber)(void);
    s64(*vf36)(void);
    s64(*vf37)(void);
    s64(*vf38)(void);
    s64(*Gui)(void);
    s64(*vf40)(void);
    s64(*vf41)(void);
    s64(*vf42)(void);
    s64(*guiAmmo)(void);
    s64(*vf44)(void);
    s64(*ctor)(void);
    s64(*Update)(void);
    s64(*guiAmmo_Render)(void);
    s64(*guiSystem_Render)(void);
    s64(*vf49)(void);
    s64(*vf50)(void);
    s64(*vf51)(void);
    s64(*vf52)(void);
    s64(*vf53)(void);
    s64(*vf54)(void);
    s64(*vf55)(void);
    s64(*vf56)(void);
    s64(*vf57)(void);
    s64(*vf58)(void);
    s64(*vf59)(void);
    s64(*vf60)(void);
    s64(*vf61)(void);
    s64(*vf62)(void);
    s64(*vf63)(void);
    s64(*vf64)(void);
    s64(*vf65)(void);
    s64(*vf66)(void);
    s64(*vf67)(void);
    s64(*vf68)(void);
    s64(*vf69)(void);
    s64(*vf70)(void);
    s64(*vf71)(void);
    s64(*vf72)(void);
    s64(*vf73)(void);
    s64(*vf74)(void);
    s64(*vf75)(void);
    s64(*vf76)(void);
    s64(*vf77)(void);
    s64(*vf78)(void);
    s64(*vf79)(void);
    s64(*vf80)(void);
};
}
SIZE_ASSERT(gfw_Camera_vtbl, 648);
OFFSET_ASSERT(gfw_Camera_vtbl, dtor, 0);
OFFSET_ASSERT(gfw_Camera_vtbl, dtor_del, 8);
OFFSET_ASSERT(gfw_Camera_vtbl, vf2, 16);
OFFSET_ASSERT(gfw_Camera_vtbl, vf3, 24);
OFFSET_ASSERT(gfw_Camera_vtbl, vf4, 32);
OFFSET_ASSERT(gfw_Camera_vtbl, vf5, 40);
OFFSET_ASSERT(gfw_Camera_vtbl, vf6, 48);
OFFSET_ASSERT(gfw_Camera_vtbl, vf7, 56);
OFFSET_ASSERT(gfw_Camera_vtbl, vf8, 64);
OFFSET_ASSERT(gfw_Camera_vtbl, vf9, 72);
OFFSET_ASSERT(gfw_Camera_vtbl, vf10, 80);
OFFSET_ASSERT(gfw_Camera_vtbl, Effect, 88);
OFFSET_ASSERT(gfw_Camera_vtbl, vf12, 96);
OFFSET_ASSERT(gfw_Camera_vtbl, vf13, 104);
OFFSET_ASSERT(gfw_Camera_vtbl, vf14, 112);
OFFSET_ASSERT(gfw_Camera_vtbl, btlResrcHolder_, 120);
OFFSET_ASSERT(gfw_Camera_vtbl, vf16, 128);
OFFSET_ASSERT(gfw_Camera_vtbl, vf17, 136);
OFFSET_ASSERT(gfw_Camera_vtbl, vf18, 144);
OFFSET_ASSERT(gfw_Camera_vtbl, CameraNode, 152);
OFFSET_ASSERT(gfw_Camera_vtbl, vf20, 160);
OFFSET_ASSERT(gfw_Camera_vtbl, vf21, 168);
OFFSET_ASSERT(gfw_Camera_vtbl, vf22, 176);
OFFSET_ASSERT(gfw_Camera_vtbl, Scene, 184);
OFFSET_ASSERT(gfw_Camera_vtbl, vf24, 192);
OFFSET_ASSERT(gfw_Camera_vtbl, vf25, 200);
OFFSET_ASSERT(gfw_Camera_vtbl, vf26, 208);
OFFSET_ASSERT(gfw_Camera_vtbl, Stage, 216);
OFFSET_ASSERT(gfw_Camera_vtbl, vf28, 224);
OFFSET_ASSERT(gfw_Camera_vtbl, vf29, 232);
OFFSET_ASSERT(gfw_Camera_vtbl, vf30, 240);
OFFSET_ASSERT(gfw_Camera_vtbl, Texture, 248);
OFFSET_ASSERT(gfw_Camera_vtbl, vf32, 256);
OFFSET_ASSERT(gfw_Camera_vtbl, vf33, 264);
OFFSET_ASSERT(gfw_Camera_vtbl, vf34, 272);
OFFSET_ASSERT(gfw_Camera_vtbl, Fiber, 280);
OFFSET_ASSERT(gfw_Camera_vtbl, vf36, 288);
OFFSET_ASSERT(gfw_Camera_vtbl, vf37, 296);
OFFSET_ASSERT(gfw_Camera_vtbl, vf38, 304);
OFFSET_ASSERT(gfw_Camera_vtbl, Gui, 312);
OFFSET_ASSERT(gfw_Camera_vtbl, vf40, 320);
OFFSET_ASSERT(gfw_Camera_vtbl, vf41, 328);
OFFSET_ASSERT(gfw_Camera_vtbl, vf42, 336);
OFFSET_ASSERT(gfw_Camera_vtbl, guiAmmo, 344);
OFFSET_ASSERT(gfw_Camera_vtbl, vf44, 352);
OFFSET_ASSERT(gfw_Camera_vtbl, ctor, 360);
OFFSET_ASSERT(gfw_Camera_vtbl, Update, 368);
OFFSET_ASSERT(gfw_Camera_vtbl, guiAmmo_Render, 376);
OFFSET_ASSERT(gfw_Camera_vtbl, guiSystem_Render, 384);
OFFSET_ASSERT(gfw_Camera_vtbl, vf49, 392);
OFFSET_ASSERT(gfw_Camera_vtbl, vf50, 400);
OFFSET_ASSERT(gfw_Camera_vtbl, vf51, 408);
OFFSET_ASSERT(gfw_Camera_vtbl, vf52, 416);
OFFSET_ASSERT(gfw_Camera_vtbl, vf53, 424);
OFFSET_ASSERT(gfw_Camera_vtbl, vf54, 432);
OFFSET_ASSERT(gfw_Camera_vtbl, vf55, 440);
OFFSET_ASSERT(gfw_Camera_vtbl, vf56, 448);
OFFSET_ASSERT(gfw_Camera_vtbl, vf57, 456);
OFFSET_ASSERT(gfw_Camera_vtbl, vf58, 464);
OFFSET_ASSERT(gfw_Camera_vtbl, vf59, 472);
OFFSET_ASSERT(gfw_Camera_vtbl, vf60, 480);
OFFSET_ASSERT(gfw_Camera_vtbl, vf61, 488);
OFFSET_ASSERT(gfw_Camera_vtbl, vf62, 496);
OFFSET_ASSERT(gfw_Camera_vtbl, vf63, 504);
OFFSET_ASSERT(gfw_Camera_vtbl, vf64, 512);
OFFSET_ASSERT(gfw_Camera_vtbl, vf65, 520);
OFFSET_ASSERT(gfw_Camera_vtbl, vf66, 528);
OFFSET_ASSERT(gfw_Camera_vtbl, vf67, 536);
OFFSET_ASSERT(gfw_Camera_vtbl, vf68, 544);
OFFSET_ASSERT(gfw_Camera_vtbl, vf69, 552);
OFFSET_ASSERT(gfw_Camera_vtbl, vf70, 560);
OFFSET_ASSERT(gfw_Camera_vtbl, vf71, 568);
OFFSET_ASSERT(gfw_Camera_vtbl, vf72, 576);
OFFSET_ASSERT(gfw_Camera_vtbl, vf73, 584);
OFFSET_ASSERT(gfw_Camera_vtbl, vf74, 592);
OFFSET_ASSERT(gfw_Camera_vtbl, vf75, 600);
OFFSET_ASSERT(gfw_Camera_vtbl, vf76, 608);
OFFSET_ASSERT(gfw_Camera_vtbl, vf77, 616);
OFFSET_ASSERT(gfw_Camera_vtbl, vf78, 624);
OFFSET_ASSERT(gfw_Camera_vtbl, vf79, 632);
OFFSET_ASSERT(gfw_Camera_vtbl, vf80, 640);

struct gfwCameraParam_tag
{
    u8 unk0[320];
    s64 pCamera;
};
SIZE_ASSERT(gfwCameraParam_tag, 328);
OFFSET_ASSERT(gfwCameraParam_tag, unk0, 0);
OFFSET_ASSERT(gfwCameraParam_tag, pCamera, 320);

struct gfwCameraView_tag
{
    u8 unk0[320];
    s64 pTransform;
};
SIZE_ASSERT(gfwCameraView_tag, 328);
OFFSET_ASSERT(gfwCameraView_tag, unk0, 0);
OFFSET_ASSERT(gfwCameraView_tag, pTransform, 320);
