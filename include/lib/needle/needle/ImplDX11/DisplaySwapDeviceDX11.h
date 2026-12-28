#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { namespace ImplDX11 { 
/// Size 0x50.
class DisplaySwapDeviceDX11
{
public:
    u8 m_unk8[8]; ///< 0x8
    hh::needle::Resource *m_pHandle; ///< 0x10
    void *m_pBufferDesc; ///< 0x18
    s32 m_Status; ///< 0x20
    u8 m_unk24[4]; ///< 0x24
    void *m_pContext; ///< 0x28
    s32 m_PresentInterval; ///< 0x30
    u8 m_unk34[4]; ///< 0x34
    void *m_pBuffer0; ///< 0x38
    void *m_pBuffer1; ///< 0x40
    void *m_pBackBuffer; ///< 0x48

    virtual s64 CallWithRefHeld();
    virtual s64 DevReturnZero4();
    virtual ~DisplaySwapDeviceDX11();
    virtual s64 GetBuffer(u32 a0);
    virtual s64 GetStatus();
    virtual s64 SetPresentInterval(s32 a0);
    virtual void OnReset();
    virtual bool Present();
    virtual s64 Resize(u32 *a0, u32 *a1);
};
} } }
SIZE_ASSERT(hh::needle::ImplDX11::DisplaySwapDeviceDX11, 80);
OFFSET_ASSERT(hh::needle::ImplDX11::DisplaySwapDeviceDX11, m_unk8, 8);
OFFSET_ASSERT(hh::needle::ImplDX11::DisplaySwapDeviceDX11, m_pHandle, 16);
OFFSET_ASSERT(hh::needle::ImplDX11::DisplaySwapDeviceDX11, m_pBufferDesc, 24);
OFFSET_ASSERT(hh::needle::ImplDX11::DisplaySwapDeviceDX11, m_Status, 32);
OFFSET_ASSERT(hh::needle::ImplDX11::DisplaySwapDeviceDX11, m_unk24, 36);
OFFSET_ASSERT(hh::needle::ImplDX11::DisplaySwapDeviceDX11, m_pContext, 40);
OFFSET_ASSERT(hh::needle::ImplDX11::DisplaySwapDeviceDX11, m_PresentInterval, 48);
OFFSET_ASSERT(hh::needle::ImplDX11::DisplaySwapDeviceDX11, m_unk34, 52);
OFFSET_ASSERT(hh::needle::ImplDX11::DisplaySwapDeviceDX11, m_pBuffer0, 56);
OFFSET_ASSERT(hh::needle::ImplDX11::DisplaySwapDeviceDX11, m_pBuffer1, 64);
OFFSET_ASSERT(hh::needle::ImplDX11::DisplaySwapDeviceDX11, m_pBackBuffer, 72);

/// Size 0x26A8.
typedef struct needleSwapChainStateCache_tag
{
    u8 unk0[9872]; ///< 0x0
    u64 nodeList; ///< 0x2690
    s32 peakCount; ///< 0x2698
    s32 peakSize; ///< 0x269C
    s32 pendingCount; ///< 0x26A0
    u8 unk26a4[4]; ///< 0x26A4
} needleSwapChainStateCache;
SIZE_ASSERT(needleSwapChainStateCache, 9896);
OFFSET_ASSERT(needleSwapChainStateCache, unk0, 0);
OFFSET_ASSERT(needleSwapChainStateCache, nodeList, 9872);
OFFSET_ASSERT(needleSwapChainStateCache, peakCount, 9880);
OFFSET_ASSERT(needleSwapChainStateCache, peakSize, 9884);
OFFSET_ASSERT(needleSwapChainStateCache, pendingCount, 9888);
OFFSET_ASSERT(needleSwapChainStateCache, unk26a4, 9892);

namespace hh { namespace needle { s64 CacheCollectRaw(s64 a1, char a2); } }
namespace hh { namespace needle { s64 CacheCollect(needleSwapChainStateCache *a0, char a1); } }
