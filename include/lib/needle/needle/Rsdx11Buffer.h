#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/RsdxMemoryBlock.h"
#include "lib/needle/needleGet.h"

namespace hh { namespace needle { 
/// Size 0xC8.
class Rsdx11Buffer
{
public:
    u8 m_Resource[160]; ///< 0x8
    s32 m_State; ///< 0xA8
    u8 m_Reserved[12]; ///< 0xAC
    s64 m_pNext; ///< 0xB8
    s64 m_pResource; ///< 0xC0

    virtual void DeviceEnd();
    virtual s64 DeviceIsEnabled();
    virtual ~Rsdx11Buffer();
    virtual s64 SetResource(s64 a0);
};
} }
SIZE_ASSERT(hh::needle::Rsdx11Buffer, 200);
OFFSET_ASSERT(hh::needle::Rsdx11Buffer, m_Resource, 8);
OFFSET_ASSERT(hh::needle::Rsdx11Buffer, m_State, 168);
OFFSET_ASSERT(hh::needle::Rsdx11Buffer, m_Reserved, 172);
OFFSET_ASSERT(hh::needle::Rsdx11Buffer, m_pNext, 184);
OFFSET_ASSERT(hh::needle::Rsdx11Buffer, m_pResource, 192);

/// Size 0x18.
typedef struct needleBufferDesc_tag
{
    s32 size; ///< 0x0
    s32 stride; ///< 0x4
    s64 flags; ///< 0x8
    s32 mode; ///< 0x10
    u8 pad_14[4]; ///< 0x14
} needleBufferDesc;
SIZE_ASSERT(needleBufferDesc, 24);
OFFSET_ASSERT(needleBufferDesc, size, 0);
OFFSET_ASSERT(needleBufferDesc, stride, 4);
OFFSET_ASSERT(needleBufferDesc, flags, 8);
OFFSET_ASSERT(needleBufferDesc, mode, 16);

/// Size 0x48.
typedef struct needleDrawCommand_tag
{
    u8 unk0[64]; ///< 0x0
    s64 pSource; ///< 0x40
} needleDrawCommand;
SIZE_ASSERT(needleDrawCommand, 72);
OFFSET_ASSERT(needleDrawCommand, unk0, 0);
OFFSET_ASSERT(needleDrawCommand, pSource, 64);

/// Size 0x2E8.
typedef struct needleDrawFrame_tag
{
    u8 unk0[160]; ///< 0x0
    needleResourceSubmitter2 submitter2A; ///< 0xA0
    u8 unka8[296]; ///< 0xA8
    s64 pBuf; ///< 0x1D0
    needleResourceSubmitter1 submitter1; ///< 0x1D8
    u8 unk1e0[40]; ///< 0x1E0
    s64 pBufAlt; ///< 0x208
    needleResourceSubmitter2 submitter2B; ///< 0x210
    u8 unk218[40]; ///< 0x218
    s64 pResult; ///< 0x240
    u8 unk248[112]; ///< 0x248
    u8 flags; ///< 0x2B8
    u8 unk2b9[39]; ///< 0x2B9
    s64 allocSize; ///< 0x2E0
} needleDrawFrame;
SIZE_ASSERT(needleDrawFrame, 744);
OFFSET_ASSERT(needleDrawFrame, unk0, 0);
OFFSET_ASSERT(needleDrawFrame, submitter2A, 160);
OFFSET_ASSERT(needleDrawFrame, unka8, 168);
OFFSET_ASSERT(needleDrawFrame, pBuf, 464);
OFFSET_ASSERT(needleDrawFrame, submitter1, 472);
OFFSET_ASSERT(needleDrawFrame, unk1e0, 480);
OFFSET_ASSERT(needleDrawFrame, pBufAlt, 520);
OFFSET_ASSERT(needleDrawFrame, submitter2B, 528);
OFFSET_ASSERT(needleDrawFrame, unk218, 536);
OFFSET_ASSERT(needleDrawFrame, pResult, 576);
OFFSET_ASSERT(needleDrawFrame, unk248, 584);
OFFSET_ASSERT(needleDrawFrame, flags, 696);
OFFSET_ASSERT(needleDrawFrame, unk2b9, 697);
OFFSET_ASSERT(needleDrawFrame, allocSize, 736);

