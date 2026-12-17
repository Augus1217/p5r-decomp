#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_Chara.h"

namespace btl { namespace event { 
struct CutsceneCmd_Cam_Chara_view_fields
{
    u8 m_unk8[16];
    f32 m_Distance;
    u8 m_unk1c[8];
    u8 m_Flags;
    u8 m_unk25[103];
    f32 m_Start;
    u8 m_unk90[4];
    s32 m_Mode;
    u8 m_unk98[52];
    f32 m_Ratio;
    u8 m_bStarted;
    u8 m_unkd1[3];
    f32 m_End;
    u8 m_unkd8[8];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_Chara_view_fields, 216);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_view_fields, m_unk8, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_view_fields, m_Distance, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_view_fields, m_unk1c, 20);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_view_fields, m_Flags, 28);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_view_fields, m_unk25, 29);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_view_fields, m_Start, 132);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_view_fields, m_unk90, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_view_fields, m_Mode, 140);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_view_fields, m_unk98, 144);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_view_fields, m_Ratio, 196);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_view_fields, m_bStarted, 200);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_view_fields, m_unkd1, 201);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_view_fields, m_End, 204);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_view_fields, m_unkd8, 208);

namespace btl { namespace event { 
struct CutsceneCmd_Cam_Chara_view
{
    btl_event_CutsceneCmd_Cam_Chara_view_fields fields;
    virtual ~CutsceneCmd_Cam_Chara_view();
    virtual void Read(void*&a0, btl_event_CutsceneDataHeader const*a1);
    virtual s64 Run(btl_event_CutsceneCmdPackage*a0, float a1);
    virtual s64 AfterRun(btl_event_CutsceneCmdPackage*a0);
    virtual f32 Reset();
    CutsceneCmd_Cam_Chara_view();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_Chara_view, 224);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_view, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Cam_Chara_view_vtbl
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
    f32(*CutsceneCmd_Unit_crdSet_Reset)(void);
    f32(*CallFirst)(btlCutsceneCmdUnitDamageTarget_tag **);
    void(*CalcCameraData)(void *, void *, gfw_Point3 *, gfw_Point3 *);
    void(*SetViewTransform)(btl_event_CutsceneCmd_Cam_Chara_LookAtArg *, gfw_Point3 *, gfw_Point3 *);
    void(*EventCmdCamSlideMakeCylinder)(btl_event_CutsceneCmdPackage *, f32);
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_Chara_view_vtbl, 168);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_view_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_view_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_view_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_view_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_view_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_view_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_view_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_view_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_view_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_view_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_view_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_view_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_view_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_view_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_view_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_view_vtbl, ReadBaseData, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_view_vtbl, CutsceneCmd_Unit_crdSet_Reset, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_view_vtbl, CallFirst, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_view_vtbl, CalcCameraData, 144);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_view_vtbl, SetViewTransform, 152);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_view_vtbl, EventCmdCamSlideMakeCylinder, 160);
