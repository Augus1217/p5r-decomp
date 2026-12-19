#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x28.
typedef struct cmpSkillSeqStateRef_tag
{
    u8 unk0[32]; ///< 0x0
    s64 pSeqState; ///< 0x20
} cmpSkillSeqStateRef;
SIZE_ASSERT(cmpSkillSeqStateRef, 40);
OFFSET_ASSERT(cmpSkillSeqStateRef, unk0, 0);
OFFSET_ASSERT(cmpSkillSeqStateRef, pSeqState, 32);

/// Size 0x6E2.
typedef struct PACKED cmpSkillSeqWork_tag
{
    u8 unk0[4]; ///< 0x0
    gfdCommonVec2 exitVec; ///< 0x4
    u16 exitTimer; ///< 0xC
    u8 unke[24]; ///< 0xE
    s16 seqIdx; ///< 0x26
    s16 listStart; ///< 0x28
    s16 listCount; ///< 0x2A
    s16 nextSeqIdx; ///< 0x2C
    u8 unk2e[538]; ///< 0x2E
    s16 skillIdList[10]; ///< 0x248
    s16 memberListId; ///< 0x25C
    u8 unk25e[1154]; ///< 0x25E
    s16 remaining; ///< 0x6E0
} cmpSkillSeqWork;
SIZE_ASSERT(cmpSkillSeqWork, 1762);
OFFSET_ASSERT(cmpSkillSeqWork, unk0, 0);
OFFSET_ASSERT(cmpSkillSeqWork, exitVec, 4);
OFFSET_ASSERT(cmpSkillSeqWork, exitTimer, 12);
OFFSET_ASSERT(cmpSkillSeqWork, unke, 14);
OFFSET_ASSERT(cmpSkillSeqWork, seqIdx, 38);
OFFSET_ASSERT(cmpSkillSeqWork, listStart, 40);
OFFSET_ASSERT(cmpSkillSeqWork, listCount, 42);
OFFSET_ASSERT(cmpSkillSeqWork, nextSeqIdx, 44);
OFFSET_ASSERT(cmpSkillSeqWork, unk2e, 46);
OFFSET_ASSERT(cmpSkillSeqWork, skillIdList, 584);
OFFSET_ASSERT(cmpSkillSeqWork, memberListId, 604);
OFFSET_ASSERT(cmpSkillSeqWork, unk25e, 606);
OFFSET_ASSERT(cmpSkillSeqWork, remaining, 1760);

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpSkillSequence(s32 *a0, u8 *a1, cmpSkillSeqWork *a2, cmpSkillSeqStateRef *a3);
s64 cmpSkillSeqUseSkill(s32 *result, u16 playerId, _cmp_skill_draw_type *draw);
char cmpExecSkill(s16 userIdx, s16 tgtIdx, s32 listNum, _cmp_skill_draw_type *skill_menu);
extern u32 CMP_SKILL_SEQ_SOUND_TABLE[4] HIDDEN;
#ifdef __cplusplus
}
#endif
