#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace event { 
/// Size 0xA0.
class CutsceneCmd_Cam : public CutsceneCmd_Base
{
public:
    u8 m_unk58[8]; ///< 0x58
    gfw::Vec3 m_v3Pos; ///< 0x60
    gfw::Point3 m_v3LookAt; ///< 0x70
    gfw::Vec3 m_v3PosBefore; ///< 0x80
    gfw::Vec3 m_v3LookDirBefore; ///< 0x90

    virtual ~CutsceneCmd_Cam();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    CutsceneCmd_Cam() LINK_NAME("_ZN3btl5event15CutsceneCmd_CamC1EjPci");
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam, m_unk58, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam, m_v3Pos, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam, m_v3LookAt, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam, m_v3PosBefore, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam, m_v3LookDirBefore, 144);

/// Size 0x10.
typedef struct btlActionSlotLinkItem_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionSlotLinkItem;
SIZE_ASSERT(btlActionSlotLinkItem, 16);
OFFSET_ASSERT(btlActionSlotLinkItem, unk0, 0);
OFFSET_ASSERT(btlActionSlotLinkItem, unk8, 8);

/// Size 0x40.
typedef struct btlActionSlotLink_tag
{
    u8 unk0[56]; ///< 0x0
    btlActionSlotLinkItem *unk38; ///< 0x38
} btlActionSlotLink;
SIZE_ASSERT(btlActionSlotLink, 64);
OFFSET_ASSERT(btlActionSlotLink, unk0, 0);
OFFSET_ASSERT(btlActionSlotLink, unk38, 56);

/// Size 0xA0.
typedef struct btlCutsceneCamCmd_tag
{
    u8 vftable[128]; ///< 0x0
    s64 startEyeX; ///< 0x80
    s32 startEyeZ; ///< 0x88
    u8 startEyeW[4]; ///< 0x8C
    f32 startOffsetX; ///< 0x90
    f32 startOffsetY; ///< 0x94
    f32 startOffsetZ; ///< 0x98
    u8 pad_9c[4]; ///< 0x9C
} btlCutsceneCamCmd;
SIZE_ASSERT(btlCutsceneCamCmd, 160);
OFFSET_ASSERT(btlCutsceneCamCmd, vftable, 0);
OFFSET_ASSERT(btlCutsceneCamCmd, startEyeX, 128);
OFFSET_ASSERT(btlCutsceneCamCmd, startEyeZ, 136);
OFFSET_ASSERT(btlCutsceneCamCmd, startEyeW, 140);
OFFSET_ASSERT(btlCutsceneCamCmd, startOffsetX, 144);
OFFSET_ASSERT(btlCutsceneCamCmd, startOffsetY, 148);
OFFSET_ASSERT(btlCutsceneCamCmd, startOffsetZ, 152);

/// Size 0x100.
typedef struct btlCutscenePackage_tag
{
    btlActionSlotLink *pContext; ///< 0x0
    u8 contextData[232]; ///< 0x8
    s32 upX; ///< 0xF0
    s32 upY; ///< 0xF4
    s32 upZ; ///< 0xF8
    u8 pad_fc[4]; ///< 0xFC
} btlCutscenePackage;
SIZE_ASSERT(btlCutscenePackage, 256);
OFFSET_ASSERT(btlCutscenePackage, pContext, 0);
OFFSET_ASSERT(btlCutscenePackage, contextData, 8);
OFFSET_ASSERT(btlCutscenePackage, upX, 240);
OFFSET_ASSERT(btlCutscenePackage, upY, 244);
OFFSET_ASSERT(btlCutscenePackage, upZ, 248);

/// Size 0x9C.
typedef struct btlEventCmdLookAt_tag
{
    u8 unk0[36]; ///< 0x0
    u8 flags; ///< 0x24
    u8 unk25[91]; ///< 0x25
    f32 vEye; ///< 0x80
    f32 vEyeY; ///< 0x84
    f32 vEyeZ; ///< 0x88
    u8 unk8c[4]; ///< 0x8C
    f32 vTargetOffset; ///< 0x90
    f32 vTargetOffsetY; ///< 0x94
    f32 vTargetOffsetZ; ///< 0x98
} btlEventCmdLookAt;
SIZE_ASSERT(btlEventCmdLookAt, 156);
OFFSET_ASSERT(btlEventCmdLookAt, unk0, 0);
OFFSET_ASSERT(btlEventCmdLookAt, flags, 36);
OFFSET_ASSERT(btlEventCmdLookAt, unk25, 37);
OFFSET_ASSERT(btlEventCmdLookAt, vEye, 128);
OFFSET_ASSERT(btlEventCmdLookAt, vEyeY, 132);
OFFSET_ASSERT(btlEventCmdLookAt, vEyeZ, 136);
OFFSET_ASSERT(btlEventCmdLookAt, unk8c, 140);
OFFSET_ASSERT(btlEventCmdLookAt, vTargetOffset, 144);
OFFSET_ASSERT(btlEventCmdLookAt, vTargetOffsetY, 148);
OFFSET_ASSERT(btlEventCmdLookAt, vTargetOffsetZ, 152);

extern "C" {
f32 btlEventCmdCamCaptureView(btlCutsceneCamCmd *a0, gfw::Camera *a1);
void btlEventCmdCamSetLookAt(btlCutscenePackage *pCmd, btlCameraEye *pEye, btlCameraTargetPosition *pTarget);
void btlEventCmdCamUpdateLookAt(btlEventCmdLookAt *pLookAt, btlCutscenePackage *pPackage);
extern const char *btlCutsceneCmdCamLookAtVtblPtr HIDDEN;
}
