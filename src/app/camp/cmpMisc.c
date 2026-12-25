#include "include_asm.h"
#include "app/camp/cmpMisc.h"
#include "app/data/datPersonaPlayer.h"

INCLUDE_ASM(cmpMiscParamBlockUpdate);
INCLUDE_ASM(cmpMiscGetMenuItemFlag);
INCLUDE_ASM(cmpMiscGetMenuItemX);
INCLUDE_ASM(cmpMiscGetMenuItemY);
INCLUDE_ASM(cmpMiscGetMenuItemStart);
INCLUDE_ASM(cmpMiscGetMenuItemEnd);
INCLUDE_ASM(cmpMiscGetMenuItemRate);
INCLUDE_ASM(cmpMiscGetTableCount);
INCLUDE_ASM(cmpMiscGetTableString);
INCLUDE_ASM(cmpFlagDraw);
INCLUDE_ASM(cmpDrawStatusSpr);
INCLUDE_ASM(cmpGetStatusSprWidth);
INCLUDE_ASM(cmpMiscGetSkillMask);
INCLUDE_ASM(cmpMiscGetPartyList);
INCLUDE_ASM(cmpMiscGetMemberList);
INCLUDE_ASM(cmpMiscChkMemberIn);
INCLUDE_ASM(cmpMiscGetMemberListEQUIP);
INCLUDE_ASM(cmpMiscBuildMemberList);
INCLUDE_ASM(cmpMiscGetPartyMemberIDs);
INCLUDE_ASM(cmpMiscMessageUpdate);

void cmpMiscChgToTop()
{
}

void cmpMiscChgFromTop()
{
}

INCLUDE_ASM(cmpMiscUpdate);
INCLUDE_ASM(cmpMiscPlayCursorSe);
INCLUDE_ASM(cmpBGRequestImd);
INCLUDE_ASM(cmpMiscDungeonEscapeCheck);

char cmpMiscCheckTraestCost()
{
    return 1;
}

INCLUDE_ASM(cmpMiscSetExit);
INCLUDE_ASM(cmpMiscSetExitNoSE_0);
INCLUDE_ASM(cmpMiscExitUpdate);
INCLUDE_ASM(cmpMiscGetQuestFlagPtr);
INCLUDE_ASM(cmpMiscCheckQuestCond);
INCLUDE_ASM(cmpMiscSetQuestState);
INCLUDE_ASM(cmpMiscGetTableEntry);
INCLUDE_ASM(cmpMiscGetSubTableEntry);
INCLUDE_ASM(evtEditorCheckClipboardCopyLatestCharaCamera);
INCLUDE_ASM(cmpMiscGetQuestNum);
INCLUDE_ASM(cmpMiscGetQuestStateValue);
INCLUDE_ASM(cmpMiscIsQuestActive);
INCLUDE_ASM(cmpMiscGetDataEntryPtr);
INCLUDE_ASM(cmpMiscGetDataCount);
INCLUDE_ASM(cmpCommand_QUEST_OFFER);
INCLUDE_ASM(cmpCommand_QUEST_END);
INCLUDE_ASM(cmpCommand_QUEST_CHECK_OFFER);
INCLUDE_ASM(cmpCommand_QUEST_CHECK_END);
INCLUDE_ASM(fclScript_MISSION_GET_STATE);
INCLUDE_ASM(fclScript_MISSION_SET_STATE);
INCLUDE_ASM(fclScript_MISSION_GET_RANK);
s64 fclScript_MISSION_UPDATE_EVERY_DAY(void)
{
    cmpMissionUpdateEveryDay();
    return 1;
}

INCLUDE_ASM(scrCommand_ADD_SUSPICION);
INCLUDE_ASM(cmpMiscTextureRelease);
INCLUDE_ASM(cmpMiscTextureLoadWait);
INCLUDE_ASM(cmpMiscTexReadSetPath);
INCLUDE_ASM(cmpMiscTexReadFree);
INCLUDE_ASM(cmpMiscTexReadSync);
INCLUDE_ASM(startCmpMiscPlayerPanelDraw);
INCLUDE_ASM(cmpMiscPlayerPanelDrawMain);
INCLUDE_ASM(cmpMiscTexReadEnd);
INCLUDE_ASM(cmpMiscStatusEffectSetMember);
INCLUDE_ASM(cmpMiscIsQstScrDone);
INCLUDE_ASM(cmpMiscMenuDraw);
INCLUDE_ASM(cmpMiscDrawParamPolyLine);
INCLUDE_ASM(cmpMiscGetItemEntry);
INCLUDE_ASM(cmpMiscMenuMaskDraw);
INCLUDE_ASM(cmpMiscMenuPlgDraw);
INCLUDE_ASM(cmpMiscSprRotateDraw);
INCLUDE_ASM(cmpMiscInitRandomState);

