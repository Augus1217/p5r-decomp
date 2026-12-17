#include "include_asm.h"
#include "target/core/src/graphics/gfdCmdBuffer.h"

INCLUDE_ASM(gfdCmdBufferAlloc); // gfdCmdBufferBlock *gfdCmdBufferAlloc(gfdCmdBuffer *, int)
INCLUDE_ASM(gfdGpuRingBufferAdvance); // void gfdGpuRingBufferAdvance(gfdGpuRingBuffer *)
INCLUDE_ASM(gfdGpuRingBufferCreate); // __int64 gfdGpuRingBufferCreate(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
