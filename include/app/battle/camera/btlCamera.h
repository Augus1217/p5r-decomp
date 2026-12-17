#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/boss/btlBoss_TEACHER.h"
#include "app/battle/btlAction_2.h"
#include "app/battle/btlSoundBoss.h"

union _4E71D63C2E7C212AB9418F9925A6CB5A
{
    u8 b[8];
    s32 i32[2];
    f32 f32_[2];
    s64 i64[1];
};
SIZE_ASSERT(_4E71D63C2E7C212AB9418F9925A6CB5A, 8);
OFFSET_ASSERT(_4E71D63C2E7C212AB9418F9925A6CB5A, b, 0);
OFFSET_ASSERT(_4E71D63C2E7C212AB9418F9925A6CB5A, i32, 0);
OFFSET_ASSERT(_4E71D63C2E7C212AB9418F9925A6CB5A, f32_, 0);
OFFSET_ASSERT(_4E71D63C2E7C212AB9418F9925A6CB5A, i64, 0);

#ifdef __cplusplus
namespace btl { 
struct CameraController
{
    enum Type : u64
    {
    };
    typedef Type btl_CameraController_Type;
    s64 m_pVtbl;
    u8 m_unk8[24];
    s64 m_pLink;
    s64 m_pCameraNode;
    u8 m_unk30[16];
    f32 m_PosX;
    f32 m_PosY;
    f32 m_PosZ;
    u8 m_unk4c[20];
    f32 m_Angle;
    f32 m_Blend;
    s32 m_Mode;
    u8 m_unk6c[4];
    s64 m_pEntry;
    s64 m_pPrev;
    u8 m_unk80[16];
    s64 m_pRef;
    s64 m_pTarget;
    u8 m_unka0[16];
    s64 m_pList;
    s64 m_pSource;
    u8 m_unkc0[24];
    s64 m_pGuard;
    u8 m_unke0[24];
    s64 m_pUnitRef;
    s16 m_TableId;
    u8 m_unk102[6];
    s32 m_Flags;
    u8 m_unk10c[4];
    s64 m_pRoot;
    s64 m_pLastNode;
    s32 m_Depth;
    u8 m_unk124[20];
    s64 m_pHead;
    s64 m_pTail;
    s64 m_pSequence;
    u8 m_unk150[164];
    s32 m_Weight;
    u8 m_unk1f8[8];
    f32 m_OffsetX;
    f32 m_OffsetY;
    f32 m_OffsetZ;
    u8 m_unk20c[4];
    f32 m_AimX;
    f32 m_AimY;
    u8 m_unk218[12];
    s32 m_Frame;
    s32 m_Collision;
    s32 m_Option;
    void Acquire();
    s64 Switch(btl_CameraController_Type a0, char a1);
    void Relocation(char a0, char a1, char a2, char a3);
    void ResetCutscene();
    void Continue();
    void ClearPlayerInvisible();
    void Cancel();
    void StopFrame(unsigned int frame);
    s64 AABBIntersect();
    void InvisibleUnit(btl_Package*pkg, gfw::SmartPointer<btl_Action> a1, gfw_Point3 const*p0, gfw_Point3 const*p1, float area, unsigned int flags);
    void VisibleUnitAll(btl_Package*pkg, unsigned int flags);
    void InvisibleCloseToCamera(btl_Package*pkg, float area);
    void CalculateChangeview(btl_Package*a0, float a3);
    void CalculateChantview(btl_Package*pkg, float deltaTime);
    void CalculateCommandview(btl_Package*a0, float a1);
    void CalculateCriticalview(btl_Package*a0, float a3);
    void CalculateEncountview(btl_Package*a0, float a3);
    void CalculateFormationview(btl_Package*a0, float a3);
    void CalculateHoldUpview(btl_Package*a0, float a3);
    void CalculateIncludeCameraSkillview(btl_Package*pkg, float deltaTime);
    void CalculateMoveview(btl_Package*pkg, float deltaTime);
    void CalculateOneShotview(btl_Package*a0, float a1);
    void CalculateOverview(btl_Package*pkg, float deltaTime);
    void CalculatePersonaview(btl_Package*a0, float a3);
    void CalculatePlayerSingleSkillview(btl_Package*pkg, float deltaTime);
    void CalculatePlayerSingleTargetview(btl_Package*pkg, float deltaTime);
    void CalculatePrepareview(btl_Package*pkg, float deltaTime);
    s64 CalculateRandomFireview(btl_Package*a0, float a1);
    void CalculateSingleTargetSkillview(btl_Package*pkg, float deltaTime);
    void CalculateStatusview(btl_Package*pkg, float deltaTime);
    void CalculateTargetview(btl_Package*pkg, float deltaTime);
    void CalculateVictoryview(btl_Package*pkg, float deltaTime);
};
}
typedef btl::CameraController::Type btl_CameraController_Type;
#else
struct btl_CameraController
{
    s64 m_pVtbl;
    u8 m_unk8[24];
    s64 m_pLink;
    s64 m_pCameraNode;
    u8 m_unk30[16];
    f32 m_PosX;
    f32 m_PosY;
    f32 m_PosZ;
    u8 m_unk4c[20];
    f32 m_Angle;
    f32 m_Blend;
    s32 m_Mode;
    u8 m_unk6c[4];
    s64 m_pEntry;
    s64 m_pPrev;
    u8 m_unk80[16];
    s64 m_pRef;
    s64 m_pTarget;
    u8 m_unka0[16];
    s64 m_pList;
    s64 m_pSource;
    u8 m_unkc0[24];
    s64 m_pGuard;
    u8 m_unke0[24];
    s64 m_pUnitRef;
    s16 m_TableId;
    u8 m_unk102[6];
    s32 m_Flags;
    u8 m_unk10c[4];
    s64 m_pRoot;
    s64 m_pLastNode;
    s32 m_Depth;
    u8 m_unk124[20];
    s64 m_pHead;
    s64 m_pTail;
    s64 m_pSequence;
    u8 m_unk150[164];
    s32 m_Weight;
    u8 m_unk1f8[8];
    f32 m_OffsetX;
    f32 m_OffsetY;
    f32 m_OffsetZ;
    u8 m_unk20c[4];
    f32 m_AimX;
    f32 m_AimY;
    u8 m_unk218[12];
    s32 m_Frame;
    s32 m_Collision;
    s32 m_Option;
};
#endif
SIZE_ASSERT(btl_CameraController, 560);
OFFSET_ASSERT(btl_CameraController, m_pVtbl, 0);
OFFSET_ASSERT(btl_CameraController, m_unk8, 8);
OFFSET_ASSERT(btl_CameraController, m_pLink, 32);
OFFSET_ASSERT(btl_CameraController, m_pCameraNode, 40);
OFFSET_ASSERT(btl_CameraController, m_unk30, 48);
OFFSET_ASSERT(btl_CameraController, m_PosX, 64);
OFFSET_ASSERT(btl_CameraController, m_PosY, 68);
OFFSET_ASSERT(btl_CameraController, m_PosZ, 72);
OFFSET_ASSERT(btl_CameraController, m_unk4c, 76);
OFFSET_ASSERT(btl_CameraController, m_Angle, 96);
OFFSET_ASSERT(btl_CameraController, m_Blend, 100);
OFFSET_ASSERT(btl_CameraController, m_Mode, 104);
OFFSET_ASSERT(btl_CameraController, m_unk6c, 108);
OFFSET_ASSERT(btl_CameraController, m_pEntry, 112);
OFFSET_ASSERT(btl_CameraController, m_pPrev, 120);
OFFSET_ASSERT(btl_CameraController, m_unk80, 128);
OFFSET_ASSERT(btl_CameraController, m_pRef, 144);
OFFSET_ASSERT(btl_CameraController, m_pTarget, 152);
OFFSET_ASSERT(btl_CameraController, m_unka0, 160);
OFFSET_ASSERT(btl_CameraController, m_pList, 176);
OFFSET_ASSERT(btl_CameraController, m_pSource, 184);
OFFSET_ASSERT(btl_CameraController, m_unkc0, 192);
OFFSET_ASSERT(btl_CameraController, m_pGuard, 216);
OFFSET_ASSERT(btl_CameraController, m_unke0, 224);
OFFSET_ASSERT(btl_CameraController, m_pUnitRef, 248);
OFFSET_ASSERT(btl_CameraController, m_TableId, 256);
OFFSET_ASSERT(btl_CameraController, m_unk102, 258);
OFFSET_ASSERT(btl_CameraController, m_Flags, 264);
OFFSET_ASSERT(btl_CameraController, m_unk10c, 268);
OFFSET_ASSERT(btl_CameraController, m_pRoot, 272);
OFFSET_ASSERT(btl_CameraController, m_pLastNode, 280);
OFFSET_ASSERT(btl_CameraController, m_Depth, 288);
OFFSET_ASSERT(btl_CameraController, m_unk124, 292);
OFFSET_ASSERT(btl_CameraController, m_pHead, 312);
OFFSET_ASSERT(btl_CameraController, m_pTail, 320);
OFFSET_ASSERT(btl_CameraController, m_pSequence, 328);
OFFSET_ASSERT(btl_CameraController, m_unk150, 336);
OFFSET_ASSERT(btl_CameraController, m_Weight, 500);
OFFSET_ASSERT(btl_CameraController, m_unk1f8, 504);
OFFSET_ASSERT(btl_CameraController, m_OffsetX, 512);
OFFSET_ASSERT(btl_CameraController, m_OffsetY, 516);
OFFSET_ASSERT(btl_CameraController, m_OffsetZ, 520);
OFFSET_ASSERT(btl_CameraController, m_unk20c, 524);
OFFSET_ASSERT(btl_CameraController, m_AimX, 528);
OFFSET_ASSERT(btl_CameraController, m_AimY, 532);
OFFSET_ASSERT(btl_CameraController, m_unk218, 536);
OFFSET_ASSERT(btl_CameraController, m_Frame, 548);
OFFSET_ASSERT(btl_CameraController, m_Collision, 552);
OFFSET_ASSERT(btl_CameraController, m_Option, 556);

