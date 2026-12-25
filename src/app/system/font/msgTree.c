#include "include_asm.h"
#include "app/system/font/msgTree.h"
#include "app/script/scrTraceCode.h"

INCLUDE_ASM(msgTreeScript_MSG_TREE_SET_ROOT);
INCLUDE_ASM(msgTreeScript_MSG_TREE_SET_NODE);
INCLUDE_ASM(msgTreeScript_MSG_TREE_OPEN);
s32 msgTreeScript_MSG_TREE_GET_MISS_COUNT(void)
{
    scrSetIntReturnValue(s_IncorrectAnswerCount);
    return 1;
}

INCLUDE_ASM(msgTreeUpdateTask);
INCLUDE_ASM(itfTaskFreeWorkData);
