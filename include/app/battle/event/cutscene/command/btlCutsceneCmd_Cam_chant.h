#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_Cam_chant_fields
{
    u8 m_CameraState[120];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_chant_fields, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_chant_fields, m_CameraState, 0);

namespace btl { namespace event { 
struct CutsceneCmd_Cam_chant
{
    btl_event_CutsceneCmd_Cam_chant_fields fields;
    virtual ~CutsceneCmd_Cam_chant();
    virtual s64 Read(void**a0, btl_event_CutsceneDataHeader*a1);
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a1);
    virtual s64 AfterRun(btl_event_CutsceneCmdPackage*a0);
    virtual gfw_SmartPointer *Reset(btl_event_CutsceneCmdPackage*a0);
    CutsceneCmd_Cam_chant();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_chant, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_chant, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Cam_chant_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_chant_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_chant_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_chant_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_chant_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_chant_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_chant_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_chant_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_chant_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_chant_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_chant_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_chant_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_chant_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_chant_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_chant_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_chant_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_chant_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_chant_vtbl, ReadBaseData, 120);

struct btlCutsceneContextLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlCutsceneContextLink_tag, 16);
OFFSET_ASSERT(btlCutsceneContextLink_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneContextLink_tag, unk8, 8);

struct btlCutsceneContext_tag
{
    u8 header[56];
    btlCutsceneContextLink_tag *pCameraScope;
    u8 pCamera[152];
    btlScopeNode_tag *pActionScope;
};
SIZE_ASSERT(btlCutsceneContext_tag, 224);
OFFSET_ASSERT(btlCutsceneContext_tag, header, 0);
OFFSET_ASSERT(btlCutsceneContext_tag, pCameraScope, 56);
OFFSET_ASSERT(btlCutsceneContext_tag, pCamera, 64);
OFFSET_ASSERT(btlCutsceneContext_tag, pActionScope, 216);

struct btlCutscenePackageUp_tag
{
    btlCutsceneContext_tag *pContext;
    u8 contextData[232];
    s32 upX;
    s32 upY;
    s32 upZ;
    u8 pad_fc[4];
};
SIZE_ASSERT(btlCutscenePackageUp_tag, 256);
OFFSET_ASSERT(btlCutscenePackageUp_tag, pContext, 0);
OFFSET_ASSERT(btlCutscenePackageUp_tag, contextData, 8);
OFFSET_ASSERT(btlCutscenePackageUp_tag, upX, 240);
OFFSET_ASSERT(btlCutscenePackageUp_tag, upY, 244);
OFFSET_ASSERT(btlCutscenePackageUp_tag, upZ, 248);

struct btlScopeNode_tag
{
    u8 vftable[8];
    s64 pPrev;
};
SIZE_ASSERT(btlScopeNode_tag, 16);
OFFSET_ASSERT(btlScopeNode_tag, vftable, 0);
OFFSET_ASSERT(btlScopeNode_tag, pPrev, 8);
