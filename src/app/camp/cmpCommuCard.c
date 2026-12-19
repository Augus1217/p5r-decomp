#include "include_asm.h"
#include "app/camp/cmpCommuCard.h"

INCLUDE_ASM(cmpCommuCardEffectReset);
INCLUDE_ASM(cmpCommuListInput);
INCLUDE_ASM(cmpMiscInitSlotTable);
INCLUDE_ASM(cmpCardAnimSetStep);
INCLUDE_ASM(cmpCommuCursorEffectInit);
INCLUDE_ASM(cmpCardMenuUpdate);
INCLUDE_ASM(cmpCommuCardEffectInit);
INCLUDE_ASM(cmpCommuCardEffectStart);
INCLUDE_ASM(cmpCommuCardEffectUpdate);
INCLUDE_ASM(cmpCommuCardEffectSetup);
INCLUDE_ASM(cmpCommuCardEffectInitParticles);
INCLUDE_ASM(cmpCommuCardEffectRestart);
INCLUDE_ASM(cmpMiscResetStateBase);
INCLUDE_ASM(cmpCommuPageEffectSync);
INCLUDE_ASM(cmpUpdateForceCampQuest);
INCLUDE_ASM(cmpMiscSyncAllSeqs);
INCLUDE_ASM(cmpDestroyCampStatus);
INCLUDE_ASM(cmpCommuSetMemberList);
INCLUDE_ASM(cmpCommuBustupRectUpdate);
INCLUDE_ASM(cmpMiscSyncStateBase);
INCLUDE_ASM(cmpCommuRankEntryListBuild);

void cmpMiscNoop()
{
}

INCLUDE_ASM(cmpMiscTexReadPoll);
INCLUDE_ASM(cmpMiscTexReadTaskDestroy);
INCLUDE_ASM(cmpCardTexSet);
INCLUDE_ASM(cmpCardAnimShuffleOrder);
INCLUDE_ASM(cmpRandRangeInt);
INCLUDE_ASM(cmmMiscTexUpdate);
INCLUDE_ASM(cmpMiscTexTaskDestroy);
INCLUDE_ASM(royalCampCharaTexUpdate);

s64 cmmCommand_CMM_FUNC_LIST_DRAW_START()
{
    return 1;
}

s64 cmmCommand_CMM_FUNC_LIST_DRAW_END()
{
    return 1;
}

INCLUDE_ASM(cmpCommuMenuUpdate);
INCLUDE_ASM(cmpMiscInitRandomPanel);
INCLUDE_ASM(cmpCommuSeqBaseSyncAll);
INCLUDE_ASM(cmpCommuBustupTaskStart);
INCLUDE_ASM(cmpCommuBustupTaskUpdate);
INCLUDE_ASM(fclCommonAllFree);
INCLUDE_ASM(fclScript_CALL_CONF_COOPERATION);
INCLUDE_ASM(cmpCommuBustupObjectReleaseRefs);
INCLUDE_ASM(cmpCommuBustupObjectDestroy);
INCLUDE_ASM(cmpCommuGetCursorPositions);
INCLUDE_ASM(cmpMiscShuffleIndices);
INCLUDE_ASM(cmpPersonaListUpdate);
INCLUDE_ASM(cmpMenuPanelFrameDraw);
INCLUDE_ASM(cmpPersonaInfoDraw);
INCLUDE_ASM(cmpPrevMemberBustupEffDraw);
INCLUDE_ASM(cmpMemberDetailBustupDraw);
INCLUDE_ASM(cmpMemberDetailAltBlendUpdate);
INCLUDE_ASM(cmpListHighlightDrawG4);
INCLUDE_ASM(cmpListRowDrawG4);
