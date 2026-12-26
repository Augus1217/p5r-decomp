#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

/// Size 0x8.
union _4E71D63C2E7C212AB9418F9925A6CB5A
{
    u8 b[8]; ///< 0x0
    s32 i32[2]; ///< 0x0
    f32 f32_[2]; ///< 0x0
    s64 i64[1]; ///< 0x0
};
SIZE_ASSERT(_4E71D63C2E7C212AB9418F9925A6CB5A, 8);
OFFSET_ASSERT(_4E71D63C2E7C212AB9418F9925A6CB5A, b, 0);
OFFSET_ASSERT(_4E71D63C2E7C212AB9418F9925A6CB5A, i32, 0);
OFFSET_ASSERT(_4E71D63C2E7C212AB9418F9925A6CB5A, f32_, 0);
OFFSET_ASSERT(_4E71D63C2E7C212AB9418F9925A6CB5A, i64, 0);

/// Size 0x10.
typedef struct btlBossMUSEUMEncounterEntry_tag
{
    void *pNext; ///< 0x0
    s64 pLink; ///< 0x8
} btlBossMUSEUMEncounterEntry;
SIZE_ASSERT(btlBossMUSEUMEncounterEntry, 16);
OFFSET_ASSERT(btlBossMUSEUMEncounterEntry, pNext, 0);
OFFSET_ASSERT(btlBossMUSEUMEncounterEntry, pLink, 8);

#ifdef __cplusplus
namespace btl { 
/// Size 0x230.
class CameraController
{
public:
    enum Type : u64
    {
    };
    s64 m_pVtbl; ///< 0x0
    u8 m_StateFlags; ///< 0x8
    u8 m_unk9[1]; ///< 0x9
    s8 m_Index; ///< 0xA
    s8 m_Bits; ///< 0xB
    u8 m_unkc[20]; ///< 0xC
    s64 m_pLink; ///< 0x20
    gfw::Camera *m_pCameraNode; ///< 0x28
    u8 m_unk30[4]; ///< 0x30
    s32 m_State; ///< 0x34
    gameSupportMsgAllocator *m_pRefObj; ///< 0x38
    f32 m_PosX; ///< 0x40
    f32 m_PosY; ///< 0x44
    f32 m_PosZ; ///< 0x48
    u8 m_unk4c[4]; ///< 0x4C
    f32 m_Yaw; ///< 0x50
    f32 m_Pitch; ///< 0x54
    f32 m_Roll; ///< 0x58
    u8 m_unk5c[4]; ///< 0x5C
    f32 m_Angle; ///< 0x60
    f32 m_Blend; ///< 0x64
    s32 m_Mode; ///< 0x68
    u8 m_unk6c[4]; ///< 0x6C
    s64 m_pEntry; ///< 0x70
    s64 m_pPrev; ///< 0x78
    u8 m_unk80[16]; ///< 0x80
    s64 m_pRef; ///< 0x90
    s64 m_pTarget; ///< 0x98
    btlBossMUSEUMEncounterEntry m_Encounter; ///< 0xA0
    s64 m_pList; ///< 0xB0
    s64 m_pSource; ///< 0xB8
    u8 m_unkc0[24]; ///< 0xC0
    s64 m_pGuard; ///< 0xD8
    s64 m_SavedUnitRef; ///< 0xE0
    s32 m_UnitRefLo; ///< 0xE8
    s32 m_UnitRefHi; ///< 0xEC
    s64 m_UnitRefBackup; ///< 0xF0
    btl::Unit *m_pUnitRef; ///< 0xF8
    s16 m_TableId; ///< 0x100
    u8 m_unk102[6]; ///< 0x102
    s32 m_Flags; ///< 0x108
    u8 m_unk10c[4]; ///< 0x10C
    s64 m_pRoot; ///< 0x110
    s64 m_pLastNode; ///< 0x118
    s32 m_Depth; ///< 0x120
    u8 m_unk124[20]; ///< 0x124
    s64 m_pHead; ///< 0x138
    s64 m_pTail; ///< 0x140
    s64 m_pSequence; ///< 0x148
    u8 m_unk150[76]; ///< 0x150
    s16 m_ViewId; ///< 0x19C
    u8 m_unk19e[86]; ///< 0x19E
    s32 m_Weight; ///< 0x1F4
    u8 m_unk1f8[8]; ///< 0x1F8
    f32 m_OffsetX; ///< 0x200
    f32 m_OffsetY; ///< 0x204
    f32 m_OffsetZ; ///< 0x208
    u8 m_unk20c[4]; ///< 0x20C
    f32 m_AimX; ///< 0x210
    f32 m_AimY; ///< 0x214
    u8 m_unk218[12]; ///< 0x218
    s32 m_Frame; ///< 0x224
    s32 m_Collision; ///< 0x228
    s32 m_Option; ///< 0x22C