#ifdef __cplusplus
namespace btl { namespace camera { 
union Usually_10_u
{
    u8 b[32];
    s64 q[4];
};
} }
#else
union btl_camera_Usually_10_u
{
    u8 b[32];
    s64 q[4];
};
#endif
SIZE_ASSERT(btl_camera_Usually_10_u, 32);
OFFSET_ASSERT(btl_camera_Usually_10_u, b, 0);
OFFSET_ASSERT(btl_camera_Usually_10_u, q, 0);

#ifdef __cplusplus
namespace btl { namespace camera { 
union Usually_228_u
{
    u8 b[24];
    s32 w[6];
    f32 f[6];
};
} }
#else
union btl_camera_Usually_228_u
{
    u8 b[24];
    s32 w[6];
    f32 f[6];
};
#endif
SIZE_ASSERT(btl_camera_Usually_228_u, 24);
OFFSET_ASSERT(btl_camera_Usually_228_u, b, 0);
OFFSET_ASSERT(btl_camera_Usually_228_u, w, 0);
OFFSET_ASSERT(btl_camera_Usually_228_u, f, 0);

#ifdef __cplusplus
namespace btl { namespace camera { 
struct Usually_fields
{
    s32 m_Flags;
    u8 m_unkc[4];
    btl_camera_Usually_10_u m_spCamera;
    s32 m_Type;
    s32 m_Sub;
    u8 m_unk38[40];
    f32 m_CurrentRadian;
    f32 m_CurrentTime;
    s32 m_CurrentSeed;
    f32 m_CurrentAspect;
    u8 m_unk70[32];
    btl_camera_Usually_90_t *m_pTrack;
    btl_camera_Usually_98_t *m_pUnitList;
    u8 m_unk98[24];
    btl_camera_Usually_B8_t *m_pBounds;
    u8 m_unkb8[24];
    u8 m_spPersona[32];
    u8 m_unkf8[24];
    btl_camera_Usually_110_t *m_pRefList;
    u8 m_unk110[152];
    f32 m_EndTime;
    s32 m_InterpolateType;
    u8 m_RotateEnable;
    u8 m_unk1b9[3];
    f32 m_RotateStart;
    f32 m_RotateEnd;
    u8 m_FovEnable;
    u8 m_unk1c5[3];
    f32 m_FovStart;
    f32 m_FovEnd;
    u8 m_spDOFSetting[32];
    f32 m_TargetFovy;
    f32 m_TargetAnimationRate;
    u8 m_bPause;
    u8 m_unk1f9[7];
    btl_Cylinder m_Cylinder;
    f32 m_CrossfadeTime;
    s32 m_StopFrame;
    btl_camera_Usually_228_u m_Status;
};
} }
#else
struct btl_camera_Usually_fields
{
    s32 m_Flags;
    u8 m_unkc[4];
    btl_camera_Usually_10_u m_spCamera;
    s32 m_Type;
    s32 m_Sub;
    u8 m_unk38[40];
    f32 m_CurrentRadian;
    f32 m_CurrentTime;
    s32 m_CurrentSeed;
    f32 m_CurrentAspect;
    u8 m_unk70[32];
    btl_camera_Usually_90_t *m_pTrack;
    btl_camera_Usually_98_t *m_pUnitList;
    u8 m_unk98[24];
    btl_camera_Usually_B8_t *m_pBounds;
    u8 m_unkb8[24];
    u8 m_spPersona[32];
    u8 m_unkf8[24];
    btl_camera_Usually_110_t *m_pRefList;
    u8 m_unk110[152];
    f32 m_EndTime;
    s32 m_InterpolateType;
    u8 m_RotateEnable;
    u8 m_unk1b9[3];
    f32 m_RotateStart;
    f32 m_RotateEnd;
    u8 m_FovEnable;
    u8 m_unk1c5[3];
    f32 m_FovStart;
    f32 m_FovEnd;
    u8 m_spDOFSetting[32];
    f32 m_TargetFovy;
    f32 m_TargetAnimationRate;
    u8 m_bPause;
    u8 m_unk1f9[7];
    btl_Cylinder m_Cylinder;
    f32 m_CrossfadeTime;
    s32 m_StopFrame;
    btl_camera_Usually_228_u m_Status;
};
#endif
SIZE_ASSERT(btl_camera_Usually_fields, 568);
OFFSET_ASSERT(btl_camera_Usually_fields, m_Flags, 0);
OFFSET_ASSERT(btl_camera_Usually_fields, m_unkc, 4);
OFFSET_ASSERT(btl_camera_Usually_fields, m_spCamera, 8);
OFFSET_ASSERT(btl_camera_Usually_fields, m_Type, 40);
OFFSET_ASSERT(btl_camera_Usually_fields, m_Sub, 44);
OFFSET_ASSERT(btl_camera_Usually_fields, m_unk38, 48);
OFFSET_ASSERT(btl_camera_Usually_fields, m_CurrentRadian, 88);
OFFSET_ASSERT(btl_camera_Usually_fields, m_CurrentTime, 92);
OFFSET_ASSERT(btl_camera_Usually_fields, m_CurrentSeed, 96);
OFFSET_ASSERT(btl_camera_Usually_fields, m_CurrentAspect, 100);
OFFSET_ASSERT(btl_camera_Usually_fields, m_unk70, 104);
OFFSET_ASSERT(btl_camera_Usually_fields, m_pTrack, 136);
OFFSET_ASSERT(btl_camera_Usually_fields, m_pUnitList, 144);
OFFSET_ASSERT(btl_camera_Usually_fields, m_unk98, 152);
OFFSET_ASSERT(btl_camera_Usually_fields, m_pBounds, 176);
OFFSET_ASSERT(btl_camera_Usually_fields, m_unkb8, 184);
OFFSET_ASSERT(btl_camera_Usually_fields, m_spPersona, 208);
OFFSET_ASSERT(btl_camera_Usually_fields, m_unkf8, 240);
OFFSET_ASSERT(btl_camera_Usually_fields, m_pRefList, 264);
OFFSET_ASSERT(btl_camera_Usually_fields, m_unk110, 272);
OFFSET_ASSERT(btl_camera_Usually_fields, m_EndTime, 424);
OFFSET_ASSERT(btl_camera_Usually_fields, m_InterpolateType, 428);
OFFSET_ASSERT(btl_camera_Usually_fields, m_RotateEnable, 432);
OFFSET_ASSERT(btl_camera_Usually_fields, m_unk1b9, 433);
OFFSET_ASSERT(btl_camera_Usually_fields, m_RotateStart, 436);
OFFSET_ASSERT(btl_camera_Usually_fields, m_RotateEnd, 440);
OFFSET_ASSERT(btl_camera_Usually_fields, m_FovEnable, 444);
OFFSET_ASSERT(btl_camera_Usually_fields, m_unk1c5, 445);
OFFSET_ASSERT(btl_camera_Usually_fields, m_FovStart, 448);
OFFSET_ASSERT(btl_camera_Usually_fields, m_FovEnd, 452);
OFFSET_ASSERT(btl_camera_Usually_fields, m_spDOFSetting, 456);
OFFSET_ASSERT(btl_camera_Usually_fields, m_TargetFovy, 488);
OFFSET_ASSERT(btl_camera_Usually_fields, m_TargetAnimationRate, 492);
OFFSET_ASSERT(btl_camera_Usually_fields, m_bPause, 496);
OFFSET_ASSERT(btl_camera_Usually_fields, m_unk1f9, 497);
OFFSET_ASSERT(btl_camera_Usually_fields, m_Cylinder, 504);
OFFSET_ASSERT(btl_camera_Usually_fields, m_CrossfadeTime, 536);
OFFSET_ASSERT(btl_camera_Usually_fields, m_StopFrame, 540);
OFFSET_ASSERT(btl_camera_Usually_fields, m_Status, 544);

