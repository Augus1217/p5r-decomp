#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace event { 
/// Size 0x80.
class CutsceneCmd_Unit_pos : public CutsceneCmd_Base
{
public:
    u8 m_unk58[40]; ///< 0x58

    virtual ~CutsceneCmd_Unit_pos();
    CutsceneCmd_Unit_pos();
    void Load(void **reader);
    void Update(btl::event::CutsceneCmdPackage *a0);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_pos, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_pos, m_unk58, 88);

/// Size 0x10.
typedef struct btlCutscenePosLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNode; ///< 0x8
} btlCutscenePosLink;
SIZE_ASSERT(btlCutscenePosLink, 16);
OFFSET_ASSERT(btlCutscenePosLink, unk0, 0);
OFFSET_ASSERT(btlCutscenePosLink, pNode, 8);

/// Size 0x58.
typedef struct btlCutscenePosPackageParam_tag
{
    u8 unk0[80]; ///< 0x0
    btlCutscenePosUnitNode *pUnitList; ///< 0x50
} btlCutscenePosPackageParam;
SIZE_ASSERT(btlCutscenePosPackageParam, 88);
OFFSET_ASSERT(btlCutscenePosPackageParam, unk0, 0);
OFFSET_ASSERT(btlCutscenePosPackageParam, pUnitList, 80);

/// Size 0x28.
typedef struct btlCutscenePosUnitNode_tag
{
    void *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlCutscenePosLink *pLink; ///< 0x20
} btlCutscenePosUnitNode;
SIZE_ASSERT(btlCutscenePosUnitNode, 40);
OFFSET_ASSERT(btlCutscenePosUnitNode, pNext, 0);
OFFSET_ASSERT(btlCutscenePosUnitNode, unk8, 8);
OFFSET_ASSERT(btlCutscenePosUnitNode, pLink, 32);

extern "C" {
void btlCutsceneCmdDestructUnitList(btl::event::CutsceneCmd_Unit_state *a0);
extern const char *btlCutsceneCmdCamCharaGotoVtblRef HIDDEN;
}
