#include "include_asm.h"
#include "app/camp/cmpSkill.h"
#include "app/camp/cmpStateBase.h"
#include "app/camp/cmpSet.h"

INCLUDE_ASM(cmpInitCampSkill);
INCLUDE_ASM(cmpSkillCreateSkillList);
INCLUDE_ASM(cmpChgActionCampSkill);
#ifdef NON_MATCHING
// 16/25 words differ
char cmpChgCursorCampSkill(_cmp_skill_draw_type *cmpSkillDraw, s32 type, s32 num)
{
    s16 *pRow = &cmpSkillDraw->skillIdx + type;
    s16 old = *pRow;
    if (old == num)
    {
        return 0;
    }
    pRow[4] = old;
    *pRow = num;
    if (type == 1)
    {
        s16 cursorIdx = cmpSkillDraw->cursorIdx;
        cmpParticleParamSetScrollDir(&cmpSkillDraw->particleParam, num, old, cursorIdx >= 8 ? 8 : cursorIdx);
    }
    return 1;
}

#else
INCLUDE_ASM(cmpChgCursorCampSkill);
#endif

INCLUDE_ASM(cmpSkillTryLock);
INCLUDE_ASM(cmpSkillUpdate);
INCLUDE_ASM(cmpSkillPageDrawItems);
INCLUDE_ASM(cmpSkillPageDrawHelp);
INCLUDE_ASM(cmpSkillListPageDraw);
void cmpSkillResetUseState(cmpSkillUseState *a0)
{
    _cmp_skill_draw_type *work = (_cmp_skill_draw_type *)a0;
    s32 state = work->seqSub <= work->prevSeqSub ? 1 : 2;

    cmpStateBaseReset((_cmpStateBase_t *)work->unk1b8, state, 3);
    cmpStateBaseReset((_cmpStateBase_t *)work->unk1e8, state, 3);
}

void cmpSkillResetCursor(cmpSkillCursor *a0)
{
    _cmp_skill_draw_type *work = (_cmp_skill_draw_type *)a0;
    s32 state = work->seqIdx <= work->prevSeqIdx ? 1 : 2;

    cmpStateBaseReset((_cmpStateBase_t *)work->unk1e8, state, 3);
}

void cmpSkillSetEffectLevel(cmpSkillEffectWork *a0, s32 a1)
{
    u32 index = a1 - 1;
    cmpPartyPanel *pEffect = (cmpPartyPanel *)a0->pEffect;
    if (pEffect)
    {
        if (index < 3)
        {
            cmpPartyEffectUpdate(pEffect, index);
        }
        else
        {
            cmpPartyEffectUpdate(pEffect, 4);
        }
    }
}

#ifdef NON_MATCHING
// 12/12 words differ
bool cmpSkillEffectDone(cmpSkillPanelWork *a0)
{
    if (a0->pEffect == 0)
    {
        return true;
    }
    return cmpPartyEffectDone((cmpPartyPanel *)a0->pEffect);
}

#else
INCLUDE_ASM(cmpSkillEffectDone);
#endif

INCLUDE_ASM(cmpUpdateForceCampSkill);
INCLUDE_ASM(cmpAnimSyncCampSkill);
#ifdef NON_MATCHING
// 2/17 words differ
void cmpDestroyCampSkill(cmpSkillCampWork *a0, cmpSkillSequenceRef *a1)
{
    s64 pPending;
    a0->campState = 0;
    cmpSequenceReleaseRef((cmpSequenceState_t *)a1->pSeqState);
    pPending = a0->pPending;
    if (pPending)
    {
        cmpPartyPnlEffectKill();
        pPending = a0->pPending;
        if (pPending)
        {
            j_gfdMemFree(pPending);
            a0->pPending = 0;
        }
    }
}

#else
INCLUDE_ASM(cmpDestroyCampSkill);
#endif

INCLUDE_ASM(cmpSkillListTaskUpdate);
INCLUDE_ASM(cmmCommunityTaskRelease);
INCLUDE_ASM(cmmCommunityCheckSkillCard);
