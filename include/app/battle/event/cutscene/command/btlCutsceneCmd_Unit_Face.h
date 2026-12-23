#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace event { 
/// Size 0x70.
class CutsceneCmd_Unit_Face : public CutsceneCmd_Base
{
public:
    s32 m_faceType; ///< 0x58
    f32 m_fBlend; ///< 0x5C
    f32 m_unk60; ///< 0x60
    f32 m_fStartTime; ///< 0x64
    f32 m_fAnimSpeed; ///< 0x68

    virtual ~CutsceneCmd_Unit_Face();
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime) = 0;
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Unit_Face();
    s64 Read(void **a0, btl::event::CutsceneDataHeader const*a1);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_Face, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Face, m_faceType, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Face, m_fBlend, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Face, m_unk60, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Face, m_fStartTime, 100);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Face, m_fAnimSpeed, 104);

/// Size 0x8.
typedef struct btlAffectDamageValue_tag
{
    s32 value; ///< 0x0
    u8 unk4[4]; ///< 0x4
} btlAffectDamageValue;
SIZE_ASSERT(btlAffectDamageValue, 8);
OFFSET_ASSERT(btlAffectDamageValue, value, 0);
OFFSET_ASSERT(btlAffectDamageValue, unk4, 4);

/// Size 0x10.
typedef struct btlCutsceneUnitPathMoveAnimAreaRefNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pArea; ///< 0x8
} btlCutsceneUnitPathMoveAnimAreaRefNode;
SIZE_ASSERT(btlCutsceneUnitPathMoveAnimAreaRefNode, 16);
OFFSET_ASSERT(btlCutsceneUnitPathMoveAnimAreaRefNode, unk0, 0);
OFFSET_ASSERT(btlCutsceneUnitPathMoveAnimAreaRefNode, pArea, 8);

/// Size 0x70.
typedef struct btlCutsceneUnitPathMoveAnimLayout_tag
{
    btlUnitPathMoveBody *unk0; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s32 unk10; ///< 0x10
    u8 unk14[16]; ///< 0x14
    u8 flags; ///< 0x24
    u8 unk25[27]; ///< 0x25
    btlCutsceneUnitPathMoveAnimAreaRefNode *pAreaRef; ///< 0x40
    s64 areaParam; ///< 0x48
    u8 unk50[16]; ///< 0x50
    s32 unk60; ///< 0x60
    u8 unk64[12]; ///< 0x64
} btlCutsceneUnitPathMoveAnimLayout;
SIZE_ASSERT(btlCutsceneUnitPathMoveAnimLayout, 112);
OFFSET_ASSERT(btlCutsceneUnitPathMoveAnimLayout, unk0, 0);
OFFSET_ASSERT(btlCutsceneUnitPathMoveAnimLayout, unk8, 8);
OFFSET_ASSERT(btlCutsceneUnitPathMoveAnimLayout, unk10, 16);
OFFSET_ASSERT(btlCutsceneUnitPathMoveAnimLayout, unk14, 20);
OFFSET_ASSERT(btlCutsceneUnitPathMoveAnimLayout, flags, 36);
OFFSET_ASSERT(btlCutsceneUnitPathMoveAnimLayout, unk25, 37);
OFFSET_ASSERT(btlCutsceneUnitPathMoveAnimLayout, pAreaRef, 64);
OFFSET_ASSERT(btlCutsceneUnitPathMoveAnimLayout, areaParam, 72);
OFFSET_ASSERT(btlCutsceneUnitPathMoveAnimLayout, unk50, 80);
OFFSET_ASSERT(btlCutsceneUnitPathMoveAnimLayout, unk60, 96);
OFFSET_ASSERT(btlCutsceneUnitPathMoveAnimLayout, unk64, 100);

/// Size 0x80.
typedef struct btlUnitPathMoveBody_tag
{
    u8 unk0[120]; ///< 0x0
    s64 unk78; ///< 0x78
} btlUnitPathMoveBody;
SIZE_ASSERT(btlUnitPathMoveBody, 128);
OFFSET_ASSERT(btlUnitPathMoveBody, unk0, 0);
OFFSET_ASSERT(btlUnitPathMoveBody, unk78, 120);

extern "C" {
extern const char *btlCutsceneCmdUnitPathMoveAnimVtblRef HIDDEN;
}
