#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_Env_preset_fields
{
    u8 m_unk8[8];
    s32 m_Id;
    u8 m_unk14[4];
    s32 m_unk18;
    u8 m_unk1c[8];
    u8 m_Flags;
    u8 m_unk25[51];
    s32 m_Link;
    u8 m_Enable;
    u8 m_unk5d[3];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Env_preset_fields, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_preset_fields, m_unk8, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_preset_fields, m_Id, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_preset_fields, m_unk14, 12);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_preset_fields, m_unk18, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_preset_fields, m_unk1c, 20);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_preset_fields, m_Flags, 28);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_preset_fields, m_unk25, 29);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_preset_fields, m_Link, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_preset_fields, m_Enable, 84);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_preset_fields, m_unk5d, 85);

namespace btl { namespace event { 
struct CutsceneCmd_Env_preset
{
    btl_event_CutsceneCmd_Env_preset_fields fields;
    virtual ~CutsceneCmd_Env_preset();
    virtual void Read(void**a0, btl_event_CutsceneDataHeader const*a3);
    virtual void Load();
    virtual s64 IsReady() const;
    virtual btl_event_CutsceneCmd_Unit_homePosThisView *Run(btl_event_CutsceneCmdPackage*a0, float a1);
    virtual void Reset(btl_event_CutsceneCmdPackage*a0);
    CutsceneCmd_Env_preset();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Env_preset, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_preset, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Env_preset_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*Read)(void **, btl_event_CutsceneDataHeader *);
    s64(*Load)(void);
    s64(*IsReady)(void);
    s64(*OnLoad)(void);
    void(*Run)(btl_event_CutsceneCmdPackage *, f32);
    s64(*AfterRun)(void);
    s64(*OnUpdate)(void);
    s64(*Reset)(void);
    s64(*AfterCall)(void);
    bool(*IsBusy)(f32);
    s64(*ExitFromExternal)(void);
    char(*Update)(f32);
    s64(*AfterCall_14)(void);
    void(*Init)(void **);
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Env_preset_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_preset_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_preset_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_preset_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_preset_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_preset_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_preset_vtbl, OnLoad, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_preset_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_preset_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_preset_vtbl, OnUpdate, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_preset_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_preset_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_preset_vtbl, IsBusy, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_preset_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_preset_vtbl, Update, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_preset_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_preset_vtbl, Init, 120);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_homePosPackage
{
    u8 unk0[24];
    s64 m_pNode;
    s64 m_pSlot;
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_homePosPackage, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePosPackage, unk0, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePosPackage, m_pNode, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePosPackage, m_pSlot, 32);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_homePosThisView
{
    u8 unk0[24];
    s32 m_ViewId;
    u8 unk1c[60];
    s32 m_ViewMode;
    u8 m_Enabled;
    u8 unk5d[3];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_homePosThisView, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePosThisView, unk0, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePosThisView, m_ViewId, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePosThisView, unk1c, 28);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePosThisView, m_ViewMode, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePosThisView, m_Enabled, 92);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_homePosThisView, unk5d, 93);
