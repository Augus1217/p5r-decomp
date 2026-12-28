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
void utlStreamSetMode(utlStreamMode *pStream, s32 mode)
{
    pStream->mode = mode;
}

void utlMenuCallbackSetInit(fldMenuCallbackSet *pSet)
{
    utlMenuCallbackClear(pSet);
    new (&pSet->taskResult) utlTaskResult(utlTaskResultInitContinue());
    pSet->retain = 0;
}
