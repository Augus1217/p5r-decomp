#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xC4.
typedef struct cmpArbetiButton_tag
{
    u8 unk0[192]; ///< 0x0
    s32 state; ///< 0xC0
} cmpArbetiButton;
SIZE_ASSERT(cmpArbetiButton, 196);
OFFSET_ASSERT(cmpArbetiButton, unk0, 0);
OFFSET_ASSERT(cmpArbetiButton, state, 192);

/// Size 0x18.
typedef struct cmpArbetiKey_tag
{
    f32 unk0; ///< 0x0
    f32 unk4; ///< 0x4
    u8 unk8[8]; ///< 0x8
    u8 isPressed; ///< 0x10
    u8 unk11[3]; ///< 0x11
    u32 keyParam; ///< 0x14
} cmpArbetiKey;
SIZE_ASSERT(cmpArbetiKey, 24);
OFFSET_ASSERT(cmpArbetiKey, unk0, 0);
OFFSET_ASSERT(cmpArbetiKey, unk4, 4);
OFFSET_ASSERT(cmpArbetiKey, unk8, 8);
OFFSET_ASSERT(cmpArbetiKey, isPressed, 16);
OFFSET_ASSERT(cmpArbetiKey, unk11, 17);
OFFSET_ASSERT(cmpArbetiKey, keyParam, 20);

/// Size 0x18.
typedef struct cmpArbetiSelect_tag
{
    u8 unk0[16]; ///< 0x0
    cmpArbetiButton *pButton; ///< 0x10
} cmpArbetiSelect;
SIZE_ASSERT(cmpArbetiSelect, 24);
OFFSET_ASSERT(cmpArbetiSelect, unk0, 0);
OFFSET_ASSERT(cmpArbetiSelect, pButton, 16);

/// Size 0xC4.
typedef struct cmpCalendarButton_tag
{
    u8 unk0[192]; ///< 0x0
    s32 state; ///< 0xC0
} cmpCalendarButton;
SIZE_ASSERT(cmpCalendarButton, 196);
OFFSET_ASSERT(cmpCalendarButton, unk0, 0);
OFFSET_ASSERT(cmpCalendarButton, state, 192);

/// Size 0x208.
typedef struct cmpCalendarDate_tag
{
    u8 unk0[516]; ///< 0x0
    s32 dayMon; ///< 0x204
} cmpCalendarDate;
SIZE_ASSERT(cmpCalendarDate, 520);
OFFSET_ASSERT(cmpCalendarDate, unk0, 0);
OFFSET_ASSERT(cmpCalendarDate, dayMon, 516);

/// Size 0x208.
typedef struct cmpCalendarDayInfo_tag
{
    u8 unk0[516]; ///< 0x0
    s32 dayMon; ///< 0x204
} cmpCalendarDayInfo;
SIZE_ASSERT(cmpCalendarDayInfo, 520);
OFFSET_ASSERT(cmpCalendarDayInfo, unk0, 0);
OFFSET_ASSERT(cmpCalendarDayInfo, dayMon, 516);

/// Size 0x18.
typedef struct cmpCalendarDay_tag
{
    u8 unk0[16]; ///< 0x0
    cmpCalendarButton *pButton; ///< 0x10
} cmpCalendarDay;
SIZE_ASSERT(cmpCalendarDay, 24);
OFFSET_ASSERT(cmpCalendarDay, unk0, 0);
OFFSET_ASSERT(cmpCalendarDay, pButton, 16);

/// Size 0x1B0.
typedef struct cmpCalendarState_tag
{
    u8 unk0[8]; ///< 0x0
    cmpInputSource *pInputSource; ///< 0x8
    s64 pRefCounted; ///< 0x10
    cmpRefObject *pKeyBindings[42]; ///< 0x18
    cmpKeyHelpR *pKeyHelpR; ///< 0x168
    cmpKeyHelpL *pKeyHelpL; ///< 0x170
    cmpArbetiKey *pArbetiKeys[6]; ///< 0x178
    s32 selIndex; ///< 0x1A8
    u8 unk1ac[4]; ///< 0x1AC
} cmpCalendarState;
SIZE_ASSERT(cmpCalendarState, 432);
OFFSET_ASSERT(cmpCalendarState, unk0, 0);
OFFSET_ASSERT(cmpCalendarState, pInputSource, 8);
OFFSET_ASSERT(cmpCalendarState, pRefCounted, 16);
OFFSET_ASSERT(cmpCalendarState, pKeyBindings, 24);
OFFSET_ASSERT(cmpCalendarState, pKeyHelpR, 360);
OFFSET_ASSERT(cmpCalendarState, pKeyHelpL, 368);
OFFSET_ASSERT(cmpCalendarState, pArbetiKeys, 376);
OFFSET_ASSERT(cmpCalendarState, selIndex, 424);
OFFSET_ASSERT(cmpCalendarState, unk1ac, 428);

