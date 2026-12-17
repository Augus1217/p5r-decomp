#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_Cam_lookHelperLine_fields
{
    u8 m_unk8[8];
    s32 m_CmdType;
    u8 m_unk14[140];
    btl_event_CutsceneCmdPackage *m_pPackage;
    u8 m_ResourceIds[8];
    s64 m_NodeIndices;
    u8 m_unkb8[24];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_lookHelperLine_fields, 200);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelperLine_fields, m_unk8, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelperLine_fields, m_CmdType, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelperLine_fields, m_unk14, 12);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelperLine_fields, m_pPackage, 152);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelperLine_fields, m_ResourceIds, 160);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelperLine_fields, m_NodeIndices, 168);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelperLine_fields, m_unkb8, 176);

namespace btl { namespace event { 
struct CutsceneCmd_Cam_lookHelperLine
{
    btl_event_CutsceneCmd_Cam_lookHelperLine_fields fields;
    virtual ~CutsceneCmd_Cam_lookHelperLine();
    virtual void Read(void**a0, btl_event_CutsceneDataHeader*a1);
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a1);
    CutsceneCmd_Cam_lookHelperLine();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_lookHelperLine, 208);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelperLine, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Cam_lookHelperLine_vtbl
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
    void(*Init)(void **);
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_lookHelperLine_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelperLine_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelperLine_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelperLine_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelperLine_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelperLine_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelperLine_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelperLine_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelperLine_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelperLine_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelperLine_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelperLine_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelperLine_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelperLine_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelperLine_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelperLine_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_lookHelperLine_vtbl, Init, 120);

struct btlCutsceneStage_tag
{
    u8 unk0[24];
    s64 pNode;
    s64 pPair;
    u8 unk28[604];
    s16 resrcId;
    u8 pad_286[2];
};
SIZE_ASSERT(btlCutsceneStage_tag, 648);
OFFSET_ASSERT(btlCutsceneStage_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneStage_tag, pNode, 24);
OFFSET_ASSERT(btlCutsceneStage_tag, pPair, 32);
OFFSET_ASSERT(btlCutsceneStage_tag, unk28, 40);
OFFSET_ASSERT(btlCutsceneStage_tag, resrcId, 644);

extern "C" {
gfdNode_tag *btlCutsceneGetCameraHelperMatrix(btlCutsceneStage_tag *a0, gfw_Matrix4 *a1, u32 a2, s64 a3);
}
