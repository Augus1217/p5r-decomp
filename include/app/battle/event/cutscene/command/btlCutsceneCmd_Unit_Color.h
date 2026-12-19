#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"

namespace btl { namespace event { 
/// Size 0x8.
class CutsceneCmd_CharaList
{
public:
    virtual void ClearList();
    virtual void dtor_del();
    virtual s64 NewItem();
    virtual void DeleteItem(void *a0);
    ~CutsceneCmd_CharaList();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_CharaList, 8);

namespace btl { namespace event { 
/// Size 0x88.
class CutsceneCmd_Unit_Color : public CutsceneCmd_Base
{
public:
    u8 m_unk50[8]; ///< 0x50
    s32 m_Mode; ///< 0x58
    u8 m_unk5c[4]; ///< 0x5C
    s64 m_spTarget; ///< 0x60
    s64 m_pListTail; ///< 0x68
    s64 m_pPrev; ///< 0x70
    s32 m_Num; ///< 0x78
    u8 m_unk7c[4]; ///< 0x7C
    s8 m_ColorR; ///< 0x80
    s8 m_ColorG; ///< 0x81
    s8 m_ColorB; ///< 0x82
    s8 m_ColorA; ///< 0x83
    u8 m_unk84[4]; ///< 0x84

    virtual ~CutsceneCmd_Unit_Color();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Unit_Color();
    void ClearList();
    void Run(btl::event::CutsceneCmdPackage *a0, f32 a1);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_Color, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Color, m_unk50, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Color, m_Mode, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Color, m_unk5c, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Color, m_spTarget, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Color, m_pListTail, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Color, m_pPrev, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Color, m_Num, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Color, m_unk7c, 124);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Color, m_ColorR, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Color, m_ColorG, 129);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Color, m_ColorB, 130);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Color, m_ColorA, 131);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Color, m_unk84, 132);

/// Size 0x158.
typedef struct btlCutsceneCmdCamResetEntry_tag
{
    u8 unk0[336]; ///< 0x0
    btlCutsceneCmdCamUnitNode *pUnitNode; ///< 0x150
} btlCutsceneCmdCamResetEntry;
SIZE_ASSERT(btlCutsceneCmdCamResetEntry, 344);
OFFSET_ASSERT(btlCutsceneCmdCamResetEntry, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdCamResetEntry, pUnitNode, 336);

/// Size 0x8.
typedef struct btlCutsceneCmdCamResetPackage_tag
{
    btlCutsceneCmdCamResetEntry *pEntry; ///< 0x0
} btlCutsceneCmdCamResetPackage;
SIZE_ASSERT(btlCutsceneCmdCamResetPackage, 8);
OFFSET_ASSERT(btlCutsceneCmdCamResetPackage, pEntry, 0);

/// Size 0x10.
typedef struct btlCutsceneCmdCamUnitLeaf_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlCutsceneCmdCamUnitLeaf;
SIZE_ASSERT(btlCutsceneCmdCamUnitLeaf, 16);
OFFSET_ASSERT(btlCutsceneCmdCamUnitLeaf, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdCamUnitLeaf, unk8, 8);

/// Size 0x30.
typedef struct btlCutsceneCmdCamUnitNode_tag
{
    btlCutsceneCmdCamUnitNode *pNext; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlCutsceneCmdCamUnitTree *pTree; ///< 0x28
} btlCutsceneCmdCamUnitNode;
SIZE_ASSERT(btlCutsceneCmdCamUnitNode, 48);
OFFSET_ASSERT(btlCutsceneCmdCamUnitNode, pNext, 0);
OFFSET_ASSERT(btlCutsceneCmdCamUnitNode, unk8, 8);
OFFSET_ASSERT(btlCutsceneCmdCamUnitNode, pTree, 40);

/// Size 0x10.
typedef struct btlCutsceneCmdCamUnitPathStep_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlCutsceneCmdCamUnitPathStep;
SIZE_ASSERT(btlCutsceneCmdCamUnitPathStep, 16);
OFFSET_ASSERT(btlCutsceneCmdCamUnitPathStep, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdCamUnitPathStep, unk8, 8);

/// Size 0x70.
typedef struct btlCutsceneCmdCamUnitPath_tag
{
    u8 unk0[104]; ///< 0x0
    btlCutsceneCmdCamUnitPathStep *unk68; ///< 0x68
} btlCutsceneCmdCamUnitPath;
SIZE_ASSERT(btlCutsceneCmdCamUnitPath, 112);
OFFSET_ASSERT(btlCutsceneCmdCamUnitPath, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdCamUnitPath, unk68, 104);

/// Size 0x38.
typedef struct btlCutsceneCmdCamUnitTree_tag
{
    u8 unk0[40]; ///< 0x0
    btlCutsceneCmdCamUnitLeaf *unk28; ///< 0x28
    btlCutsceneCmdCamUnitPath *unk30; ///< 0x30
} btlCutsceneCmdCamUnitTree;
SIZE_ASSERT(btlCutsceneCmdCamUnitTree, 56);
OFFSET_ASSERT(btlCutsceneCmdCamUnitTree, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdCamUnitTree, unk28, 40);
OFFSET_ASSERT(btlCutsceneCmdCamUnitTree, unk30, 48);

/// Size 0x20.
class btlCutsceneCmdCharaListData_tag
{
public:
    s64 pTail; ///< 0x8
    s64 unk10; ///< 0x10
    s32 unk18; ///< 0x18

    virtual ~btlCutsceneCmdCharaListData_tag();
};
SIZE_ASSERT(btlCutsceneCmdCharaListData, 32);
OFFSET_ASSERT(btlCutsceneCmdCharaListData, pTail, 8);
OFFSET_ASSERT(btlCutsceneCmdCharaListData, unk10, 16);
OFFSET_ASSERT(btlCutsceneCmdCharaListData, unk18, 24);

extern "C" {
extern const char *btlCutsceneCmdCamCharaData HIDDEN;
extern const char *btlCutsceneUnitListVtblRef HIDDEN;
}
