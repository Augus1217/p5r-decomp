#include "include_asm.h"
#include "app/camp/cmpSkillSeq.h"

INCLUDE_ASM(cmpSkillSequence); // __int64 cmpSkillSequence(int *, _BYTE *, cmpSkillSeqWork_tag *, cmpSkillSeqStateRef_tag *)
INCLUDE_ASM(cmpSkillSeqUseSkill); // __int64 cmpSkillSeqUseSkill(int *result, unsigned __int16 playerId, _cmp_skill_draw_type *draw)
INCLUDE_ASM(cmpExecSkill); // char cmpExecSkill(__int16 userIdx, __int16 tgtIdx, int listNum, _cmp_skill_draw_type *skill_menu)