    void Acquire();
    s64 Switch(btl::CameraController::Type a0, char a1);
    void Relocation(char a0, char a1, char a2, char a3);
    void ResetCutscene();
    void Continue();
    void ClearPlayerInvisible();
    void Cancel();
    void StopFrame(u32 frame);
    s64 AABBIntersect();
    void InvisibleUnit(btl::Package *pkg, gfw::SmartPointer<btl::Action> a1, gfw::Point3 const*p0, gfw::Point3 const*p1, f32 area, u32 flags);
    void VisibleUnitAll(btl::Package *pkg, u32 flags);
    void InvisibleCloseToCamera(btl::Package *pkg, f32 area);
    void CalculateChangeview(btl::Package *a0, f32 a3);
    void CalculateChantview(btl::Package *pkg, f32 deltaTime);
    void CalculateCommandview(btl::Package *a0, f32 a1);
    void CalculateCriticalview(btl::Package *a0, f32 a3);
    void CalculateEncountview(btl::Package *a0, f32 a3);
    void CalculateFormationview(btl::Package *a0, f32 a3);
    void CalculateHoldUpview(btl::Package *a0, f32 a3);
    void CalculateIncludeCameraSkillview(btl::Package *pkg, f32 deltaTime);
    void CalculateMoveview(btl::Package *pkg, f32 deltaTime);
    void CalculateOneShotview(btl::Package *a0, f32 a1);
    void CalculateOverview(btl::Package *pkg, f32 deltaTime);
    void CalculatePersonaview(btl::Package *a0, f32 a3);
    void CalculatePlayerSingleSkillview(btl::Package *pkg, f32 deltaTime);
    void CalculatePlayerSingleTargetview(btl::Package *pkg, f32 deltaTime);
    void CalculatePrepareview(btl::Package *pkg, f32 deltaTime);
    s64 CalculateRandomFireview(btl::Package *a0, f32 a1);
    void CalculateSingleTargetSkillview(btl::Package *pkg, f32 deltaTime);
    void CalculateStatusview(btl::Package *pkg, f32 deltaTime);
    void CalculateTargetview(btl::Package *pkg, f32 deltaTime);
    void CalculateVictoryview(btl::Package *pkg, f32 deltaTime);
};
}
SIZE_ASSERT(btl::CameraController, 560);
OFFSET_ASSERT(btl::CameraController, m_pVtbl, 0);
OFFSET_ASSERT(btl::CameraController, m_StateFlags, 8);
OFFSET_ASSERT(btl::CameraController, m_unk9, 9);
OFFSET_ASSERT(btl::CameraController, m_Index, 10);
OFFSET_ASSERT(btl::CameraController, m_Bits, 11);
OFFSET_ASSERT(btl::CameraController, m_unkc, 12);
OFFSET_ASSERT(btl::CameraController, m_pLink, 32);
OFFSET_ASSERT(btl::CameraController, m_pCameraNode, 40);
OFFSET_ASSERT(btl::CameraController, m_unk30, 48);
OFFSET_ASSERT(btl::CameraController, m_State, 52);
OFFSET_ASSERT(btl::CameraController, m_pRefObj, 56);
OFFSET_ASSERT(btl::CameraController, m_PosX, 64);
OFFSET_ASSERT(btl::CameraController, m_PosY, 68);
OFFSET_ASSERT(btl::CameraController, m_PosZ, 72);
OFFSET_ASSERT(btl::CameraController, m_unk4c, 76);
OFFSET_ASSERT(btl::CameraController, m_Yaw, 80);
OFFSET_ASSERT(btl::CameraController, m_Pitch, 84);
OFFSET_ASSERT(btl::CameraController, m_Roll, 88);
OFFSET_ASSERT(btl::CameraController, m_unk5c, 92);
OFFSET_ASSERT(btl::CameraController, m_Angle, 96);
OFFSET_ASSERT(btl::CameraController, m_Blend, 100);
OFFSET_ASSERT(btl::CameraController, m_Mode, 104);
OFFSET_ASSERT(btl::CameraController, m_unk6c, 108);
OFFSET_ASSERT(btl::CameraController, m_pEntry, 112);
OFFSET_ASSERT(btl::CameraController, m_pPrev, 120);
OFFSET_ASSERT(btl::CameraController, m_unk80, 128);
OFFSET_ASSERT(btl::CameraController, m_pRef, 144);
OFFSET_ASSERT(btl::CameraController, m_pTarget, 152);
OFFSET_ASSERT(btl::CameraController, m_Encounter, 160);
OFFSET_ASSERT(btl::CameraController, m_pList, 176);
OFFSET_ASSERT(btl::CameraController, m_pSource, 184);
OFFSET_ASSERT(btl::CameraController, m_unkc0, 192);
OFFSET_ASSERT(btl::CameraController, m_pGuard, 216);
OFFSET_ASSERT(btl::CameraController, m_SavedUnitRef, 224);
OFFSET_ASSERT(btl::CameraController, m_UnitRefLo, 232);
OFFSET_ASSERT(btl::CameraController, m_UnitRefHi, 236);
OFFSET_ASSERT(btl::CameraController, m_UnitRefBackup, 240);
OFFSET_ASSERT(btl::CameraController, m_pUnitRef, 248);
OFFSET_ASSERT(btl::CameraController, m_TableId, 256);
OFFSET_ASSERT(btl::CameraController, m_unk102, 258);
OFFSET_ASSERT(btl::CameraController, m_Flags, 264);
OFFSET_ASSERT(btl::CameraController, m_unk10c, 268);
OFFSET_ASSERT(btl::CameraController, m_pRoot, 272);
OFFSET_ASSERT(btl::CameraController, m_pLastNode, 280);
OFFSET_ASSERT(btl::CameraController, m_Depth, 288);
OFFSET_ASSERT(btl::CameraController, m_unk124, 292);
OFFSET_ASSERT(btl::CameraController, m_pHead, 312);
OFFSET_ASSERT(btl::CameraController, m_pTail, 320);
OFFSET_ASSERT(btl::CameraController, m_pSequence, 328);
OFFSET_ASSERT(btl::CameraController, m_unk150, 336);
OFFSET_ASSERT(btl::CameraController, m_ViewId, 412);
OFFSET_ASSERT(btl::CameraController, m_unk19e, 414);
OFFSET_ASSERT(btl::CameraController, m_Weight, 500);
OFFSET_ASSERT(btl::CameraController, m_unk1f8, 504);
OFFSET_ASSERT(btl::CameraController, m_OffsetX, 512);
OFFSET_ASSERT(btl::CameraController, m_OffsetY, 516);
OFFSET_ASSERT(btl::CameraController, m_OffsetZ, 520);
OFFSET_ASSERT(btl::CameraController, m_unk20c, 524);
OFFSET_ASSERT(btl::CameraController, m_AimX, 528);
OFFSET_ASSERT(btl::CameraController, m_AimY, 532);
OFFSET_ASSERT(btl::CameraController, m_unk218, 536);
OFFSET_ASSERT(btl::CameraController, m_Frame, 548);
OFFSET_ASSERT(btl::CameraController, m_Collision, 552);
OFFSET_ASSERT(btl::CameraController, m_Option, 556);
#endif

