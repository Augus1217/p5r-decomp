#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
evtCommandInfo_t *evtGetCommandInfo_PFX_LENSFLARE(void);
evtCommandInfo_t *evtGetCommandInfo_FADE_SIMPLE(void);
evtCommandInfo_t *evtGetCommandInfo_INTERVENTION(void);
evtCommandInfo_t *evtGetCommandInfo_MDL_SELECT(void);
evtCommandInfo_t *evtGetCommandInfo_FREE_MOTION(void);
evtCommandInfo_t *evtGetCommandInfo_MOVIE_PLAY(void);
evtCommandInfo_t *evtGetCommandInfo_CAMQUAKE(void);
evtCommandInfo_t *evtGetCommandInfo_PAD_RUMBLE(void);
evtCommandInfo_t *evtGetCommandInfo_SKY_FILTER(void);
evtCommandInfo_t *evtGetCommandInfo_CAM_SHAKE(void);
evtCommandInfo_t *evtGetCommandInfo_WIPE_HORIZON(void);
evtCommandInfo_t *evtGetCommandInfo_WIPE_CIRCLE(void);
evtCommandInfo_t *evtGetCommandInfo_CUTIN_START(void);
extern evtCommandInfo_t s_CommandInfo_PFX_LENSFLARE HIDDEN;
extern evtCommandInfo_t s_CommandInfo_FADE_SIMPLE HIDDEN;
extern evtCommandInfo_t s_CommandInfo_INTERVENTION HIDDEN;
extern evtCommandInfo_t s_CommandInfo_MDL_SELECT HIDDEN;
extern evtCommandInfo_t s_CommandInfo_FREE_MOTION HIDDEN;
extern evtCommandInfo_t s_CommandInfo_MOVIE_PLAY HIDDEN;
extern evtCommandInfo_t s_CommandInfo_CAMQUAKE HIDDEN;
extern evtCommandInfo_t s_CommandInfo_PAD_RUMBLE HIDDEN;
extern evtCommandInfo_t s_CommandInfo_SKY_FILTER HIDDEN;
extern evtCommandInfo_t s_CommandInfo_CAM_SHAKE HIDDEN;
extern evtCommandInfo_t s_CommandInfo_WIPE_HORIZON HIDDEN;
extern evtCommandInfo_t s_CommandInfo_WIPE_CIRCLE HIDDEN;
extern evtCommandInfo_t s_CommandInfo_CUTIN_START HIDDEN;
#ifdef __cplusplus
}
#endif
