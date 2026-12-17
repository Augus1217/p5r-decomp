#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_Cam_lookHelper_fields
{
    u8 m_BaseState[8];
    s32 m_CmdType;
    u8 m_StartTime[16];
    u8 m_Flags;
    u8 m_ExtraFlags[123];
    btl_event_CutsceneCmdPackage *m_pPackage;
    u8 m_MeshTarget[8];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_lookHelper_fields, 168);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelper_fields, m_BaseState, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelper_fields, m_CmdType, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelper_fields, m_StartTime, 12);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelper_fields, m_Flags, 28);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelper_fields, m_ExtraFlags, 29);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelper_fields, m_pPackage, 152);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelper_fields, m_MeshTarget, 160);

namespace btl { namespace event { 
struct CutsceneCmd_Cam_lookHelper
{
    btl_event_CutsceneCmd_Cam_lookHelper_fields fields;
    virtual ~CutsceneCmd_Cam_lookHelper();
    virtual void Read(void**a0, btl_event_CutsceneDataHeader*a1);
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a1);
    CutsceneCmd_Cam_lookHelper();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_lookHelper, 176);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelper, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Cam_lookHelper_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_lookHelper_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelper_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelper_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelper_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelper_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelper_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelper_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelper_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelper_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelper_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelper_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelper_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelper_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelper_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelper_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelper_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelper_vtbl, ReadBaseData, 120);

extern "C" {
s64 btlCutsceneGetNodeHelperMatrixThunk(void);
gfdNode_tag *btlCutsceneGetNodeHelperMatrix(btlCutscenePackageResource_tag *a0, gfw_Matrix4 *a1, u32 a2, s64 a3);
}
