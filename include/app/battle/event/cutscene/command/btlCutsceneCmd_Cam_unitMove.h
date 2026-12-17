#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_crdSet.h"

namespace btl { namespace event { 
struct CutsceneCmd_Cam_unitMove_fields
{
    btl_event_CutsceneCmd_Unit_crdSet_fields base;
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_unitMove_fields, 184);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_unitMove_fields, base, 0);

namespace btl { namespace event { 
struct CutsceneCmd_Cam_unitMove
{
    btl_event_CutsceneCmd_Cam_unitMove_fields fields;
    virtual ~CutsceneCmd_Cam_unitMove();
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a1);
    CutsceneCmd_Cam_unitMove();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_unitMove, 192);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_unitMove, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Cam_unitMove_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_unitMove_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_unitMove_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_unitMove_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_unitMove_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_unitMove_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_unitMove_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_unitMove_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_unitMove_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_unitMove_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_unitMove_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_unitMove_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_unitMove_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_unitMove_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_unitMove_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_unitMove_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_unitMove_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_unitMove_vtbl, ReadBaseData, 120);

struct btlCutsceneCamUnitMoveActionList_tag
{
    u8 unk0[16];
    s64 fnDestroy;
};
SIZE_ASSERT(btlCutsceneCamUnitMoveActionList_tag, 24);
OFFSET_ASSERT(btlCutsceneCamUnitMoveActionList_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCamUnitMoveActionList_tag, fnDestroy, 16);

struct btlCutsceneCamUnitMoveAreaRefNode_tag
{
    u8 unk0[8];
    s64 pArea;
};
SIZE_ASSERT(btlCutsceneCamUnitMoveAreaRefNode_tag, 16);
OFFSET_ASSERT(btlCutsceneCamUnitMoveAreaRefNode_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCamUnitMoveAreaRefNode_tag, pArea, 8);

struct btlCutsceneCamUnitMovePointList_tag
{
    u8 unk0[16];
    s64 fnDestroy;
};
SIZE_ASSERT(btlCutsceneCamUnitMovePointList_tag, 24);
OFFSET_ASSERT(btlCutsceneCamUnitMovePointList_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCamUnitMovePointList_tag, fnDestroy, 16);

struct btlCutsceneCamUnitMoveState_tag
{
    s64 unk0;
    u8 unk8[8];
    s32 unk10;
    u8 unk14[4];
    f32 speed;
    u8 unk1c[36];
    btlCutsceneCamUnitMoveAreaRefNode_tag *pAreaRef;
    s64 areaData;
    u8 unk50[16];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk6c[4];
    btlCutsceneCamUnitMovePointList_tag *pPointList;
    s64 pListHead;
    s64 pListTop;
    s32 num;
    u8 unk8c[4];
    btlCutsceneCamUnitMoveActionList_tag *pActionList;
    s64 pActionHead;
    s64 pActionTop;
    s32 actionNum;
    u8 unkac[4];
    f32 angleDeg;
    u8 unkb4[12];
};
SIZE_ASSERT(btlCutsceneCamUnitMoveState_tag, 192);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState_tag, unk8, 8);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState_tag, unk10, 16);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState_tag, unk14, 20);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState_tag, speed, 24);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState_tag, unk1c, 28);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState_tag, pAreaRef, 64);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState_tag, areaData, 72);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState_tag, unk50, 80);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState_tag, posX, 96);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState_tag, posY, 100);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState_tag, posZ, 104);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState_tag, unk6c, 108);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState_tag, pPointList, 112);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState_tag, pListHead, 120);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState_tag, pListTop, 128);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState_tag, num, 136);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState_tag, unk8c, 140);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState_tag, pActionList, 144);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState_tag, pActionHead, 152);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState_tag, pActionTop, 160);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState_tag, actionNum, 168);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState_tag, unkac, 172);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState_tag, angleDeg, 176);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState_tag, unkb4, 180);