#ifdef __cplusplus
namespace btl { namespace camera { 
/// Size 0x20.
union Usually_10_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
} }
SIZE_ASSERT(btl::camera::Usually_10_u, 32);
OFFSET_ASSERT(btl::camera::Usually_10_u, b, 0);
OFFSET_ASSERT(btl::camera::Usually_10_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { namespace camera { 
/// Size 0x18.
union Usually_228_u
{
    u8 b[24]; ///< 0x0
    s32 w[6]; ///< 0x0
    f32 f[6]; ///< 0x0
};
} }
SIZE_ASSERT(btl::camera::Usually_228_u, 24);
OFFSET_ASSERT(btl::camera::Usually_228_u, b, 0);
OFFSET_ASSERT(btl::camera::Usually_228_u, w, 0);
OFFSET_ASSERT(btl::camera::Usually_228_u, f, 0);
#endif

#ifdef __cplusplus
namespace btl { namespace camera { 
/// Size 0x240.
class Usually : public gfw::MemObject
{
public:
    s32 m_Flags; ///< 0x8
    u8 m_unkc[4]; ///< 0xC
    btl::camera::Usually_10_u m_spCamera; ///< 0x10
    s32 m_Type; ///< 0x30
    s32 m_Sub; ///< 0x34
    u32 m_Mode; ///< 0x38
    u8 m_unk3c[4]; ///< 0x3C
    f32 m_PosX; ///< 0x40
    f32 m_PosY; ///< 0x44
    f32 m_PosZ; ///< 0x48
    u8 m_unk4c[4]; ///< 0x4C
    f32 m_UpX; ///< 0x50
    f32 m_UpY; ///< 0x54
    f32 m_UpZ; ///< 0x58
    u8 m_unk5c[4]; ///< 0x5C
    f32 m_CurrentRadian; ///< 0x60
    f32 m_CurrentTime; ///< 0x64
    s32 m_CurrentSeed; ///< 0x68
    f32 m_CurrentAspect; ///< 0x6C
    btlSmartPtrLink *m_pSmartLink; ///< 0x70
    btl::camera::Usually *m_pNext; ///< 0x78
    u8 m_unk80[16]; ///< 0x80
    btl::camera::Usually_90_t *m_pTrack; ///< 0x90
    btl::camera::Usually_98_t *m_pUnitList; ///< 0x98
    u8 m_unk98[24]; ///< 0xA0
    btl::camera::Usually_B8_t *m_pBounds; ///< 0xB8
    u8 m_unkb8[24]; ///< 0xC0
    u8 m_spPersona[32]; ///< 0xD8
    s64 m_pUnit; ///< 0xF8
    u8 m_unk100[16]; ///< 0x100
    btl::camera::Usually_110_t *m_pRefList; ///< 0x110
    u8 m_unk110[8]; ///< 0x118
    s32 m_State; ///< 0x120
    u8 m_unk124[4]; ///< 0x124
    s32 m_AvoidanceRank; ///< 0x128
    u8 m_unk12c[36]; ///< 0x12C
    f32 m_CurrentX; ///< 0x150
    f32 m_StartX; ///< 0x154
    f32 m_StartY; ///< 0x158
    u8 m_unk15c[4]; ///< 0x15C
    f32 m_StartZ; ///< 0x160
    f32 m_EndX; ///< 0x164
    f32 m_EndY; ///< 0x168
    u8 m_unk16c[4]; ///< 0x16C
    f32 m_CurrentY; ///< 0x170
    f32 m_StartPitch; ///< 0x174
    f32 m_StartYaw; ///< 0x178
    u8 m_unk17c[4]; ///< 0x17C
    f32 m_EndZ; ///< 0x180
    f32 m_EndPitch; ///< 0x184
    f32 m_EndYaw; ///< 0x188
    u8 m_unk18c[4]; ///< 0x18C
    f32 m_CurrentDist; ///< 0x190
    f32 m_StartDist; ///< 0x194
    f32 m_StartDolly; ///< 0x198
    u8 m_unk19c[4]; ///< 0x19C
    f32 m_Scale; ///< 0x1A0
    f32 m_EndDist; ///< 0x1A4
    f32 m_EndDolly; ///< 0x1A8
    u8 m_unk1ac[4]; ///< 0x1AC
    f32 m_EndTime; ///< 0x1B0
    s32 m_InterpolateType; ///< 0x1B4
    u8 m_RotateEnable; ///< 0x1B8
    u8 m_unk1b9[3]; ///< 0x1B9
    f32 m_RotateStart; ///< 0x1BC
    f32 m_RotateEnd; ///< 0x1C0
    u8 m_FovEnable; ///< 0x1C4
    u8 m_unk1c5[3]; ///< 0x1C5
    f32 m_FovStart; ///< 0x1C8
    f32 m_FovEnd; ///< 0x1CC
    u8 m_spDOFSetting[32]; ///< 0x1D0
    f32 m_TargetFovy; ///< 0x1F0
    f32 m_TargetAnimationRate; ///< 0x1F4
    u8 m_bPause; ///< 0x1F8
    u8 m_unk1f9[7]; ///< 0x1F9
    btl::Cylinder m_Cylinder; ///< 0x200
    f32 m_CrossfadeTime; ///< 0x220
    s32 m_StopFrame; ///< 0x224
    btl::camera::Usually_228_u m_Status; ///< 0x228

    virtual ~Usually();
    virtual s64 Draw(btl::Package *a0, long double a1);
    virtual void Update(btl::Package *a0, f32 a1);
    s64 SetFlag40000();
    s64 SetFlag20010000();
    s64 ClearFlag80();
    s64 ClearFlag40000();
    s64 SetFlag4000000();
    s64 SetFlag8000000();
    s64 SetStopFrame(s32 a0);
    void UpdateCamera(s64 *a0, btlCameraUpdateTarget *a1);
    s64 CalculateApproachView(btl::Package *a0, f32 a1);
    s64 CalculateAttackView(btl::Package *a0, f32 a1);
    s64 CalculateCombinationView(btl::Package *a0, f32 a1);
    s64 CalculateOrbitView(btl::Package *a0, f32 a1);
    void ApplyViewOffset(f32 a0, gfw::Camera *a1);
    s64 CalculateUnitView(btl::Package *a0, f32 a1);
    s64 CalculateUnitFocusView(btl::Package *a0, f32 a1);
    s64 CalculateFixedView(btl::Package *a0, f32 a1);
    s64 CalculateEventView(btl::Package *a0, f32 a1);
    s64 CalculateDirectionView(btl::Package *a0, f32 a1);
    f32 UpdateInterpolation(f32 a0);
    s64 CalculateFormationView(btl::Package *a0, f32 a1);
    s64 CalculateSkillview(btl::Package *a0, f32 a1);
    s64 CalculateEnemyview(btl::Package *a0, f32 a1);
    void CalculateUnitview();
    s64 CalculateWholeview(btl::Package *a0, f32 a1);
};
} }
SIZE_ASSERT(btl::camera::Usually, 576);
OFFSET_ASSERT(btl::camera::Usually, m_Flags, 8);
OFFSET_ASSERT(btl::camera::Usually, m_unkc, 12);
OFFSET_ASSERT(btl::camera::Usually, m_spCamera, 16);
OFFSET_ASSERT(btl::camera::Usually, m_Type, 48);
OFFSET_ASSERT(btl::camera::Usually, m_Sub, 52);
OFFSET_ASSERT(btl::camera::Usually, m_Mode, 56);
OFFSET_ASSERT(btl::camera::Usually, m_unk3c, 60);
OFFSET_ASSERT(btl::camera::Usually, m_PosX, 64);
OFFSET_ASSERT(btl::camera::Usually, m_PosY, 68);
OFFSET_ASSERT(btl::camera::Usually, m_PosZ, 72);
OFFSET_ASSERT(btl::camera::Usually, m_unk4c, 76);
OFFSET_ASSERT(btl::camera::Usually, m_UpX, 80);
OFFSET_ASSERT(btl::camera::Usually, m_UpY, 84);
OFFSET_ASSERT(btl::camera::Usually, m_UpZ, 88);
OFFSET_ASSERT(btl::camera::Usually, m_unk5c, 92);
OFFSET_ASSERT(btl::camera::Usually, m_CurrentRadian, 96);
OFFSET_ASSERT(btl::camera::Usually, m_CurrentTime, 100);
OFFSET_ASSERT(btl::camera::Usually, m_CurrentSeed, 104);
OFFSET_ASSERT(btl::camera::Usually, m_CurrentAspect, 108);
OFFSET_ASSERT(btl::camera::Usually, m_pSmartLink, 112);
OFFSET_ASSERT(btl::camera::Usually, m_pNext, 120);
OFFSET_ASSERT(btl::camera::Usually, m_unk80, 128);
OFFSET_ASSERT(btl::camera::Usually, m_pTrack, 144);
OFFSET_ASSERT(btl::camera::Usually, m_pUnitList, 152);
OFFSET_ASSERT(btl::camera::Usually, m_unk98, 160);
OFFSET_ASSERT(btl::camera::Usually, m_pBounds, 184);
OFFSET_ASSERT(btl::camera::Usually, m_unkb8, 192);
OFFSET_ASSERT(btl::camera::Usually, m_spPersona, 216);
OFFSET_ASSERT(btl::camera::Usually, m_pUnit, 248);
OFFSET_ASSERT(btl::camera::Usually, m_unk100, 256);
OFFSET_ASSERT(btl::camera::Usually, m_pRefList, 272);
OFFSET_ASSERT(btl::camera::Usually, m_unk110, 280);
OFFSET_ASSERT(btl::camera::Usually, m_State, 288);
OFFSET_ASSERT(btl::camera::Usually, m_unk124, 292);
OFFSET_ASSERT(btl::camera::Usually, m_AvoidanceRank, 296);
OFFSET_ASSERT(btl::camera::Usually, m_unk12c, 300);
OFFSET_ASSERT(btl::camera::Usually, m_CurrentX, 336);
OFFSET_ASSERT(btl::camera::Usually, m_StartX, 340);
OFFSET_ASSERT(btl::camera::Usually, m_StartY, 344);
OFFSET_ASSERT(btl::camera::Usually, m_unk15c, 348);
OFFSET_ASSERT(btl::camera::Usually, m_StartZ, 352);
OFFSET_ASSERT(btl::camera::Usually, m_EndX, 356);
OFFSET_ASSERT(btl::camera::Usually, m_EndY, 360);
OFFSET_ASSERT(btl::camera::Usually, m_unk16c, 364);
OFFSET_ASSERT(btl::camera::Usually, m_CurrentY, 368);
OFFSET_ASSERT(btl::camera::Usually, m_StartPitch, 372);
OFFSET_ASSERT(btl::camera::Usually, m_StartYaw, 376);
OFFSET_ASSERT(btl::camera::Usually, m_unk17c, 380);
OFFSET_ASSERT(btl::camera::Usually, m_EndZ, 384);
OFFSET_ASSERT(btl::camera::Usually, m_EndPitch, 388);
OFFSET_ASSERT(btl::camera::Usually, m_EndYaw, 392);
OFFSET_ASSERT(btl::camera::Usually, m_unk18c, 396);
OFFSET_ASSERT(btl::camera::Usually, m_CurrentDist, 400);
OFFSET_ASSERT(btl::camera::Usually, m_StartDist, 404);
OFFSET_ASSERT(btl::camera::Usually, m_StartDolly, 408);
OFFSET_ASSERT(btl::camera::Usually, m_unk19c, 412);
OFFSET_ASSERT(btl::camera::Usually, m_Scale, 416);
OFFSET_ASSERT(btl::camera::Usually, m_EndDist, 420);
OFFSET_ASSERT(btl::camera::Usually, m_EndDolly, 424);
OFFSET_ASSERT(btl::camera::Usually, m_unk1ac, 428);
OFFSET_ASSERT(btl::camera::Usually, m_EndTime, 432);
OFFSET_ASSERT(btl::camera::Usually, m_InterpolateType, 436);
OFFSET_ASSERT(btl::camera::Usually, m_RotateEnable, 440);
OFFSET_ASSERT(btl::camera::Usually, m_unk1b9, 441);
OFFSET_ASSERT(btl::camera::Usually, m_RotateStart, 444);
OFFSET_ASSERT(btl::camera::Usually, m_RotateEnd, 448);
OFFSET_ASSERT(btl::camera::Usually, m_FovEnable, 452);
OFFSET_ASSERT(btl::camera::Usually, m_unk1c5, 453);
OFFSET_ASSERT(btl::camera::Usually, m_FovStart, 456);
OFFSET_ASSERT(btl::camera::Usually, m_FovEnd, 460);
OFFSET_ASSERT(btl::camera::Usually, m_spDOFSetting, 464);
OFFSET_ASSERT(btl::camera::Usually, m_TargetFovy, 496);
OFFSET_ASSERT(btl::camera::Usually, m_TargetAnimationRate, 500);
OFFSET_ASSERT(btl::camera::Usually, m_bPause, 504);
OFFSET_ASSERT(btl::camera::Usually, m_unk1f9, 505);
OFFSET_ASSERT(btl::camera::Usually, m_Cylinder, 512);
OFFSET_ASSERT(btl::camera::Usually, m_CrossfadeTime, 544);
OFFSET_ASSERT(btl::camera::Usually, m_StopFrame, 548);
OFFSET_ASSERT(btl::camera::Usually, m_Status, 552);
#endif

#ifdef __cplusplus
namespace btl { namespace camera { 
/// Size 0x28.
struct Usually_110_t
{
    void *m_pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btl::camera::Usually_110_t_20_t *m_pLink; ///< 0x20
};
} }
SIZE_ASSERT(btl::camera::Usually_110_t, 40);
OFFSET_ASSERT(btl::camera::Usually_110_t, m_pNext, 0);
OFFSET_ASSERT(btl::camera::Usually_110_t, unk8, 8);
OFFSET_ASSERT(btl::camera::Usually_110_t, m_pLink, 32);
#endif

#ifdef __cplusplus
namespace btl { namespace camera { 
/// Size 0x10.
struct Usually_110_t_20_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pTarget; ///< 0x8
};
} }
SIZE_ASSERT(btl::camera::Usually_110_t_20_t, 16);
OFFSET_ASSERT(btl::camera::Usually_110_t_20_t, unk0, 0);
OFFSET_ASSERT(btl::camera::Usually_110_t_20_t, m_pTarget, 8);
#endif

