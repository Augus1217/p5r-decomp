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
void cmpSkillResetUseState(cmpSkillUseState *pState)
{
    _cmp_skill_draw_type *work = (_cmp_skill_draw_type *)pState;
    s32 state = work->seqSub <= work->prevSeqSub ? 1 : 2;

    cmpStateBaseReset((_cmpStateBase_t *)work->unk1b8, state, 3);
    cmpStateBaseReset((_cmpStateBase_t *)work->unk1e8, state, 3);
}

void cmpSkillResetCursor(cmpSkillCursor *pCursor)
{
    _cmp_skill_draw_type *work = (_cmp_skill_draw_type *)pCursor;
    s32 state = work->seqIdx <= work->prevSeqIdx ? 1 : 2;

    cmpStateBaseReset((_cmpStateBase_t *)work->unk1e8, state, 3);
}

void cmpSkillSetEffectLevel(cmpSkillEffectWork *pWork, s32 level)
{
    u32 index = level - 1;
    cmpPartyPanel *pEffect = (cmpPartyPanel *)pWork->pEffect;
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
bool cmpSkillEffectDone(cmpSkillPanelWork *pWork)
{
    if (pWork->pEffect == 0)
    {
        return true;
    }
    return cmpPartyEffectDone((cmpPartyPanel *)pWork->pEffect);
}

#else
INCLUDE_ASM(cmpSkillEffectDone);
#endif

INCLUDE_ASM(cmpUpdateForceCampSkill);
INCLUDE_ASM(cmpAnimSyncCampSkill);
#ifdef NON_MATCHING
// 2/17 words differ
void cmpDestroyCampSkill(cmpSkillCampWork *pWork, cmpSkillSequenceRef *pRef)
{
    s64 pPending;
    pWork->campState = 0;
    cmpSequenceReleaseRef((cmpSequenceState_t *)pRef->pSeqState);
    pPending = pWork->pPending;
    if (pPending)
    {
        cmpPartyPnlEffectKill();
        pPending = pWork->pPending;
        if (pPending)
        {
            j_gfdMemFree(pPending);
            pWork->pPending = 0;
        }
    }
}

#else
INCLUDE_ASM(cmpDestroyCampSkill);
#endif

INCLUDE_ASM(cmpSkillListTaskUpdate);
INCLUDE_ASM(cmmCommunityTaskRelease);
INCLUDE_ASM(cmmCommunityCheckSkillCard);