void cmpMiscNoOp()
{
}

INCLUDE_ASM(cmpMiscInitLayout);
INCLUDE_ASM(cmpMiscQstScrInitLayout);
INCLUDE_ASM(cmpMiscQstScrIsIdle);
INCLUDE_ASM(cmpMiscStatusEffectSet);
INCLUDE_ASM(cmpMiscFormatNumber);
INCLUDE_ASM(cmpMiscMoneyPanelDrawExtra2);
INCLUDE_ASM(cmpMiscSkillAddStart);
INCLUDE_ASM(cmpMiscSkillAddMain);
INCLUDE_ASM(cmpMiscSkillAddEnd);
INCLUDE_ASM(scrCommand_SKILL_ADD);
INCLUDE_ASM(scrCommand_SKILL_ADD_CMM);
INCLUDE_ASM(cmpMiscSkillAddArseneStart);
INCLUDE_ASM(scrCommand_SKILL_ADD_ARSENE);
INCLUDE_ASM(cmpMiscSkillAddExStart);
INCLUDE_ASM(cmpMiscSkillAddExMain);
INCLUDE_ASM(cmpMiscSkillAddExEnd);
INCLUDE_ASM(cmpMiscGetSkillAddList);
INCLUDE_ASM(scrCommand_FRIEND_SKILL_ADD);
INCLUDE_ASM(scrCommand_CHK_FRIEND_SKILL_ADD);
INCLUDE_ASM(scrCommand_FRIEND_GET_SP_SKILL);
INCLUDE_ASM(cmpMiscStatusCaptureStart);
INCLUDE_ASM(scrCommand_NEXT_SKILL_ADD);
INCLUDE_ASM(scrCommand_CHK_NEXT_SKILL_ADD);
INCLUDE_ASM(cmpMiscCreateTable);
INCLUDE_ASM(cmpMiscGetPersonaParam);
INCLUDE_ASM(cmpMiscGetListEntryPtr);
INCLUDE_ASM(cmpMiscGetConfigItem);
INCLUDE_ASM(cmpMiscGetDetailEntryPtr);
INCLUDE_ASM(cmpMiscGetQuestEntryPtr);
INCLUDE_ASM(cmpMiscGetCalTable);
INCLUDE_ASM(cmpMiscGetCalTableCount);
INCLUDE_ASM(cmpMiscGetHelpEntryPtr);
INCLUDE_ASM(cmpMiscGetNameEntry);
INCLUDE_ASM(cmpMiscGetCalDayKind);
INCLUDE_ASM(cmpMiscCreateEquipSortTable);
INCLUDE_ASM(cmpMiscGetItemCategoryFlags);
s32 cmpMiscGetItemRecordSize(void)
{
    return 8;
}

INCLUDE_ASM(cmpMiscGetItemCategoryEntries);
u32 cmpMiscGetItemCategoryCount(s64 category)
{
    return (cmpMiscItemCategories + (s32)category * 4)[1];
}

INCLUDE_ASM(cmpMiscInitCategories);
INCLUDE_ASM(cmpMiscGetEquipCategoryEntries);
u32 cmpMiscGetEquipCategoryCount(s64 category)
{
    return (cmpMiscCategories + (s32)category * 4)[1];
}

INCLUDE_ASM(cmpMiscGetBeforePartyData);
INCLUDE_ASM(cmpMiscGetAfterPartyData);
INCLUDE_ASM(cmpMiscGetMemberEquipList);
INCLUDE_ASM(cmpMiscGetMemberEquipTable);
INCLUDE_ASM(cmpSkillCheckFlag);
INCLUDE_ASM(cmpGetShortTableEntry);
INCLUDE_ASM(cmpGetRecordCount);
INCLUDE_ASM(cmpRecordGetEntryPtr);
INCLUDE_ASM(cmpMiscGetBlockTableEntry);
INCLUDE_ASM(cmpNameTableGetCount);
INCLUDE_ASM(cmpNameTableGetEntryPtr);
INCLUDE_ASM(cmpDataGetString);
INCLUDE_ASM(cmpGetCampData);
INCLUDE_ASM(fclMoneyPanelGetValue);
INCLUDE_ASM(cmpStartCheckPersonTask);
INCLUDE_ASM(cmpPersonaStatusProc);
INCLUDE_ASM(fclMenuTaskDestroy);