#ifdef __cplusplus
namespace btl { namespace camera { 
struct Usually
{
    btl_camera_Usually_fields fields;
    virtual ~Usually();
    virtual s64 Draw(btl_Package*a0, long double a1);
    virtual void Update(btl_Package*a0, float a1);
    s64 SetFlag40000();
    s64 SetFlag20010000();
    s64 ClearFlag80();
    s64 ClearFlag40000();
    s64 SetFlag4000000();
    s64 SetFlag8000000();
    s64 SetStopFrame(int a0);
    void UpdateCamera(long*a0, btlCameraUpdateTarget_tag*a1);
    s64 CalculateApproachView(btl_Package*a0, float a1);
    s64 CalculateAttackView(btl_Package*a0, float a1);
    s64 CalculateCombinationView(btl_Package*a0, float a1);
    s64 CalculateOrbitView(btl_Package*a0, float a1);
    void ApplyViewOffset(float a0, gfw_Camera*a1);
    s64 CalculateUnitView(btl_Package*a0, float a1);
    s64 CalculateUnitFocusView(btl_Package*a0, float a1);
    s64 CalculateFixedView(btl_Package*a0, float a1);
    s64 CalculateEventView(btl_Package*a0, float a1);
    s64 CalculateDirectionView(btl_Package*a0, float a1);
    f32 UpdateInterpolation(float a0);
    s64 CalculateFormationView(btl_Package*a0, float a1);
    s64 CalculateSkillview(btl_Package*a0, float a1);
    s64 CalculateEnemyview(btl_Package*a0, float a1);
    void CalculateUnitview();
    s64 CalculateWholeview(btl_Package*a0, float a1);
};
} }
#else
struct btl_camera_Usually
{
    btl_camera_Usually_vtbl *__vftable;
    btl_camera_Usually_fields fields;
};
#endif
SIZE_ASSERT(btl_camera_Usually, 576);
OFFSET_ASSERT(btl_camera_Usually, fields, 8);