#ifdef __cplusplus
namespace btl { namespace camera { 
/// Size 0x10.
struct Usually_90_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pTarget; ///< 0x8
};
} }
SIZE_ASSERT(btl::camera::Usually_90_t, 16);
OFFSET_ASSERT(btl::camera::Usually_90_t, unk0, 0);
OFFSET_ASSERT(btl::camera::Usually_90_t, m_pTarget, 8);
#endif

#ifdef __cplusplus
namespace btl { namespace camera { 
/// Size 0x38.
class Usually_98_t
{
public:
    gfw::List_0_t *m_pHead; ///< 0x8
    s32 m_Count; ///< 0x10
    u8 unk14[4]; ///< 0x14
    gfw::List_10_t *m_pTail; ///< 0x18
    void *m_pCurrent; ///< 0x20
    btl::camera::Usually_98_t_28_t *m_pList; ///< 0x28
    btl::camera::Usually_98_t_30_t *m_pUnit; ///< 0x30

    virtual ~Usually_98_t();
};
} }
SIZE_ASSERT(btl::camera::Usually_98_t, 56);
OFFSET_ASSERT(btl::camera::Usually_98_t, m_pHead, 8);
OFFSET_ASSERT(btl::camera::Usually_98_t, m_Count, 16);
OFFSET_ASSERT(btl::camera::Usually_98_t, unk14, 20);
OFFSET_ASSERT(btl::camera::Usually_98_t, m_pTail, 24);
OFFSET_ASSERT(btl::camera::Usually_98_t, m_pCurrent, 32);
OFFSET_ASSERT(btl::camera::Usually_98_t, m_pList, 40);
OFFSET_ASSERT(btl::camera::Usually_98_t, m_pUnit, 48);
#endif

