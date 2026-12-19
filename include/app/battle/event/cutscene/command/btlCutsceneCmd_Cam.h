#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
/// Size 0xA0.
class CutsceneCmd_Cam
{
public:
    u8 m_BaseState[8]; ///< 0x8
    s32 m_CmdType; ///< 0x10
    u8 m_StartTime[16]; ///< 0x14
    u8 m_Flags; ///< 0x24
    u8 m_ExtraFlags[59]; ///< 0x25
    s32 m_EyeX; ///< 0x60
    s32 m_EyeY; ///< 0x64
    s32 m_EyeZ; ///< 0x68
    u8 m_EyeW[4]; ///< 0x6C
    f32 m_TargetX; ///< 0x70
    f32 m_TargetY; ///< 0x74
    f32 m_TargetZ; ///< 0x78
    u8 m_TargetW[36]; ///< 0x7C

    virtual ~CutsceneCmd_Cam();
    virtual f32 Read(void **a0, btl::event::CutsceneDataHeader *a1);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual void Run(btl::event::CutsceneCmdPackage *a0, f32 a1);
    virtual s64 AfterRun();
    virtual s64 CutsceneCmd_Base_Run();
    virtual s64 Reset();
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    CutsceneCmd_Cam();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam, m_BaseState, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam, m_CmdType, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam, m_StartTime, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam, m_ExtraFlags, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam, m_EyeX, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam, m_EyeY, 100);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam, m_EyeZ, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam, m_EyeW, 108);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam, m_TargetX, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam, m_TargetY, 116);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam, m_TargetZ, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam, m_TargetW, 124);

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
void btlCutsceneCmdDestructLinked(btl::event::CutsceneCmd_Unit_state *a0);
f32 btlEventCmdCamCaptureView(btlCutsceneCamCmd *a0, gfw::Camera *a1);
void btlEventCmdCamSetLookAt(btlCutscenePackage *pCmd, btlCameraEye *pEye, btlCameraTargetPosition *pTarget);
void btlEventCmdCamUpdateLookAt(btlEventCmdLookAt *a0, btlCutscenePackage *a1);
extern const char *btlCutsceneCmdCamLookAtVtblPtr HIDDEN;
}
