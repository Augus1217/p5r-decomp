#include "include_asm.h"
#include "app/event/evtCharaCameraExt.h"
#include "app/utility/utlMover.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/device/pakFile.h"

void evtCharaCameraCommandListDestructor(evtCharaCameraCommandList *a0)
{
    utlMoverWork_s *pMover = (utlMoverWork_s *)a0->pMover;

    if (pMover) {
        utlMoverDestroyHandle__(pMover);
        a0->pMover = 0;
    }
    gfdMemFree(a0);
}

void wpeSpdPlayerInit(wpeSpdPlayer *a0, s64 a1, s32 a2, s64 a3)
{
    a0->reqPakFile = readReqPakFile(a1, 1);
    a0->loadMode = a2;
    if (a3) {
        j_strcpy_got(a0->nameBuf, (const char *)a3);
    }
    a0->stateNum = 0;
    a0->targetIdx = -1;
}
