#include "include_asm.h"
#include "app/event/evtMover.h"
#include "target/core/src/gfd.h"
#include "app/event/evtCtrl.h"
#include "app/utility/utlMover.h"

#ifdef NON_MATCHING
// 5/9 words differ
utlMoverWork_s *evtMoverCreateHandle(void)
{
    return utlMoverCreateHandle((f32)gfdGetBaseFPS());
}

#else
INCLUDE_ASM(evtMoverCreateHandle);
#endif

INCLUDE_ASM(evtMoverUpdate);
#ifdef NON_MATCHING
// 16/20 words differ
s64 evtFileStartMover(utlMoverWork_s *a1, f32 a2, s64 a3, s64 a4, evtFileWork_s *a5)
{
    s32 result = utlMoverSetParam(a1, (u32)a3, a2, (s32)a4);
    if (result >= 0)
    {
        utlMoverSetTimeAdd(a1, evtFileGetBaseFps(a5));
    }
    return result;
}

#else
INCLUDE_ASM(evtFileStartMover);
#endif
