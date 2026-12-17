#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_Cam_helper_fields
{
    u8 m_unk8[168];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_helper_fields, 168);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_helper_fields, m_unk8, 0);

namespace btl { namespace event { 
struct CutsceneCmd_Cam_helper
{
    btl_event_CutsceneCmd_Cam_helper_fields fields;
    virtual ~CutsceneCmd_Cam_helper();
    static void Read(void*&a1, btl_event_CutsceneDataHeader const*a1_);
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a1);
    CutsceneCmd_Cam_helper();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_helper, 176);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_helper, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Cam_helper_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_helper_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_helper_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_helper_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_helper_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_helper_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_helper_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_helper_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_helper_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_helper_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_helper_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_helper_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_helper_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_helper_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_helper_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_helper_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_helper_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_helper_vtbl, ReadBaseData, 120);

struct btlCutscenePackageResource_tag
{
    u8 header[24];
    s64 pRefListA;
    s64 pSceneRefs;
    u8 dataA[16];
    s64 pLinkA;
    s64 pLinkB;
    u8 dataB[572];
    s16 resrcId;
    u8 pad_286[2];
};
SIZE_ASSERT(btlCutscenePackageResource_tag, 648);
OFFSET_ASSERT(btlCutscenePackageResource_tag, header, 0);
OFFSET_ASSERT(btlCutscenePackageResource_tag, pRefListA, 24);
OFFSET_ASSERT(btlCutscenePackageResource_tag, pSceneRefs, 32);
OFFSET_ASSERT(btlCutscenePackageResource_tag, dataA, 40);
OFFSET_ASSERT(btlCutscenePackageResource_tag, pLinkA, 56);
OFFSET_ASSERT(btlCutscenePackageResource_tag, pLinkB, 64);
OFFSET_ASSERT(btlCutscenePackageResource_tag, dataB, 72);
OFFSET_ASSERT(btlCutscenePackageResource_tag, resrcId, 644);

extern "C" {
s64 btlCutsceneGetHelperMatrixThunk(void);
appResrcUnit_tag *btlCutsceneGetResrcHelperMatrix(btlCutscenePackageResource_tag *a0, gfw_Matrix4 *a1, u32 a2, s32 a3);
}
