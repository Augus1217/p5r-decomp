#include "include_asm.h"
#include "app/kernel/sequence.h"

INCLUDE_ASM(createSequenceObserver);
INCLUDE_ASM(sequenceTaskUpdate);
INCLUDE_ASM(sequenceTaskDestroy);
INCLUDE_ASM(sequenceGetCurrentNum);
INCLUDE_ASM(callSequence);
void appNoOp(s32 s32)
{
}

s32 appReturnZero()
{
    return 0;
}

INCLUDE_ASM(appLicenseListGetTask);
INCLUDE_ASM(appLicenseListRelease);