#ifdef __cplusplus
namespace btl { namespace camera { 
/// Size 0x10.
struct Usually_98_t_28_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pTarget; ///< 0x8
};
} }
SIZE_ASSERT(btl::camera::Usually_98_t_28_t, 16);
OFFSET_ASSERT(btl::camera::Usually_98_t_28_t, unk0, 0);
OFFSET_ASSERT(btl::camera::Usually_98_t_28_t, m_pTarget, 8);
#endif

#ifdef __cplusplus
namespace btl { namespace camera { 
/// Size 0x50.
struct Usually_98_t_30_t
{
    void *m_pNext; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlSmartPtrLink *m_pSmartLink; ///< 0x28
    btl::camera::Usually *m_pUnit; ///< 0x30
    u8 unk38[16]; ///< 0x38
    btl::camera::Usually_98_t_30_t_48_t *m_pLink; ///< 0x48
};
} }
SIZE_ASSERT(btl::camera::Usually_98_t_30_t, 80);
OFFSET_ASSERT(btl::camera::Usually_98_t_30_t, m_pNext, 0);
OFFSET_ASSERT(btl::camera::Usually_98_t_30_t, unk8, 8);
OFFSET_ASSERT(btl::camera::Usually_98_t_30_t, m_pSmartLink, 40);
OFFSET_ASSERT(btl::camera::Usually_98_t_30_t, m_pUnit, 48);
OFFSET_ASSERT(btl::camera::Usually_98_t_30_t, unk38, 56);
OFFSET_ASSERT(btl::camera::Usually_98_t_30_t, m_pLink, 72);
#endif

#ifdef __cplusplus
namespace btl { namespace camera { 
/// Size 0x10.
struct Usually_98_t_30_t_48_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
} }
SIZE_ASSERT(btl::camera::Usually_98_t_30_t_48_t, 16);
OFFSET_ASSERT(btl::camera::Usually_98_t_30_t_48_t, unk0, 0);
OFFSET_ASSERT(btl::camera::Usually_98_t_30_t_48_t, unk8, 8);
#endif