#ifdef __cplusplus
namespace btl { namespace camera { 
struct Usually_110_t
{
    u8 unk0[32];
    btl_camera_Usually_110_t_20_t *m_pLink;
};
} }
#else
struct btl_camera_Usually_110_t
{
    u8 unk0[32];
    btl_camera_Usually_110_t_20_t *m_pLink;
};
#endif
SIZE_ASSERT(btl_camera_Usually_110_t, 40);
OFFSET_ASSERT(btl_camera_Usually_110_t, unk0, 0);
OFFSET_ASSERT(btl_camera_Usually_110_t, m_pLink, 32);

#ifdef __cplusplus
namespace btl { namespace camera { 
struct Usually_110_t_20_t
{
    u8 unk0[8];
    s64 m_pTarget;
};
} }
#else
struct btl_camera_Usually_110_t_20_t
{
    u8 unk0[8];
    s64 m_pTarget;
};
#endif
SIZE_ASSERT(btl_camera_Usually_110_t_20_t, 16);
OFFSET_ASSERT(btl_camera_Usually_110_t_20_t, unk0, 0);
OFFSET_ASSERT(btl_camera_Usually_110_t_20_t, m_pTarget, 8);

#ifdef __cplusplus
namespace btl { namespace camera { 
struct Usually_90_t
{
    u8 unk0[8];
    s64 m_pTarget;
};
} }
#else
struct btl_camera_Usually_90_t
{
    u8 unk0[8];
    s64 m_pTarget;
};
#endif
SIZE_ASSERT(btl_camera_Usually_90_t, 16);
OFFSET_ASSERT(btl_camera_Usually_90_t, unk0, 0);
OFFSET_ASSERT(btl_camera_Usually_90_t, m_pTarget, 8);