/// Size 0x2E8.
typedef struct needleGfxDevice_tag
{
    u8 unk0[160]; ///< 0x0
    hh::needle::RsdxMemoryBlock memoryBlockA; ///< 0xA0
    u8 unkd0[264]; ///< 0xD0
    hh::needle::RsdxMemoryBlock memoryBlockB; ///< 0x1D8
    u8 unk208[8]; ///< 0x208
    hh::needle::RsdxMemoryBlock memoryBlockC; ///< 0x210
    u8 unk240[120]; ///< 0x240
    u8 isEnabled; ///< 0x2B8
    u8 unk2b9[3]; ///< 0x2B9
    s32 width; ///< 0x2BC
    s32 height; ///< 0x2C0
    s32 depth; ///< 0x2C4
    s32 rowPitch; ///< 0x2C8
    s32 sampleCount; ///< 0x2CC
    s32 mipCount; ///< 0x2D0
    s32 arraySize; ///< 0x2D4
    s32 flags; ///< 0x2D8
    u8 unk2dc[4]; ///< 0x2DC
    s64 memorySize; ///< 0x2E0
} needleGfxDevice;
SIZE_ASSERT(needleGfxDevice, 744);
OFFSET_ASSERT(needleGfxDevice, unk0, 0);
OFFSET_ASSERT(needleGfxDevice, memoryBlockA, 160);
OFFSET_ASSERT(needleGfxDevice, unkd0, 208);
OFFSET_ASSERT(needleGfxDevice, memoryBlockB, 472);
OFFSET_ASSERT(needleGfxDevice, unk208, 520);
OFFSET_ASSERT(needleGfxDevice, memoryBlockC, 528);
OFFSET_ASSERT(needleGfxDevice, unk240, 576);
OFFSET_ASSERT(needleGfxDevice, isEnabled, 696);
OFFSET_ASSERT(needleGfxDevice, unk2b9, 697);
OFFSET_ASSERT(needleGfxDevice, width, 700);
OFFSET_ASSERT(needleGfxDevice, height, 704);
OFFSET_ASSERT(needleGfxDevice, depth, 708);
OFFSET_ASSERT(needleGfxDevice, rowPitch, 712);
OFFSET_ASSERT(needleGfxDevice, sampleCount, 716);
OFFSET_ASSERT(needleGfxDevice, mipCount, 720);
OFFSET_ASSERT(needleGfxDevice, arraySize, 724);
OFFSET_ASSERT(needleGfxDevice, flags, 728);
OFFSET_ASSERT(needleGfxDevice, unk2dc, 732);
OFFSET_ASSERT(needleGfxDevice, memorySize, 736);

extern "C" {
extern void *needleDrawSlot0;
extern void *nxNvnCommandBufferInitialize;
extern void *needleDrawSlot1;
extern void *nxNvnCommandBufferAddCommandMemory;
extern void *nxNvnCommandBufferAddControlMemory;
extern void *needleDrawSlot2;
}

namespace hh { namespace needle { s32 nxGfxBufferResourceCreate(s64 a0, needleBufferDesc *a1, u64 *a2, needleResource **a3); } }
namespace hh { namespace needle { u64 *ProcessDrawCommand(needleDrawCommand *a0, s64 a1, char a2); } }
namespace hh { namespace needle { void SetupGfxDeviceState(needleGfxDevice *a0, needleGfxSetupInfo *a1, char a2); } }
namespace hh { namespace needle { s64 nxOsCommandBufferSetup(needleDrawFrame *a0); } }
namespace hh { namespace needle { void nxGfxTextureBuilderSetup(s64 a1, s64 a2, u8 *a3, char a4); } }
