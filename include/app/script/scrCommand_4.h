#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 scrCommand_NET_DISCONNECT_MATCH(void);
s64 scrCommand_DISP_PC_PARAM_METER(void);
s64 scrCommand_RESET_PC_PARAM_UP(void);
s64 scrCommand_DISP_PC_PARAM_RANK_UP(void);
s64 scrCommand_CHK_PC_PARAM_RANKUP(void);
char checkNameEntry(void);
s64 scrCommand_FOOTSTEP_SE_PLAYER_CREATE(void);
s64 scrCommand_FOOTSTEP_SE_ENABLE(void);
s64 scrCommand_FOOTSTEP_EFFECT_ENABLE(void);
s64 scrCommand_FOOTSTEP_EFFECT2_ENABLE(void);
s64 scrCommand_FOOTSTEP_EFFECT_SCALE(void);
s64 scrCommand_BGTEX_STRIP_ENABLE(void);
s64 scrCommand_GET_HERO_WANTED_EXP(void);
s64 scrCommand_GET_ITEM_WINDOW(void);
s64 scrCommand_GET_ITEMS_WINDOW(void);
s64 scrCommand_GET_MONEY_WINDOW(void);
s64 scrCommand_GET_PERSONA_WINDOW(void);
s64 scrCommand_GET_ITEM_BUF_SET(void);
s64 scrCommand_GET_ITEM_BUF_RESET(void);
s64 scrCommand_BULLET_RECOVERY(void);
s64 scrCommand_DISABLE_SHARE_PLAY(void);
s64 scrCommand_ENABLE_SHARE_PLAY(void);
s64 scrCommand_ALL_ENABLE_SHARE_PLAY(void);
s64 scrCommand_CHECK_DISABLE_SHARE_PLAY(void);
s64 scrCommand_SND_VOICE_BGMOB_DISABLE(void);
s64 scrCommand_GOOD_GAUGE_DISP_ON(void);
s64 scrCommand_GOOD_GAUGE_DISP_OFF(void);
s64 scrCommand_LOADING_ICON_DISP(void);
s64 scrCommand_GOOD_GAUGE_START(void);
s64 scrCommand_GOOD_GAUGE_END(void);
s64 scrCommand_GOOD_GAUGE_END_SYNC(void);
s64 scrCommand_GET_SEASON(void);
s64 scrCommand_CHK_EX_SEASON(void);
s64 scrCommand_GOOD_GAUGE_START_EX(void);
s64 scrCommand_GOOD_GAUGE_LOAD_EX(void);
s64 scrCommand_GOOD_GAUGE_SYNC_EX(void);
s64 scrCommand_CLEAR_INHERIT_DATA(void);
s64 scrCommand_START_PLAY_GO_CHECK(void);
s64 scrCommand_SYNC_PLAY_GO_CHECK(void);
#ifdef __cplusplus
}
#endif
