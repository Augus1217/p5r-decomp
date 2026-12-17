#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_Cam_rotZ
{
    virtual ~CutsceneCmd_Cam_rotZ();
    static void Read(void*&a1, btl_event_CutsceneDataHeader const*a1_);
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a1);
    virtual void Reset(btl_event_CutsceneCmdPackage*a0);
    virtual void RunStandstill(btl_event_CutsceneCmdPackage*a0);
    CutsceneCmd_Cam_rotZ();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_rotZ, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Cam_rotZ_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_rotZ_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_rotZ_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_rotZ_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_rotZ_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_rotZ_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_rotZ_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_rotZ_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_rotZ_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_rotZ_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_rotZ_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_rotZ_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_rotZ_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_rotZ_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_rotZ_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_rotZ_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_rotZ_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_rotZ_vtbl, ReadBaseData, 120);

struct btlCutsceneCmdCamrotZList_tag
{
    u8 unk0[56];
    s64 pHead;
    s64 pSaved;
};
SIZE_ASSERT(btlCutsceneCmdCamrotZList_tag, 72);
OFFSET_ASSERT(btlCutsceneCmdCamrotZList_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdCamrotZList_tag, pHead, 56);
OFFSET_ASSERT(btlCutsceneCmdCamrotZList_tag, pSaved, 64);
