#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/DeviceObject.h"
#include "lib/needle/needle/ImplDX11/NeedleResourceContainer.h"

namespace hh { namespace needle { 
/// Size 0x8.
class CountedRef
{
public:
    virtual ~CountedRef();
};
} }
SIZE_ASSERT(hh::needle::CountedRef, 8);

namespace hh { namespace needle { namespace ImplDX11 { 
/// Size 0x1A8.
class Texture2DView : public hh::needle::NeedleRefcountResource
{
public:
    s64 m_pSource; ///< 0x10
    s64 m_pOwner; ///< 0x18
    u8 m_unk20[12]; ///< 0x20
    s32 m_Index; ///< 0x2C
    u8 m_bValid; ///< 0x30
    u8 m_unk31[7]; ///< 0x31
    s64 m_pTarget; ///< 0x38
    s64 m_pLevel; ///< 0x40
    s64 m_pRef; ///< 0x48
    s64 m_pResource; ///< 0x50
    s64 m_pBuffer; ///< 0x58
    u8 m_unk60[48]; ///< 0x60
    s64 m_pObject; ///< 0x90
    s64 m_pDesc; ///< 0x98
    s32 m_Flags; ///< 0xA0
    u8 m_bLocked; ///< 0xA4
    u8 unka5[3]; ///< 0xA5
    hh::needle::NeedleSStr m_NeedleSStr; ///< 0xA8
};
} } }
SIZE_ASSERT(hh::needle::ImplDX11::Texture2DView, 424);
OFFSET_ASSERT(hh::needle::ImplDX11::Texture2DView, m_pSource, 16);
OFFSET_ASSERT(hh::needle::ImplDX11::Texture2DView, m_pOwner, 24);
OFFSET_ASSERT(hh::needle::ImplDX11::Texture2DView, m_unk20, 32);
OFFSET_ASSERT(hh::needle::ImplDX11::Texture2DView, m_Index, 44);
OFFSET_ASSERT(hh::needle::ImplDX11::Texture2DView, m_bValid, 48);
OFFSET_ASSERT(hh::needle::ImplDX11::Texture2DView, m_unk31, 49);
OFFSET_ASSERT(hh::needle::ImplDX11::Texture2DView, m_pTarget, 56);
OFFSET_ASSERT(hh::needle::ImplDX11::Texture2DView, m_pLevel, 64);
OFFSET_ASSERT(hh::needle::ImplDX11::Texture2DView, m_pRef, 72);
OFFSET_ASSERT(hh::needle::ImplDX11::Texture2DView, m_pResource, 80);
OFFSET_ASSERT(hh::needle::ImplDX11::Texture2DView, m_pBuffer, 88);
OFFSET_ASSERT(hh::needle::ImplDX11::Texture2DView, m_unk60, 96);
OFFSET_ASSERT(hh::needle::ImplDX11::Texture2DView, m_pObject, 144);
OFFSET_ASSERT(hh::needle::ImplDX11::Texture2DView, m_pDesc, 152);
OFFSET_ASSERT(hh::needle::ImplDX11::Texture2DView, m_Flags, 160);
OFFSET_ASSERT(hh::needle::ImplDX11::Texture2DView, m_bLocked, 164);
OFFSET_ASSERT(hh::needle::ImplDX11::Texture2DView, unka5, 165);
OFFSET_ASSERT(hh::needle::ImplDX11::Texture2DView, m_NeedleSStr, 168);

namespace hh { namespace needle { namespace ImplDX11 { 
/// Size 0xA8.
class TextureStreaming : public hh::needle::DeviceObject
{
public:
    s64 m_pHead; ///< 0x10
    s64 m_pTail; ///< 0x18
    u8 m_unk20[8]; ///< 0x20
    s32 m_Count; ///< 0x28
    u8 m_unk2c[4]; ///< 0x2C
    s64 m_Handle; ///< 0x30
    u8 m_unk38[64]; ///< 0x38
    s64 m_pEvent; ///< 0x78
    s64 m_pThread; ///< 0x80
    u8 m_bRunning; ///< 0x88
    u8 m_unk89[3]; ///< 0x89
    s32 m_Size; ///< 0x8C
    s64 m_pDevice; ///< 0x90
    s64 m_pContext; ///< 0x98
    s64 m_pHeap; ///< 0xA0

