#include "include_asm.h"
#include "lib/needle/needle/Rsdx11Buffer.h"
#include "lib/needle/needle/Rsdx11MemoryPool.h"
#include "lib/needle/needle/RsdxObject.h"
#include "lib/needle/needle/RsdxDevice11CoreCommonUtil.h"
#include "lib/nn/gfx/detail.h"

INCLUDE_ASM(_ZN2hh6needle12Rsdx11BufferD1Ev);
INCLUDE_ASM(_ZN2hh6needle12Rsdx11BufferD0Ev);
INCLUDE_ASM(_ZN2hh6needle12Rsdx11Buffer11SetResourceEl);
INCLUDE_ASM(_ZN2hh6needle25nxGfxBufferResourceCreateElP20needleBufferDesc_tagPmPP18needleResource_tag);
INCLUDE_ASM(_ZN2hh6needle18ProcessDrawCommandEP21needleDrawCommand_taglc);
INCLUDE_ASM(_ZN2hh6needle19SetupGfxDeviceStateEP19needleGfxDevice_tagP22needleGfxSetupInfo_tagc);
#ifdef NON_MATCHING
// 1/80 words differ
s64 hh::needle::nxOsCommandBufferSetup(needleDrawFrame *pFrame)
{
    s64 device = GetRsdxGfxDevice()->m_pNvnDevice;
    if (!reinterpret_cast<u8 (*)(needleDrawFrame *, s64)>(nxNvnCommandBufferInitialize)(pFrame, device))
    {
        AssertRaise(
            "D:/project/fiber/build/release/17_nx_release/program/library/needle/build/Rsdx/source/Graphics11/Device/RsdxDevice11.cpp",
            2567, "SetupCommand", "isCommandBufferOK");
    }
    pFrame->pBuf = ResourceSubmitIndex2(&pFrame->submitter2A, 0x80000, 4096);
    needleGfxMemoryInfo info = {};
    GetGfxMemoryInfo(pFrame->pBuf, &info);
    s32 memSize = 0;
    reinterpret_cast<void (*)(s64, s32, s32 *)>(needleDrawSlot1)(device, 20, &memSize);
    void *pMemory = *reinterpret_cast<void **>(info.pMemory);
    s64 totalSize = info.totalSize;
    reinterpret_cast<void (*)(needleDrawFrame *, void *, s64, s32)>(nxNvnCommandBufferAddCommandMemory)(pFrame, pMemory, totalSize, 0x80000);
    pFrame->pBufAlt = ResourceSubmitIndex1(&pFrame->submitter1, 1024, memSize);
    s64 controlAddr = (pFrame->pBufAlt + memSize - 1) & -(s64)memSize;
    reinterpret_cast<void (*)(needleDrawFrame *, s64, s32)>(nxNvnCommandBufferAddControlMemory)(pFrame, controlAddr, 1024);
    u64 size = (pFrame->allocSize + 4095) & ~4095ULL;
    pFrame->pResult = ResourceSubmitIndex2(&pFrame->submitter2B, size, 4096);
    if (pFrame->flags)
    {
        j__ZN2nn2os14FlushDataCacheEPKvm_got(reinterpret_cast<void *>(pFrame->pResult), size);
    }
    return pFrame->pResult;
}

#else
#ifdef NON_MATCHING
// 1/80 words differ
s64 hh::needle::nxOsCommandBufferSetup(needleDrawFrame *pFrame)
{
    s64 device = GetRsdxGfxDevice()->m_pNvnDevice;
    if (!reinterpret_cast<u8 (*)(needleDrawFrame *, s64)>(nxNvnCommandBufferInitialize)(pFrame, device))
    {
        AssertRaise(
            "D:/project/fiber/build/release/17_nx_release/program/library/needle/build/Rsdx/source/Graphics11/Device/RsdxDevice11.cpp",
            2567, "SetupCommand", "isCommandBufferOK");
    }
    pFrame->pBuf = ResourceSubmitIndex2(&pFrame->submitter2A, 0x80000, 4096);
    needleGfxMemoryInfo info = {};
    GetGfxMemoryInfo(pFrame->pBuf, &info);
    s32 memSize = 0;
    reinterpret_cast<void (*)(s64, s32, s32 *)>(needleDrawSlot1)(device, 20, &memSize);
    void *pMemory = *reinterpret_cast<void **>(info.pMemory);
    s64 totalSize = info.totalSize;
    reinterpret_cast<void (*)(needleDrawFrame *, void *, s64, s32)>(nxNvnCommandBufferAddCommandMemory)(pFrame, pMemory, totalSize, 0x80000);
    pFrame->pBufAlt = ResourceSubmitIndex1(&pFrame->submitter1, 1024, memSize);
    s64 controlAddr = (pFrame->pBufAlt + memSize - 1) & -(s64)memSize;
    reinterpret_cast<void (*)(needleDrawFrame *, s64, s32)>(nxNvnCommandBufferAddControlMemory)(pFrame, controlAddr, 1024);
    u64 size = (pFrame->allocSize + 4095) & ~4095ULL;
    pFrame->pResult = ResourceSubmitIndex2(&pFrame->submitter2B, size, 4096);
    if (pFrame->flags)
    {
        j__ZN2nn2os14FlushDataCacheEPKvm_got(reinterpret_cast<void *>(pFrame->pResult), size);
    }
    return pFrame->pResult;
}
#else
INCLUDE_ASM(_ZN2hh6needle22nxOsCommandBufferSetupEP19needleDrawFrame_tag);
#endif

#endif

INCLUDE_ASM(_ZN2hh6needle24nxGfxTextureBuilderSetupEllPhc);
