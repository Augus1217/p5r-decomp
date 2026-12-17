#include "include_asm.h"
#include "target/ps3/src/graphics/gfdGpuBuffer.h"

INCLUDE_ASM(gfdGpuBufferAlloc); // gfdGpuBufferAlloc_ret_t *gfdGpuBufferAlloc(gfdGpuBuffer_tag *, __int64 a2)
INCLUDE_ASM(gfdGpuBufferRingNext); // void gfdGpuBufferRingNext(gfdGpuBufferAllocator_tag *, int)
INCLUDE_ASM(gfdGpuBufferRingCreate); // __int64 gfdGpuBufferRingCreate(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
INCLUDE_ASM(gfdGpuBufferRingRelease); // void gfdGpuBufferRingRelease(gfdGpuBufferRef_tag **a1)
INCLUDE_ASM(gfdGpuBufferLock); // __int64 gfdGpuBufferLock()
INCLUDE_ASM(gfdGpuBufferUnlock); // __int64 gfdGpuBufferUnlock()
INCLUDE_ASM(gfdGpuBufferCreate); // _QWORD *gfdGpuBufferCreate(__int64, __int64, __int64, unsigned int)
INCLUDE_ASM(nxGfxCreateGpuBufferMemory); // unsigned __int64 nxGfxCreateGpuBufferMemory(gfdGpuBufferMemory_tag *, __int64, __int64, char, char)
INCLUDE_ASM(gfdGpuBufferRelease); // void gfdGpuBufferRelease(gfdGpuBufferRef_tag *)
INCLUDE_ASM(gfdGpuBufferMutexInitialize); // __int64 gfdGpuBufferMutexInitialize()
INCLUDE_ASM(_ZN14gfdGfxResourceD1Ev); // __int64 gfdGfxResource::~gfdGfxResource(gfdGfxResourceData_tag *)
INCLUDE_ASM(_ZN14gfdGfxResourceD0Ev); // __int64 gfdGfxResource::~gfdGfxResource(gfdGfxResourceData_tag *)
