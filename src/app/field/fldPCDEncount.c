#include "include_asm.h"
#include "app/field/fldPCDEncount.h"

#ifdef NON_MATCHING
// 1/2 words differ
s64 fldPCDEncountIndexNoneGet(void)
{
    return -1;
}
#else
INCLUDE_ASM(fldPCDEncountIndexNoneGet); // __int64 fldPCDEncountIndexNoneGet()
#endif
#ifdef NON_MATCHING
// 1/2 words differ
s64 fldPCDIndexNoneGet(void)
{
    return -1;
}
#else
INCLUDE_ASM(fldPCDIndexNoneGet); // __int64 fldPCDIndexNoneGet()
#endif
#ifdef NON_MATCHING
// 1/2 words differ
s64 fldEnemyGetEncountMode(void)
{
    return 0;
}
#else
INCLUDE_ASM(fldEnemyGetEncountMode); // __int64 fldEnemyGetEncountMode()
#endif
#ifdef NON_MATCHING
// 1/2 words differ
s64 fldPCDZeroGet(void)
{
    return 0;
}
#else
INCLUDE_ASM(fldPCDZeroGet); // __int64 fldPCDZeroGet()
#endif
#ifdef NON_MATCHING
// 1/2 words differ
s64 fldPCDItemAttachStub(void)
{
    return 0;
}
#else
INCLUDE_ASM(fldPCDItemAttachStub); // __int64 fldPCDItemAttachStub()
#endif
#ifdef NON_MATCHING
// 1/2 words differ
s64 fldPCDInfoResSetupStub(void)
{
    return 0;
}
#else
INCLUDE_ASM(fldPCDInfoResSetupStub); // __int64 fldPCDInfoResSetupStub()
#endif
s64 fldMiscReturnTrue(void)
{
    return 1;
}
#ifdef NON_MATCHING
// 1/2 words differ
s64 fldNoop(void)
{
    return 0;
}
#else
INCLUDE_ASM(fldNoop); // __int64 fldNoop()
#endif
