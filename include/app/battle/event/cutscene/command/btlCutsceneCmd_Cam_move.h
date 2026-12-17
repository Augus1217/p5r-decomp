#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
/// Size 0xD0.
class CutsceneCmd_Cam_move
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_Kind; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
    f32 m_unk18; ///< 0x18
    u8 m_unk1c[8]; ///< 0x1C
    s8 m_Flags; ///< 0x24
    u8 m_unk25[59]; ///< 0x25
    f32 m_OriginX; ///< 0x60
    f32 m_OriginY; ///< 0x64
    f32 m_OriginZ; ///< 0x68
    u8 m_unk6c[4]; ///< 0x6C
    f32 m_OffsetX; ///< 0x70
    f32 m_OffsetY; ///< 0x74
    f32 m_OffsetZ; ///< 0x78
    u8 m_unk7c[4]; ///< 0x7C
    f32 m_PosX; ///< 0x80
    f32 m_PosY; ///< 0x84
    f32 m_PosZ; ///< 0x88
    u8 m_unk8c[4]; ///< 0x8C
    f32 m_VelX; ///< 0x90
    f32 m_VelY; ///< 0x94
    f32 m_VelZ; ///< 0x98
    u8 m_unk9c[4]; ///< 0x9C
    s32 m_LookX; ///< 0xA0
    s32 m_unka4; ///< 0xA4
    s32 m_LookY; ///< 0xA8
    u8 m_unkac[4]; ///< 0xAC
    f32 m_TargetPos; ///< 0xB0
    f32 m_unkb4; ///< 0xB4
    f32 m_unkb8; ///< 0xB8
    u8 m_unkbc[4]; ///< 0xBC
    s32 m_Mode; ///< 0xC0
    u8 m_unkc4[12]; ///< 0xC4

    virtual ~CutsceneCmd_Cam_move();
    virtual void Read(void *&a0, btl::event::CutsceneDataHeader const*a3);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual void Run(btl::event::CutsceneCmdPackage *a0, float a3);
    virtual void AfterRun(btl::event::CutsceneCmdPackage *a0);
    virtual s64 CutsceneCmd_Base_Run();
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    CutsceneCmd_Cam_move();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_move, 208);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_Kind, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_unk18, 24);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_unk1c, 28);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_unk25, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_OriginX, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_OriginY, 100);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_OriginZ, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_unk6c, 108);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_OffsetX, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_OffsetY, 116);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_OffsetZ, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_unk7c, 124);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_PosX, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_PosY, 132);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_PosZ, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_unk8c, 140);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_VelX, 144);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_VelY, 148);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_VelZ, 152);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_unk9c, 156);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_LookX, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_unka4, 164);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_LookY, 168);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_unkac, 172);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_TargetPos, 176);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_unkb4, 180);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_unkb8, 184);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_unkbc, 188);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_Mode, 192);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_unkc4, 196);

/// Size 0x40.
typedef struct btlCamPathBody_tag
{
    u8 unk0[56]; ///< 0x0
    btlCamPathItem *unk38; ///< 0x38
} btlCamPathBody;
SIZE_ASSERT(btlCamPathBody, 64);
OFFSET_ASSERT(btlCamPathBody, unk0, 0);
OFFSET_ASSERT(btlCamPathBody, unk38, 56);

/// Size 0x10.
typedef struct btlCamPathItem_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlCamPathItem;
SIZE_ASSERT(btlCamPathItem, 16);
OFFSET_ASSERT(btlCamPathItem, unk0, 0);
OFFSET_ASSERT(btlCamPathItem, unk8, 8);

/// Size 0x10.
typedef struct btlCameraTargetPosition_tag
{
    s64 xy; ///< 0x0
    s64 z; ///< 0x8
} btlCameraTargetPosition;
SIZE_ASSERT(btlCameraTargetPosition, 16);
OFFSET_ASSERT(btlCameraTargetPosition, xy, 0);
OFFSET_ASSERT(btlCameraTargetPosition, z, 8);

/// Size 0x48.
typedef struct btlCutsceneCamContext_tag
{
    u8 header[56]; ///< 0x0
    s64 pCameraScope; ///< 0x38
    s64 pCamera; ///< 0x40
} btlCutsceneCamContext;
SIZE_ASSERT(btlCutsceneCamContext, 72);
OFFSET_ASSERT(btlCutsceneCamContext, header, 0);
OFFSET_ASSERT(btlCutsceneCamContext, pCameraScope, 56);
OFFSET_ASSERT(btlCutsceneCamContext, pCamera, 64);

/// Size 0x100.
typedef struct btlCutsceneCmdUnitRotPosWork_tag
{
    btlCamPathBody *pContext; ///< 0x0
    u8 unk8[232]; ///< 0x8
    s32 vecX; ///< 0xF0
    s32 vecY; ///< 0xF4
    s32 vecZ; ///< 0xF8
    u8 pad_fc[4]; ///< 0xFC
} btlCutsceneCmdUnitRotPosWork;
SIZE_ASSERT(btlCutsceneCmdUnitRotPosWork, 256);
OFFSET_ASSERT(btlCutsceneCmdUnitRotPosWork, pContext, 0);
OFFSET_ASSERT(btlCutsceneCmdUnitRotPosWork, unk8, 8);
OFFSET_ASSERT(btlCutsceneCmdUnitRotPosWork, vecX, 240);
OFFSET_ASSERT(btlCutsceneCmdUnitRotPosWork, vecY, 244);
OFFSET_ASSERT(btlCutsceneCmdUnitRotPosWork, vecZ, 248);

extern "C" {
void btlCutsceneSetCameraView(s64 a0, btlCutsceneCmdUnitRotPosWork *a1, btlCameraTargetPosition *a2, btlCameraTargetPosition *a3);
}