#ifdef __cplusplus
namespace btl { namespace camera { 
struct Usually_98_t
{
    u8 unk8[32];
    btl_camera_Usually_98_t_28_t *m_pList;
    btl_camera_Usually_98_t_30_t *m_pUnit;
    virtual ~Usually_98_t();
};
} }
#else
struct btl_camera_Usually_98_t
{
    btl_camera_Usually_98_t_vtbl *__vftable;
    u8 unk8[32];
    btl_camera_Usually_98_t_28_t *m_pList;
    btl_camera_Usually_98_t_30_t *m_pUnit;
};
#endif
SIZE_ASSERT(btl_camera_Usually_98_t, 56);
OFFSET_ASSERT(btl_camera_Usually_98_t, unk8, 8);
OFFSET_ASSERT(btl_camera_Usually_98_t, m_pList, 40);
OFFSET_ASSERT(btl_camera_Usually_98_t, m_pUnit, 48);

#ifdef __cplusplus
namespace btl { namespace camera { 
struct Usually_98_t_28_t
{
    u8 unk0[8];
    s64 m_pTarget;
};
} }
#else
struct btl_camera_Usually_98_t_28_t
{
    u8 unk0[8];
    s64 m_pTarget;
};
#endif
SIZE_ASSERT(btl_camera_Usually_98_t_28_t, 16);
OFFSET_ASSERT(btl_camera_Usually_98_t_28_t, unk0, 0);
OFFSET_ASSERT(btl_camera_Usually_98_t_28_t, m_pTarget, 8);

#ifdef __cplusplus
namespace btl { namespace camera { 
struct Usually_98_t_30_t
{
    u8 unk0[72];
    btl_camera_Usually_98_t_30_t_48_t *m_pLink;
};
} }
#else
struct btl_camera_Usually_98_t_30_t
{
    u8 unk0[72];
    btl_camera_Usually_98_t_30_t_48_t *m_pLink;
};
#endif
SIZE_ASSERT(btl_camera_Usually_98_t_30_t, 80);
OFFSET_ASSERT(btl_camera_Usually_98_t_30_t, unk0, 0);
OFFSET_ASSERT(btl_camera_Usually_98_t_30_t, m_pLink, 72);

#ifdef __cplusplus
namespace btl { namespace camera { 
struct Usually_98_t_30_t_48_t
{
    u8 unk0[8];
    s64 unk8;
};
} }
#else
struct btl_camera_Usually_98_t_30_t_48_t
{
    u8 unk0[8];
    s64 unk8;
};
#endif
SIZE_ASSERT(btl_camera_Usually_98_t_30_t_48_t, 16);
OFFSET_ASSERT(btl_camera_Usually_98_t_30_t_48_t, unk0, 0);
OFFSET_ASSERT(btl_camera_Usually_98_t_30_t_48_t, unk8, 8);

#ifdef __cplusplus
namespace btl { namespace camera { 
struct Usually_98_t_vtbl
{
    void *vf0;
    void(*vf1)(btl_camera_Usually_98_t *);
};
} }
#else
struct btl_camera_Usually_98_t_vtbl
{
    void *vf0;
    void(*vf1)(btl_camera_Usually_98_t *);
};
#endif
SIZE_ASSERT(btl_camera_Usually_98_t_vtbl, 16);
OFFSET_ASSERT(btl_camera_Usually_98_t_vtbl, vf0, 0);
OFFSET_ASSERT(btl_camera_Usually_98_t_vtbl, vf1, 8);

#ifdef __cplusplus
namespace btl { namespace camera { 
struct Usually_B8_t
{
    u8 unk0[40];
    btl_camera_Usually_B8_t_28_t *m_pList;
    btl_camera_Usually_B8_t_30_t *unk30;
};
} }
#else
struct btl_camera_Usually_B8_t
{
    u8 unk0[40];
    btl_camera_Usually_B8_t_28_t *m_pList;
    btl_camera_Usually_B8_t_30_t *unk30;
};
#endif
SIZE_ASSERT(btl_camera_Usually_B8_t, 56);
OFFSET_ASSERT(btl_camera_Usually_B8_t, unk0, 0);
OFFSET_ASSERT(btl_camera_Usually_B8_t, m_pList, 40);
OFFSET_ASSERT(btl_camera_Usually_B8_t, unk30, 48);

#ifdef __cplusplus
namespace btl { namespace camera { 
struct Usually_B8_t_28_t
{
    u8 unk0[8];
    s64 unk8;
};
} }
#else
struct btl_camera_Usually_B8_t_28_t
{
    u8 unk0[8];
    s64 unk8;
};
#endif
SIZE_ASSERT(btl_camera_Usually_B8_t_28_t, 16);
OFFSET_ASSERT(btl_camera_Usually_B8_t_28_t, unk0, 0);
OFFSET_ASSERT(btl_camera_Usually_B8_t_28_t, unk8, 8);

