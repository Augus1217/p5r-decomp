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
#ifdef __cplusplus
}
#endif
