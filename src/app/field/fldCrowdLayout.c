#include "include_asm.h"
#include "app/field/fldCrowdLayout.h"
#include "app/field/fldCurve.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/kernel/gfdTask.h"

INCLUDE_ASM(fldCrowdLayoutLoadFileF);
INCLUDE_ASM(fldCrowdLayoutLoadFileE);
INCLUDE_ASM(fldCrowdLayoutReadSync);
void fldCrowdLayoutFree(fldObjectMoveWork *pWork)
{
    s32 num = pWork->num;
    u8 *pData = (u8 *)pWork->pData;
    if (num != 0)
    {
        u64 i = 0;
        s64 offset = 96;
        do
        {
            fldCurveFree(*(fldCurve_t **)(pData + offset));
            i++;
            offset += 104;
            pData = (u8 *)pWork->pData;
        } while (i < (u32)pWork->num);
    }
    if (pData != NULL)
    {
        gfdMemFree(pData);
    }
    if (pWork->pTarget != 0)
    {
        gfdMemFree((void *)pWork->pTarget);
    }
    gfdMemFree(pWork);
}

INCLUDE_ASM(fldCrowdUnitStartRemove);
INCLUDE_ASM(fldCrowdLayoutCurveFree);
INCLUDE_ASM(fldFreeWorkDataB);
s32 fldHitGetCount(fldHitCountList * pList)
{
    return pList->num;
}

INCLUDE_ASM(fldHitGetEntry);
void *fldCrowdUnitGetParam(void *pBase)
{
    return (u8 *)pBase + 32;
}

INCLUDE_ASM(fldCrowdUnitGetFlagCode);
#ifdef NON_MATCHING
// 1/20 words differ
s32 fldCrowdLayoutGetDivPieceNo(s32 *pFlags)
{
    if (pFlags != NULL)
    {
        s32 flags = *pFlags;
        if (flags & 0x10)
        {
            return 1;
        }
        if (flags & 0x20)
        {
            return 2;
        }
        if (flags & 0x40)
        {
            return 3;
        }
        if (flags & 0x80)
        {
            return 4;
        }
        if (flags & 0x100)
        {
            return 5;
        }
        return (flags << 22 >> 31) & 6;
    }
    return 0;
}

#else
INCLUDE_ASM(fldCrowdLayoutGetDivPieceNo);
#endif
