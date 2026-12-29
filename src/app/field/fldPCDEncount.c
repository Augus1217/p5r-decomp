#include "include_asm.h"
#include "app/field/fldPCDEncount.h"

s32 fldPCDEncountIndexNoneGet(void)
{
    return -1;
}

s32 fldPCDIndexNoneGet(void)
{
    return -1;
}

s32 fldEnemyGetEncountMode(void)
{
    return 0;
}

s32 fldPCDZeroGet(void)
{
    return 0;
}

s32 fldPCDItemAttachStub(void)
{
    return 0;
}

s32 fldPCDInfoResSetupStub(void)
{
    return 0;
}

s32 fldMiscReturnTrue(void)
{
    return 1;
}

s32 fldNoop(gfdTask *pTask)
{
    return 0;
}
