#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

/// Size 0x38.
typedef struct btlSkillTimelineBlock_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNode; ///< 0x8
    u8 unk10[24]; ///< 0x10
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
} btlSkillTimelineBlock;
SIZE_ASSERT(btlSkillTimelineBlock, 56);
OFFSET_ASSERT(btlSkillTimelineBlock, unk0, 0);
OFFSET_ASSERT(btlSkillTimelineBlock, pNode, 8);
OFFSET_ASSERT(btlSkillTimelineBlock, unk10, 16);
OFFSET_ASSERT(btlSkillTimelineBlock, unk28, 40);
OFFSET_ASSERT(btlSkillTimelineBlock, unk30, 48);

namespace gfw { 
/// Size 0x78.
class Stage : public MemObject
{
public:
    gfw::Stage_8_t *m_pStage; ///< 0x8
    s64 m_Rot; ///< 0x10
    s64 m_Pivot; ///< 0x18
    btlSkillTimelineBlock *m_pRotate; ///< 0x20
    f32 m_ScaleX; ///< 0x28
    f32 field_2c; ///< 0x2C
    f32 m_ScaleY; ///< 0x30
    f32 field_34; ///< 0x34
    f32 m_Angle; ///< 0x38
    f32 field_3c; ///< 0x3C
    f32 m_ScaleZ; ///< 0x40
    f32 field_44; ///< 0x44
    f32 m_TintR; ///< 0x48
    f32 field_4c; ///< 0x4C
    f32 m_TintG; ///< 0x50
    f32 field_54; ///< 0x54
    f32 m_TintB; ///< 0x58
    f32 field_5c; ///< 0x5C
    f32 m_TintA; ///< 0x60
    f32 field_64; ///< 0x64
    f32 field_68; ///< 0x68
    f32 field_6c; ///< 0x6C
    u8 m_IsOn; ///< 0x70
    u8 m_unk71[7]; ///< 0x71

    virtual ~Stage();
    static gfw::Stage *Create(u16 major, u16 minor);
    void Apply();
    f32 GetNavHeight(gfw::Point3 const&point, char *pResult) const;
    char GetMatrixByHelperID(gfw::Matrix4 &mat, u32 helperID) const;
    void Update(f32 a0);
};
}
SIZE_ASSERT(gfw::Stage, 120);
OFFSET_ASSERT(gfw::Stage, m_pStage, 8);
OFFSET_ASSERT(gfw::Stage, m_Rot, 16);
OFFSET_ASSERT(gfw::Stage, m_Pivot, 24);
OFFSET_ASSERT(gfw::Stage, m_pRotate, 32);
OFFSET_ASSERT(gfw::Stage, m_ScaleX, 40);
OFFSET_ASSERT(gfw::Stage, field_2c, 44);
OFFSET_ASSERT(gfw::Stage, m_ScaleY, 48);
OFFSET_ASSERT(gfw::Stage, field_34, 52);
OFFSET_ASSERT(gfw::Stage, m_Angle, 56);
OFFSET_ASSERT(gfw::Stage, field_3c, 60);
OFFSET_ASSERT(gfw::Stage, m_ScaleZ, 64);
OFFSET_ASSERT(gfw::Stage, field_44, 68);
OFFSET_ASSERT(gfw::Stage, m_TintR, 72);
OFFSET_ASSERT(gfw::Stage, field_4c, 76);
OFFSET_ASSERT(gfw::Stage, m_TintG, 80);
OFFSET_ASSERT(gfw::Stage, field_54, 84);
OFFSET_ASSERT(gfw::Stage, m_TintB, 88);
OFFSET_ASSERT(gfw::Stage, field_5c, 92);
OFFSET_ASSERT(gfw::Stage, m_TintA, 96);
OFFSET_ASSERT(gfw::Stage, field_64, 100);
OFFSET_ASSERT(gfw::Stage, field_68, 104);
OFFSET_ASSERT(gfw::Stage, field_6c, 108);
OFFSET_ASSERT(gfw::Stage, m_IsOn, 112);
OFFSET_ASSERT(gfw::Stage, m_unk71, 113);

namespace gfw { 
/// Size 0xC70.
struct Stage_8_t
{
    gfwStageSettings *m_pSettings; ///< 0x0
    s32 m_VisualId; ///< 0x8
    u8 unkc[3164]; ///< 0xC
    s64 m_pHelperList; ///< 0xC68
};
}
SIZE_ASSERT(gfw::Stage_8_t, 3184);
OFFSET_ASSERT(gfw::Stage_8_t, m_pSettings, 0);
OFFSET_ASSERT(gfw::Stage_8_t, m_VisualId, 8);
OFFSET_ASSERT(gfw::Stage_8_t, unkc, 12);
OFFSET_ASSERT(gfw::Stage_8_t, m_pHelperList, 3176);

/// Size 0x10.
typedef struct gfwStageEntry_tag
{
    s64 pData; ///< 0x0
    appResrcUnit *pUnit; ///< 0x8
} gfwStageEntry;
SIZE_ASSERT(gfwStageEntry, 16);
OFFSET_ASSERT(gfwStageEntry, pData, 0);
OFFSET_ASSERT(gfwStageEntry, pUnit, 8);

/// Size 0x378.
typedef struct gfwStageSettings_tag
{
    u8 unk0[72]; ///< 0x0
    s64 hierList[101]; ///< 0x48
    u8 unk370[4]; ///< 0x370
    s16 stageId; ///< 0x374
    u8 unk376[2]; ///< 0x376
} gfwStageSettings;
SIZE_ASSERT(gfwStageSettings, 888);
OFFSET_ASSERT(gfwStageSettings, unk0, 0);
OFFSET_ASSERT(gfwStageSettings, hierList, 72);
OFFSET_ASSERT(gfwStageSettings, unk370, 880);
OFFSET_ASSERT(gfwStageSettings, stageId, 884);
OFFSET_ASSERT(gfwStageSettings, unk376, 886);

extern "C" {
void gfwStageHelperAttachChild(gfwStageEntry *a0, char a1);
extern const char *gfwStageData HIDDEN;
}
