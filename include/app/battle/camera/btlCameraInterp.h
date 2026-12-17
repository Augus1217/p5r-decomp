#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/camera/btlCameraSequenceAnimation.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_Chara.h"

namespace btl { 
struct CameraAnimation
{
    void *_vptr_;
    f32 m_elapsedTime;
    f32 m_blendRate;
    datCameraAnimationTable_tag m_animTable;
    u8 m_bReverse;
    u8 m_unk59[7];
    gfw_Point3 m_eyeBefore;
    gfw_Point3 m_targetBefore;
    f32 m_rollBefore;
    f32 m_fovyBefore;
    u8 m_unk88[8];
    void BackupCurrentCamera(gfdCamera_tag*a_pCamera) const;
};
}
SIZE_ASSERT(btl_CameraAnimation, 144);
OFFSET_ASSERT(btl_CameraAnimation, _vptr_, 0);
OFFSET_ASSERT(btl_CameraAnimation, m_elapsedTime, 8);
OFFSET_ASSERT(btl_CameraAnimation, m_blendRate, 12);
OFFSET_ASSERT(btl_CameraAnimation, m_animTable, 16);
OFFSET_ASSERT(btl_CameraAnimation, m_bReverse, 88);
OFFSET_ASSERT(btl_CameraAnimation, m_unk59, 89);
OFFSET_ASSERT(btl_CameraAnimation, m_eyeBefore, 96);
OFFSET_ASSERT(btl_CameraAnimation, m_targetBefore, 112);
OFFSET_ASSERT(btl_CameraAnimation, m_rollBefore, 128);
OFFSET_ASSERT(btl_CameraAnimation, m_fovyBefore, 132);
OFFSET_ASSERT(btl_CameraAnimation, m_unk88, 136);

struct btlCameraInterp_fields
{
    f32 m_Time;
    f32 m_Progress;
    u8 m_pFrames[4];
    s32 m_EaseMode;
    f32 m_BaseX;
    u8 m_unk1c[8];
    f32 m_BaseY;
    u8 m_unk28[8];
    f32 m_StartX;
    f32 m_StartY;
    f32 m_DeltaX;
    u8 m_unk3c[8];
    f32 m_DeltaY;
    u8 m_unk48[8];
    f32 m_EndX;
    f32 m_EndY;
    u8 m_unk58[56];
};
SIZE_ASSERT(btlCameraInterp_fields, 136);
OFFSET_ASSERT(btlCameraInterp_fields, m_Time, 0);
OFFSET_ASSERT(btlCameraInterp_fields, m_Progress, 4);
OFFSET_ASSERT(btlCameraInterp_fields, m_pFrames, 8);
OFFSET_ASSERT(btlCameraInterp_fields, m_EaseMode, 12);
OFFSET_ASSERT(btlCameraInterp_fields, m_BaseX, 16);
OFFSET_ASSERT(btlCameraInterp_fields, m_unk1c, 20);
OFFSET_ASSERT(btlCameraInterp_fields, m_BaseY, 28);
OFFSET_ASSERT(btlCameraInterp_fields, m_unk28, 32);
OFFSET_ASSERT(btlCameraInterp_fields, m_StartX, 40);
OFFSET_ASSERT(btlCameraInterp_fields, m_StartY, 44);
OFFSET_ASSERT(btlCameraInterp_fields, m_DeltaX, 48);
OFFSET_ASSERT(btlCameraInterp_fields, m_unk3c, 52);
OFFSET_ASSERT(btlCameraInterp_fields, m_DeltaY, 60);
OFFSET_ASSERT(btlCameraInterp_fields, m_unk48, 64);
OFFSET_ASSERT(btlCameraInterp_fields, m_EndX, 72);
OFFSET_ASSERT(btlCameraInterp_fields, m_EndY, 76);
OFFSET_ASSERT(btlCameraInterp_fields, m_unk58, 80);

struct btlCameraInterp
{
    btlCameraInterp_fields fields;
    virtual ~btlCameraInterp();
    virtual bool Update(float a0);
    virtual f32 GetLerpX();
    virtual f32 GetLerpY();
    virtual f32 GetLerpZ();
    virtual f32 GetLerpW();
    virtual s64 IsFinished();
    virtual f32 GetElapsed();
    virtual f32 GetDuration();
    btlCameraInterp(void const*a0);
    void Reset();
};
SIZE_ASSERT(btlCameraInterp, 144);
OFFSET_ASSERT(btlCameraInterp, fields, 8);

struct btlCameraInterp_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    bool(*Update)(f32);
    f32(*GetLerpX)(void);
    f32(*GetLerpY)(void);
    f32(*GetLerpZ)(void);
    f32(*GetLerpW)(void);
    s64(*IsFinished)(void);
    f32(*GetElapsed)(void);
    f32(*GetDuration)(void);
};
SIZE_ASSERT(btlCameraInterp_vtbl, 80);
OFFSET_ASSERT(btlCameraInterp_vtbl, dtor, 0);
OFFSET_ASSERT(btlCameraInterp_vtbl, dtor_del, 8);
OFFSET_ASSERT(btlCameraInterp_vtbl, Update, 16);
OFFSET_ASSERT(btlCameraInterp_vtbl, GetLerpX, 24);
OFFSET_ASSERT(btlCameraInterp_vtbl, GetLerpY, 32);
OFFSET_ASSERT(btlCameraInterp_vtbl, GetLerpZ, 40);
OFFSET_ASSERT(btlCameraInterp_vtbl, GetLerpW, 48);
OFFSET_ASSERT(btlCameraInterp_vtbl, IsFinished, 56);
OFFSET_ASSERT(btlCameraInterp_vtbl, GetElapsed, 64);
OFFSET_ASSERT(btlCameraInterp_vtbl, GetDuration, 72);

struct btlCameraRecord_tag
{
    u8 unk0[96];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk6c[4];
    f32 aimX;
    f32 aimY;
    f32 aimZ;
    u8 unk7c[4];
    s32 startIndex;
    s32 endIndex;
};
SIZE_ASSERT(btlCameraRecord_tag, 136);
OFFSET_ASSERT(btlCameraRecord_tag, unk0, 0);
OFFSET_ASSERT(btlCameraRecord_tag, posX, 96);
OFFSET_ASSERT(btlCameraRecord_tag, posY, 100);
OFFSET_ASSERT(btlCameraRecord_tag, posZ, 104);
OFFSET_ASSERT(btlCameraRecord_tag, unk6c, 108);
OFFSET_ASSERT(btlCameraRecord_tag, aimX, 112);
OFFSET_ASSERT(btlCameraRecord_tag, aimY, 116);
OFFSET_ASSERT(btlCameraRecord_tag, aimZ, 120);
OFFSET_ASSERT(btlCameraRecord_tag, unk7c, 124);
OFFSET_ASSERT(btlCameraRecord_tag, startIndex, 128);
OFFSET_ASSERT(btlCameraRecord_tag, endIndex, 132);

extern "C" {
f32 btlCameraSave(btlCameraRecord_tag *a0, u32 *a1);
}