/// Size 0x1B74.
typedef struct cmpCalendarSubWork_tag
{
    u8 flags; ///< 0x0
    u8 unk1[7019]; ///< 0x1
    s32 dayLimit; ///< 0x1B6C
    s32 curDay; ///< 0x1B70
} cmpCalendarSubWork;
SIZE_ASSERT(cmpCalendarSubWork, 7028);
OFFSET_ASSERT(cmpCalendarSubWork, flags, 0);
OFFSET_ASSERT(cmpCalendarSubWork, unk1, 1);
OFFSET_ASSERT(cmpCalendarSubWork, dayLimit, 7020);
OFFSET_ASSERT(cmpCalendarSubWork, curDay, 7024);

/// Size 0x11.
typedef struct cmpCampQuestFlagCell_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpCampQuestFlagCell;
SIZE_ASSERT(cmpCampQuestFlagCell, 17);
OFFSET_ASSERT(cmpCampQuestFlagCell, unk0, 0);
OFFSET_ASSERT(cmpCampQuestFlagCell, unk10, 16);

/// Size 0x11.
typedef struct cmpCampQuestFlagEntry_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpCampQuestFlagEntry;
SIZE_ASSERT(cmpCampQuestFlagEntry, 17);
OFFSET_ASSERT(cmpCampQuestFlagEntry, unk0, 0);
OFFSET_ASSERT(cmpCampQuestFlagEntry, unk10, 16);

/// Size 0x11.
typedef struct cmpCampQuestFlagItem_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpCampQuestFlagItem;
SIZE_ASSERT(cmpCampQuestFlagItem, 17);
OFFSET_ASSERT(cmpCampQuestFlagItem, unk0, 0);
OFFSET_ASSERT(cmpCampQuestFlagItem, unk10, 16);

/// Size 0x11.
typedef struct cmpCampQuestFlagMark_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpCampQuestFlagMark;
SIZE_ASSERT(cmpCampQuestFlagMark, 17);
OFFSET_ASSERT(cmpCampQuestFlagMark, unk0, 0);
OFFSET_ASSERT(cmpCampQuestFlagMark, unk10, 16);

/// Size 0x11.
typedef struct cmpCampQuestFlagNode_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpCampQuestFlagNode;
SIZE_ASSERT(cmpCampQuestFlagNode, 17);
OFFSET_ASSERT(cmpCampQuestFlagNode, unk0, 0);
OFFSET_ASSERT(cmpCampQuestFlagNode, unk10, 16);

/// Size 0x11.
typedef struct cmpCampQuestFlagRecord_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpCampQuestFlagRecord;
SIZE_ASSERT(cmpCampQuestFlagRecord, 17);
OFFSET_ASSERT(cmpCampQuestFlagRecord, unk0, 0);
OFFSET_ASSERT(cmpCampQuestFlagRecord, unk10, 16);

/// Size 0x11.
typedef struct cmpCampQuestFlagSlot_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpCampQuestFlagSlot;
SIZE_ASSERT(cmpCampQuestFlagSlot, 17);
OFFSET_ASSERT(cmpCampQuestFlagSlot, unk0, 0);
OFFSET_ASSERT(cmpCampQuestFlagSlot, unk10, 16);

/// Size 0x11.
typedef struct cmpCampQuestFlagToken_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpCampQuestFlagToken;
SIZE_ASSERT(cmpCampQuestFlagToken, 17);
OFFSET_ASSERT(cmpCampQuestFlagToken, unk0, 0);
OFFSET_ASSERT(cmpCampQuestFlagToken, unk10, 16);

/// Size 0x1A8.
typedef struct cmpCampQuestState_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pRef; ///< 0x10
    u8 unk18[336]; ///< 0x18
    cmpCampQuestFlagRecord *pFlagRecord; ///< 0x168
    cmpCampQuestFlagEntry *pFlagEntry; ///< 0x170
    cmpCampQuestFlagItem *pFlagItem; ///< 0x178
    cmpCampQuestFlagSlot *pFlagSlot; ///< 0x180
    cmpCampQuestFlagCell *pFlagCell; ///< 0x188
    cmpCampQuestFlagNode *pFlagNode; ///< 0x190
    cmpCampQuestFlagToken *pFlagToken; ///< 0x198
    cmpCampQuestFlagMark *pFlagMark; ///< 0x1A0
} cmpCampQuestState;
SIZE_ASSERT(cmpCampQuestState, 424);
OFFSET_ASSERT(cmpCampQuestState, unk0, 0);
OFFSET_ASSERT(cmpCampQuestState, pRef, 16);
OFFSET_ASSERT(cmpCampQuestState, unk18, 24);
OFFSET_ASSERT(cmpCampQuestState, pFlagRecord, 360);
OFFSET_ASSERT(cmpCampQuestState, pFlagEntry, 368);
OFFSET_ASSERT(cmpCampQuestState, pFlagItem, 376);
OFFSET_ASSERT(cmpCampQuestState, pFlagSlot, 384);
OFFSET_ASSERT(cmpCampQuestState, pFlagCell, 392);
OFFSET_ASSERT(cmpCampQuestState, pFlagNode, 400);
OFFSET_ASSERT(cmpCampQuestState, pFlagToken, 408);
OFFSET_ASSERT(cmpCampQuestState, pFlagMark, 416);

