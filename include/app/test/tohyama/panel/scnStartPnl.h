#pragma once

#include "types.h"
#include "forward.h"

struct _scene_start_panel_doubt_type
{
    s32 doubtNum;
    s32 doubt[3];
};
SIZE_ASSERT(_scene_start_panel_doubt_type, 16);
OFFSET_ASSERT(_scene_start_panel_doubt_type, doubtNum, 0);
OFFSET_ASSERT(_scene_start_panel_doubt_type, doubt, 4);

struct _scene_start_panel_fcl_open_type
{
    s32 fclNum;
    s32 fcl[10];
};
SIZE_ASSERT(_scene_start_panel_fcl_open_type, 44);
OFFSET_ASSERT(_scene_start_panel_fcl_open_type, fclNum, 0);
OFFSET_ASSERT(_scene_start_panel_fcl_open_type, fcl, 4);

struct _scene_start_panel_giwaku_type
{
    s32 giwakuNum;
    s32 giwaku[3];
    s32 giwakuCount[3];
};
SIZE_ASSERT(_scene_start_panel_giwaku_type, 28);
OFFSET_ASSERT(_scene_start_panel_giwaku_type, giwakuNum, 0);
OFFSET_ASSERT(_scene_start_panel_giwaku_type, giwaku, 4);
OFFSET_ASSERT(_scene_start_panel_giwaku_type, giwakuCount, 16);

struct _scene_start_panel_quest_type
{
    s32 questNum;
    s32 quest[10];
};
SIZE_ASSERT(_scene_start_panel_quest_type, 44);
OFFSET_ASSERT(_scene_start_panel_quest_type, questNum, 0);
OFFSET_ASSERT(_scene_start_panel_quest_type, quest, 4);

struct _scene_start_panel_type
{
    s32 mode;
    s32 type;
    s32 timeLimit;
    f32 x;
    f32 y;
    s32 alpha;
    u8 exit;
    u8 unk19[3];
    s32 cur;
    s32 max;
    s32 result[10];
    u8 ninchi;
    u8 gotoHome;
    u8 sleep;
    u8 partTimeJob;
    u8 benkyou;
    u8 TV;
    u8 outside;
    u8 dungeon;
    _scene_start_panel_quest_type quest;
    _scene_start_panel_fcl_open_type fcl;
    _scene_start_panel_fcl_open_type selectFcl;
    _scene_start_panel_doubt_type doubt;
    _scene_start_panel_giwaku_type giwaku;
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

struct scnStartPanelDispData_tag
{
    u8 unk0[4];
    s32 mode;
    s32 meetingNum;
    f32 posX;
    f32 posY;
    s32 dispNo;
    u8 unk18[4];
    f32 scale;
    u8 unk20[44];
    u8 isShown;
    u8 isSelected;
    u8 isFocus;
    u8 isBlink;
    u8 isLocked;
    u8 isNew;
    u8 isDone;
    u8 unk53[1];
    s32 dispNum;
    u8 unk58[40];
    s32 itemCount;
    u8 unk84[40];
    s32 rowNum;
};
SIZE_ASSERT(scnStartPanelDispData_tag, 176);
OFFSET_ASSERT(scnStartPanelDispData_tag, unk0, 0);
OFFSET_ASSERT(scnStartPanelDispData_tag, mode, 4);
OFFSET_ASSERT(scnStartPanelDispData_tag, meetingNum, 8);
OFFSET_ASSERT(scnStartPanelDispData_tag, posX, 12);
OFFSET_ASSERT(scnStartPanelDispData_tag, posY, 16);
OFFSET_ASSERT(scnStartPanelDispData_tag, dispNo, 20);
OFFSET_ASSERT(scnStartPanelDispData_tag, unk18, 24);
OFFSET_ASSERT(scnStartPanelDispData_tag, scale, 28);
OFFSET_ASSERT(scnStartPanelDispData_tag, unk20, 32);
OFFSET_ASSERT(scnStartPanelDispData_tag, isShown, 76);
OFFSET_ASSERT(scnStartPanelDispData_tag, isSelected, 77);
OFFSET_ASSERT(scnStartPanelDispData_tag, isFocus, 78);
OFFSET_ASSERT(scnStartPanelDispData_tag, isBlink, 79);
OFFSET_ASSERT(scnStartPanelDispData_tag, isLocked, 80);
OFFSET_ASSERT(scnStartPanelDispData_tag, isNew, 81);
OFFSET_ASSERT(scnStartPanelDispData_tag, isDone, 82);
OFFSET_ASSERT(scnStartPanelDispData_tag, unk53, 83);
OFFSET_ASSERT(scnStartPanelDispData_tag, dispNum, 84);
OFFSET_ASSERT(scnStartPanelDispData_tag, unk58, 88);
OFFSET_ASSERT(scnStartPanelDispData_tag, itemCount, 128);
OFFSET_ASSERT(scnStartPanelDispData_tag, unk84, 132);
OFFSET_ASSERT(scnStartPanelDispData_tag, rowNum, 172);

#ifdef __cplusplus
extern "C" {
#endif
void *sceneStartPanelProc(gfdTask_tag *id, f32 dltTime);
void sceneStartPanelDell(gfdTask_tag *id);
gfdTask_tag *startSceneStartPanel2(void);
s64 syncSceneStartPanel(void);
void todoSelectHoukago(_scene_start_panel_type *work);
void sceneStartPanelDispCB(void *data, scnStartPanelDispData_tag *a1);
void cmmSuddenDeathUpdateEveryDay(void);
void setFlagSuddenDeath(s32 cmmSdnDthID);
void cmmSuddenDeathResetFlag(void);
void cmmSuddenDeathIncCount(void);
void cmmDecSuddenDeathCount(void);
void cmmDec2SuddenDeathCount(void);
s64 chkSnsMenu(void);
void cmmSetSuddenDeathCount(void);
s64 cmmChkSuddenDeathDoubt(void);
s64 cmmChkSuddenDeath(void);
void scrLifesimSetImageNop(void);
void scrLifesimShowBustupNop(void);
void scrLifesimHideBustupNop(void);
void scrLifesimMouseAnimEnableNop(void);
s64 itfStartTutorialLoad(gfdTask_tag *a0);
s64 itfMesManagerLoadTable(gfdTask_tag *a0);
s64 fldTaskWorkFree(gfdTask_tag *a0);
#ifdef __cplusplus
}
#endif
