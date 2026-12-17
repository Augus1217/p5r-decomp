#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_Fld_color_fields
{
    u8 m_unk8[16];
    s32 m_Mode;
    u8 m_unk1c[8];
    u8 m_Flags;
    u8 m_unk25[51];
    f64 m_Color;
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Fld_color_fields, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_color_fields, m_unk8, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_color_fields, m_Mode, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_color_fields, m_unk1c, 20);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_color_fields, m_Flags, 28);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_color_fields, m_unk25, 29);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_color_fields, m_Color, 80);

namespace btl { namespace event { 
struct CutsceneCmd_Fld_color
{
    btl_event_CutsceneCmd_Fld_color_fields fields;
    virtual ~CutsceneCmd_Fld_color();
    virtual s64 Run(btl_event_CutsceneCmdPackage*a0, float a1);
    virtual void Reset(btl_event_CutsceneCmdPackage*a0);
    CutsceneCmd_Fld_color();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Fld_color, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_color, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Fld_colorState_fields
{
    u8 m_unk8[88];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Fld_colorState_fields, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_colorState_fields, m_unk8, 0);

namespace btl { namespace event { 
struct CutsceneCmd_Fld_colorState
{
    btl_event_CutsceneCmd_Fld_colorState_fields fields;
    virtual ~CutsceneCmd_Fld_colorState();
    virtual u32 *Run(btl_event_CutsceneCmdPackage*a0, float a1);
    CutsceneCmd_Fld_colorState();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Fld_colorState, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_colorState, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Fld_colorState_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*Read)(void **, btl_event_CutsceneDataHeader *);
    s64(*Load)(void);
    s64(*IsReady)(void);
    s64(*GetStatus)(void);
    void(*Run)(btl_event_CutsceneCmdPackage *, f32);
    s64(*AfterRun)(void);
    s64(*GetState)(void);
    s64(*Reset)(void);
    s64(*AfterCall)(void);
    bool(*IsFinished)(f32);
    s64(*ExitFromExternal)(void);
    char(*Check)(f32);
    s64(*AfterCall_14)(void);
    void(*Write)(void **);
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Fld_colorState_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_colorState_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_colorState_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_colorState_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_colorState_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_colorState_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_colorState_vtbl, GetStatus, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_colorState_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_colorState_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_colorState_vtbl, GetState, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_colorState_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_colorState_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_colorState_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_colorState_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_colorState_vtbl, Check, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_colorState_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_colorState_vtbl, Write, 120);

namespace btl { namespace event { 
struct CutsceneCmd_Fld_color_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Fld_color_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_color_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_color_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_color_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_color_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_color_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_color_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_color_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_color_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_color_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_color_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_color_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_color_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_color_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_color_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_color_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_color_vtbl, ReadBaseData, 120);

struct btlCutsceneCmdFldColorState_tag
{
    u8 unk0[24];
    s64 pNode;
    s64 pEntry;
};
SIZE_ASSERT(btlCutsceneCmdFldColorState_tag, 40);
OFFSET_ASSERT(btlCutsceneCmdFldColorState_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdFldColorState_tag, pNode, 24);
OFFSET_ASSERT(btlCutsceneCmdFldColorState_tag, pEntry, 32);

struct btlCutsceneCmdUnitCrdSetObject_tag
{
    u8 unk0[48];
    s64 pBaseVtable;
    s64 pHead;
    s64 pNode;
    s64 pBuffer;
};
SIZE_ASSERT(btlCutsceneCmdUnitCrdSetObject_tag, 80);
OFFSET_ASSERT(btlCutsceneCmdUnitCrdSetObject_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdUnitCrdSetObject_tag, pBaseVtable, 48);
OFFSET_ASSERT(btlCutsceneCmdUnitCrdSetObject_tag, pHead, 56);
OFFSET_ASSERT(btlCutsceneCmdUnitCrdSetObject_tag, pNode, 64);
OFFSET_ASSERT(btlCutsceneCmdUnitCrdSetObject_tag, pBuffer, 72);

struct btlCutsceneFldColorState_tag
{
    u8 unk0[24];
    s32 mode;
    u8 unk1c[8];
    u8 flags;
    u8 unk25[51];
    u8 colorR;
    u8 colorG;
    u8 colorB;
    u8 colorA;
    u8 unk5c[4];
};
SIZE_ASSERT(btlCutsceneFldColorState_tag, 96);
OFFSET_ASSERT(btlCutsceneFldColorState_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneFldColorState_tag, mode, 24);
OFFSET_ASSERT(btlCutsceneFldColorState_tag, unk1c, 28);
OFFSET_ASSERT(btlCutsceneFldColorState_tag, flags, 36);
OFFSET_ASSERT(btlCutsceneFldColorState_tag, unk25, 37);
OFFSET_ASSERT(btlCutsceneFldColorState_tag, colorR, 88);
OFFSET_ASSERT(btlCutsceneFldColorState_tag, colorG, 89);
OFFSET_ASSERT(btlCutsceneFldColorState_tag, colorB, 90);
OFFSET_ASSERT(btlCutsceneFldColorState_tag, colorA, 91);
OFFSET_ASSERT(btlCutsceneFldColorState_tag, unk5c, 92);

struct btlCutsceneVersion_tag
{
    u8 header[2];
    s16 version;
};
SIZE_ASSERT(btlCutsceneVersion_tag, 4);
OFFSET_ASSERT(btlCutsceneVersion_tag, header, 0);
OFFSET_ASSERT(btlCutsceneVersion_tag, version, 2);

extern "C" {
void btlCutsceneCmdLoadColor(u8 *a0, void **a1, btlCutsceneVersion_tag *a2);
}