#ifdef __cplusplus
namespace btl { namespace camera { 
/// Size 0x38.
struct Usually_B8_t
{
    u8 unk0[40]; ///< 0x0
    btl::camera::Usually_B8_t_28_t *m_pList; ///< 0x28
    btl::camera::Usually_B8_t_30_t *unk30; ///< 0x30
};
} }
SIZE_ASSERT(btl::camera::Usually_B8_t, 56);
OFFSET_ASSERT(btl::camera::Usually_B8_t, unk0, 0);
OFFSET_ASSERT(btl::camera::Usually_B8_t, m_pList, 40);
OFFSET_ASSERT(btl::camera::Usually_B8_t, unk30, 48);
#endif

#ifdef __cplusplus
namespace btl { namespace camera { 
/// Size 0x10.
struct Usually_B8_t_28_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
} }
SIZE_ASSERT(btl::camera::Usually_B8_t_28_t, 16);
OFFSET_ASSERT(btl::camera::Usually_B8_t_28_t, unk0, 0);
OFFSET_ASSERT(btl::camera::Usually_B8_t_28_t, unk8, 8);
#endif

#ifdef __cplusplus
namespace btl { namespace camera { 
/// Size 0x50.
struct Usually_B8_t_30_t
{
    u8 unk0[72]; ///< 0x0
    btl::camera::Usually_B8_t_30_t_48_t *unk48; ///< 0x48
};
} }
SIZE_ASSERT(btl::camera::Usually_B8_t_30_t, 80);
OFFSET_ASSERT(btl::camera::Usually_B8_t_30_t, unk0, 0);
OFFSET_ASSERT(btl::camera::Usually_B8_t_30_t, unk48, 72);
#endif

#ifdef __cplusplus
namespace btl { namespace camera { 
/// Size 0x10.
struct Usually_B8_t_30_t_48_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
} }
SIZE_ASSERT(btl::camera::Usually_B8_t_30_t_48_t, 16);
OFFSET_ASSERT(btl::camera::Usually_B8_t_30_t_48_t, unk0, 0);
OFFSET_ASSERT(btl::camera::Usually_B8_t_30_t_48_t, unk8, 8);
#endif

/// Size 0x10.
struct btlCameraArg505B18218t28_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(btlCameraArg505B18218t28_t, 16);
OFFSET_ASSERT(btlCameraArg505B18218t28_t, unk0, 0);
OFFSET_ASSERT(btlCameraArg505B18218t28_t, unk8, 8);

/// Size 0x70.
typedef struct btlCameraControllerState_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[3]; ///< 0x8
    u8 flags; ///< 0xB
    u8 unkc[4]; ///< 0xC
#ifdef __cplusplus
    gfw::SmartPointer<> spAction; ///< 0x10
#else
    u8 spAction[32]; ///< 0x10
#endif
    s32 cameraType; ///< 0x30
    u8 unk34[44]; ///< 0x34
    s64 loopCount; ///< 0x60
    u8 unk68[4]; ///< 0x68
    s32 loopIndex; ///< 0x6C
} btlCameraControllerState;
SIZE_ASSERT(btlCameraControllerState, 112);
OFFSET_ASSERT(btlCameraControllerState, pVtbl, 0);
OFFSET_ASSERT(btlCameraControllerState, unk8, 8);
OFFSET_ASSERT(btlCameraControllerState, flags, 11);
OFFSET_ASSERT(btlCameraControllerState, unkc, 12);
OFFSET_ASSERT(btlCameraControllerState, spAction, 16);
OFFSET_ASSERT(btlCameraControllerState, cameraType, 48);
OFFSET_ASSERT(btlCameraControllerState, unk34, 52);
OFFSET_ASSERT(btlCameraControllerState, loopCount, 96);
OFFSET_ASSERT(btlCameraControllerState, unk68, 104);
OFFSET_ASSERT(btlCameraControllerState, loopIndex, 108);

/// Size 0x238.
typedef struct btlCameraDrawState_tag
{
    u8 unk0[8]; ///< 0x0
    s32 flags; ///< 0x8
    u8 unkc[36]; ///< 0xC
    s32 active; ///< 0x30
    u8 unk34[48]; ///< 0x34
    s32 frameCount; ///< 0x64
    u8 unk68[4]; ///< 0x68
    f32 elapsedTime; ///< 0x6C
    u8 unk70[392]; ///< 0x70
    u8 dirty; ///< 0x1F8
    u8 unk1f9[39]; ///< 0x1F9
    _4E71D63C2E7C212AB9418F9925A6CB5A timer; ///< 0x220
    u8 unk228[8]; ///< 0x228
    s32 index; ///< 0x230
    u8 unk234[4]; ///< 0x234
} btlCameraDrawState;
SIZE_ASSERT(btlCameraDrawState, 568);
OFFSET_ASSERT(btlCameraDrawState, unk0, 0);
OFFSET_ASSERT(btlCameraDrawState, flags, 8);
OFFSET_ASSERT(btlCameraDrawState, unkc, 12);
OFFSET_ASSERT(btlCameraDrawState, active, 48);
OFFSET_ASSERT(btlCameraDrawState, unk34, 52);
OFFSET_ASSERT(btlCameraDrawState, frameCount, 100);
OFFSET_ASSERT(btlCameraDrawState, unk68, 104);
OFFSET_ASSERT(btlCameraDrawState, elapsedTime, 108);
OFFSET_ASSERT(btlCameraDrawState, unk70, 112);
OFFSET_ASSERT(btlCameraDrawState, dirty, 504);
OFFSET_ASSERT(btlCameraDrawState, unk1f9, 505);
OFFSET_ASSERT(btlCameraDrawState, timer, 544);
OFFSET_ASSERT(btlCameraDrawState, unk228, 552);
OFFSET_ASSERT(btlCameraDrawState, index, 560);
OFFSET_ASSERT(btlCameraDrawState, unk234, 564);

