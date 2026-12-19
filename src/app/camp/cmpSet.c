#include "include_asm.h"
#include "app/camp/cmpSet.h"
#include "app/data/datUnit.h"
#include "app/data/datGlobal.h"
#include "app/field/fldObj_4.h"

INCLUDE_ASM(cmpGetUnitAccessorySkill);
#ifdef NON_MATCHING
// 4/7 words differ
u16 datGetPlayerOperation(u16 playerId)
{
    return datGetOperation(datGetPlayerUnit(playerId));
}
#else
INCLUDE_ASM(datGetPlayerOperation);
#endif

INCLUDE_ASM(datSetPlayerOperation);
u16 cmpGetUnitObservation(s64 a1)
{
    return datGetObservation(datGetPlayerUnit(a1));
}

INCLUDE_ASM(cmpGetUnitBulletMax);
s64 cmpGetUnitState(s64 a1)
{
    return datUnitFillBullet(datGetPlayerUnit(a1));
}

INCLUDE_ASM(cmpClearChallengeExt);
INCLUDE_ASM(datSwapChallengeExt);
INCLUDE_ASM(gameChallengeExtCopyOut);
INCLUDE_ASM(gameChallengeExtCopyIn);
INCLUDE_ASM(cmpSetChallengeFlag);
INCLUDE_ASM(cmpMiscCheckChallengeFlag);
INCLUDE_ASM(fldProcOkMenuInit);
INCLUDE_ASM(fldYesNoMenuOpen);
INCLUDE_ASM(gameMsgPanelTaskStart);
INCLUDE_ASM(fldYesNoMenuUpdate);
INCLUDE_ASM(cmpMsgPanelTaskEnd);
INCLUDE_ASM(cmpFreeAllBuffers);
INCLUDE_ASM(cmpMsgPanelTaskStartDefault);
INCLUDE_ASM(j_gfdTaskKill_0);
INCLUDE_ASM(fldPanelEntryInit);
INCLUDE_ASM(cmpMsgPanelSetString);
INCLUDE_ASM(cmpPersonaStatusPanelSetShow);
INCLUDE_ASM(fldPanelEntryReset);
INCLUDE_ASM(fldPanelEntryUpdate);
INCLUDE_ASM(shdPersonaTaskClearFlag);
INCLUDE_ASM(fldPanelEntryDraw);
INCLUDE_ASM(fldYesNoMenuDraw);
INCLUDE_ASM(cmpDrawPolyOutline);
INCLUDE_ASM(fldYesNoMenuDrawOption);
INCLUDE_ASM(_ZN11appLoadTaskD1Ev);
INCLUDE_ASM(_ZN11appLoadTaskD0Ev);
INCLUDE_ASM(_ZN17appLoadTaskRunnerC1El);
INCLUDE_ASM(_ZN16gameSkillObjListD1Ev);
INCLUDE_ASM(_ZN17appLoadTaskRunner7DestroyEv);
INCLUDE_ASM(cmpPlaySkillUserSelectSound);
INCLUDE_ASM(criatomplayerpool_search_free_player_0);
INCLUDE_ASM(cmpItemUserSelect);
INCLUDE_ASM(cmpBattleUserSelect);
INCLUDE_ASM(cmpSequenceReleaseRef);
INCLUDE_ASM(cmpSequenceGetRef);
INCLUDE_ASM(cmpInputListCancel);
INCLUDE_ASM(cmpInputListRelease);
INCLUDE_ASM(cmpInputSlotRelease);
INCLUDE_ASM(cmpSequenceStep);
INCLUDE_ASM(cmpSkillListCreate);
INCLUDE_ASM(cmpSkillGetRef);
s64 *cmpGetSkillSlot(cmpSkillRefs *refs)
{
    return &refs->pRefSlot;
}

INCLUDE_ASM(cmpSkillReleaseRefs);
INCLUDE_ASM(cmpEffectTask);
INCLUDE_ASM(fldYesNoMenuEnd);
INCLUDE_ASM(cmpPartyEffectInit);
INCLUDE_ASM(cmpCampCharWorkCreate);
INCLUDE_ASM(cmpCharStateInit);
INCLUDE_ASM(btlSetSwayMode);
INCLUDE_ASM(j_gfdMemFree);
INCLUDE_ASM(cmpPartyPanelInit);
INCLUDE_ASM(cmpSetWordFlags);
void cmpPartyPanelSetCursor(fldPanelStampRange *a0, s16 a1)
{
    a0->value = a1;
}

void cmpSetPageIndex(cmpMainStateWork *a0, s16 a1)
{
    a0->state = a1;
}

INCLUDE_ASM(cmpSetPageCursor);
INCLUDE_ASM(cmpSetPageScroll);
void btlSetActive(fldPanelStampFlag *a0, bool a1)
{
    a0->enabled = a1 & 1;
}

INCLUDE_ASM(cmpSetPagePos);
INCLUDE_ASM(cmpPartyPanelSetSlotId);
INCLUDE_ASM(cmpSetEntryPos);
INCLUDE_ASM(btlSetSlotField);
INCLUDE_ASM(cmpPartyPanelSetSlotFlag);
INCLUDE_ASM(cmpSetTabIndex);