#ifdef __cplusplus
namespace btl { namespace camera { 
struct Usually_B8_t_30_t
{
    u8 unk0[72];
    btl_camera_Usually_B8_t_30_t_48_t *unk48;
};
} }
#else
struct btl_camera_Usually_B8_t_30_t
{
    u8 unk0[72];
    btl_camera_Usually_B8_t_30_t_48_t *unk48;
};
#endif
SIZE_ASSERT(btl_camera_Usually_B8_t_30_t, 80);
OFFSET_ASSERT(btl_camera_Usually_B8_t_30_t, unk0, 0);
OFFSET_ASSERT(btl_camera_Usually_B8_t_30_t, unk48, 72);

#ifdef __cplusplus
namespace btl { namespace camera { 
struct Usually_B8_t_30_t_48_t
{
    u8 unk0[8];
    s64 unk8;
};
} }
#else
struct btl_camera_Usually_B8_t_30_t_48_t
{
    u8 unk0[8];
    s64 unk8;
};
#endif
SIZE_ASSERT(btl_camera_Usually_B8_t_30_t_48_t, 16);
OFFSET_ASSERT(btl_camera_Usually_B8_t_30_t_48_t, unk0, 0);
OFFSET_ASSERT(btl_camera_Usually_B8_t_30_t_48_t, unk8, 8);

#ifdef __cplusplus
namespace btl { namespace camera { 
struct Usually_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(s64);
    s64(*Draw)(btl_Package *, long double);
    void(*Update)(btl_Package *, long double);
};
} }
#else
struct btl_camera_Usually_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(s64);
    s64(*Draw)(btl_Package *, long double);
    void(*Update)(btl_Package *, long double);
};
#endif
SIZE_ASSERT(btl_camera_Usually_vtbl, 32);
OFFSET_ASSERT(btl_camera_Usually_vtbl, dtor, 0);
OFFSET_ASSERT(btl_camera_Usually_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_camera_Usually_vtbl, Draw, 16);
OFFSET_ASSERT(btl_camera_Usually_vtbl, Update, 24);

struct btlCameraArg505B18218t28_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlCameraArg505B18218t28_t, 16);
OFFSET_ASSERT(btlCameraArg505B18218t28_t, unk0, 0);
OFFSET_ASSERT(btlCameraArg505B18218t28_t, unk8, 8);

struct btlCameraControllerState_tag
{
    u8 unk0[11];
    u8 flags;
    u8 unkc[36];
    s32 cameraType;
    u8 unk34[44];
    s64 loopCount;
    u8 unk68[4];
    s32 loopIndex;
};
SIZE_ASSERT(btlCameraControllerState_tag, 112);
OFFSET_ASSERT(btlCameraControllerState_tag, unk0, 0);
OFFSET_ASSERT(btlCameraControllerState_tag, flags, 11);
OFFSET_ASSERT(btlCameraControllerState_tag, unkc, 12);
OFFSET_ASSERT(btlCameraControllerState_tag, cameraType, 48);
OFFSET_ASSERT(btlCameraControllerState_tag, unk34, 52);
OFFSET_ASSERT(btlCameraControllerState_tag, loopCount, 96);
OFFSET_ASSERT(btlCameraControllerState_tag, unk68, 104);
OFFSET_ASSERT(btlCameraControllerState_tag, loopIndex, 108);

struct btlCameraDrawState_tag
{
    u8 unk0[8];
    s32 flags;
    u8 unkc[36];
    s32 active;
    u8 unk34[48];
    s32 frameCount;
    u8 unk68[4];
    f32 elapsedTime;
    u8 unk70[392];
    u8 dirty;
    u8 unk1f9[39];
    _4E71D63C2E7C212AB9418F9925A6CB5A timer;
    u8 unk228[8];
    s32 index;
    u8 unk234[4];
};
SIZE_ASSERT(btlCameraDrawState_tag, 568);
OFFSET_ASSERT(btlCameraDrawState_tag, unk0, 0);
OFFSET_ASSERT(btlCameraDrawState_tag, flags, 8);
OFFSET_ASSERT(btlCameraDrawState_tag, unkc, 12);
OFFSET_ASSERT(btlCameraDrawState_tag, active, 48);
OFFSET_ASSERT(btlCameraDrawState_tag, unk34, 52);
OFFSET_ASSERT(btlCameraDrawState_tag, frameCount, 100);
OFFSET_ASSERT(btlCameraDrawState_tag, unk68, 104);
OFFSET_ASSERT(btlCameraDrawState_tag, elapsedTime, 108);
OFFSET_ASSERT(btlCameraDrawState_tag, unk70, 112);
OFFSET_ASSERT(btlCameraDrawState_tag, dirty, 504);
OFFSET_ASSERT(btlCameraDrawState_tag, unk1f9, 505);
OFFSET_ASSERT(btlCameraDrawState_tag, timer, 544);
OFFSET_ASSERT(btlCameraDrawState_tag, unk228, 552);
OFFSET_ASSERT(btlCameraDrawState_tag, index, 560);
OFFSET_ASSERT(btlCameraDrawState_tag, unk234, 564);

