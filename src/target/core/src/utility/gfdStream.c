#include "include_asm.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/ps3/src/kernel/gfdFile.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/utility/gfdItemArray.h"

INCLUDE_ASM(gfdStreamOpen);
INCLUDE_ASM(gfdStreamWriteBuffer);
INCLUDE_ASM(gfdStreamReadInt32Array);
INCLUDE_ASM(gfdStreamSkip);
INCLUDE_ASM(gfdStreamClose);
INCLUDE_ASM(gfdStreamRead);
INCLUDE_ASM(gfdStreamSeek);
INCLUDE_ASM(gfdStreamGetSize);
INCLUDE_ASM(gfdStreamWrite);
INCLUDE_ASM(j_gfdStreamWriteBuffer);
INCLUDE_ASM(gfdStreamWriteInt16Array);
INCLUDE_ASM(gfdStreamReadFloatArray);
INCLUDE_ASM(gfdStreamReadInt16Array);
INCLUDE_ASM(gfdStreamReadChunkHeader);
INCLUDE_ASM(gfdStreamReadUInt32);
INCLUDE_ASM(gfdStreamWriteChunkHeader);
INCLUDE_ASM(gfdStreamWriteUInt32);
INCLUDE_ASM(gfdStreamWriteFloat);
INCLUDE_ASM(gfdStreamWriteInt32);
INCLUDE_ASM(gfdStreamWriteUInt16);
INCLUDE_ASM(gfdStreamWriteUInt8);
INCLUDE_ASM(gfdStreamReadFloat);
INCLUDE_ASM(gfdStreamReadInt32);
INCLUDE_ASM(gfdStreamReadUInt16);
INCLUDE_ASM(gfdStreamReadUInt8);
s32 gfdStreamGetChunkHeaderSize(void)
{
    return 16;
}
