#include "include_asm.h"
#include "lib/nex/NonReentrantableForcedCriticalSection.h"

s64 nn::nex::NonReentrantableForcedCriticalSection::IsReentrant()
{
    return 1;
}

s64 nn::nex::NonReentrantableForcedCriticalSection::IsForced()
{
    return 1;
}

void nn::nex::NonReentrantableForcedCriticalSection::Reset()
{
}

INCLUDE_ASM(_ZN2nn3nex37NonReentrantableForcedCriticalSectionD0Ev);
INCLUDE_ASM(_ZNK2nn3nex37NonReentrantableForcedCriticalSection15IsReentrantableEv);
