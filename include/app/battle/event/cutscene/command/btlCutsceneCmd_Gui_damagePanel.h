#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_Gui_damagePanel_fields
{
    u8 m_unk8[8];
    s32 m_Id;
    u8 m_unk14[44];
    btlCutsceneCmdLink_tag *m_pLinkTail;
    s64 m_pArea;
    u8 m_unk50[8];
    s32 m_Mode;
    u8 m_HpRate[4];
    f32 m_DamageValue;
    u8 m_unk64[4];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Gui_damagePanel_fields, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Gui_damagePanel_fields, m_unk8, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Gui_damagePanel_fields, m_Id, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Gui_damagePanel_fields, m_unk14, 12);
OFFSET_ASSERT(btl_event_CutsceneCmd_Gui_damagePanel_fields, m_pLinkTail, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Gui_damagePanel_fields, m_pArea, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Gui_damagePanel_fields, m_unk50, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Gui_damagePanel_fields, m_Mode, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Gui_damagePanel_fields, m_HpRate, 84);
OFFSET_ASSERT(btl_event_CutsceneCmd_Gui_damagePanel_fields, m_DamageValue, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Gui_damagePanel_fields, m_unk64, 92);

namespace btl { namespace event { 
struct CutsceneCmd_Gui_damagePanel
{
    btl_event_CutsceneCmd_Gui_damagePanel_fields fields;
    virtual ~CutsceneCmd_Gui_damagePanel();
    virtual void Read(void**a0, btl_event_CutsceneDataHeader*a1);
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a1);
    virtual void Reset(btl_event_CutsceneCmdPackage*a0);
    CutsceneCmd_Gui_damagePanel();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Gui_damagePanel, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Gui_damagePanel, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Gui_damagePanel_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Gui_damagePanel_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Gui_damagePanel_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Gui_damagePanel_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Gui_damagePanel_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Gui_damagePanel_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Gui_damagePanel_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Gui_damagePanel_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Gui_damagePanel_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Gui_damagePanel_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Gui_damagePanel_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Gui_damagePanel_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Gui_damagePanel_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Gui_damagePanel_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Gui_damagePanel_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Gui_damagePanel_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Gui_damagePanel_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Gui_damagePanel_vtbl, ReadBaseData, 120);

struct btlCutsceneCmdLink_tag
{
    u8 pPrev[8];
    s64 pNext;
};
SIZE_ASSERT(btlCutsceneCmdLink_tag, 16);
OFFSET_ASSERT(btlCutsceneCmdLink_tag, pPrev, 0);
OFFSET_ASSERT(btlCutsceneCmdLink_tag, pNext, 8);