/// Size 0x20.
typedef struct btlCameraInvisibleUnitLinks_tag
{
    s64 pVtbl; ///< 0x0
    void *pLink; ///< 0x8
    s64 pLinkNode; ///< 0x10
    s64 pControl; ///< 0x18
} btlCameraInvisibleUnitLinks;
SIZE_ASSERT(btlCameraInvisibleUnitLinks, 32);
OFFSET_ASSERT(btlCameraInvisibleUnitLinks, pVtbl, 0);
OFFSET_ASSERT(btlCameraInvisibleUnitLinks, pLink, 8);
OFFSET_ASSERT(btlCameraInvisibleUnitLinks, pLinkNode, 16);
OFFSET_ASSERT(btlCameraInvisibleUnitLinks, pControl, 24);

/// Size 0x10.
typedef struct btlCameraRelocationFlags_tag
{
    s64 pVtbl; ///< 0x0
    s32 flags; ///< 0x8
    u8 unkc[4]; ///< 0xC
} btlCameraRelocationFlags;
SIZE_ASSERT(btlCameraRelocationFlags, 16);
OFFSET_ASSERT(btlCameraRelocationFlags, pVtbl, 0);
OFFSET_ASSERT(btlCameraRelocationFlags, flags, 8);
OFFSET_ASSERT(btlCameraRelocationFlags, unkc, 12);

/// Size 0x1368.
typedef struct btlCameraSkillPackage_tag
{
    u8 pVtbl[272]; ///< 0x0
    s64 pUnitList; ///< 0x110
    u8 pUnitTail[4680]; ///< 0x118
    s64 cameraState; ///< 0x1360
} btlCameraSkillPackage;
SIZE_ASSERT(btlCameraSkillPackage, 4968);
OFFSET_ASSERT(btlCameraSkillPackage, pVtbl, 0);
OFFSET_ASSERT(btlCameraSkillPackage, pUnitList, 272);
OFFSET_ASSERT(btlCameraSkillPackage, pUnitTail, 280);
OFFSET_ASSERT(btlCameraSkillPackage, cameraState, 4960);

/// Size 0x228.
typedef struct btlCameraState_tag
{
    u8 unk0[11]; ///< 0x0
    u8 flags; ///< 0xB
    u8 unkc[540]; ///< 0xC
} btlCameraState;
SIZE_ASSERT(btlCameraState, 552);
OFFSET_ASSERT(btlCameraState, unk0, 0);
OFFSET_ASSERT(btlCameraState, flags, 11);
OFFSET_ASSERT(btlCameraState, unkc, 12);

#ifdef __cplusplus
/// Size 0x30.
class btlCameraTargetRef_tag
{
public:
    u8 unk8[32]; ///< 0x8
    btlCameraArg505B18218t28_t *pArg; ///< 0x28

    virtual ~btlCameraTargetRef_tag();
};
SIZE_ASSERT(btlCameraTargetRef, 48);
OFFSET_ASSERT(btlCameraTargetRef, unk8, 8);
OFFSET_ASSERT(btlCameraTargetRef, pArg, 40);
#endif

/// Size 0x20.
typedef struct btlCameraTarget_tag
{
    u8 unk0[24]; ///< 0x0
#ifdef __cplusplus
    btlCameraTargetRef *pRef; ///< 0x18
#else
    void *pRef; ///< 0x18
#endif
} btlCameraTarget_t;
SIZE_ASSERT(btlCameraTarget_t, 32);
OFFSET_ASSERT(btlCameraTarget_t, unk0, 0);
OFFSET_ASSERT(btlCameraTarget_t, pRef, 24);

/// Size 0x990.
typedef struct btlCameraUnitSet_tag
{
    u8 unk0[304]; ///< 0x0
    s64 pListNode; ///< 0x130
    u8 unk138[2120]; ///< 0x138
    s64 pSettings; ///< 0x980
    s64 pControl; ///< 0x988
} btlCameraUnitSet;
SIZE_ASSERT(btlCameraUnitSet, 2448);
OFFSET_ASSERT(btlCameraUnitSet, unk0, 0);
OFFSET_ASSERT(btlCameraUnitSet, pListNode, 304);
OFFSET_ASSERT(btlCameraUnitSet, unk138, 312);
OFFSET_ASSERT(btlCameraUnitSet, pSettings, 2432);
OFFSET_ASSERT(btlCameraUnitSet, pControl, 2440);

/// Size 0x20.
typedef struct btlCameraUpdateTarget_tag
{
    s64 pVtbl; ///< 0x0
    btlActionListNode1002 *pNode; ///< 0x8
    s64 pAction; ///< 0x10
    s64 pControl; ///< 0x18
} btlCameraUpdateTarget;
SIZE_ASSERT(btlCameraUpdateTarget, 32);
OFFSET_ASSERT(btlCameraUpdateTarget, pVtbl, 0);
OFFSET_ASSERT(btlCameraUpdateTarget, pNode, 8);
OFFSET_ASSERT(btlCameraUpdateTarget, pAction, 16);
OFFSET_ASSERT(btlCameraUpdateTarget, pControl, 24);

