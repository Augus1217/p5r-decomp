#include "include_asm.h"
#include "app/event/evtCharaCameraExt.h"
#include "app/utility/utlMover.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/device/pakFile.h"

void evtCharaCameraCommandListDestructor(evtCharaCameraCommandList *pCharaCameraCommandList)
{
    utlMoverWork_s *pMover = pCharaCameraCommandList->pMover;

    if (pMover) {
        utlMoverDestroyHandle__(pMover);
        pCharaCameraCommandList->pMover = 0;
    }
    gfdMemFree(pCharaCameraCommandList);
}

void wpeSpdPlayerInit(wpeSpdPlayer *pPlayer, s64 pakName, s32 loadMode, const char *pName)
{
    pPlayer->reqPakFile = readReqPakFile(pakName, 1);
    pPlayer->loadMode = loadMode;
    if (pName) {
        j_strcpy_got(pPlayer->nameBuf, pName);
    }
    pPlayer->stateNum = 0;
    pPlayer->targetIdx = -1;
}
