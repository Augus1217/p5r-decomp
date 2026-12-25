#include "include_asm.h"
#include "app/utility/utlFrame.h"
#include "lib/needle/nxOs.h"
#include "app/utility/utlCallback.h"
#include <new>

INCLUDE_ASM(utlFrameTimerCreate);
#ifdef NON_MATCHING
// 2/14 words differ
void utlFrameTimerDestroy(void)
{
    utlFrameTimerOwnedObject **timer = gfdPS3FrameTimer;

    delete *timer;
    *timer = nullptr;
}
#else
INCLUDE_ASM(utlFrameTimerDestroy);
#endif

INCLUDE_ASM(utlFrameTimerSetFps);
void HeapNotifierDefault::Reset()
{
}

void HeapNotifierDefault::Notify()
{
    if (this) {
        m_pOwner->pLink->pNotify(m_pOwner, this);
    }
}

INCLUDE_ASM(utlFrameTimerReset);
void utlStreamSetMode(utlStreamMode *a0, s32 a1)
{
    a0->mode = a1;
}

void utlMenuCallbackSetInit(fldMenuCallbackSet *a0)
{
    utlMenuCallbackClear(a0);
    new (&a0->taskResult) utlTaskResult(utlTaskResultInitContinue());
    a0->retain = 0;
}
