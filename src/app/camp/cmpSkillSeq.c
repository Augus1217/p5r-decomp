#include "include_asm.h"
#include "app/camp/cmpSkillSeq.h"
#include "app/camp/cmpUse.h"
#include "app/camp/cmpSkill.h"
#include "app/data/datPersona.h"
#include "app/sound/soundApp.h"

INCLUDE_ASM(cmpSkillSequence);
#ifdef NON_MATCHING
// 88/91 words differ
s64 cmpSkillSeqUseSkill(s32 *result, u16 playerId, _cmp_skill_draw_type *draw)
{
    s16 *pEntry = &draw->stockSkillId + 6 * (draw->seqIdx + draw->seqSub);
    u16 skillId = pEntry[1];
    u16 stockIdx = pEntry[0];
    s16 equipId;
    s32 cost;
    u16 targetType;

    if (!cmpUseCheckUseCampSkill(pEntry[1]))
    {
        return soundAppPlayerPlaySingle(4);
    }
    if (stockIdx == 0xFFFF)
    {
        if (cmpUseCheckSkillCost(playerId, skillId) != 1)
        {
            return soundAppPlayerPlaySingle(4);
        }
    }
    else
    {
        equipId = datPersonaGetEquipID(playerId);
        datPersonaStockEquipFromIndex(playerId, stockIdx);
        cost = cmpUseCheckSkillCost(playerId, skillId);
        if (equipId != -1)
        {
            datPersonaStockEquipFromIndex(playerId, equipId);
            if (cost != 1)
            {
                return soundAppPlayerPlaySingle(4);
            }
        }
        else if (cost != 1)
        {
            return soundAppPlayerPlaySingle(4);
        }
    }
    targetType = cmpUseGetSkillTargetType(pEntry[1]);
    if ((u32)(targetType - 1) < 2)
    {
        cmpChgCursorCampSkill(draw, 3, -1);
        cmpChgActionCampSkill(draw, 7);
        if (result != NULL)
        {
            *result = 9;
        }
    }
    else if (targetType == 0)
    {
        cmpChgCursorCampSkill(draw, 3, 0);
        cmpChgActionCampSkill(draw, 5);
        if (result != NULL)
        {
            *result = 7;
        }
    }
    return soundAppPlayerPlaySingle(1);
}
#else
INCLUDE_ASM(cmpSkillSeqUseSkill);
#endif

INCLUDE_ASM(cmpExecSkill);
