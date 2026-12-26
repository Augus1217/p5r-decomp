#include "include_asm.h"
#include "app/event/evtMover.h"
#include "target/core/src/gfd.h"
#include "app/event/evtCtrl.h"
#include "app/utility/utlMover.h"

utlMoverWork_s *evtMoverCreateHandle(void)
{
    return utlMoverCreateHandle((f32)gfdGetBaseFPS());
}


s32 evtMoverUpdate(utlMoverWork_s *pMover)
{
    return utlMoverUpdate(pMover, evtCtrlTimeData.timer);
}

#ifdef NON_MATCHING
// 16/20 words differ
s64 evtFileStartMover(utlMoverWork_s *pMoverWork, f32 timeMax, s64 interpParam, s64 userType, evtFileWork_s *hFile)
{
    s32 result = utlMoverSetParam(pMoverWork, (u32)interpParam, timeMax, (s32)userType);
    if (result >= 0)
    {
        utlMoverSetTimeAdd(pMoverWork, evtFileGetBaseFps(hFile));
    }
    return result;
}

#else
INCLUDE_ASM(evtFileStartMover);
#endif
