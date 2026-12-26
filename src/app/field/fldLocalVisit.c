#include "include_asm.h"
#include "app/field/fldLocalVisit.h"
#include "app/field/fldLocal.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

u8 *fldLocalVisitStateWrite(u32 version, s16 flags, u8 *pBuf)
{
    u32 swapped[144];

    gfdDevMemCopy(pBuf, fldLocalVisitStateGet(), 576);
    if (version <= 45)
    {
        gfdDevMemCopy(swapped, pBuf, 576);
        fldLocalVisitStateByteSwap(swapped);
        gfdDevMemCopy(pBuf, swapped, 576);
    }
    return pBuf + 576;
}

u8 *fldLocalVisitStateRead(u32 version, s16 flags, u8 *pBuf)
{
    u32 swapped[144];
    fldVisitWork_t *pState;

    pState = fldLocalVisitStateGet();
    gfdDevMemCopy(pState, pBuf, 576);
    if (version <= 45)
    {
        gfdDevMemCopy(swapped, pState, 576);
        fldLocalVisitStateByteSwap(swapped);
        gfdDevMemCopy(pState, swapped, 576);
    }
    return pBuf + 576;
}

void fldLocalVisitStateByteSwap(u32 *pState)
{
    fldVisitWork_t *pWork = (fldVisitWork_t *)pState;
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
        pState[i] = __builtin_bswap32(pState[i]);
    }
}
