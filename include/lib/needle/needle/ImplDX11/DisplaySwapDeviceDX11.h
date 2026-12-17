#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { namespace ImplDX11 { 
struct DisplaySwapDeviceDX11_fields
{
    u8 m_unk8[8];
    s64 m_pHandle;
    s64 m_pBufferDesc;
    s32 m_Status;
    u8 m_unk24[4];
    s64 m_pContext;
    s32 m_PresentInterval;
    u8 m_unk34[4];
    s64 m_pBuffer0;
    s64 m_pBuffer1;
    s64 m_pBackBuffer;
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_DisplaySwapDeviceDX11_fields, 72);
OFFSET_ASSERT(hh_needle_ImplDX11_DisplaySwapDeviceDX11_fields, m_unk8, 0);
OFFSET_ASSERT(hh_needle_ImplDX11_DisplaySwapDeviceDX11_fields, m_pHandle, 8);
OFFSET_ASSERT(hh_needle_ImplDX11_DisplaySwapDeviceDX11_fields, m_pBufferDesc, 16);
OFFSET_ASSERT(hh_needle_ImplDX11_DisplaySwapDeviceDX11_fields, m_Status, 24);
OFFSET_ASSERT(hh_needle_ImplDX11_DisplaySwapDeviceDX11_fields, m_unk24, 28);
OFFSET_ASSERT(hh_needle_ImplDX11_DisplaySwapDeviceDX11_fields, m_pContext, 32);
OFFSET_ASSERT(hh_needle_ImplDX11_DisplaySwapDeviceDX11_fields, m_PresentInterval, 40);
OFFSET_ASSERT(hh_needle_ImplDX11_DisplaySwapDeviceDX11_fields, m_unk34, 44);
OFFSET_ASSERT(hh_needle_ImplDX11_DisplaySwapDeviceDX11_fields, m_pBuffer0, 48);
OFFSET_ASSERT(hh_needle_ImplDX11_DisplaySwapDeviceDX11_fields, m_pBuffer1, 56);
OFFSET_ASSERT(hh_needle_ImplDX11_DisplaySwapDeviceDX11_fields, m_pBackBuffer, 64);

namespace hh { namespace needle { namespace ImplDX11 { 
struct DisplaySwapDeviceDX11
{
    hh_needle_ImplDX11_DisplaySwapDeviceDX11_fields fields;
    virtual ~DisplaySwapDeviceDX11();
    virtual s64 GetBuffer(unsigned int a0);
    virtual s64 GetStatus();
    virtual s64 SetPresentInterval(int a0);
    virtual void OnReset();
    virtual bool Present();
    virtual s64 Resize(unsigned int*a0, unsigned int*a1);
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_DisplaySwapDeviceDX11, 80);
OFFSET_ASSERT(hh_needle_ImplDX11_DisplaySwapDeviceDX11, fields, 8);

namespace hh { namespace needle { namespace ImplDX11 { 
struct DisplaySwapDeviceDX11_vtbl
{
    s64(*CallWithRefHeld)(void);
    s64(*DevReturnZero4)(void);
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetBuffer)(u32);
    s64(*GetStatus)(void);
    s64(*SetPresentInterval)(s32);
    void(*OnReset)(void);
    bool(*Present)(void);
    s64(*Resize)(u32 *, u32 *);
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_DisplaySwapDeviceDX11_vtbl, 80);
OFFSET_ASSERT(hh_needle_ImplDX11_DisplaySwapDeviceDX11_vtbl, CallWithRefHeld, 0);
OFFSET_ASSERT(hh_needle_ImplDX11_DisplaySwapDeviceDX11_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(hh_needle_ImplDX11_DisplaySwapDeviceDX11_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_ImplDX11_DisplaySwapDeviceDX11_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_ImplDX11_DisplaySwapDeviceDX11_vtbl, GetBuffer, 32);
OFFSET_ASSERT(hh_needle_ImplDX11_DisplaySwapDeviceDX11_vtbl, GetStatus, 40);
OFFSET_ASSERT(hh_needle_ImplDX11_DisplaySwapDeviceDX11_vtbl, SetPresentInterval, 48);
OFFSET_ASSERT(hh_needle_ImplDX11_DisplaySwapDeviceDX11_vtbl, OnReset, 56);
OFFSET_ASSERT(hh_needle_ImplDX11_DisplaySwapDeviceDX11_vtbl, Present, 64);
OFFSET_ASSERT(hh_needle_ImplDX11_DisplaySwapDeviceDX11_vtbl, Resize, 72);

struct needleSwapChainStateCache_tag
{
    u8 unk0[9880];
    s32 peakCount;
    s32 peakSize;
    s32 pendingCount;
    u8 unk26a4[4];
};
SIZE_ASSERT(needleSwapChainStateCache_tag, 9896);
OFFSET_ASSERT(needleSwapChainStateCache_tag, unk0, 0);
OFFSET_ASSERT(needleSwapChainStateCache_tag, peakCount, 9880);
OFFSET_ASSERT(needleSwapChainStateCache_tag, peakSize, 9884);
OFFSET_ASSERT(needleSwapChainStateCache_tag, pendingCount, 9888);
OFFSET_ASSERT(needleSwapChainStateCache_tag, unk26a4, 9892);

namespace hh { namespace needle { s64 CacheCollectRaw(long a1, char a1_); } }
namespace hh { namespace needle { s64 CacheCollect(needleSwapChainStateCache_tag*a0, char a1); } }
