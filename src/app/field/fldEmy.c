#include "include_asm.h"
#include "app/field/fldEmy.h"

INCLUDE_ASM(fldEmyBaseAnimNop); // void fldEmyBaseAnimNop()
INCLUDE_ASM(fldEmyBaseMainNop); // void fldEmyBaseMainNop()
INCLUDE_ASM(fldEmyBaseMainHook); // void fldEmyBaseMainHook()
INCLUDE_ASM(fldEmyBaseInteractNop); // void fldEmyBaseInteractNop()
void fldEmyBaseNopArg(s64 s64)
{
}
void fldEmyBaseNopFrame(s64 s64)
{
}
INCLUDE_ASM(fldGetZero); // __int64 fldGetZero()
s64 fldEmyBaseCanRun()
{
    return 1;
}