/// Size 0x18.
typedef struct cmpInputSourceLink_tag
{
    u8 unk0[16]; ///< 0x0
    s64 fnSelect; ///< 0x10
} cmpInputSourceLink;
SIZE_ASSERT(cmpInputSourceLink, 24);
OFFSET_ASSERT(cmpInputSourceLink, unk0, 0);
OFFSET_ASSERT(cmpInputSourceLink, fnSelect, 16);

/// Size 0x8.
typedef struct cmpInputSource_tag
{
    cmpInputSourceLink *pLink; ///< 0x0
} cmpInputSource;
SIZE_ASSERT(cmpInputSource, 8);
OFFSET_ASSERT(cmpInputSource, pLink, 0);

/// Size 0x11.
typedef struct cmpKeyHelpL_tag
{
    u8 unk0[16]; ///< 0x0
    u8 enabled; ///< 0x10
} cmpKeyHelpL;
SIZE_ASSERT(cmpKeyHelpL, 17);
OFFSET_ASSERT(cmpKeyHelpL, unk0, 0);
OFFSET_ASSERT(cmpKeyHelpL, enabled, 16);

/// Size 0x11.
typedef struct cmpKeyHelpR_tag
{
    u8 unk0[16]; ///< 0x0
    u8 enabled; ///< 0x10
} cmpKeyHelpR;
SIZE_ASSERT(cmpKeyHelpR, 17);
OFFSET_ASSERT(cmpKeyHelpR, unk0, 0);
OFFSET_ASSERT(cmpKeyHelpR, enabled, 16);

/// Size 0x18.
typedef struct cmpPersonaPanel_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pState; ///< 0x10
} cmpPersonaPanel;
SIZE_ASSERT(cmpPersonaPanel, 24);
OFFSET_ASSERT(cmpPersonaPanel, unk0, 0);
OFFSET_ASSERT(cmpPersonaPanel, pState, 16);

/// Size 0x18.
typedef struct cmpPersonaStatus_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pDrawState; ///< 0x10
} cmpPersonaStatus;
SIZE_ASSERT(cmpPersonaStatus, 24);
OFFSET_ASSERT(cmpPersonaStatus, unk0, 0);
OFFSET_ASSERT(cmpPersonaStatus, pDrawState, 16);

/// Size 0x18.
typedef struct cmpRefObject_tag
{
    u32 handleId; ///< 0x0
    u8 unk4[12]; ///< 0x4
    u8 refFlags; ///< 0x10
    u8 unk11[3]; ///< 0x11
    u32 refCount; ///< 0x14
} cmpRefObject;
SIZE_ASSERT(cmpRefObject, 24);
OFFSET_ASSERT(cmpRefObject, handleId, 0);
OFFSET_ASSERT(cmpRefObject, unk4, 4);
OFFSET_ASSERT(cmpRefObject, refFlags, 16);
OFFSET_ASSERT(cmpRefObject, unk11, 17);
OFFSET_ASSERT(cmpRefObject, refCount, 20);

#ifdef __cplusplus
extern "C" {
#endif
u32 *cmpCalendarInputCreate(cmpCalendarState *a0);
void cmpNameFormat(char *pBuf, s64 size, const char *pFmt, ...);
u32 *cmpCampQuestRelease(cmpCampQuestState *a0);
bool cmpPersonaStatusCheck(cmpPersonaStatus *a0, s32 a1);
bool cmpPersonaPanelCheck(cmpPersonaPanel *a0);
s32 cmpCalendarDayGet(cmpCalendarDay *pCalendar, u32 *pDay, cmpCalendarDayInfo *pInfo);
s32 cmpArbetiSelectGet(cmpArbetiSelect *pSelect, u32 *pIndex);
void cmpCalendarDaySet(cmpCalendarState *pState, cmpCalendarDate *pDate);
void cmpQuestCalendarUpdatePanelRefs(u32 *a0, cmpCalendarSubWork *a1);
s32 cmpCalendarDateLess(s64 monA, s64 dayA, s64 a3, s64 a4);
extern f32 cmpCalendarColumnX[7] HIDDEN;
extern f32 cmpCalendarRowY[6] HIDDEN;
#ifdef __cplusplus
}
#endif
