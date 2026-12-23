#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace event { 
/// Size 0xD0.
class CutsceneCmd_Cam_move : public CutsceneCmd_Base
{
public:
    u8 m_unk50[16]; ///< 0x50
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
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void AfterRun(btl::event::CutsceneCmdPackage *pPackage);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Cam_move();
    void Run(btl::event::CutsceneCmdPackage *a0, f32 a3);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_move, 208);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_move, m_unk50, 80);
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
    f32 x; ///< 0x0
    f32 y; ///< 0x4
    f32 z; ///< 0x8
    f32 pad; ///< 0xC
} btlCameraTargetPosition;
SIZE_ASSERT(btlCameraTargetPosition, 16);
OFFSET_ASSERT(btlCameraTargetPosition, x, 0);
OFFSET_ASSERT(btlCameraTargetPosition, y, 4);
OFFSET_ASSERT(btlCameraTargetPosition, z, 8);
OFFSET_ASSERT(btlCameraTargetPosition, pad, 12);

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
extern f32 *gameCutsceneOffsetScale HIDDEN;
extern const char *btlCutsceneCmdUnitCommandName HIDDEN;
}
