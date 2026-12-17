#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_Cam_move_fields
{
    u8 m_unk8[16];
    f32 m_unk18;
    u8 m_unk1c[68];
    f32 m_OriginX;
    f32 m_OriginY;
    f32 m_OriginZ;
    u8 m_unk6c[4];
    f32 m_OffsetX;
    f32 m_OffsetY;
    f32 m_OffsetZ;
    u8 m_unk7c[4];
    f32 m_PosX;
    f32 m_PosY;
    f32 m_PosZ;
    u8 m_unk8c[4];
    f32 m_VelX;
    f32 m_VelY;
    f32 m_VelZ;
    u8 m_unk9c[4];
    s32 m_LookX;
    s32 m_unka4;
    s32 m_LookY;
    u8 m_unkac[4];
    f32 m_TargetPos;
    f32 m_unkb4;
    f32 m_unkb8;
    u8 m_unkbc[4];
    s32 m_Mode;
    u8 m_unkc4[12];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_move_fields, 200);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_fields, m_unk8, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_fields, m_unk18, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_fields, m_unk1c, 20);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_fields, m_OriginX, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_fields, m_OriginY, 92);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_fields, m_OriginZ, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_fields, m_unk6c, 100);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_fields, m_OffsetX, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_fields, m_OffsetY, 108);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_fields, m_OffsetZ, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_fields, m_unk7c, 116);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_fields, m_PosX, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_fields, m_PosY, 124);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_fields, m_PosZ, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_fields, m_unk8c, 132);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_fields, m_VelX, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_fields, m_VelY, 140);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_fields, m_VelZ, 144);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_fields, m_unk9c, 148);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_fields, m_LookX, 152);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_fields, m_unka4, 156);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_fields, m_LookY, 160);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_fields, m_unkac, 164);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_fields, m_TargetPos, 168);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_fields, m_unkb4, 172);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_fields, m_unkb8, 176);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_fields, m_unkbc, 180);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_fields, m_Mode, 184);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_fields, m_unkc4, 188);

namespace btl { namespace event { 
struct CutsceneCmd_Cam_move
{
    btl_event_CutsceneCmd_Cam_move_fields fields;
    virtual ~CutsceneCmd_Cam_move();
    virtual void Read(void*&a0, btl_event_CutsceneDataHeader const*a3);
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a3);
    virtual void AfterRun(btl_event_CutsceneCmdPackage*a0);
    virtual void Reset(btl_event_CutsceneCmdPackage*a0);
    CutsceneCmd_Cam_move();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_move, 208);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Cam_move_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_move_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_move_vtbl, ReadBaseData, 120);

struct btlCamPathBody_tag
{
    u8 unk0[56];
    btlCamPathItem_tag *unk38;
};
SIZE_ASSERT(btlCamPathBody_tag, 64);
OFFSET_ASSERT(btlCamPathBody_tag, unk0, 0);
OFFSET_ASSERT(btlCamPathBody_tag, unk38, 56);

struct btlCamPathItem_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlCamPathItem_tag, 16);
OFFSET_ASSERT(btlCamPathItem_tag, unk0, 0);
OFFSET_ASSERT(btlCamPathItem_tag, unk8, 8);

struct btlCameraTargetPosition_tag
{
    s64 xy;
    s64 z;
};
SIZE_ASSERT(btlCameraTargetPosition_tag, 16);
OFFSET_ASSERT(btlCameraTargetPosition_tag, xy, 0);
OFFSET_ASSERT(btlCameraTargetPosition_tag, z, 8);

struct btlCutsceneCamContext_tag
{
    u8 header[56];
    s64 pCameraScope;
    s64 pCamera;
};
SIZE_ASSERT(btlCutsceneCamContext_tag, 72);
OFFSET_ASSERT(btlCutsceneCamContext_tag, header, 0);
OFFSET_ASSERT(btlCutsceneCamContext_tag, pCameraScope, 56);
OFFSET_ASSERT(btlCutsceneCamContext_tag, pCamera, 64);

struct btlCutsceneCmdUnitRotPosWork_tag
{
    btlCamPathBody_tag *pContext;
    u8 unk8[232];
    s32 vecX;
    s32 vecY;
    s32 vecZ;
    u8 pad_fc[4];
};
SIZE_ASSERT(btlCutsceneCmdUnitRotPosWork_tag, 256);
OFFSET_ASSERT(btlCutsceneCmdUnitRotPosWork_tag, pContext, 0);
OFFSET_ASSERT(btlCutsceneCmdUnitRotPosWork_tag, unk8, 8);
OFFSET_ASSERT(btlCutsceneCmdUnitRotPosWork_tag, vecX, 240);
OFFSET_ASSERT(btlCutsceneCmdUnitRotPosWork_tag, vecY, 244);
OFFSET_ASSERT(btlCutsceneCmdUnitRotPosWork_tag, vecZ, 248);

extern "C" {
void btlCutsceneSetCameraView(s64 a0, btlCutsceneCmdUnitRotPosWork_tag *a1, btlCameraTargetPosition_tag *a2, btlCameraTargetPosition_tag *a3);
}
