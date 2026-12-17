#pragma once

#include "types.h"
#include "forward.h"
#include "app/resource/resrcApp.h"

namespace btl { namespace event { 
struct CutsceneCmd_Fld_objRot_fields
{
    u32 m_unk8;
    u8 m_unkc[4];
    u64 m_Id;
    u8 m_unk18[10];
    u8 m_unk22;
    u8 m_unk23[1];
    s32 m_Flags;
    Resrc_s_28_u m_unk28;
    ResrcAnim_t m_unk30;
    s32 m_unk44;
    u8 m_unk48[8];
    f32 m_unk50;
    s32 m_unk54;
    u8 m_unk58[24];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Fld_objRot_fields, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objRot_fields, m_unk8, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objRot_fields, m_unkc, 4);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objRot_fields, m_Id, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objRot_fields, m_unk18, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objRot_fields, m_unk22, 26);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objRot_fields, m_unk23, 27);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objRot_fields, m_Flags, 28);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objRot_fields, m_unk28, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objRot_fields, m_unk30, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objRot_fields, m_unk44, 60);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objRot_fields, m_unk48, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objRot_fields, m_unk50, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objRot_fields, m_unk54, 76);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objRot_fields, m_unk58, 80);

namespace btl { namespace event { 
struct CutsceneCmd_Fld_objRot
{
    btl_event_CutsceneCmd_Fld_objRot_fields fields;
    virtual ~CutsceneCmd_Fld_objRot();
    virtual void Read(void**a0, btl_event_CutsceneDataHeader const*a1);
    virtual appResrcUnit_tag *Run(btl_event_CutsceneCmdPackage*a0, float a1);
    virtual appResrcUnit_tag *Reset(btl_event_CutsceneCmdPackage*a0);
    CutsceneCmd_Fld_objRot();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Fld_objRot, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objRot, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Fld_objRot_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Fld_objRot_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objRot_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objRot_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objRot_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objRot_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objRot_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objRot_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objRot_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objRot_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objRot_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objRot_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objRot_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objRot_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objRot_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objRot_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objRot_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objRot_vtbl, ReadBaseData, 120);

struct btlCutsceneUnitColorResetParam_tag
{
    btlCutsceneUnitColorResetResource_tag *pResource;
};
SIZE_ASSERT(btlCutsceneUnitColorResetParam_tag, 8);
OFFSET_ASSERT(btlCutsceneUnitColorResetParam_tag, pResource, 0);

struct btlCutsceneUnitColorResetResource_tag
{
    u8 unk0[644];
    s16 resourceId;
};
SIZE_ASSERT(btlCutsceneUnitColorResetResource_tag, 646);
OFFSET_ASSERT(btlCutsceneUnitColorResetResource_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneUnitColorResetResource_tag, resourceId, 644);

struct btlCutsceneUnitColorRunParam_tag
{
    btlCutsceneUnitColorRunResource_tag *pResource;
};
SIZE_ASSERT(btlCutsceneUnitColorRunParam_tag, 8);
OFFSET_ASSERT(btlCutsceneUnitColorRunParam_tag, pResource, 0);

struct btlCutsceneUnitColorRunResource_tag
{
    u8 unk0[644];
    s16 resourceId;
};
SIZE_ASSERT(btlCutsceneUnitColorRunResource_tag, 646);
OFFSET_ASSERT(btlCutsceneUnitColorRunResource_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneUnitColorRunResource_tag, resourceId, 644);
