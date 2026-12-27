#include "include_asm.h"
#include "app/pad/padStub.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/field/debug/fldPrimitive.h"
#include "app/field/fldSpd.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(fldTaskDestroy_0);
INCLUDE_ASM(fldTaskCheckInactive);
INCLUDE_ASM(_ZN18fldPanelVoiceThief11GetTypeInfoEv);
INCLUDE_ASM(padStubReturnFalse);
s64 padStubReturnTrue()
{
    return 1;
}

INCLUDE_ASM(padConfigItemUpdateValue);
INCLUDE_ASM(padStubReturnZero);
INCLUDE_ASM(padConfigDrawScene);