/// Size 0x200.
typedef struct btlCameraViewState_tag
{
    u8 unk0[8]; ///< 0x0
    _B6733AC314D88DA0C444A622E59D68DE flags; ///< 0x8
    u8 unkc[28]; ///< 0xC
    s64 pCamera; ///< 0x28
    s32 mode; ///< 0x30
    u8 unk34[20]; ///< 0x34
    f32 timeScale; ///< 0x48
    u8 unk4c[24]; ///< 0x4C
    f32 elapsed; ///< 0x64
    u8 unk68[8]; ///< 0x68
    f32 aspect; ///< 0x70
    f32 nearClipPlane; ///< 0x74
    f32 farClipPlane; ///< 0x78
    u8 unk7c[372]; ///< 0x7C
    f32 fovy; ///< 0x1F0
    f32 zoomRate; ///< 0x1F4
    u8 isFovyFixed; ///< 0x1F8
    u8 unk1f9[7]; ///< 0x1F9
} btlCameraViewState;
SIZE_ASSERT(btlCameraViewState, 512);
OFFSET_ASSERT(btlCameraViewState, unk0, 0);
OFFSET_ASSERT(btlCameraViewState, flags, 8);
OFFSET_ASSERT(btlCameraViewState, unkc, 12);
OFFSET_ASSERT(btlCameraViewState, pCamera, 40);
OFFSET_ASSERT(btlCameraViewState, mode, 48);
OFFSET_ASSERT(btlCameraViewState, unk34, 52);
OFFSET_ASSERT(btlCameraViewState, timeScale, 72);
OFFSET_ASSERT(btlCameraViewState, unk4c, 76);
OFFSET_ASSERT(btlCameraViewState, elapsed, 100);
OFFSET_ASSERT(btlCameraViewState, unk68, 104);
OFFSET_ASSERT(btlCameraViewState, aspect, 112);
OFFSET_ASSERT(btlCameraViewState, nearClipPlane, 116);
OFFSET_ASSERT(btlCameraViewState, farClipPlane, 120);
OFFSET_ASSERT(btlCameraViewState, unk7c, 124);
OFFSET_ASSERT(btlCameraViewState, fovy, 496);
OFFSET_ASSERT(btlCameraViewState, zoomRate, 500);
OFFSET_ASSERT(btlCameraViewState, isFovyFixed, 504);
OFFSET_ASSERT(btlCameraViewState, unk1f9, 505);

/// Size 0x200.
typedef struct btlDebugCameraAcquireState_tag
{
    u8 unk0[8]; ///< 0x0
    s32 flags; ///< 0x8
    u8 unkc[28]; ///< 0xC
    s64 pCamera; ///< 0x28
    u8 unk30[64]; ///< 0x30
    f32 aspect; ///< 0x70
    s32 nearClip; ///< 0x74
    s32 farClip; ///< 0x78
    u8 unk7c[372]; ///< 0x7C
    s64 limits; ///< 0x1F0
    u8 enabled; ///< 0x1F8
    u8 unk1f9[7]; ///< 0x1F9
} btlDebugCameraAcquireState;
SIZE_ASSERT(btlDebugCameraAcquireState, 512);
OFFSET_ASSERT(btlDebugCameraAcquireState, unk0, 0);
OFFSET_ASSERT(btlDebugCameraAcquireState, flags, 8);
OFFSET_ASSERT(btlDebugCameraAcquireState, unkc, 12);
OFFSET_ASSERT(btlDebugCameraAcquireState, pCamera, 40);
OFFSET_ASSERT(btlDebugCameraAcquireState, unk30, 48);
OFFSET_ASSERT(btlDebugCameraAcquireState, aspect, 112);
OFFSET_ASSERT(btlDebugCameraAcquireState, nearClip, 116);
OFFSET_ASSERT(btlDebugCameraAcquireState, farClip, 120);
OFFSET_ASSERT(btlDebugCameraAcquireState, unk7c, 124);
OFFSET_ASSERT(btlDebugCameraAcquireState, limits, 496);
OFFSET_ASSERT(btlDebugCameraAcquireState, enabled, 504);
OFFSET_ASSERT(btlDebugCameraAcquireState, unk1f9, 505);

/// Size 0x288.
typedef struct btlDebugCameraAcquireTarget_tag
{
    u8 unk0[636]; ///< 0x0
    s32 mode; ///< 0x27C
    u8 unk280[4]; ///< 0x280
    s16 kind; ///< 0x284
    s16 state; ///< 0x286
} btlDebugCameraAcquireTarget;
SIZE_ASSERT(btlDebugCameraAcquireTarget, 648);
OFFSET_ASSERT(btlDebugCameraAcquireTarget, unk0, 0);
OFFSET_ASSERT(btlDebugCameraAcquireTarget, mode, 636);
OFFSET_ASSERT(btlDebugCameraAcquireTarget, unk280, 640);
OFFSET_ASSERT(btlDebugCameraAcquireTarget, kind, 644);
OFFSET_ASSERT(btlDebugCameraAcquireTarget, state, 646);

/// Size 0x15C18.
typedef struct cmpClassK_tag
{
    s64 pVtbl; ///< 0x0
    s64 pMat; ///< 0x8
    u8 unk10[89092]; ///< 0x10
    s32 state; ///< 0x15C14
} cmpClassK;
SIZE_ASSERT(cmpClassK, 89112);
OFFSET_ASSERT(cmpClassK, pVtbl, 0);
OFFSET_ASSERT(cmpClassK, pMat, 8);
OFFSET_ASSERT(cmpClassK, unk10, 16);
OFFSET_ASSERT(cmpClassK, state, 89108);

#ifdef __cplusplus
namespace gfw { 
/// Size 0x20.
class List_0_t
{
public:
    s64 m_pHead; ///< 0x8
    s64 m_pTail; ///< 0x10
    s64 m_pCursor; ///< 0x18

    virtual ~List_0_t();
};
}
SIZE_ASSERT(gfw::List_0_t, 32);
OFFSET_ASSERT(gfw::List_0_t, m_pHead, 8);
OFFSET_ASSERT(gfw::List_0_t, m_pTail, 16);
OFFSET_ASSERT(gfw::List_0_t, m_pCursor, 24);
#endif

#ifdef __cplusplus
namespace gfw { namespace SmartPointer_btl { 
/// Size 0x8.
class Menu_
{
public:
    virtual ~Menu_();
};
} }
SIZE_ASSERT(gfw::SmartPointer_btl::Menu_, 8);
#endif

#ifdef __cplusplus
extern "C" {
#endif
s32 btlCameraIsEnabled(btlCameraState *pState);
void btlCameraBuildUnitRotations(s64 a0, btlCameraUnitSet *a1, btlCameraTarget_t *a2, char a3, char a4);
s32 btlCameraResetUnitRotations(s64 a0, btlCameraSkillPackage *a1);
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
void gfdMatrix4Inverse(_VmathMatrix4 *result, _VmathMatrix4 const*mat);
#endif
