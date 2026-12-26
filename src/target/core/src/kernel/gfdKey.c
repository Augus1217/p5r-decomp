#include "include_asm.h"
#include "target/core/src/kernel/gfdKey.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/core/src/utility/gfdStreamHalf.h"

void gfdKeyMOTIONStreamRead(gfdStream *pStream, gfdKeyMotionEntry *pEntry)
{
    pEntry->frame = gfdStreamReadUInt32(pStream);
    pEntry->time = gfdStreamReadUInt32(pStream);
    pEntry->flags = (u16)gfdStreamReadUInt16(pStream);
    pEntry->valueX = gfdStreamReadFloat(pStream);
    pEntry->valueY = gfdStreamReadFloat(pStream);
    pEntry->valueZ = gfdStreamReadFloat(pStream);
    pEntry->count = gfdStreamReadUInt32(pStream);
    pEntry->interp = (u16)gfdStreamReadUInt16(pStream);
    pEntry->tangentX = gfdStreamReadFloat(pStream);
    pEntry->tangentY = gfdStreamReadFloat(pStream);
    pEntry->tangentZ = gfdStreamReadFloat(pStream);
    pEntry->mode = (u8)gfdStreamReadUInt8(pStream);
}

s32 gfdKeyMOTIONStreamWrite(gfdStream *pStream, gfdKeyMotionEntry *pEntry)
{
    s32 total = gfdStreamWriteUInt32(pStream, pEntry->frame);
    total += gfdStreamWriteUInt32(pStream, pEntry->time);
    total += gfdStreamWriteUInt16(pStream, pEntry->flags);
    total += gfdStreamWriteFloat(pStream, pEntry->valueX);
    total += gfdStreamWriteFloat(pStream, pEntry->valueY);
    total += gfdStreamWriteFloat(pStream, pEntry->valueZ);
    total += gfdStreamWriteUInt32(pStream, pEntry->count);
    total += gfdStreamWriteUInt16(pStream, pEntry->interp);
    total += gfdStreamWriteFloat(pStream, pEntry->tangentX);
    total += gfdStreamWriteFloat(pStream, pEntry->tangentY);
    total += gfdStreamWriteFloat(pStream, pEntry->tangentZ);
    total += gfdStreamWriteUInt8(pStream, pEntry->mode);
    return total;
}

INCLUDE_ASM(gfdGetFloatMaxAlt);
INCLUDE_ASM(gfdHalfQuatSlerp);
INCLUDE_ASM(gfdHalfPosRotSlerp);
INCLUDE_ASM(gfdHalfVecExpand);
