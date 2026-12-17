#pragma once

#include "types.h"
#include "forward.h"

struct cmpArbetiButton_tag
{
    u8 unk0[192];
    s32 state;
};
SIZE_ASSERT(cmpArbetiButton_tag, 196);
OFFSET_ASSERT(cmpArbetiButton_tag, unk0, 0);
OFFSET_ASSERT(cmpArbetiButton_tag, state, 192);

struct cmpArbetiSelect_tag
{
    u8 unk0[16];
    cmpArbetiButton_tag *pButton;
};
SIZE_ASSERT(cmpArbetiSelect_tag, 24);
OFFSET_ASSERT(cmpArbetiSelect_tag, unk0, 0);
OFFSET_ASSERT(cmpArbetiSelect_tag, pButton, 16);

struct cmpCalendarButton_tag
{
    u8 unk0[192];
    s32 state;
};
SIZE_ASSERT(cmpCalendarButton_tag, 196);
OFFSET_ASSERT(cmpCalendarButton_tag, unk0, 0);
OFFSET_ASSERT(cmpCalendarButton_tag, state, 192);

struct cmpCalendarDate_tag
{
    u8 unk0[516];
    s32 dayMon;
};
SIZE_ASSERT(cmpCalendarDate_tag, 520);
OFFSET_ASSERT(cmpCalendarDate_tag, unk0, 0);
OFFSET_ASSERT(cmpCalendarDate_tag, dayMon, 516);

struct cmpCalendarDayInfo_tag
{
    u8 unk0[516];
    s32 dayMon;
};
SIZE_ASSERT(cmpCalendarDayInfo_tag, 520);
OFFSET_ASSERT(cmpCalendarDayInfo_tag, unk0, 0);
OFFSET_ASSERT(cmpCalendarDayInfo_tag, dayMon, 516);

struct cmpCalendarDay_tag
{
    u8 unk0[16];
    cmpCalendarButton_tag *pButton;
};
SIZE_ASSERT(cmpCalendarDay_tag, 24);
OFFSET_ASSERT(cmpCalendarDay_tag, unk0, 0);
OFFSET_ASSERT(cmpCalendarDay_tag, pButton, 16);

struct cmpCalendarState_tag
{
    u8 unk0[8];
    cmpInputSource_tag *pInputSource;
    s64 pRefCounted;
    u8 unk18[336];
    cmpKeyHelpR_tag *pKeyHelpR;
    cmpKeyHelpL_tag *pKeyHelpL;
    u8 unk178[48];
    s32 selIndex;
    u8 pad_1ac[4];
};
SIZE_ASSERT(cmpCalendarState_tag, 432);
OFFSET_ASSERT(cmpCalendarState_tag, unk0, 0);
OFFSET_ASSERT(cmpCalendarState_tag, pInputSource, 8);
OFFSET_ASSERT(cmpCalendarState_tag, pRefCounted, 16);
OFFSET_ASSERT(cmpCalendarState_tag, unk18, 24);
OFFSET_ASSERT(cmpCalendarState_tag, pKeyHelpR, 360);
OFFSET_ASSERT(cmpCalendarState_tag, pKeyHelpL, 368);
OFFSET_ASSERT(cmpCalendarState_tag, unk178, 376);
OFFSET_ASSERT(cmpCalendarState_tag, selIndex, 424);

struct cmpCalendarSubWork_tag
{
    u8 flags;
    u8 unk1[7019];
    s32 dayLimit;
    s32 curDay;
};
SIZE_ASSERT(cmpCalendarSubWork_tag, 7028);
OFFSET_ASSERT(cmpCalendarSubWork_tag, flags, 0);
OFFSET_ASSERT(cmpCalendarSubWork_tag, unk1, 1);
OFFSET_ASSERT(cmpCalendarSubWork_tag, dayLimit, 7020);
OFFSET_ASSERT(cmpCalendarSubWork_tag, curDay, 7024);

struct cmpCampQuestFlagCell_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpCampQuestFlagCell_tag, 17);
OFFSET_ASSERT(cmpCampQuestFlagCell_tag, unk0, 0);
OFFSET_ASSERT(cmpCampQuestFlagCell_tag, unk10, 16);

struct cmpCampQuestFlagEntry_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpCampQuestFlagEntry_tag, 17);
OFFSET_ASSERT(cmpCampQuestFlagEntry_tag, unk0, 0);
OFFSET_ASSERT(cmpCampQuestFlagEntry_tag, unk10, 16);

struct cmpCampQuestFlagItem_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpCampQuestFlagItem_tag, 17);
OFFSET_ASSERT(cmpCampQuestFlagItem_tag, unk0, 0);
OFFSET_ASSERT(cmpCampQuestFlagItem_tag, unk10, 16);

struct cmpCampQuestFlagMark_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpCampQuestFlagMark_tag, 17);
OFFSET_ASSERT(cmpCampQuestFlagMark_tag, unk0, 0);
OFFSET_ASSERT(cmpCampQuestFlagMark_tag, unk10, 16);

struct cmpCampQuestFlagNode_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpCampQuestFlagNode_tag, 17);
OFFSET_ASSERT(cmpCampQuestFlagNode_tag, unk0, 0);
OFFSET_ASSERT(cmpCampQuestFlagNode_tag, unk10, 16);

struct cmpCampQuestFlagRecord_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpCampQuestFlagRecord_tag, 17);
OFFSET_ASSERT(cmpCampQuestFlagRecord_tag, unk0, 0);
OFFSET_ASSERT(cmpCampQuestFlagRecord_tag, unk10, 16);

