#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 evtCommandGetEventDataFirst(void);
s64 evtCommandGetEventDataSecond(void);
s64 evtCommandGetEventDataThird(void);
s64 evtCommandGetMenuData(void);
void evtCommandDestroy_EFFECT_MOVE_DIRECT(evtCommandWork_s *work);
s64 evtCommandGetEventDataFourth(void);
s64 evtCommandGetEventDataFifth(void);
s64 evtCommandGetEventDataSixth(void);
evtCommandInfo_t *evtGetCommandInfo_NONE(void);
evtCommandInfo_t *evtGetCommandInfo_MODEL_REGISTER(void);
#ifdef __cplusplus
}
#endif
