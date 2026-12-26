#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
struct _scene_start_panel_doubt_type
{
    s32 doubtNum; ///< 0x0
    s32 doubt[3]; ///< 0x4
};
SIZE_ASSERT(_scene_start_panel_doubt_type, 16);
OFFSET_ASSERT(_scene_start_panel_doubt_type, doubtNum, 0);
OFFSET_ASSERT(_scene_start_panel_doubt_type, doubt, 4);

/// Size 0x2C.
struct _scene_start_panel_fcl_open_type
{
    s32 fclNum; ///< 0x0
    s32 fcl[10]; ///< 0x4
};
SIZE_ASSERT(_scene_start_panel_fcl_open_type, 44);
OFFSET_ASSERT(_scene_start_panel_fcl_open_type, fclNum, 0);
OFFSET_ASSERT(_scene_start_panel_fcl_open_type, fcl, 4);

/// Size 0x1C.
struct _scene_start_panel_giwaku_type
{
    s32 giwakuNum; ///< 0x0
    s32 giwaku[3]; ///< 0x4
    s32 giwakuCount[3]; ///< 0x10
};
SIZE_ASSERT(_scene_start_panel_giwaku_type, 28);
OFFSET_ASSERT(_scene_start_panel_giwaku_type, giwakuNum, 0);
OFFSET_ASSERT(_scene_start_panel_giwaku_type, giwaku, 4);
OFFSET_ASSERT(_scene_start_panel_giwaku_type, giwakuCount, 16);

/// Size 0x2C.
struct _scene_start_panel_quest_type
{
    s32 questNum; ///< 0x0
    s32 quest[10]; ///< 0x4
};
SIZE_ASSERT(_scene_start_panel_quest_type, 44);
OFFSET_ASSERT(_scene_start_panel_quest_type, questNum, 0);
OFFSET_ASSERT(_scene_start_panel_quest_type, quest, 4);

/// Size 0x104.
struct _scene_start_panel_type
{
    s32 mode; ///< 0x0
    s32 type; ///< 0x4
    s32 timeLimit; ///< 0x8
    f32 x; ///< 0xC
    f32 y; ///< 0x10
    s32 alpha; ///< 0x14
    u8 exit; ///< 0x18
    u8 unk19[3]; ///< 0x19
    s32 cur; ///< 0x1C
    s32 max; ///< 0x20
    s32 result[10]; ///< 0x24
    u8 ninchi; ///< 0x4C
    u8 gotoHome; ///< 0x4D
    u8 sleep; ///< 0x4E
    u8 partTimeJob; ///< 0x4F
    u8 benkyou; ///< 0x50
    u8 TV; ///< 0x51
    u8 outside; ///< 0x52
    u8 dungeon; ///< 0x53
    _scene_start_panel_quest_type quest; ///< 0x54
    _scene_start_panel_fcl_open_type fcl; ///< 0x80
    _scene_start_panel_fcl_open_type selectFcl; ///< 0xAC
    _scene_start_panel_doubt_type doubt; ///< 0xD8
    _scene_start_panel_giwaku_type giwaku; ///< 0xE8
};
SIZE_ASSERT(_scene_start_panel_type, 260);
OFFSET_ASSERT(_scene_start_panel_type, mode, 0);
OFFSET_ASSERT(_scene_start_panel_type, type, 4);
OFFSET_ASSERT(_scene_start_panel_type, timeLimit, 8);
OFFSET_ASSERT(_scene_start_panel_type, x, 12);
OFFSET_ASSERT(_scene_start_panel_type, y, 16);
OFFSET_ASSERT(_scene_start_panel_type, alpha, 20);
OFFSET_ASSERT(_scene_start_panel_type, exit, 24);
OFFSET_ASSERT(_scene_start_panel_type, unk19, 25);
OFFSET_ASSERT(_scene_start_panel_type, cur, 28);
OFFSET_ASSERT(_scene_start_panel_type, max, 32);
OFFSET_ASSERT(_scene_start_panel_type, result, 36);
OFFSET_ASSERT(_scene_start_panel_type, ninchi, 76);
OFFSET_ASSERT(_scene_start_panel_type, gotoHome, 77);
OFFSET_ASSERT(_scene_start_panel_type, sleep, 78);
OFFSET_ASSERT(_scene_start_panel_type, partTimeJob, 79);
OFFSET_ASSERT(_scene_start_panel_type, benkyou, 80);
OFFSET_ASSERT(_scene_start_panel_type, TV, 81);
OFFSET_ASSERT(_scene_start_panel_type, outside, 82);
OFFSET_ASSERT(_scene_start_panel_type, dungeon, 83);
OFFSET_ASSERT(_scene_start_panel_type, quest, 84);
OFFSET_ASSERT(_scene_start_panel_type, fcl, 128);
OFFSET_ASSERT(_scene_start_panel_type, selectFcl, 172);
OFFSET_ASSERT(_scene_start_panel_type, doubt, 216);
OFFSET_ASSERT(_scene_start_panel_type, giwaku, 232);

