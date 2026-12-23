#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_crdSet.h"

namespace btl { namespace event { 
/// Size 0xC0.
class CutsceneCmd_Cam_unitMove : public CutsceneCmd_Unit_crdSet
{
public:
    virtual ~CutsceneCmd_Cam_unitMove();
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime) = 0;
    CutsceneCmd_Cam_unitMove();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_unitMove, 192);

/// Size 0x18.
typedef struct btlCutsceneCamUnitMoveActionList_tag
{
    void *pCallback; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 fnDestroy; ///< 0x10
} btlCutsceneCamUnitMoveActionList;
SIZE_ASSERT(btlCutsceneCamUnitMoveActionList, 24);
OFFSET_ASSERT(btlCutsceneCamUnitMoveActionList, pCallback, 0);
OFFSET_ASSERT(btlCutsceneCamUnitMoveActionList, unk8, 8);
OFFSET_ASSERT(btlCutsceneCamUnitMoveActionList, fnDestroy, 16);

/// Size 0x10.
typedef struct btlCutsceneCamUnitMoveAreaRefNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pArea; ///< 0x8
} btlCutsceneCamUnitMoveAreaRefNode;
SIZE_ASSERT(btlCutsceneCamUnitMoveAreaRefNode, 16);
OFFSET_ASSERT(btlCutsceneCamUnitMoveAreaRefNode, unk0, 0);
OFFSET_ASSERT(btlCutsceneCamUnitMoveAreaRefNode, pArea, 8);

/// Size 0x18.
typedef struct btlCutsceneCamUnitMovePointList_tag
{
    void *fnUpdate; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 fnDestroy; ///< 0x10
} btlCutsceneCamUnitMovePointList;
SIZE_ASSERT(btlCutsceneCamUnitMovePointList, 24);
OFFSET_ASSERT(btlCutsceneCamUnitMovePointList, fnUpdate, 0);
OFFSET_ASSERT(btlCutsceneCamUnitMovePointList, unk8, 8);
OFFSET_ASSERT(btlCutsceneCamUnitMovePointList, fnDestroy, 16);

/// Size 0xC0.
typedef struct btlCutsceneCamUnitMoveState_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s32 unk10; ///< 0x10
    u8 unk14[4]; ///< 0x14
    f32 speed; ///< 0x18
    u8 unk1c[8]; ///< 0x1C
    s32 flags; ///< 0x24
    u8 unk28[24]; ///< 0x28
    btlCutsceneCamUnitMoveAreaRefNode *pAreaRef; ///< 0x40
    s64 areaData; ///< 0x48
    u8 unk50[16]; ///< 0x50
    f32 posX; ///< 0x60
    f32 posY; ///< 0x64
    f32 posZ; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
    btlCutsceneCamUnitMovePointList *pPointList; ///< 0x70
    s64 pListHead; ///< 0x78
    s64 pListTop; ///< 0x80
    s32 num; ///< 0x88
    u8 unk8c[4]; ///< 0x8C
    btlCutsceneCamUnitMoveActionList *pActionList; ///< 0x90
    s64 pActionHead; ///< 0x98
    s64 pActionTop; ///< 0xA0
    s32 actionNum; ///< 0xA8
    u8 unkac[4]; ///< 0xAC
    f32 angleDeg; ///< 0xB0
    u8 unkb4[12]; ///< 0xB4
} btlCutsceneCamUnitMoveState;
SIZE_ASSERT(btlCutsceneCamUnitMoveState, 192);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState, unk0, 0);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState, unk8, 8);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState, unk10, 16);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState, unk14, 20);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState, speed, 24);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState, unk1c, 28);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState, flags, 36);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState, unk28, 40);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState, pAreaRef, 64);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState, areaData, 72);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState, unk50, 80);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState, posX, 96);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState, posY, 100);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState, posZ, 104);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState, unk6c, 108);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState, pPointList, 112);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState, pListHead, 120);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState, pListTop, 128);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState, num, 136);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState, unk8c, 140);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState, pActionList, 144);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState, pActionHead, 152);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState, pActionTop, 160);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState, actionNum, 168);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState, unkac, 172);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState, angleDeg, 176);
OFFSET_ASSERT(btlCutsceneCamUnitMoveState, unkb4, 180);

extern "C" {
extern const char *btlCutsceneCmdCamFovyData HIDDEN;
}
