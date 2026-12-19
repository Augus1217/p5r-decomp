#include "include_asm.h"
#include "app/camp/cmpQuest.h"

INCLUDE_ASM(cmpQuestCurUsualAnimUpdate);
INCLUDE_ASM(cmpQuestCalendarSetMonth);
INCLUDE_ASM(cmpCheckEndCampQuest);
INCLUDE_ASM(cmpQuestRandomPosInit);
INCLUDE_ASM(cmpQuestStateInit);
bool cmpQuestFlagTest(u8 * pFlags)
{
    return (*pFlags >> 1) & 1;
}

INCLUDE_ASM(cmpDrawInitSceneLayout);
INCLUDE_ASM(cmpDrawResetSceneLayout);
INCLUDE_ASM(cmpDrawUpdateTransition);
INCLUDE_ASM(cmpTransformParamUpdate);
INCLUDE_ASM(cmpQuestCalendarMovePrevMonth);
INCLUDE_ASM(cmpQuestCalendarSetupDays);
INCLUDE_ASM(cmpQuestCalendarSetupHeader);
INCLUDE_ASM(cmpQuestCalendarSetupMarks);
INCLUDE_ASM(cmpQuestCalendarMoveNextMonth);
INCLUDE_ASM(cmpQuestCalendarMoveDay);
INCLUDE_ASM(cmpQuestCalendarParticleInit);
INCLUDE_ASM(cmpQuestCalendarInit);
INCLUDE_ASM(cmpPersonaMouseWorkUpdateEmpty);
INCLUDE_ASM(cmpDestroyCampQuest);
INCLUDE_ASM(cmpCampQuestDrawBack);
INCLUDE_ASM(cmpCampQuestDraw);
INCLUDE_ASM(cmpQuestDraw);
INCLUDE_ASM(cmpCampQuestDrawLineup);
INCLUDE_ASM(cmpQuestMain);
INCLUDE_ASM(cmpQuestDell);
INCLUDE_ASM(cmpStartCampQuest);