struct btlCameraInvisibleUnitLinks_tag
{
    u8 unk0[16];
    s64 pLinkNode;
    s64 pControl;
};
SIZE_ASSERT(btlCameraInvisibleUnitLinks_tag, 32);
OFFSET_ASSERT(btlCameraInvisibleUnitLinks_tag, unk0, 0);
OFFSET_ASSERT(btlCameraInvisibleUnitLinks_tag, pLinkNode, 16);
OFFSET_ASSERT(btlCameraInvisibleUnitLinks_tag, pControl, 24);

struct btlCameraRelocationFlags_tag
{
    u8 unk0[8];
    s32 flags;
    u8 unkc[4];
};
SIZE_ASSERT(btlCameraRelocationFlags_tag, 16);
OFFSET_ASSERT(btlCameraRelocationFlags_tag, unk0, 0);
OFFSET_ASSERT(btlCameraRelocationFlags_tag, flags, 8);
OFFSET_ASSERT(btlCameraRelocationFlags_tag, unkc, 12);

struct btlCameraSkillPackage_tag
{
    u8 pVtbl[272];
    s64 pUnitList;
    u8 pUnitTail[4680];
    s64 cameraState;
};
SIZE_ASSERT(btlCameraSkillPackage_tag, 4968);
OFFSET_ASSERT(btlCameraSkillPackage_tag, pVtbl, 0);
OFFSET_ASSERT(btlCameraSkillPackage_tag, pUnitList, 272);
OFFSET_ASSERT(btlCameraSkillPackage_tag, pUnitTail, 280);
OFFSET_ASSERT(btlCameraSkillPackage_tag, cameraState, 4960);

struct btlCameraState_tag
{
    u8 unk0[11];
    u8 flags;
    u8 unkc[540];
};
SIZE_ASSERT(btlCameraState_tag, 552);
OFFSET_ASSERT(btlCameraState_tag, unk0, 0);
OFFSET_ASSERT(btlCameraState_tag, flags, 11);
OFFSET_ASSERT(btlCameraState_tag, unkc, 12);

#ifdef __cplusplus
struct btlCameraTargetRef_tag
{
    u8 unk8[32];
    btlCameraArg505B18218t28_t *pArg;
    virtual ~btlCameraTargetRef_tag();
};
#else
struct btlCameraTargetRef_tag
{
    btlCameraTargetRef_tag_vtbl *__vftable;
    u8 unk8[32];
    btlCameraArg505B18218t28_t *pArg;
};
#endif
SIZE_ASSERT(btlCameraTargetRef_tag, 48);
OFFSET_ASSERT(btlCameraTargetRef_tag, unk8, 8);
OFFSET_ASSERT(btlCameraTargetRef_tag, pArg, 40);

struct btlCameraTargetRef_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlCameraTargetRef_tag *);
};
SIZE_ASSERT(btlCameraTargetRef_tag_vtbl, 16);
OFFSET_ASSERT(btlCameraTargetRef_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlCameraTargetRef_tag_vtbl, vf1, 8);

struct btlCameraTarget_tag
{
    u8 unk0[24];
    btlCameraTargetRef_tag *pRef;
};
SIZE_ASSERT(btlCameraTarget_tag, 32);
OFFSET_ASSERT(btlCameraTarget_tag, unk0, 0);
OFFSET_ASSERT(btlCameraTarget_tag, pRef, 24);

struct btlCameraUnitSet_tag
{
    u8 unk0[304];
    s64 pListNode;
    u8 unk138[2120];
    s64 pSettings;
    s64 pControl;
};
SIZE_ASSERT(btlCameraUnitSet_tag, 2448);
OFFSET_ASSERT(btlCameraUnitSet_tag, unk0, 0);
OFFSET_ASSERT(btlCameraUnitSet_tag, pListNode, 304);
OFFSET_ASSERT(btlCameraUnitSet_tag, unk138, 312);
OFFSET_ASSERT(btlCameraUnitSet_tag, pSettings, 2432);
OFFSET_ASSERT(btlCameraUnitSet_tag, pControl, 2440);

struct btlCameraUpdateTarget_tag
{
    u8 unk0[24];
    s64 pControl;
};
SIZE_ASSERT(btlCameraUpdateTarget_tag, 32);
OFFSET_ASSERT(btlCameraUpdateTarget_tag, unk0, 0);
OFFSET_ASSERT(btlCameraUpdateTarget_tag, pControl, 24);

