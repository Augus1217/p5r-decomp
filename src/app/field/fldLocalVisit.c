#include "include_asm.h"
#include "app/field/fldLocalVisit.h"
#include "app/field/fldLocal.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

u8 *fldLocalVisitStateWrite(u32 version, s16 flags, u8 *pBuf)
{
    u32 swapped[144];

    gfdDevMemCopy((s64)pBuf, (s64)fldLocalVisitStateGet(), 576);
    if (version <= 45)
    {
        gfdDevMemCopy((s64)swapped, (s64)pBuf, 576);
        fldLocalVisitStateByteSwap(swapped);
        gfdDevMemCopy((s64)pBuf, (s64)swapped, 576);
    }
    return pBuf + 576;
}

u8 *fldLocalVisitStateRead(u32 version, s16 flags, u8 *pBuf)
{
    u32 swapped[144];
    fldVisitWork_t *pState;

    pState = fldLocalVisitStateGet();
    gfdDevMemCopy((s64)pState, (s64)pBuf, 576);
    if (version <= 45)
    {
        gfdDevMemCopy((s64)swapped, (s64)pState, 576);
        fldLocalVisitStateByteSwap(swapped);
        gfdDevMemCopy((s64)pState, (s64)swapped, 576);
    }
    return pBuf + 576;
}

void fldLocalVisitStateByteSwap(u32 *a0)
{
    fldVisitWork_t *pWork = (fldVisitWork_t *)a0;
    s32 i;

    for (i = 0; i < 64; i++)
    {
        fldVisit *pVisit = &pWork->visit[i];
        pVisit->major = __builtin_bswap16(pVisit->major);
        pVisit->minor = __builtin_bswap16(pVisit->minor);
        pVisit->count = __builtin_bswap32(pVisit->count);
    }
    for (i = 128; i < 144; i++)
    {
        a0[i] = __builtin_bswap32(a0[i]);
    }
}
