#include "include_asm.h"
#include "app/utility/utlTableInfo.h"
#include "target/ps3/src/kernel/gfdThread.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/gfd.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(utlTableInfoCreate);
void utlTableInfoFree(utlTableInfo_s *pInfo)
{
    gfdMemFree((void *)pInfo->pData);
    void **pName = (void **)pInfo->pName;
    if (pName) {
        s32 num = pInfo->num;
        if (num >= 1) {
            s64 i = 0;
            s64 off = 1;
            do {
                if (pName[off]) {
                    gfdMemFree(pName[off]);
                    num = pInfo->num;
                    pName = (void **)pInfo->pName;
                }
                i++;
                off += 2;
            } while (i < num);
        }
        gfdMemFree(pName);
    }
    gfdMemFree(pInfo);
}

s32 utlTableInfoGetId(utlTableInfoHeader *pHeader)
{
    return pHeader->entryCount;
}

INCLUDE_ASM(utlTableInfoGetLineNums);
void utlTableInfoGetOrCreate(utlTableInfo *pInfo, u32 *pData)
{
    utlTableInfo_s *pTable = (utlTableInfo_s *)pInfo;
    if (!pTable->pName) {
        pTable->pName = (s64)utlTableInfoParse(pData, &pTable->num);
    }
}

INCLUDE_ASM(utlTableInfoParse);
s32 utlStreamGetU32(utlStreamReader *pReader)
{
    s64 pos = pReader->pos;
    if (pReader->size == pos) {
        return pReader->total;
    }
    return *(s32 *)(pReader->pData + pos);
}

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

void utlIntValueReset(u32 * pValue)
{
    *pValue = 0;
}

void utlFloatValueReset(u32 * pValue)
{
    *pValue = 0;
}

f32 *utlFloatValueSet(f32 *pValue, f32 value)
{
    *pValue = value;
    return pValue;
}

f32 utlFloatValueGet(utlFloatValue *pValue)
{
    return pValue->value;
}

#ifdef NON_MATCHING
// 2/19 words differ
void utlAddDeltaTimeScaled(f32 *pValue, f32 scale)
{
    f32 t;

    t = gfdGetDeltaTime() / (f32)0.033333;
    *pValue = *pValue + t * scale;
}

#else
INCLUDE_ASM(utlAddDeltaTimeScaled);
#endif

#ifdef NON_MATCHING
// 2/19 words differ
void utlSubDeltaTimeScaled(f32 *pValue, f32 scale)
{
    f32 t;

    t = gfdGetDeltaTime() / (f32)-0.033333;
    *pValue = *pValue + t * scale;
}

#else
INCLUDE_ASM(utlSubDeltaTimeScaled);
#endif

void utlFloatValueSub(f32 *pValue, f32 amount)
{
    *pValue = *pValue - amount;
}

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