/// Size 0xB0.
typedef struct scnStartPanelDispData_tag
{
    u8 unk0[4]; ///< 0x0
    s32 mode; ///< 0x4
    s32 meetingNum; ///< 0x8
    f32 posX; ///< 0xC
    f32 posY; ///< 0x10
    s32 dispNo; ///< 0x14
    u8 unk18[4]; ///< 0x18
    f32 scale; ///< 0x1C
    u8 unk20[44]; ///< 0x20
    u8 isShown; ///< 0x4C
    u8 isSelected; ///< 0x4D
    u8 isFocus; ///< 0x4E
    u8 isBlink; ///< 0x4F
    u8 isLocked; ///< 0x50
    u8 isNew; ///< 0x51
    u8 isDone; ///< 0x52
    u8 unk53[1]; ///< 0x53
    s32 dispNum; ///< 0x54
    s32 statusIds[10]; ///< 0x58
    s32 itemCount; ///< 0x80
    s32 labelIds[10]; ///< 0x84
    s32 rowNum; ///< 0xAC
} scnStartPanelDispData;
SIZE_ASSERT(scnStartPanelDispData, 176);
OFFSET_ASSERT(scnStartPanelDispData, unk0, 0);
OFFSET_ASSERT(scnStartPanelDispData, mode, 4);
OFFSET_ASSERT(scnStartPanelDispData, meetingNum, 8);
OFFSET_ASSERT(scnStartPanelDispData, posX, 12);
OFFSET_ASSERT(scnStartPanelDispData, posY, 16);
OFFSET_ASSERT(scnStartPanelDispData, dispNo, 20);
OFFSET_ASSERT(scnStartPanelDispData, unk18, 24);
OFFSET_ASSERT(scnStartPanelDispData, scale, 28);
OFFSET_ASSERT(scnStartPanelDispData, unk20, 32);
OFFSET_ASSERT(scnStartPanelDispData, isShown, 76);
OFFSET_ASSERT(scnStartPanelDispData, isSelected, 77);
OFFSET_ASSERT(scnStartPanelDispData, isFocus, 78);
OFFSET_ASSERT(scnStartPanelDispData, isBlink, 79);
OFFSET_ASSERT(scnStartPanelDispData, isLocked, 80);
OFFSET_ASSERT(scnStartPanelDispData, isNew, 81);
OFFSET_ASSERT(scnStartPanelDispData, isDone, 82);
OFFSET_ASSERT(scnStartPanelDispData, unk53, 83);
OFFSET_ASSERT(scnStartPanelDispData, dispNum, 84);
OFFSET_ASSERT(scnStartPanelDispData, statusIds, 88);
OFFSET_ASSERT(scnStartPanelDispData, itemCount, 128);
OFFSET_ASSERT(scnStartPanelDispData, labelIds, 132);
OFFSET_ASSERT(scnStartPanelDispData, rowNum, 172);

#ifdef __cplusplus
extern "C" {
#endif
void *sceneStartPanelProc(gfdTask *id, f32 dltTime) HIDDEN;
void sceneStartPanelDell(gfdTask *id) HIDDEN;
gfdTask *startSceneStartPanel2(void);
s32 syncSceneStartPanel(void);
void todoSelectHoukago(_scene_start_panel_type *work);
void sceneStartPanelDispCB(void *data, scnStartPanelDispData *a1) HIDDEN;
void cmmSuddenDeathUpdateEveryDay(void);
void setFlagSuddenDeath(s32 cmmSdnDthID);
void cmmSuddenDeathResetFlag(void);
void cmmSuddenDeathIncCount(void);
void cmmDecSuddenDeathCount(void);
void cmmDec2SuddenDeathCount(s32 a1, s32 a2);
s32 chkSnsMenu(void);
void cmmSetSuddenDeathCount(s32 a1, s32 a2);
bool cmmChkSuddenDeathDoubt(void);
bool cmmChkSuddenDeath(void);
void scrLifesimSetImageNop(s32 idx, s32 frame);
void scrLifesimShowBustupNop(s32 a, s32 b, s32 c, s32 d, s32 e);
void scrLifesimHideBustupNop(void);
void scrLifesimMouseAnimEnableNop(s32 a, bool b);
s64 itfStartTutorialLoad(gfdTask *pParent);
s64 itfMesManagerLoadTable(gfdTask *a0) HIDDEN;
s64 fldTaskWorkFree(gfdTask *a0) HIDDEN;
extern u8 scnStartPnlTextGoHome[13] HIDDEN;
extern u8 scnStartPnlTextInfo[7] HIDDEN;
extern u8 scnStartPnlTextHomeRack[16] HIDDEN;
extern char scnStartPnlFmtStaffMeeting[30] HIDDEN;
extern u8 scnStartPnlTextGoCognition[22] HIDDEN;
extern u8 scnStartPnlTextHomeKitchen[19] HIDDEN;
extern const char scnStartPnlFmtStr[0] HIDDEN;
extern u8 scnStartPnlTextGuide[19] HIDDEN;
extern u8 scnStartPnlTextSleep[7] HIDDEN;
extern u8 scnStartPnlTextFullwidthLabel[13] HIDDEN;
extern u8 scnStartPnlTextHomeVeranda[19] HIDDEN;
extern u8 scnStartPnlTextGoOut[13] HIDDEN;
extern s32 scnStartPnlResult HIDDEN;
extern gfdTask *sTask HIDDEN;
#ifdef __cplusplus
}
#endif
