#include "include_asm.h"
#include "lib/needle/needle/Rsdx11CommandBuffer.h"
#include "lib/needle/needle/Rsdx11MemoryPool.h"

void hh::needle::Rsdx11CommandBuffer::OnReset()
{
}

INCLUDE_ASM(_ZN2hh6needle19Rsdx11CommandBufferD1Ev);
#ifdef NON_MATCHING
// 2/24 words differ
// emitted with the D1 definition
#else
INCLUDE_ASM(_ZN2hh6needle19Rsdx11CommandBufferD0Ev);
#endif

void hh::needle::Rsdx11CommandBuffer::GetMemory()
{
}

void hh::needle::Rsdx11CommandBuffer::Reset()
{
}
