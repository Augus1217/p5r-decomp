#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/btlStruct.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"

namespace btl { namespace event { 
/// Size 0xC0.
class alignas(16) CutsceneCmd_Unit_crdSet : public CutsceneCmd_Base
{
public:
    u8 m_unk58[8]; ///< 0x58
    gfw::Point3 m_v3Pos; ///< 0x60
    gfw::ObjectList<gfw::Point3> m_listBefore; ///< 0x70
    gfw::ObjectList<gfw::Quat> m_listQuat; ///< 0x90
    f32 m_fRotYDeg; ///< 0xB0

    virtual ~CutsceneCmd_Unit_crdSet();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Unit_crdSet();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_crdSet, 192);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_crdSet, m_unk58, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_crdSet, m_v3Pos, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_crdSet, m_listBefore, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_crdSet, m_listQuat, 144);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_crdSet, m_fRotYDeg, 176);

/// Size 0xB0.
typedef struct btlCutsceneCamUnitBaseDtorThis_tag
{
    s64 pBaseVtbl; ///< 0x0
    u8 unk8[40]; ///< 0x8
    s64 pVtbl; ///< 0x30
    s64 pAllocator; ///< 0x38
    s64 pAllocNode; ///< 0x40
    s64 pRawBuf; ///< 0x48
    u8 unk50[40]; ///< 0x50
    s64 listHead; ///< 0x78
    u8 unk80[16]; ///< 0x80
    s64 pItemList; ///< 0x90
    s64 pBuf; ///< 0x98
    s64 pCache; ///< 0xA0
    s32 itemNum; ///< 0xA8
    u8 unkac[4]; ///< 0xAC
} btlCutsceneCamUnitBaseDtorThis;
SIZE_ASSERT(btlCutsceneCamUnitBaseDtorThis, 176);
OFFSET_ASSERT(btlCutsceneCamUnitBaseDtorThis, pBaseVtbl, 0);
OFFSET_ASSERT(btlCutsceneCamUnitBaseDtorThis, unk8, 8);
OFFSET_ASSERT(btlCutsceneCamUnitBaseDtorThis, pVtbl, 48);
OFFSET_ASSERT(btlCutsceneCamUnitBaseDtorThis, pAllocator, 56);
OFFSET_ASSERT(btlCutsceneCamUnitBaseDtorThis, pAllocNode, 64);
OFFSET_ASSERT(btlCutsceneCamUnitBaseDtorThis, pRawBuf, 72);
OFFSET_ASSERT(btlCutsceneCamUnitBaseDtorThis, unk50, 80);
OFFSET_ASSERT(btlCutsceneCamUnitBaseDtorThis, listHead, 120);
OFFSET_ASSERT(btlCutsceneCamUnitBaseDtorThis, unk80, 128);
OFFSET_ASSERT(btlCutsceneCamUnitBaseDtorThis, pItemList, 144);
OFFSET_ASSERT(btlCutsceneCamUnitBaseDtorThis, pBuf, 152);
OFFSET_ASSERT(btlCutsceneCamUnitBaseDtorThis, pCache, 160);
OFFSET_ASSERT(btlCutsceneCamUnitBaseDtorThis, itemNum, 168);
OFFSET_ASSERT(btlCutsceneCamUnitBaseDtorThis, unkac, 172);

/// Size 0xB0.
typedef struct btlCutsceneCamUnitBaseResetThis_tag
{
    u8 unk0[36]; ///< 0x0
    u8 flags; ///< 0x24
    u8 unk25[27]; ///< 0x25
    btlCutsceneCmdAreaRefNode *pAreaRef; ///< 0x40
    s64 areaData; ///< 0x48
    u8 unk50[32]; ///< 0x50
    btlCutsceneCmdCamUnitBasePointList *pPointList; ///< 0x70
    s64 pListHead; ///< 0x78
    btlNaviTalkListLink listLink; ///< 0x80
    s32 num; ///< 0x88
    u8 unk8c[4]; ///< 0x8C
    btlCutsceneCmdCamUnitBaseActionList *pActionList; ///< 0x90
    s64 pActionHead; ///< 0x98
    btlNaviTalkListLink actionLink; ///< 0xA0
    s32 actionNum; ///< 0xA8
    u8 pad_ac[4]; ///< 0xAC
} btlCutsceneCamUnitBaseResetThis;
SIZE_ASSERT(btlCutsceneCamUnitBaseResetThis, 176);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis, unk0, 0);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis, flags, 36);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis, unk25, 37);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis, pAreaRef, 64);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis, areaData, 72);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis, unk50, 80);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis, pPointList, 112);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis, pListHead, 120);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis, listLink, 128);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis, num, 136);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis, unk8c, 140);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis, pActionList, 144);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis, pActionHead, 152);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis, actionLink, 160);
OFFSET_ASSERT(btlCutsceneCamUnitBaseResetThis, actionNum, 168);

/// Size 0x10.
typedef struct btlCutsceneCmdAreaRefNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pArea; ///< 0x8
} btlCutsceneCmdAreaRefNode;
SIZE_ASSERT(btlCutsceneCmdAreaRefNode, 16);
OFFSET_ASSERT(btlCutsceneCmdAreaRefNode, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdAreaRefNode, pArea, 8);

/// Size 0x20.
typedef struct btlCutsceneCmdCamUnitBaseActionList_tag
{
    u8 unk0[24]; ///< 0x0
    s64 fnDestroy; ///< 0x18
} btlCutsceneCmdCamUnitBaseActionList;
SIZE_ASSERT(btlCutsceneCmdCamUnitBaseActionList, 32);
OFFSET_ASSERT(btlCutsceneCmdCamUnitBaseActionList, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdCamUnitBaseActionList, fnDestroy, 24);

/// Size 0x20.
typedef struct btlCutsceneCmdCamUnitBasePointList_tag
{
    u8 unk0[24]; ///< 0x0
    s64 fnDestroy; ///< 0x18
} btlCutsceneCmdCamUnitBasePointList;
SIZE_ASSERT(btlCutsceneCmdCamUnitBasePointList, 32);
OFFSET_ASSERT(btlCutsceneCmdCamUnitBasePointList, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdCamUnitBasePointList, fnDestroy, 24);

extern "C" {
extern const char *btlCutsceneCmdCamUnitBaseVtblRef HIDDEN;
}
