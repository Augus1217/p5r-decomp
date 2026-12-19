#include "include_asm.h"
#include "app/camp/cmpConfigMenu.h"

INCLUDE_ASM(cmpConfigSequence);
INCLUDE_ASM(cmpConfigKeyMenuInit);
INCLUDE_ASM(cmpItemMenuFinalize);
INCLUDE_ASM(cmpItemMenuDelete);
INCLUDE_ASM(cmpCampStateQuery);
INCLUDE_ASM(cmpConfigSoundMenuInit);
INCLUDE_ASM(cmpConfigDisplayMenuUpdate);
INCLUDE_ASM(cmpDrawStatusPanel);
INCLUDE_ASM(cmpApplyStatusParamsByMode);
INCLUDE_ASM(cmpStatusPanelUpdate);
INCLUDE_ASM(cmpStatusPanelDrawSubmit);
#ifdef NON_MATCHING
// 1/3 words differ
s64 cmpStructGetFlagBit1(cmpConfigKeyMenuWork *a0)
{
    return (a0->flags >> 1) & 1;
}
#else
INCLUDE_ASM(cmpStructGetFlagBit1);
#endif

#ifdef NON_MATCHING
// 1/3 words differ
s64 cmpStructGetFlagBit2(cmpConfigKeyMenuWork *a0)
{
    return (a0->flags >> 2) & 1;
}
#else
INCLUDE_ASM(cmpStructGetFlagBit2);
#endif

s64 cmpDrawStatusPanelEntry(s64 a1, s64 a2)
{
    return cmpDrawStatusPanel((cmpStatusPanel *)a2);
}

INCLUDE_ASM(cmpSliderMenuInit);
INCLUDE_ASM(cmpRefArraySet);
INCLUDE_ASM(cmpTaskEventHandle);
INCLUDE_ASM(cmpAutoSaveTaskHandle);
INCLUDE_ASM(cmpConfigSoundVolumeSave);
INCLUDE_ASM(cmpCallMemberPtr);
INCLUDE_ASM(cmpIconDraw);
INCLUDE_ASM(cmpListPageDrawRows);
INCLUDE_ASM(cmpListPageUpdateRows);
INCLUDE_ASM(cmpNoOp);
INCLUDE_ASM(_ZN17gameDifficultMenuD1Ev);
INCLUDE_ASM(_ZN17gameDifficultMenuD0Ev);
INCLUDE_ASM(cmpDifficultySelectMenuCreate);
INCLUDE_ASM(cmpDifficultMenuStart);
INCLUDE_ASM(cmpDifficultySelectTaskUpdate);
INCLUDE_ASM(cmpMesTaskFree);
INCLUDE_ASM(fclScript_CALL_DIFFICULT_SET);
INCLUDE_ASM(_ZN17gameDifficultMenu12GetPositionsEv);
INCLUDE_ASM(cmpConfigKeyMenuUpdate);
