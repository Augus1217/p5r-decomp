#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 fldScript_FLD_SE_PLAY(void);
s64 fldScript_FLD_COMSE_PLAY(void);
s64 fldScript_FLD_COMSE_STOP(void);
s64 fldScript_FLD_BG_WEATHER_EFF_VISIBLE(void);
s64 fldScript_FLD_REQ_DOOR_SE(void);
s64 fldScript_FLD_SET_MOUSE(void);
s64 fldScript_FLD_CHECK_MOUSE(void);
s64 fldScript_FLD_NPC_EXIST_GROUP_VALUE(void);
s64 fldScript_FLD_NPC_EXIST_GROUP_VALUE_MD(void);
s64 fldScript_FLD_GET_PC_PARAM_ADD(void);
s64 fldScript_FLD_PC_PARAM_ADD_ON(void);
s64 fldScript_FLD_PC_PARAM_ADD_DISP(void);
s64 fldScript_FLD_NPC_BIT_CHK_GROUP(void);
s64 fldScript_FLD_NPC_SET_NAMEID(void);
s64 fldScript_FLD_NPC_GET_NAMEID(void);
s64 fldScript_FLD_SET_SCR_SKIP(void);
s64 fldScript_FLD_CHECK_SCR_SKIP(void);
s64 fldScript_FLD_WAIT(void);
s64 fldScript_FLD_SEL_EX(void);
s64 fldScript_FLD_SEL_EX2(void);
s64 fldScript_FLD_SEL_SET_VISIBLE(void);
s64 fldScript_FLD_SEL_DATA_REQUEST(void);
s64 fldPanelRoadmapScriptOpen(void);
s64 fldScript_FLD_MAP_PANEL_CANCEL(void);
s64 fldScript_FLD_PANEL_MAP_PROC_SYNC(void);
s64 fldScript_FLD_PANEL_MAP_PROC_END(void);
s64 fldScript_FLD_PANEL_MMAP_WHOLE(void);
s64 fldScript_FLD_PANEL_MMAP_NEW_STAGE(void);
s64 fldScript_FLD_PANEL_MMAP_NEW_STAGE_EXIT(s64 a1);
s64 fldScript_FLD_PANEL_MAP_AT_CHECK_VISIBLE(void);
s64 fldScript_FLD_MMT_MAP_END(void);
s64 fldScript_FLD_PARTY_IN(void);
s64 fldScript_FLD_PARTY_OUT(void);
s64 fldScript_FLD_PARTY_SAVE(void);
s64 fldScript_FLD_PARTY_LOAD(void);
s64 fldScript_FLD_PARTY_STATUS_SAVE(void);
s64 fldScript_FLD_PARTY_HPSP_LOAD(void);
s64 fldScript_FLD_CHECK_AUTO_RECOVER(void);
s64 fldScript_FLD_USE_AUTO_RECOVER(void);
s64 fldScript_FLD_MEMBER_RECOVER(void);
s64 fldScript_FLD_MEMBER_RECOVER_DIRECT(void);
s64 fldScript_FLD_GET_REST_COUNT(void);
s64 fldScript_FLD_CHECK_USE_REST(void);
s64 fldScript_FLD_USE_REST(void);
s64 fldScript_FLD_CHECK_REST_ITEM(void);
s64 fldScript_FLD_GET_REST_ITEM_ID(void);
s64 fldScript_KFEVT_TBL_GET_MAJOR(void);
s64 fldScript_KFEVT_TBL_GET_MINOR(void);
s64 fldScript_KFEVT_TBL_GET_DIV(void);
s64 fldScript_FLD_CHECK_SAVE_ENABLE(s64 a1);
s64 fldScript_FLD_SET_SAVE_COUNTER(void);
s64 scrCommand_CALL_STAMP_SAVE(void);
s64 scrCommand_CALL_CLEAR_SAVE(void);
s64 fldScript_CALL_PLAY_GO_SAVE(void);
s64 fldScript_FLD_ALERT_DISP_PLACENO(void);
s64 fldScript_FLD_ALERT_RAPID_DISP_PLACENO(void);
s64 fldScript_FLD_ALERT_SET_KEEP_FLAG(void);
s64 fldScript_FLD_BG_CASH_REMOVE(void);
s64 fldScript_FLD_SETBANK_BGENV_VOICE(void);
s64 fldScript_FLD_PANEL_EXTRA_LIFE(void);
s64 fldScript_FLD_PANEL_EXTRA_LOOP(void);
s64 fldScript_FLD_PANEL_EXTRA_END_REQ(void);
s64 fldScript_FLD_PANEL_EXTRA_END_REQ_RAPID(void);
s64 fldScript_FLD_PANEL_EXTRA_CHK_VISIBLE(void);
s64 fldScript_CALL_ALERT_SPECIAL(void);
s64 fldScript_CALL_ALERT_CHANGE(void);
s64 fldScript_FLD_PANEL_GUIDE_HIGHLIGHT(void);
s64 fldScript_FLD_PANEL_GUIDE_UNDISP(void);
s64 fldScript_FLD_PANEL_GUIDE_UNDISP_CHECK(void);
s64 fldScript_FLD_SET_DARK_ZONE(void);
s64 fldScript_FLD_CHECK_DARK_ZONE(void);
s64 fldScript_FLD_SET_ANOTHER_ENV(void);
s64 fldScript_FLD_PANEL_COIN_SET_TYPE(void);
s64 fldScript_FLD_PANEL_COIN_SET_VISIBLE(void);
s64 fldScript_FLD_PANEL_COIN_CHECK_VISIBLE(void);
s64 fldScript_FLD_PANEL_COIN_SET_ENABLE(void);
s64 fldScript_FLD_PANEL_COIN_CHECK_ENABLE(void);
s64 fldScript_FLD_PTY_PANEL_SET_VISIBLE(void);
s64 fldScript_FLD_SET_PARTY_LOOKAT(void);
s64 fldScript_FLD_SET_PARTY_LOOKAT_POS(void);
s64 fldScript_FLD_RESET_PARTY_LOOKAT(void);
s64 fldScript_FLD_SOBJ_RECOVER(void);
s64 fldScript_FLD_MAP_SEARCH(void);
s64 fldScript_FLD_START_MMT_MAP_EFF(void);
s64 fldScript_FLD_END_MMT_MAP_EFF(s64 a1);
s64 fldScript_FLD_CRAFT_ITEM_TROPHY(void);
s64 fldScript_FLD_CHECK_USE_PARAMUP_FUNC(void);
s64 fldScript_FLD_GET_REWARD_NUM_PARAMUP_FUNC(void);
s64 fldScript_FLD_GET_REWARD_ID_PARAMUP_FUNC(void);
s64 fldScript_FLD_GET_TYPE_PARAMUP_REWARD_ID(void);
s64 fldScript_FLD_GET_VALUE_PARAMUP_REWARD_ID(void);
s64 fldScript_FLD_SET_BACK_LOG_LOCK(void);
s64 fldScript_FLD_SET_MOVE_LOCK(void);
s64 fldScript_FLD_SET_PAD_LOCK(void);
s64 fldScript_FLD_CHECK_RAY_HIT(void);
s64 fldScript_FLD_MY_PALACE_ENTER(void);
s64 fldScript_FLD_MY_PALACE_GET_ITEM(void);
s64 fldScript_FLD_MY_PALACE_REQ_ANNOUNCE(void);
s64 fldScript_FLD_GET_QR_ID(void);
s64 fldScript_FLD_DISP_QR(void);
void fldMatrix4Multiply(fldCameraMatrix *pOut, fldCameraMatrix *pLeft, fldHitResult *pRight);
void setBattleResult(void);
extern s64(*fldMemberRecoverUse)(void *, u16) HIDDEN;
extern s64(*fldMemberRecoverAuto)(void *, u16) HIDDEN;
extern s64(*fldMemberRecoverRest)(void *, u16) HIDDEN;
#ifdef __cplusplus
}
#endif
