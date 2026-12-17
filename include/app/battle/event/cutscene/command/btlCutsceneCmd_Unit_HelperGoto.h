#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Helper.h"

namespace btl { namespace event { 
struct CutsceneCmd_Unit_HelperGoto_fields
{
    btl_event_CutsceneCmd_Unit_Helper_fields base;
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_HelperGoto_fields, 168);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_HelperGoto_fields, base, 0);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_HelperGoto
{
    btl_event_CutsceneCmd_Unit_HelperGoto_fields fields;
    virtual ~CutsceneCmd_Unit_HelperGoto();
    virtual void Read(void*&a0, btl_event_CutsceneDataHeader const*a3);
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a1);
    CutsceneCmd_Unit_HelperGoto();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_HelperGoto, 176);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_HelperGoto, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_HelperGoto_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_HelperGoto_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_HelperGoto_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_HelperGoto_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_HelperGoto_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_HelperGoto_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_HelperGoto_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_HelperGoto_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_HelperGoto_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_HelperGoto_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_HelperGoto_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_HelperGoto_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_HelperGoto_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_HelperGoto_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_HelperGoto_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_HelperGoto_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_HelperGoto_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_HelperGoto_vtbl, ReadBaseData, 120);

struct btlCutsceneBlurLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlCutsceneBlurLink_tag, 16);
OFFSET_ASSERT(btlCutsceneBlurLink_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneBlurLink_tag, unk8, 8);

struct btlEnvBlurParam_tag
{
    s64 pPackage;
    u8 unk8[184];
    f32 radius;
    u8 pad_c4[4];
};
SIZE_ASSERT(btlEnvBlurParam_tag, 200);
OFFSET_ASSERT(btlEnvBlurParam_tag, pPackage, 0);
OFFSET_ASSERT(btlEnvBlurParam_tag, unk8, 8);
OFFSET_ASSERT(btlEnvBlurParam_tag, radius, 192);

struct btlEnvBlurSourceEntry_tag
{
    u8 unk8[32];
    btlCutsceneBlurLink_tag *pLink;
    virtual ~btlEnvBlurSourceEntry_tag();
};
SIZE_ASSERT(btlEnvBlurSourceEntry_tag, 48);
OFFSET_ASSERT(btlEnvBlurSourceEntry_tag, unk8, 8);
OFFSET_ASSERT(btlEnvBlurSourceEntry_tag, pLink, 40);

struct btlEnvBlurSourceEntry_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlEnvBlurSourceEntry_tag *);
};
SIZE_ASSERT(btlEnvBlurSourceEntry_tag_vtbl, 16);
OFFSET_ASSERT(btlEnvBlurSourceEntry_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlEnvBlurSourceEntry_tag_vtbl, vf1, 8);

struct btlEnvBlurSource_tag
{
    u8 unk0[24];
    btlEnvBlurSourceEntry_tag *pEntry;
};
SIZE_ASSERT(btlEnvBlurSource_tag, 32);
OFFSET_ASSERT(btlEnvBlurSource_tag, unk0, 0);
OFFSET_ASSERT(btlEnvBlurSource_tag, pEntry, 24);

struct btlEnvBlurUnit_tag
{
    u8 unk0[24];
    f32 alpha;
    u8 unk1c[124];
    s32 mode;
    s32 sampleNum;
    f32 angle;
    u8 unka4[4];
    u8 isVisible;
    u8 unka9[7];
};
SIZE_ASSERT(btlEnvBlurUnit_tag, 176);
OFFSET_ASSERT(btlEnvBlurUnit_tag, unk0, 0);
OFFSET_ASSERT(btlEnvBlurUnit_tag, alpha, 24);
OFFSET_ASSERT(btlEnvBlurUnit_tag, unk1c, 28);
OFFSET_ASSERT(btlEnvBlurUnit_tag, mode, 152);
OFFSET_ASSERT(btlEnvBlurUnit_tag, sampleNum, 156);
OFFSET_ASSERT(btlEnvBlurUnit_tag, angle, 160);
OFFSET_ASSERT(btlEnvBlurUnit_tag, unka4, 164);
OFFSET_ASSERT(btlEnvBlurUnit_tag, isVisible, 168);
OFFSET_ASSERT(btlEnvBlurUnit_tag, unka9, 169);

extern "C" {
s64 btlCutsceneEnvBlurApply(btlEnvBlurUnit_tag *a0, btlEnvBlurParam_tag *a1, btlEnvBlurSource_tag *a2, f32 *a3, long double a4);
}
