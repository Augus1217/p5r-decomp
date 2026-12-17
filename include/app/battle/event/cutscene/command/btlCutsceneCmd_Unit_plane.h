#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_DOF.h"

namespace btl { namespace event { 
struct CutsceneCmd_Unit_plane_fields
{
    s64 m_pPackage;
    s32 m_Mode;
    u8 unk14[4];
    f32 m_Timer;
    u8 unk1c[8];
    u8 m_Flag;
    u8 unk25[27];
    s64 m_pArea;
    s64 m_Data;
    u8 unk50[24];
    s32 m_Num;
    u8 unk6c[12];
    s32 m_Slot;
    u8 unk7c[8];
    s32 m_Value;
    u8 unk88[16];
    f32 m_Speed;
    u8 m_Enabled;
    u8 unk9d[3];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_plane_fields, 152);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_plane_fields, m_pPackage, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_plane_fields, m_Mode, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_plane_fields, unk14, 12);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_plane_fields, m_Timer, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_plane_fields, unk1c, 20);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_plane_fields, m_Flag, 28);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_plane_fields, unk25, 29);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_plane_fields, m_pArea, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_plane_fields, m_Data, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_plane_fields, unk50, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_plane_fields, m_Num, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_plane_fields, unk6c, 100);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_plane_fields, m_Slot, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_plane_fields, unk7c, 116);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_plane_fields, m_Value, 124);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_plane_fields, unk88, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_plane_fields, m_Speed, 144);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_plane_fields, m_Enabled, 148);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_plane_fields, unk9d, 149);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_plane
{
    btl_event_CutsceneCmd_Unit_plane_fields fields;
    virtual ~CutsceneCmd_Unit_plane();
    virtual void Read(void**a0, btl_event_CutsceneDataHeader const*a1);
    virtual void Load();
    virtual s64 IsReady();
    virtual void Run(btl_event_CutsceneCmdPackage*package, float a3);
    virtual void AfterRun(btl_event_CutsceneCmdPackage*a0);
    virtual void Reset(btl_event_CutsceneCmdPackage*a0);
    virtual s64 RunStandstill(btl_event_CutsceneCmdPackage*a0);
    CutsceneCmd_Unit_plane();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_plane, 160);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_plane, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_plane_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_plane_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_plane_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_plane_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_plane_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_plane_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_plane_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_plane_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_plane_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_plane_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_plane_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_plane_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_plane_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_plane_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_plane_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_plane_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_plane_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_plane_vtbl, ReadBaseData, 120);

struct btlCutsceneCmdEnvBrightDataHeader_tag
{
    _F0855C99630D73C444EE8FFB262EB1AC header;
    u8 unk4[4];
};
SIZE_ASSERT(btlCutsceneCmdEnvBrightDataHeader_tag, 8);
OFFSET_ASSERT(btlCutsceneCmdEnvBrightDataHeader_tag, header, 0);
OFFSET_ASSERT(btlCutsceneCmdEnvBrightDataHeader_tag, unk4, 4);

struct btlCutsceneCmdEnvBrightStandstillArg_tag
{
    u8 unk0[192];
    f32 brightOffset;
};
SIZE_ASSERT(btlCutsceneCmdEnvBrightStandstillArg_tag, 196);
OFFSET_ASSERT(btlCutsceneCmdEnvBrightStandstillArg_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdEnvBrightStandstillArg_tag, brightOffset, 192);
