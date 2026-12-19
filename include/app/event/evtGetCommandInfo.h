#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
evtCommandInfo_t *evtGetCommandInfo_MODEL_ALPHA(void);
evtCommandInfo_t *evtGetCommandInfo_MODEL_SET_DIRECT(void);
evtCommandInfo_t *evtGetCommandInfo_MODEL_MOVE_DIRECT(void);
evtCommandInfo_t *evtGetCommandInfo_MODEL_ROTATE(void);
evtCommandInfo_t *evtGetCommandInfo_MODEL_TURN(void);
evtCommandInfo_t *evtGetCommandInfo_MODEL_SCALE(void);
evtCommandInfo_t *evtGetCommandInfo_MODEL_ANIM_BASE(void);
evtCommandInfo_t *evtGetCommandInfo_MODEL_ANIM_ADD(void);
evtCommandInfo_t *evtGetCommandInfo_MODEL_ANIM_IDLE(void);
evtCommandInfo_t *evtGetCommandInfo_MODEL_ICON(void);
evtCommandInfo_t *evtGetCommandInfo_MODEL_LIGHT(void);
evtCommandInfo_t *evtGetCommandInfo_MODEL_LOOKAT(void);
evtCommandInfo_t *evtGetCommandInfo_MODEL_LOOKAWAY(void);
evtCommandInfo_t *evtGetCommandInfo_MODEL_ATTACH(void);
evtCommandInfo_t *evtGetCommandInfo_MODEL_DETACH(void);
evtCommandInfo_t *evtGetCommandInfo_MODEL_ATTACH_OFFSET(void);
evtCommandInfo_t *evtGetCommandInfo_MODEL_ATTACH_ANIM_BASE(void);
evtCommandInfo_t *evtGetCommandInfo_EFFECT_SET_HELPER(void);
evtCommandInfo_t *evtGetCommandInfo_EFFECT_MOVE_DIRECT(void);
extern evtCommandInfo_t s_CommandInfo_MODEL_ALPHA HIDDEN;
extern evtCommandInfo_t s_CommandInfo_MODEL_SET_DIRECT HIDDEN;
extern evtCommandInfo_t s_CommandInfo_MODEL_MOVE_DIRECT HIDDEN;
extern evtCommandInfo_t s_CommandInfo_MODEL_ROTATE HIDDEN;
extern evtCommandInfo_t s_CommandInfo_MODEL_TURN HIDDEN;
extern evtCommandInfo_t s_CommandInfo_MODEL_SCALE HIDDEN;
extern evtCommandInfo_t s_CommandInfo_MODEL_ANIM_BASE HIDDEN;
extern evtCommandInfo_t s_CommandInfo_MODEL_ANIM_ADD HIDDEN;
extern evtCommandInfo_t s_CommandInfo_MODEL_ANIM_IDLE HIDDEN;
extern evtCommandInfo_t s_CommandInfo_MODEL_ICON HIDDEN;
extern evtCommandInfo_t s_CommandInfo_MODEL_LIGHT HIDDEN;
extern evtCommandInfo_t s_CommandInfo_MODEL_LOOKAT HIDDEN;
extern evtCommandInfo_t s_CommandInfo_MODEL_LOOKAWAY HIDDEN;
extern evtCommandInfo_t s_CommandInfo_MODEL_ATTACH HIDDEN;
extern evtCommandInfo_t s_CommandInfo_MODEL_DETACH HIDDEN;
extern evtCommandInfo_t s_CommandInfo_MODEL_ATTACH_OFFSET HIDDEN;
extern evtCommandInfo_t s_CommandInfo_MODEL_ATTACH_ANIM_BASE HIDDEN;
extern evtCommandInfo_t s_CommandInfo_EFFECT_SET_HELPER HIDDEN;
extern evtCommandInfo_t s_CommandInfo_EFFECT_MOVE_DIRECT HIDDEN;
#ifdef __cplusplus
}
#endif
