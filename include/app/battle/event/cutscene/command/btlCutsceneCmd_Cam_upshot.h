#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_Chara.h"

namespace btl { namespace event { 
union CutsceneCmd_Cam_upshot_84_u
{
    u8 b[12];
    s32 w[3];
    f32 f[3];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_upshot_84_u, 12);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_upshot_84_u, b, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_upshot_84_u, w, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_upshot_84_u, f, 0);

namespace btl { namespace event { 
union CutsceneCmd_Cam_upshot_D4_u
{
    u8 b[28];
    s32 w[7];
    f32 f[7];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_upshot_D4_u, 28);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_upshot_D4_u, b, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_upshot_D4_u, w, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_upshot_D4_u, f, 0);

namespace btl { namespace event { 
struct CutsceneCmd_Cam_upshot_fields
{
    u8 m_unk8[72];
    u8 m_spAnimator[32];
    gfw_Point3 m_posBase;
    f32 m_fRotBase;
    btl_event_CutsceneCmd_Cam_upshot_84_u m_Offset;
    gfw_Matrix4 m_mRot;
    s32 m_nCameraIdx;
    btl_event_CutsceneCmd_Cam_upshot_D4_u m_Scale;
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_upshot_fields, 232);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_upshot_fields, m_unk8, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_upshot_fields, m_spAnimator, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_upshot_fields, m_posBase, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_upshot_fields, m_fRotBase, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_upshot_fields, m_Offset, 124);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_upshot_fields, m_mRot, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_upshot_fields, m_nCameraIdx, 200);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_upshot_fields, m_Scale, 204);

namespace btl { namespace event { 
struct CutsceneCmd_Cam_upshot
{
    btl_event_CutsceneCmd_Cam_upshot_fields fields;
    virtual ~CutsceneCmd_Cam_upshot();
    static void Read(void*&a1, btl_event_CutsceneDataHeader const*a1_);
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a3);
    virtual void Reset(btl_event_CutsceneCmdPackage*a0);
    CutsceneCmd_Cam_upshot();
    void GetTargetAction(btl_event_CutsceneCmdPackage*a0);
    void SetCameraData(btl_event_CutsceneCmdPackage*a_pPackage, gfw_Point3 const*a_pvPos, gfw_Point3 const*a_pvLookAt);
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_upshot, 240);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_upshot, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Cam_upshot_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_upshot_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_upshot_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_upshot_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_upshot_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_upshot_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_upshot_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_upshot_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_upshot_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_upshot_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_upshot_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_upshot_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_upshot_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_upshot_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_upshot_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_upshot_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_upshot_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_upshot_vtbl, ReadBaseData, 120);

struct btlAICommandListNode_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlAICommandListNode_tag, 16);
OFFSET_ASSERT(btlAICommandListNode_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandListNode_tag, pNext, 8);

struct btlCutsceneCmdCamUpshotHelper_tag
{
    u8 unk0[48];
    s64 pHead;
    s64 pLink;
    s64 pPointer;
    s64 pData;
    u8 unk50[8];
    s64 pTail;
    s64 pLinkHead;
    s64 pNode;
    s64 pBase;
};
SIZE_ASSERT(btlCutsceneCmdCamUpshotHelper_tag, 120);
OFFSET_ASSERT(btlCutsceneCmdCamUpshotHelper_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdCamUpshotHelper_tag, pHead, 48);
OFFSET_ASSERT(btlCutsceneCmdCamUpshotHelper_tag, pLink, 56);
OFFSET_ASSERT(btlCutsceneCmdCamUpshotHelper_tag, pPointer, 64);
OFFSET_ASSERT(btlCutsceneCmdCamUpshotHelper_tag, pData, 72);
OFFSET_ASSERT(btlCutsceneCmdCamUpshotHelper_tag, unk50, 80);
OFFSET_ASSERT(btlCutsceneCmdCamUpshotHelper_tag, pTail, 88);
OFFSET_ASSERT(btlCutsceneCmdCamUpshotHelper_tag, pLinkHead, 96);
OFFSET_ASSERT(btlCutsceneCmdCamUpshotHelper_tag, pNode, 104);
OFFSET_ASSERT(btlCutsceneCmdCamUpshotHelper_tag, pBase, 112);

struct btlCutsceneCmdCamUpshotTarget_tag
{
    u8 unk0[64];
    s64 pNode;
    s64 value;
};
SIZE_ASSERT(btlCutsceneCmdCamUpshotTarget_tag, 80);
OFFSET_ASSERT(btlCutsceneCmdCamUpshotTarget_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdCamUpshotTarget_tag, pNode, 64);
OFFSET_ASSERT(btlCutsceneCmdCamUpshotTarget_tag, value, 72);
