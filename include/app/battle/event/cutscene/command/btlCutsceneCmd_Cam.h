#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_Cam_fields
{
    u8 m_BaseState[8];
    s32 m_CmdType;
    u8 m_StartTime[16];
    u8 m_Flags;
    u8 m_ExtraFlags[59];
    s32 m_EyeX;
    s32 m_EyeY;
    s32 m_EyeZ;
    u8 m_EyeW[4];
    f32 m_TargetX;
    f32 m_TargetY;
    f32 m_TargetZ;
    u8 m_TargetW[36];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_fields, 152);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_fields, m_BaseState, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_fields, m_CmdType, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_fields, m_StartTime, 12);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_fields, m_Flags, 28);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_fields, m_ExtraFlags, 29);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_fields, m_EyeX, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_fields, m_EyeY, 92);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_fields, m_EyeZ, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_fields, m_EyeW, 100);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_fields, m_TargetX, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_fields, m_TargetY, 108);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_fields, m_TargetZ, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_fields, m_TargetW, 116);

namespace btl { namespace event { 
struct CutsceneCmd_Cam
{
    btl_event_CutsceneCmd_Cam_fields fields;
    virtual ~CutsceneCmd_Cam();
    virtual f32 Read(void**a0, btl_event_CutsceneDataHeader*a1);
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a1);
    CutsceneCmd_Cam();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Cam, 160);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Cam_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*Read)(void **, btl_event_CutsceneDataHeader *);
    s64(*Load)(void);
    s64(*IsReady)(void);
    s64(*IsCallAlready)(void);
    void(*Run)(btl_event_CutsceneCmdPackage *, f32);
    s64(*AfterRun)(void);
    s64(*CutsceneCmd_Base_Run)(void);
    s64(*Reset)(void);
    s64(*AfterCall)(void);
    bool(*IsFinished)(f32);
    s64(*ExitFromExternal)(void);
    char(*IsEnd)(f32);
    s64(*AfterCall_14)(void);
    void(*ReadBaseData)(void **);
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_vtbl, ReadBaseData, 120);

struct btlActionSlotLinkItem_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlActionSlotLinkItem_tag, 16);
OFFSET_ASSERT(btlActionSlotLinkItem_tag, unk0, 0);
OFFSET_ASSERT(btlActionSlotLinkItem_tag, unk8, 8);

struct btlActionSlotLink_tag
{
    u8 unk0[56];
    btlActionSlotLinkItem_tag *unk38;
};
SIZE_ASSERT(btlActionSlotLink_tag, 64);
OFFSET_ASSERT(btlActionSlotLink_tag, unk0, 0);
OFFSET_ASSERT(btlActionSlotLink_tag, unk38, 56);

struct btlCutsceneCamCmd_tag
{
    u8 vftable[128];
    s64 startEyeX;
    s32 startEyeZ;
    u8 startEyeW[4];
    f32 startOffsetX;
    f32 startOffsetY;
    f32 startOffsetZ;
    u8 pad_9c[4];
};
SIZE_ASSERT(btlCutsceneCamCmd_tag, 160);
OFFSET_ASSERT(btlCutsceneCamCmd_tag, vftable, 0);
OFFSET_ASSERT(btlCutsceneCamCmd_tag, startEyeX, 128);
OFFSET_ASSERT(btlCutsceneCamCmd_tag, startEyeZ, 136);
OFFSET_ASSERT(btlCutsceneCamCmd_tag, startEyeW, 140);
OFFSET_ASSERT(btlCutsceneCamCmd_tag, startOffsetX, 144);
OFFSET_ASSERT(btlCutsceneCamCmd_tag, startOffsetY, 148);
OFFSET_ASSERT(btlCutsceneCamCmd_tag, startOffsetZ, 152);

struct btlCutscenePackage_tag
{
    btlActionSlotLink_tag *pContext;
    u8 contextData[232];
    s32 upX;
    s32 upY;
    s32 upZ;
    u8 pad_fc[4];
};
SIZE_ASSERT(btlCutscenePackage_tag, 256);
OFFSET_ASSERT(btlCutscenePackage_tag, pContext, 0);
OFFSET_ASSERT(btlCutscenePackage_tag, contextData, 8);
OFFSET_ASSERT(btlCutscenePackage_tag, upX, 240);
OFFSET_ASSERT(btlCutscenePackage_tag, upY, 244);
OFFSET_ASSERT(btlCutscenePackage_tag, upZ, 248);

struct btlEventCmdLookAt_tag
{
    u8 unk0[36];
    u8 flags;
    u8 unk25[91];
    f32 vEye;
    f32 vEyeY;
    f32 vEyeZ;
    u8 unk8c[4];
    f32 vTargetOffset;
    f32 vTargetOffsetY;
    f32 vTargetOffsetZ;
};
SIZE_ASSERT(btlEventCmdLookAt_tag, 156);
OFFSET_ASSERT(btlEventCmdLookAt_tag, unk0, 0);
OFFSET_ASSERT(btlEventCmdLookAt_tag, flags, 36);
OFFSET_ASSERT(btlEventCmdLookAt_tag, unk25, 37);
OFFSET_ASSERT(btlEventCmdLookAt_tag, vEye, 128);
OFFSET_ASSERT(btlEventCmdLookAt_tag, vEyeY, 132);
OFFSET_ASSERT(btlEventCmdLookAt_tag, vEyeZ, 136);
OFFSET_ASSERT(btlEventCmdLookAt_tag, unk8c, 140);
OFFSET_ASSERT(btlEventCmdLookAt_tag, vTargetOffset, 144);
OFFSET_ASSERT(btlEventCmdLookAt_tag, vTargetOffsetY, 148);
OFFSET_ASSERT(btlEventCmdLookAt_tag, vTargetOffsetZ, 152);

extern "C" {
void btlCutsceneCmdDestructLinked(btl_event_CutsceneCmd_Unit_state *a0);
f32 btlEventCmdCamCaptureView(btlCutsceneCamCmd_tag *a0, gfw_Camera *a1);
void btlEventCmdCamSetLookAt(btlCutscenePackage_tag *pCmd, btlCameraEye_tag *pEye, btlCameraTargetPosition_tag *pTarget);
void btlEventCmdCamUpdateLookAt(btlEventCmdLookAt_tag *a0, s64 *a1);
}