    virtual ~TextureStreaming();
    virtual s64 FlushRequests(s64 a0);
    virtual s64 SetBudget(u32 a0);
    virtual s64 GetBudget();
    virtual s64 WakeThread();
    virtual s64 SetMode(s32 a0);
    virtual s64 SetCallback(s64 pDevice, s64 pContext, s64 pHeap);
    virtual needleAllocBlock *StartStreaming(s64 a0);
    virtual s64 StopStreaming(needleTextureStreamNode *a0);
    TextureStreaming();
};
} } }
SIZE_ASSERT(hh::needle::ImplDX11::TextureStreaming, 168);
OFFSET_ASSERT(hh::needle::ImplDX11::TextureStreaming, m_pHead, 16);
OFFSET_ASSERT(hh::needle::ImplDX11::TextureStreaming, m_pTail, 24);
OFFSET_ASSERT(hh::needle::ImplDX11::TextureStreaming, m_unk20, 32);
OFFSET_ASSERT(hh::needle::ImplDX11::TextureStreaming, m_Count, 40);
OFFSET_ASSERT(hh::needle::ImplDX11::TextureStreaming, m_unk2c, 44);
OFFSET_ASSERT(hh::needle::ImplDX11::TextureStreaming, m_Handle, 48);
OFFSET_ASSERT(hh::needle::ImplDX11::TextureStreaming, m_unk38, 56);
OFFSET_ASSERT(hh::needle::ImplDX11::TextureStreaming, m_pEvent, 120);
OFFSET_ASSERT(hh::needle::ImplDX11::TextureStreaming, m_pThread, 128);
OFFSET_ASSERT(hh::needle::ImplDX11::TextureStreaming, m_bRunning, 136);
OFFSET_ASSERT(hh::needle::ImplDX11::TextureStreaming, m_unk89, 137);
OFFSET_ASSERT(hh::needle::ImplDX11::TextureStreaming, m_Size, 140);
OFFSET_ASSERT(hh::needle::ImplDX11::TextureStreaming, m_pDevice, 144);
OFFSET_ASSERT(hh::needle::ImplDX11::TextureStreaming, m_pContext, 152);
OFFSET_ASSERT(hh::needle::ImplDX11::TextureStreaming, m_pHeap, 160);

namespace hh { namespace needle { 
class TextureStreaming
{
public:
    // layout unknown: no IDB struct
    TextureStreaming();
};
} }

/// Size 0xA8.
typedef struct needleFlag0Setter_tag
{
    u8 unk0[160]; ///< 0x0
    s32 flags; ///< 0xA0
    u8 unka4[4]; ///< 0xA4
} needleFlag0Setter;
SIZE_ASSERT(needleFlag0Setter, 168);
OFFSET_ASSERT(needleFlag0Setter, unk0, 0);
OFFSET_ASSERT(needleFlag0Setter, flags, 160);
OFFSET_ASSERT(needleFlag0Setter, unka4, 164);

/// Size 0xA8.
typedef struct needleFlag1Getter_tag
{
    u8 unk0[160]; ///< 0x0
    u8 flags; ///< 0xA0
    u8 unka1[7]; ///< 0xA1
} needleFlag1Getter;
SIZE_ASSERT(needleFlag1Getter, 168);
OFFSET_ASSERT(needleFlag1Getter, unk0, 0);
OFFSET_ASSERT(needleFlag1Getter, flags, 160);
OFFSET_ASSERT(needleFlag1Getter, unka1, 161);

/// Size 0xA8.
typedef struct needleFlag1Setter_tag
{
    u8 unk0[160]; ///< 0x0
    s32 flags; ///< 0xA0
    u8 unka4[4]; ///< 0xA4
} needleFlag1Setter;
SIZE_ASSERT(needleFlag1Setter, 168);
OFFSET_ASSERT(needleFlag1Setter, unk0, 0);
OFFSET_ASSERT(needleFlag1Setter, flags, 160);
OFFSET_ASSERT(needleFlag1Setter, unka4, 164);

/// Size 0xA8.
typedef struct needleFlagHolder_tag
{
    u8 unk0[160]; ///< 0x0
    s32 flags; ///< 0xA0
    u8 unka4[4]; ///< 0xA4
} needleFlagHolder;
SIZE_ASSERT(needleFlagHolder, 168);
OFFSET_ASSERT(needleFlagHolder, unk0, 0);
OFFSET_ASSERT(needleFlagHolder, flags, 160);
OFFSET_ASSERT(needleFlagHolder, unka4, 164);

/// Size 0x98.
typedef struct needleGpuTimer_tag
{
    u8 unk0[144]; ///< 0x0
    s64 pWaitData; ///< 0x90
} needleGpuTimer;
SIZE_ASSERT(needleGpuTimer, 152);
OFFSET_ASSERT(needleGpuTimer, unk0, 0);
OFFSET_ASSERT(needleGpuTimer, pWaitData, 144);

/// Size 0x60.
typedef struct needleTargetViews_tag
{
    u8 unk0[48]; ///< 0x0
    u8 hasView; ///< 0x30
    u8 unk31[7]; ///< 0x31
    s64 pPrevView; ///< 0x38
    u8 unk40[16]; ///< 0x40
    s64 pResource; ///< 0x50
    s64 pView; ///< 0x58
} needleTargetViews;
SIZE_ASSERT(needleTargetViews, 96);
OFFSET_ASSERT(needleTargetViews, unk0, 0);
OFFSET_ASSERT(needleTargetViews, hasView, 48);
OFFSET_ASSERT(needleTargetViews, unk31, 49);
OFFSET_ASSERT(needleTargetViews, pPrevView, 56);
OFFSET_ASSERT(needleTargetViews, unk40, 64);
OFFSET_ASSERT(needleTargetViews, pResource, 80);
OFFSET_ASSERT(needleTargetViews, pView, 88);
