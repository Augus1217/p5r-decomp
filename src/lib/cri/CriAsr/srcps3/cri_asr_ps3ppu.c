#include "include_asm.h"
#include "lib/cri/CriAsr/srcps3/cri_asr_ps3ppu.h"

s32 criAsr_CalculateWorkSizeForPlatformSpecificObj(void *)
{
    return 0;
}

void *criAsr_CreatePlatformSpecificObj(CriAsrTag *, void *, CriFixedAllocator *)
{
}

void criAsr_DestroyPlatformSpecificObj(void *)
{
}
