#include "include_asm.h"
#include "app/system/font/msgLogicTree.h"
#include "target/core/src/kernel/gfdTask.h"

INCLUDE_ASM(msgLogicTreeScript_LOGICTREE_OPEN);
INCLUDE_ASM(msgLogicTreeScript_LOGICTREE_OPEN_SYNC);
INCLUDE_ASM(msgLogicTreeScript_LOGICTREE_CLOSE);
s32 msgLogicTreeScript_LOGICTREE_CLOSE_SYNC(void)
{
    return gfdTaskFindByUID(s_TaskUID__msgLogicTree) == NULL;
}

INCLUDE_ASM(msgLogicTreeScript_LOGICTREE_SET_BRANCH);
INCLUDE_ASM(msgLogicTreeScript_LOGICTREE_RESET_BRANCH);
INCLUDE_ASM(msgLogicTreeScript_LOGICTREE_CLEAR_BRANCH);
INCLUDE_ASM(msgLogicTreeUpdateTask);
INCLUDE_ASM(msgLogicTreeShutdownTask);
