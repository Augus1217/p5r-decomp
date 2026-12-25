#include "include_asm.h"
#include "app/camp/cmpMisc.h"
#include "app/data/datPersonaPlayer.h"
#include "app/camp/cmpMiscQuest.h"
#include "app/script/scrTraceCode.h"
#include "app/sound/soundApp.h"
#include "app/camp/cmpBG.h"
#include "app/camp/cmpDrawHelp.h"
#include "app/system/font/mesMisc.h"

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
#ifdef NON_MATCHING
// 14/20 words differ
s32 cmpMiscMessageUpdate(s32 clsMode)
{
    mesMiscMessageUpdate(clsMode);
    if (mesMiscGetMessageState())
    {
        return 1;
    }
    mesStartSelMessage(clsMode);
    return 0;
}
#else
INCLUDE_ASM(cmpMiscMessageUpdate);
#endif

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

#ifdef NON_MATCHING
// 1/12 words differ
s32 cmpMiscSetExit(void)
{
    soundAppPlayerPlaySingle(2);
    cmpBGAnimeStart(40);
    cmpGameDataInit(0);
    return 0;
}
#else
INCLUDE_ASM(cmpMiscSetExit);
#endif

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
s32 cmpCommand_QUEST_CHECK_OFFER(void)
{
    scrSetIntReturnValue((u8)cmpMiscGetQuestFlag(scrGetIntPara(0)) != 0);
    return 1;
}

s32 cmpCommand_QUEST_CHECK_END(void)
{
    scrSetIntReturnValue((u8)cmpMiscGetQuestFlag(scrGetIntPara(0)) > 4);
    return 1;
}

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
s32 cmpMiscGetItemCategoryFlags(s64 category)
{
    return cmpMiscItemCategories[(s64)(s32)category * 4];
}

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
