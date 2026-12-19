#include "include_asm.h"
#include "app/graphics/icon/icnMain.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(icnManagerCreateTask);
INCLUDE_ASM(icnManagerUpdate);
INCLUDE_ASM(icnManagerShutdownTask);
INCLUDE_ASM(icnInitReadStartTask);
INCLUDE_ASM(icnInitReadUpdateTask);
INCLUDE_ASM(icnMainRequestJobStart);
INCLUDE_ASM(icnJobRequestStartEx);
INCLUDE_ASM(icnJobRequestStart);
INCLUDE_ASM(icnJobRequestStartPos);
INCLUDE_ASM(icnJobCheckExist);
INCLUDE_ASM(icnJobRequestEnd);
INCLUDE_ASM(icnJobCheckReady);
INCLUDE_ASM(icnJobCheckLoop);
INCLUDE_ASM(icnJobSetLoop);
INCLUDE_ASM(icnJobSetVisible);
INCLUDE_ASM(icnJobSetRotate);
INCLUDE_ASM(icnJobSetSpeed);
INCLUDE_ASM(icnJobSetScale);
INCLUDE_ASM(icnMainSetTaskParam);
INCLUDE_ASM(icnMainSetTaskSpeed);
INCLUDE_ASM(icnJobRequestEndAll);
INCLUDE_ASM(icnJobSyncObjectCallback);
void icnJobListDestructor(icnJobHandle *a0)
{
    if (a0->pResrcRef != 0)
    {
        appResrcRemoveAsync((appResrcUnit *)a0->pResrcRef);
        a0->pResrcRef = 0;
    }
    gfdMemFree(a0);
}