struct btlCameraViewState_tag
{
    u8 unk0[8];
    _B6733AC314D88DA0C444A622E59D68DE flags;
    u8 unkc[28];
    s64 pCamera;
    s32 mode;
    u8 unk34[20];
    f32 timeScale;
    u8 unk4c[24];
    f32 elapsed;
    u8 unk68[8];
    f32 aspect;
    f32 nearClipPlane;
    f32 farClipPlane;
    u8 unk7c[372];
    f32 fovy;
    f32 zoomRate;
    u8 isFovyFixed;
    u8 unk1f9[7];
};
SIZE_ASSERT(btlCameraViewState_tag, 512);
OFFSET_ASSERT(btlCameraViewState_tag, unk0, 0);
OFFSET_ASSERT(btlCameraViewState_tag, flags, 8);
OFFSET_ASSERT(btlCameraViewState_tag, unkc, 12);
OFFSET_ASSERT(btlCameraViewState_tag, pCamera, 40);
OFFSET_ASSERT(btlCameraViewState_tag, mode, 48);
OFFSET_ASSERT(btlCameraViewState_tag, unk34, 52);
OFFSET_ASSERT(btlCameraViewState_tag, timeScale, 72);
OFFSET_ASSERT(btlCameraViewState_tag, unk4c, 76);
OFFSET_ASSERT(btlCameraViewState_tag, elapsed, 100);
OFFSET_ASSERT(btlCameraViewState_tag, unk68, 104);
OFFSET_ASSERT(btlCameraViewState_tag, aspect, 112);
OFFSET_ASSERT(btlCameraViewState_tag, nearClipPlane, 116);
OFFSET_ASSERT(btlCameraViewState_tag, farClipPlane, 120);
OFFSET_ASSERT(btlCameraViewState_tag, unk7c, 124);
OFFSET_ASSERT(btlCameraViewState_tag, fovy, 496);
OFFSET_ASSERT(btlCameraViewState_tag, zoomRate, 500);
OFFSET_ASSERT(btlCameraViewState_tag, isFovyFixed, 504);
OFFSET_ASSERT(btlCameraViewState_tag, unk1f9, 505);

struct btlDebugCameraAcquireState_tag
{
    u8 unk0[8];
    s32 flags;
    u8 unkc[28];
    s64 pCamera;
    u8 unk30[64];
    f32 aspect;
    s32 nearClip;
    s32 farClip;
    u8 unk7c[372];
    s64 limits;
    u8 enabled;
    u8 unk1f9[7];
};
SIZE_ASSERT(btlDebugCameraAcquireState_tag, 512);
OFFSET_ASSERT(btlDebugCameraAcquireState_tag, unk0, 0);
OFFSET_ASSERT(btlDebugCameraAcquireState_tag, flags, 8);
OFFSET_ASSERT(btlDebugCameraAcquireState_tag, unkc, 12);
OFFSET_ASSERT(btlDebugCameraAcquireState_tag, pCamera, 40);
OFFSET_ASSERT(btlDebugCameraAcquireState_tag, unk30, 48);
OFFSET_ASSERT(btlDebugCameraAcquireState_tag, aspect, 112);
OFFSET_ASSERT(btlDebugCameraAcquireState_tag, nearClip, 116);
OFFSET_ASSERT(btlDebugCameraAcquireState_tag, farClip, 120);
OFFSET_ASSERT(btlDebugCameraAcquireState_tag, unk7c, 124);
OFFSET_ASSERT(btlDebugCameraAcquireState_tag, limits, 496);
OFFSET_ASSERT(btlDebugCameraAcquireState_tag, enabled, 504);
OFFSET_ASSERT(btlDebugCameraAcquireState_tag, unk1f9, 505);

struct btlDebugCameraAcquireTarget_tag
{
    u8 unk0[636];
    s32 mode;
    u8 unk280[4];
    s16 kind;
    s16 state;
};
SIZE_ASSERT(btlDebugCameraAcquireTarget_tag, 648);
OFFSET_ASSERT(btlDebugCameraAcquireTarget_tag, unk0, 0);
OFFSET_ASSERT(btlDebugCameraAcquireTarget_tag, mode, 636);
OFFSET_ASSERT(btlDebugCameraAcquireTarget_tag, unk280, 640);
OFFSET_ASSERT(btlDebugCameraAcquireTarget_tag, kind, 644);
OFFSET_ASSERT(btlDebugCameraAcquireTarget_tag, state, 646);

struct cmpClassK_tag
{
    s64 pVtbl;
    u8 unk8[89100];
    s32 state;
};
SIZE_ASSERT(cmpClassK_tag, 89112);
OFFSET_ASSERT(cmpClassK_tag, pVtbl, 0);
OFFSET_ASSERT(cmpClassK_tag, unk8, 8);
OFFSET_ASSERT(cmpClassK_tag, state, 89108);

#ifdef __cplusplus
namespace gfw { namespace SmartPointer_btl { 
struct Menu_
{
    virtual ~Menu_();
};
} }
#else
struct gfw_SmartPointer_btl_Menu_
{
    gfw_SmartPointer_btl_Menu__vtbl *__vftable;
};
#endif
SIZE_ASSERT(gfw_SmartPointer_btl_Menu_, 8);

#ifdef __cplusplus
namespace gfw { namespace SmartPointer_btl { 
struct Menu__vtbl
{
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
};
} }
#else
struct gfw_SmartPointer_btl_Menu__vtbl
{
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
};
#endif
SIZE_ASSERT(gfw_SmartPointer_btl_Menu__vtbl, 16);
OFFSET_ASSERT(gfw_SmartPointer_btl_Menu__vtbl, dtor, 0);
OFFSET_ASSERT(gfw_SmartPointer_btl_Menu__vtbl, dtor_del, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 btlCameraIsEnabled(btlCameraState_tag *a0);
void btlCameraBuildUnitRotations(s64 a0, btlCameraUnitSet_tag *a1, btlCameraTarget_tag *a2, char a3, char a4);
s64 btlCameraResetUnitRotations(s64 a0, btlCameraSkillPackage_tag *a1);
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
void gfdMatrix4Inverse(_VmathMatrix4*result, _VmathMatrix4 const*mat);
#endif
