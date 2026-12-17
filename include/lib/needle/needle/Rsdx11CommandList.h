#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
struct Rsdx11CommandList
{
    // layout unknown: no IDB struct
    ~Rsdx11CommandList();
    s64 Initialize();
    s64 Release();
};
} }

struct needleCommandAllocator_tag
{
    u8 unk0[16];
    s64 pPool;
    u8 unk18[208];
    s64 pCmdBuffer;
};
SIZE_ASSERT(needleCommandAllocator_tag, 240);
OFFSET_ASSERT(needleCommandAllocator_tag, unk0, 0);
OFFSET_ASSERT(needleCommandAllocator_tag, pPool, 16);
OFFSET_ASSERT(needleCommandAllocator_tag, unk18, 24);
OFFSET_ASSERT(needleCommandAllocator_tag, pCmdBuffer, 232);

struct needleCommandBufferState_tag
{
    u8 unk0[232];
    s64 pCmdBuffer;
};
SIZE_ASSERT(needleCommandBufferState_tag, 240);
OFFSET_ASSERT(needleCommandBufferState_tag, unk0, 0);
OFFSET_ASSERT(needleCommandBufferState_tag, pCmdBuffer, 232);

struct needleCommandListDispatch_tag
{
    u8 unk0[16];
    s64 pDevice;
    s64 dispatchCount;
    u8 unk20[192];
    s64 pCommandBuffer;
    s64 bDispatchPending;
};
SIZE_ASSERT(needleCommandListDispatch_tag, 240);
OFFSET_ASSERT(needleCommandListDispatch_tag, unk0, 0);
OFFSET_ASSERT(needleCommandListDispatch_tag, pDevice, 16);
OFFSET_ASSERT(needleCommandListDispatch_tag, dispatchCount, 24);
OFFSET_ASSERT(needleCommandListDispatch_tag, unk20, 32);
OFFSET_ASSERT(needleCommandListDispatch_tag, pCommandBuffer, 224);
OFFSET_ASSERT(needleCommandListDispatch_tag, bDispatchPending, 232);

struct needleCommandListHeader_tag
{
    u8 unk0[16];
    s64 pDevice;
    u8 unk18[200];
    s64 pPrev;
    s64 pCmdBuffer;
    s64 pLast;
};
SIZE_ASSERT(needleCommandListHeader_tag, 248);
OFFSET_ASSERT(needleCommandListHeader_tag, unk0, 0);
OFFSET_ASSERT(needleCommandListHeader_tag, pDevice, 16);
OFFSET_ASSERT(needleCommandListHeader_tag, unk18, 24);
OFFSET_ASSERT(needleCommandListHeader_tag, pPrev, 224);
OFFSET_ASSERT(needleCommandListHeader_tag, pCmdBuffer, 232);
OFFSET_ASSERT(needleCommandListHeader_tag, pLast, 240);

struct needleGfxCommandBuffer_tag
{
    u8 unk0[216];
    s64 pAllocator;
};
SIZE_ASSERT(needleGfxCommandBuffer_tag, 224);
OFFSET_ASSERT(needleGfxCommandBuffer_tag, unk0, 0);
OFFSET_ASSERT(needleGfxCommandBuffer_tag, pAllocator, 216);

struct needleGfxControlCommandBuffer_tag
{
    u8 unk0[216];
    s64 pAllocator;
};
SIZE_ASSERT(needleGfxControlCommandBuffer_tag, 224);
OFFSET_ASSERT(needleGfxControlCommandBuffer_tag, unk0, 0);
OFFSET_ASSERT(needleGfxControlCommandBuffer_tag, pAllocator, 216);

struct nxGfxCommandListHandle_tag
{
    s64 pVtbl;
};
SIZE_ASSERT(nxGfxCommandListHandle_tag, 8);
OFFSET_ASSERT(nxGfxCommandListHandle_tag, pVtbl, 0);

struct nxGfxCommandList_tag
{
    s64 pVtbl;
    u8 unk8[8];
    u8 state;
    u8 unk11[7];
};
SIZE_ASSERT(nxGfxCommandList_tag, 24);
OFFSET_ASSERT(nxGfxCommandList_tag, pVtbl, 0);
OFFSET_ASSERT(nxGfxCommandList_tag, unk8, 8);
OFFSET_ASSERT(nxGfxCommandList_tag, state, 16);
OFFSET_ASSERT(nxGfxCommandList_tag, unk11, 17);

namespace hh { namespace needle { s64 HandleMyOutOfCommandCallback(needleGfxCommandBuffer_tag*pCommandBuffer, unsigned long*pArgs); } }
namespace hh { namespace needle { s64 HandleMyOutOfControlCallback(needleGfxControlCommandBuffer_tag*a0, unsigned long*a1); } }
namespace hh { namespace needle { s64 nxGfxCommandListBegin(needleCommandListHeader_tag*a0); } }
namespace hh { namespace needle { s64 nxGfxCommandListEnd(needleCommandBufferState_tag*a0); } }
namespace hh { namespace needle { s64 *CreateCommandList(long a1); } }
namespace hh { namespace needle { s64 nxGfxCommandListHandleOutOfCommandMemory(needleCommandAllocator_tag*a0, unsigned long*a1); } }
namespace hh { namespace needle { s64 nxGfxCommandListHandleOutOfControlMemory(needleCommandAllocator_tag*a0, unsigned long*a1); } }
namespace hh { namespace needle { s64 CommandListDispatch(needleCommandListDispatch_tag*pCommandList, unsigned int bufferIndex); } }
