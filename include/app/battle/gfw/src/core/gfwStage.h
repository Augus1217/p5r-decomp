#pragma once

#include "types.h"
#include "forward.h"

namespace gfw { 
/// Size 0x78.
class Stage
{
public:
    gfw::Stage_8_t *m_pStage; ///< 0x8
    u8 m_unk8[104]; ///< 0x10

    virtual ~Stage();
    static gfw::Stage *Create(unsigned short major, unsigned short minor);
    void Apply();
    f32 GetNavHeight(gfw::Point3 const&point, char *pResult) const;
    char GetMatrixByHelperID(gfw::Matrix4 &mat, unsigned int helperID) const;
    void Update(float a0);
};
}
SIZE_ASSERT(gfw::Stage, 120);
OFFSET_ASSERT(gfw::Stage, m_pStage, 8);
OFFSET_ASSERT(gfw::Stage, m_unk8, 16);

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
    s64 pUnit; ///< 0x8
} gfwStageEntry;
SIZE_ASSERT(gfwStageEntry, 16);
OFFSET_ASSERT(gfwStageEntry, pData, 0);
OFFSET_ASSERT(gfwStageEntry, pUnit, 8);

/// Size 0x378.
typedef struct gfwStageSettings_tag
{
    u8 unk0[884]; ///< 0x0
    s16 stageId; ///< 0x374
    u8 unk376[2]; ///< 0x376
} gfwStageSettings;
SIZE_ASSERT(gfwStageSettings, 888);
OFFSET_ASSERT(gfwStageSettings, unk0, 0);
OFFSET_ASSERT(gfwStageSettings, stageId, 884);
OFFSET_ASSERT(gfwStageSettings, unk376, 886);

extern "C" {
void gfwStageHelperAttachChild(gfwStageEntry *a0, char a1);
}
