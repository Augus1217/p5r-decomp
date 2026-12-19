#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
u8 *evtCommandGetEventDataFirst(void);
u8 *evtCommandGetEventDataSecond(void);
u8 *evtCommandGetEventDataThird(void);
u8 *evtCommandGetMenuData(void);
void evtCommandDestroy_EFFECT_MOVE_DIRECT(evtCommandWork_s *work);
u8 *evtCommandGetEventDataFourth(void);
u8 *evtCommandGetEventDataFifth(void);
u8 *evtCommandGetEventDataSixth(void);
evtCommandInfo_t *evtGetCommandInfo_NONE(void);
evtCommandInfo_t *evtGetCommandInfo_MODEL_REGISTER(void);
extern u8 evtCommandEventDataFirst[8] HIDDEN;
extern u8 evtCommandEventDataSecond[8] HIDDEN;
extern u8 evtCommandEventDataThird[8] HIDDEN;
extern u8 evtCommandMenuData[8] HIDDEN;
extern u8 evtCommandEventDataFourth[8] HIDDEN;
extern u8 evtCommandEventDataFifth[8] HIDDEN;
extern u8 evtCommandEventDataSixth[8] HIDDEN;
extern evtCommandInfo_t s_CommandInfo_NONE HIDDEN;
extern evtCommandInfo_t s_CommandInfo_MODEL_REGISTER HIDDEN;
#ifdef __cplusplus
}
#endif
