#include "include_asm.h"
#include "target/core/src/kernel/gfdKey.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/core/src/utility/gfdStreamHalf.h"

void gfdKeyMOTIONStreamRead(gfdStream *pStream, gfdKeyMotionEntry *a1)
{
    a1->frame = gfdStreamReadUInt32(pStream);
    a1->time = gfdStreamReadUInt32(pStream);
    a1->flags = (u16)gfdStreamReadUInt16(pStream);
    a1->valueX = gfdStreamReadFloat(pStream);
    a1->valueY = gfdStreamReadFloat(pStream);
    a1->valueZ = gfdStreamReadFloat(pStream);
    a1->count = gfdStreamReadUInt32(pStream);
    a1->interp = (u16)gfdStreamReadUInt16(pStream);
    a1->tangentX = gfdStreamReadFloat(pStream);
    a1->tangentY = gfdStreamReadFloat(pStream);
    a1->tangentZ = gfdStreamReadFloat(pStream);
    a1->mode = (u8)gfdStreamReadUInt8(pStream);
}

s32 gfdKeyMOTIONStreamWrite(gfdStream *pStream, gfdKeyMotionEntry *a1)
{
    s32 total = gfdStreamWriteUInt32(pStream, a1->frame);
    total += gfdStreamWriteUInt32(pStream, a1->time);
    total += gfdStreamWriteUInt16(pStream, a1->flags);
    total += gfdStreamWriteFloat(pStream, a1->valueX);
    total += gfdStreamWriteFloat(pStream, a1->valueY);
    total += gfdStreamWriteFloat(pStream, a1->valueZ);
    total += gfdStreamWriteUInt32(pStream, a1->count);
    total += gfdStreamWriteUInt16(pStream, a1->interp);
    total += gfdStreamWriteFloat(pStream, a1->tangentX);
    total += gfdStreamWriteFloat(pStream, a1->tangentY);
    total += gfdStreamWriteFloat(pStream, a1->tangentZ);
    total += gfdStreamWriteUInt8(pStream, a1->mode);
    return total;
}

INCLUDE_ASM(gfdGetFloatMaxAlt);
INCLUDE_ASM(gfdHalfQuatSlerp);
INCLUDE_ASM(gfdHalfPosRotSlerp);
INCLUDE_ASM(gfdHalfVecExpand);
