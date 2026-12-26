#include "include_asm.h"
#include "lib/needle/needle/Rsdx11CommandList.h"
#include "lib/needle/needle/RsdxObject.h"

INCLUDE_ASM(_ZN2hh6needle17Rsdx11CommandListD1Ev);
INCLUDE_ASM(_ZN2hh6needle17Rsdx11CommandListD0Ev);
INCLUDE_ASM(_ZN2hh6needle17Rsdx11CommandList10InitializeEv);
#ifdef NON_MATCHING
// 6/24 words differ
s64 hh::needle::HandleMyOutOfCommandCallback(needleGfxCommandBuffer *pCommandBuffer, u64 *pArgs)
{
    needleCommandAllocator *userptr = (needleCommandAllocator *)pCommandBuffer->pAllocator;
    if ((needleGfxCommandBuffer *)userptr->pCmdBuffer != pCommandBuffer)
    {
        hh::needle::AssertRaise(
            "D:/project/fiber/build/release/17_nx_release/program/library/needle/build/Rsdx/source/Graphics11/Device/RsdxDevice11CommandList.cpp",
            210, "HandleMyOutOfCommandCallback", "userptr->m_gfxCommandBuffer == pCommandBuffer");
    }
    return hh::needle::nxGfxCommandListHandleOutOfCommandMemory(userptr, pArgs);
}

#else
#ifdef NON_MATCHING
// 6/24 words differ
s64 hh::needle::HandleMyOutOfCommandCallback(needleGfxCommandBuffer *pCommandBuffer, u64 *pArgs)
{
    needleCommandAllocator *userptr = (needleCommandAllocator *)pCommandBuffer->pAllocator;

    if ((needleGfxCommandBuffer *)userptr->pCmdBuffer != pCommandBuffer)
    {
        hh::needle::AssertRaise(
            "D:/project/fiber/build/release/17_nx_release/program/library/needle/build/Rsdx/source/Graphics11/Device/RsdxDevice11CommandList.cpp",
            210, "HandleMyOutOfCommandCallback", "userptr->m_gfxCommandBuffer == pCommandBuffer");
    }
    return hh::needle::nxGfxCommandListHandleOutOfCommandMemory(userptr, pArgs);
}
#else
INCLUDE_ASM(_ZN2hh6needle28HandleMyOutOfCommandCallbackEP26needleGfxCommandBuffer_tagPm);
#endif

#endif

#ifdef NON_MATCHING
// 6/21 words differ
s64 hh::needle::HandleMyOutOfControlCallback(needleGfxControlCommandBuffer *pBuffer, u64 *pSize)
{
    needleCommandAllocator *userptr = (needleCommandAllocator *)pBuffer->pAllocator;
    if ((needleGfxControlCommandBuffer *)userptr->pCmdBuffer != pBuffer)
    {
        hh::needle::AssertRaise(
            "D:/project/fiber/build/release/17_nx_release/program/library/needle/build/Rsdx/source/Graphics11/Device/RsdxDevice11CommandList.cpp",
            216, "HandleMyOutOfControlCallback", "userptr->m_gfxCommandBuffer == pCommandBuffer");
    }
    return hh::needle::nxGfxCommandListHandleOutOfControlMemory(userptr, pSize);
}

#else
#ifdef NON_MATCHING
// 6/21 words differ
s64 hh::needle::HandleMyOutOfControlCallback(needleGfxControlCommandBuffer *pBuffer, u64 *pSize)
{
    needleCommandAllocator *userptr = (needleCommandAllocator *)pBuffer->pAllocator;

    if ((needleGfxControlCommandBuffer *)userptr->pCmdBuffer != pBuffer)
    {
        hh::needle::AssertRaise(
            "D:/project/fiber/build/release/17_nx_release/program/library/needle/build/Rsdx/source/Graphics11/Device/RsdxDevice11CommandList.cpp",
            216, "HandleMyOutOfControlCallback", "userptr->m_gfxCommandBuffer == pCommandBuffer");
    }
    return hh::needle::nxGfxCommandListHandleOutOfControlMemory(userptr, pSize);
}
#else
INCLUDE_ASM(_ZN2hh6needle28HandleMyOutOfControlCallbackEP33needleGfxControlCommandBuffer_tagPm);
#endif

#endif

INCLUDE_ASM(_ZN2hh6needle17Rsdx11CommandList7ReleaseEv);
INCLUDE_ASM(_ZN2hh6needle21nxGfxCommandListBeginEP27needleCommandListHeader_tag);
INCLUDE_ASM(_ZN2hh6needle19nxGfxCommandListEndEP28needleCommandBufferState_tag);
INCLUDE_ASM(_ZN2hh6needle17CreateCommandListEl);
INCLUDE_ASM(_ZN2hh6needle40nxGfxCommandListHandleOutOfCommandMemoryEP26needleCommandAllocator_tagPm);
INCLUDE_ASM(_ZN2hh6needle40nxGfxCommandListHandleOutOfControlMemoryEP26needleCommandAllocator_tagPm);
INCLUDE_ASM(_ZN2hh6needle19CommandListDispatchEP29needleCommandListDispatch_tagj);
