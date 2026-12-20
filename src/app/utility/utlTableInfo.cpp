#include "include_asm.h"
#include "app/utility/utlTableInfo.h"
#include "target/ps3/src/kernel/gfdThread.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/gfd.h"

INCLUDE_ASM(utlTableInfoCreate);
INCLUDE_ASM(utlTableInfoFree);
INCLUDE_ASM(utlTableInfoGetId);
INCLUDE_ASM(utlTableInfoGetLineNums);
INCLUDE_ASM(utlTableInfoGetOrCreate);
INCLUDE_ASM(utlTableInfoParse);
INCLUDE_ASM(utlStreamGetU32);
INCLUDE_ASM(utlTableInfoDecodeStart);
INCLUDE_ASM(utlTableInfoDecodeThread);
INCLUDE_ASM(utlTableInfoDecodeUpdate);
INCLUDE_ASM(utlTableInfoDecodeEnd);
void *utlTableInfoDecodeAlloc(s64 a1, s64 size)
{
    return gfdMemAllocCore(size);
}

void utlTableInfoDecodeFree(s64 a1, void *p)
{
    gfdMemFree(p);
}

INCLUDE_ASM(utlIntValueReset);
INCLUDE_ASM(utlFloatValueReset);
INCLUDE_ASM(utlFloatValueSet);
INCLUDE_ASM(utlFloatValueGet);
#ifdef NON_MATCHING
// 2/19 words differ
void utlAddDeltaTimeScaled(f32 *a0, f32 a1)
{
    f32 t;

    t = gfdGetDeltaTime() / (f32)0.033333;
    *a0 = *a0 + t * a1;
}

#else
INCLUDE_ASM(utlAddDeltaTimeScaled);
#endif

#ifdef NON_MATCHING
// 2/19 words differ
void utlSubDeltaTimeScaled(f32 *a0, f32 a1)
{
    f32 t;

    t = gfdGetDeltaTime() / (f32)-0.033333;
    *a0 = *a0 + t * a1;
}

#else
INCLUDE_ASM(utlSubDeltaTimeScaled);
#endif

INCLUDE_ASM(utlFloatValueSub);
INCLUDE_ASM(utlRefCountedRelease);
INCLUDE_ASM(nxOsFreeTlsSlot);
INCLUDE_ASM(utlHeapScopeCreate);
INCLUDE_ASM(utlGetAllocatorRoot);
INCLUDE_ASM(utlUserWorkSet);
INCLUDE_ASM(utlGetTlsContext);
INCLUDE_ASM(_ZN21HeapAllocatorFallback5AllocEli);
INCLUDE_ASM(_ZN21HeapAllocatorFallback4FreeEl);
INCLUDE_ASM(_ZN21HeapAllocatorFallbackD1Ev);
INCLUDE_ASM(_ZN21HeapAllocatorFallbackD0Ev);
INCLUDE_ASM(_ZN9HeapStackD1Ev);
INCLUDE_ASM(_ZN9HeapStackD0Ev);
INCLUDE_ASM(_ZN9HeapStack5AllocEi);
INCLUDE_ASM(_ZN9HeapStack4FreeEPv);
INCLUDE_ASM(utlTlsSlotInit);
