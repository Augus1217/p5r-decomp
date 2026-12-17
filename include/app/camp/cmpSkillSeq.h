#pragma once

#include "types.h"
#include "forward.h"

struct cmpSkillSeqStateRef_tag
{
    u8 unk0[32];
    s64 pSeqState;
};
SIZE_ASSERT(cmpSkillSeqStateRef_tag, 40);
OFFSET_ASSERT(cmpSkillSeqStateRef_tag, unk0, 0);
OFFSET_ASSERT(cmpSkillSeqStateRef_tag, pSeqState, 32);

struct cmpSkillSeqWork_tag
{
    u8 unk0[38];
    s16 seqIdx;
    s16 listStart;
    s16 listCount;
    s16 nextSeqIdx;
    u8 unk2e[558];
    s16 memberListId;
    u8 unk25e[1154];
    s16 remaining;
};
SIZE_ASSERT(cmpSkillSeqWork_tag, 1762);
OFFSET_ASSERT(cmpSkillSeqWork_tag, unk0, 0);
OFFSET_ASSERT(cmpSkillSeqWork_tag, seqIdx, 38);
OFFSET_ASSERT(cmpSkillSeqWork_tag, listStart, 40);
OFFSET_ASSERT(cmpSkillSeqWork_tag, listCount, 42);
OFFSET_ASSERT(cmpSkillSeqWork_tag, nextSeqIdx, 44);
OFFSET_ASSERT(cmpSkillSeqWork_tag, unk2e, 46);
OFFSET_ASSERT(cmpSkillSeqWork_tag, memberListId, 604);
OFFSET_ASSERT(cmpSkillSeqWork_tag, unk25e, 606);
OFFSET_ASSERT(cmpSkillSeqWork_tag, remaining, 1760);

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpSkillSequence(s32 *a0, u8 *a1, cmpSkillSeqWork_tag *a2, cmpSkillSeqStateRef_tag *a3);
s64 cmpSkillSeqUseSkill(s32 *result, u16 playerId, _cmp_skill_draw_type *draw);
char cmpExecSkill(s16 userIdx, s16 tgtIdx, s32 listNum, _cmp_skill_draw_type *skill_menu);
#ifdef __cplusplus
}
#endif