struct cmpCampQuestFlagSlot_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpCampQuestFlagSlot_tag, 17);
OFFSET_ASSERT(cmpCampQuestFlagSlot_tag, unk0, 0);
OFFSET_ASSERT(cmpCampQuestFlagSlot_tag, unk10, 16);

struct cmpCampQuestFlagToken_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpCampQuestFlagToken_tag, 17);
OFFSET_ASSERT(cmpCampQuestFlagToken_tag, unk0, 0);
OFFSET_ASSERT(cmpCampQuestFlagToken_tag, unk10, 16);

struct cmpCampQuestState_tag
{
    u8 unk0[16];
    s64 pRef;
    u8 unk18[336];
    cmpCampQuestFlagRecord_tag *pFlagRecord;
    cmpCampQuestFlagEntry_tag *pFlagEntry;
    cmpCampQuestFlagItem_tag *pFlagItem;
    cmpCampQuestFlagSlot_tag *pFlagSlot;
    cmpCampQuestFlagCell_tag *pFlagCell;
    cmpCampQuestFlagNode_tag *pFlagNode;
    cmpCampQuestFlagToken_tag *pFlagToken;
    cmpCampQuestFlagMark_tag *pFlagMark;
};
SIZE_ASSERT(cmpCampQuestState_tag, 424);
OFFSET_ASSERT(cmpCampQuestState_tag, unk0, 0);
OFFSET_ASSERT(cmpCampQuestState_tag, pRef, 16);
OFFSET_ASSERT(cmpCampQuestState_tag, unk18, 24);
OFFSET_ASSERT(cmpCampQuestState_tag, pFlagRecord, 360);
OFFSET_ASSERT(cmpCampQuestState_tag, pFlagEntry, 368);
OFFSET_ASSERT(cmpCampQuestState_tag, pFlagItem, 376);
OFFSET_ASSERT(cmpCampQuestState_tag, pFlagSlot, 384);
OFFSET_ASSERT(cmpCampQuestState_tag, pFlagCell, 392);
OFFSET_ASSERT(cmpCampQuestState_tag, pFlagNode, 400);
OFFSET_ASSERT(cmpCampQuestState_tag, pFlagToken, 408);
OFFSET_ASSERT(cmpCampQuestState_tag, pFlagMark, 416);

struct cmpInputSourceLink_tag
{
    u8 unk0[16];
    s64 fnSelect;
};
SIZE_ASSERT(cmpInputSourceLink_tag, 24);
OFFSET_ASSERT(cmpInputSourceLink_tag, unk0, 0);
OFFSET_ASSERT(cmpInputSourceLink_tag, fnSelect, 16);

struct cmpInputSource_tag
{
    cmpInputSourceLink_tag *pLink;
};
SIZE_ASSERT(cmpInputSource_tag, 8);
OFFSET_ASSERT(cmpInputSource_tag, pLink, 0);

struct cmpKeyHelpL_tag
{
    u8 unk0[16];
    u8 enabled;
};
SIZE_ASSERT(cmpKeyHelpL_tag, 17);
OFFSET_ASSERT(cmpKeyHelpL_tag, unk0, 0);
OFFSET_ASSERT(cmpKeyHelpL_tag, enabled, 16);

struct cmpKeyHelpR_tag
{
    u8 unk0[16];
    u8 enabled;
};
SIZE_ASSERT(cmpKeyHelpR_tag, 17);
OFFSET_ASSERT(cmpKeyHelpR_tag, unk0, 0);
OFFSET_ASSERT(cmpKeyHelpR_tag, enabled, 16);

struct cmpPersonaPanel_tag
{
    u8 unk0[16];
    s64 pState;
};
SIZE_ASSERT(cmpPersonaPanel_tag, 24);
OFFSET_ASSERT(cmpPersonaPanel_tag, unk0, 0);
OFFSET_ASSERT(cmpPersonaPanel_tag, pState, 16);

struct cmpPersonaStatus_tag
{
    u8 unk0[16];
    s64 pDrawState;
};
SIZE_ASSERT(cmpPersonaStatus_tag, 24);
OFFSET_ASSERT(cmpPersonaStatus_tag, unk0, 0);
OFFSET_ASSERT(cmpPersonaStatus_tag, pDrawState, 16);

#ifdef __cplusplus
extern "C" {
#endif
u32 *cmpCalendarInputCreate(cmpCalendarState_tag *a0);
void cmpNameFormat(char *pBuf, s64 size, const char *pFmt, ...);
u32 *cmpCampQuestRelease(cmpCampQuestState_tag *a0);
bool cmpPersonaStatusCheck(cmpPersonaStatus_tag *a0, s32 a1);
bool cmpPersonaPanelCheck(cmpPersonaPanel_tag *a0);
s64 cmpCalendarDayGet(cmpCalendarDay_tag *a0, u32 *a1, cmpCalendarDayInfo_tag *a2);
s64 cmpArbetiSelectGet(cmpArbetiSelect_tag *a0, u32 *a1);
u32 *cmpCalendarDaySet(u32 *a0, cmpCalendarDate_tag *a1);
void cmpQuestCalendarUpdatePanelRefs(u32 *a0, cmpCalendarSubWork_tag *a1);
s64 cmpCalendarDateLess(s64 a1, s64 a1_, s64 a3, s64 a4);
#ifdef __cplusplus
}
#endif
