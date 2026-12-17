#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
struct CountedRef
{
    virtual ~CountedRef();
};
} }
SIZE_ASSERT(hh_needle_CountedRef, 8);

namespace hh { namespace needle { 
struct CountedRef_vtbl
{
    u32 *(*dtor)(void);
    void *vf1;
};
} }
SIZE_ASSERT(hh_needle_CountedRef_vtbl, 16);
OFFSET_ASSERT(hh_needle_CountedRef_vtbl, dtor, 0);
OFFSET_ASSERT(hh_needle_CountedRef_vtbl, vf1, 8);

namespace hh { namespace needle { namespace ImplDX11 { 
struct Texture2DView_fields
{
    u8 m_unk8[56];
    s64 m_pLevel;
    s64 m_pRef;
    s64 m_pResource;
    s64 m_pBuffer;
    u8 m_unk60[48];
    s64 m_pObject;
    u8 m_unk98[272];
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_Texture2DView_fields, 416);
OFFSET_ASSERT(hh_needle_ImplDX11_Texture2DView_fields, m_unk8, 0);
OFFSET_ASSERT(hh_needle_ImplDX11_Texture2DView_fields, m_pLevel, 56);
OFFSET_ASSERT(hh_needle_ImplDX11_Texture2DView_fields, m_pRef, 64);
OFFSET_ASSERT(hh_needle_ImplDX11_Texture2DView_fields, m_pResource, 72);
OFFSET_ASSERT(hh_needle_ImplDX11_Texture2DView_fields, m_pBuffer, 80);
OFFSET_ASSERT(hh_needle_ImplDX11_Texture2DView_fields, m_unk60, 88);
OFFSET_ASSERT(hh_needle_ImplDX11_Texture2DView_fields, m_pObject, 136);
OFFSET_ASSERT(hh_needle_ImplDX11_Texture2DView_fields, m_unk98, 144);

namespace hh { namespace needle { namespace ImplDX11 { 
struct Texture2DView
{
    hh_needle_ImplDX11_Texture2DView_fields fields;
    virtual ~Texture2DView();
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_Texture2DView, 424);
OFFSET_ASSERT(hh_needle_ImplDX11_Texture2DView, fields, 8);

namespace hh { namespace needle { namespace ImplDX11 { 
struct Texture2DView_vtbl
{
    s64(*CallWithRefHeld)(void);
    s64(*DevReturnZero4)(void);
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetInterface)(s64);
    s64(*GetInterface2)(s64);
    void(*SetDebugName)(s64);
    s64(*GetDebugName)(void);
    void(*CopyDebugName)(void);
    s64(*SetGpuWaitValue)(f32);
    bool(*IsNameReady)(void);
    void *ImplDX11TextureStreamingUnlink;
    s64(*GetFlag0)(void);
    s64(*SetFlag0)(char);
    s64(*GetFlag1)(void);
    s64(*SetFlag1)(char);
    u32 *(*SetupTargetViews)(s64);
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_Texture2DView_vtbl, 136);
OFFSET_ASSERT(hh_needle_ImplDX11_Texture2DView_vtbl, CallWithRefHeld, 0);
OFFSET_ASSERT(hh_needle_ImplDX11_Texture2DView_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(hh_needle_ImplDX11_Texture2DView_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_ImplDX11_Texture2DView_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_ImplDX11_Texture2DView_vtbl, GetInterface, 32);
OFFSET_ASSERT(hh_needle_ImplDX11_Texture2DView_vtbl, GetInterface2, 40);
OFFSET_ASSERT(hh_needle_ImplDX11_Texture2DView_vtbl, SetDebugName, 48);
OFFSET_ASSERT(hh_needle_ImplDX11_Texture2DView_vtbl, GetDebugName, 56);
OFFSET_ASSERT(hh_needle_ImplDX11_Texture2DView_vtbl, CopyDebugName, 64);
OFFSET_ASSERT(hh_needle_ImplDX11_Texture2DView_vtbl, SetGpuWaitValue, 72);
OFFSET_ASSERT(hh_needle_ImplDX11_Texture2DView_vtbl, IsNameReady, 80);
OFFSET_ASSERT(hh_needle_ImplDX11_Texture2DView_vtbl, ImplDX11TextureStreamingUnlink, 88);
OFFSET_ASSERT(hh_needle_ImplDX11_Texture2DView_vtbl, GetFlag0, 96);
OFFSET_ASSERT(hh_needle_ImplDX11_Texture2DView_vtbl, SetFlag0, 104);
OFFSET_ASSERT(hh_needle_ImplDX11_Texture2DView_vtbl, GetFlag1, 112);
OFFSET_ASSERT(hh_needle_ImplDX11_Texture2DView_vtbl, SetFlag1, 120);
OFFSET_ASSERT(hh_needle_ImplDX11_Texture2DView_vtbl, SetupTargetViews, 128);

namespace hh { namespace needle { namespace ImplDX11 { 
struct TextureStreaming_fields
{
    u8 m_unk8[8];
    s64 m_pHead;
    s64 m_pTail;
    u8 m_unk20[8];
    s32 m_Count;
    u8 m_unk2c[76];
    s64 m_pEvent;
    s64 m_pThread;
    u8 m_bRunning;
    u8 m_unk89[3];
    s32 m_Size;
    s64 m_pDevice;
    s64 m_pContext;
    s64 m_pHeap;
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_TextureStreaming_fields, 160);
OFFSET_ASSERT(hh_needle_ImplDX11_TextureStreaming_fields, m_unk8, 0);
OFFSET_ASSERT(hh_needle_ImplDX11_TextureStreaming_fields, m_pHead, 8);
OFFSET_ASSERT(hh_needle_ImplDX11_TextureStreaming_fields, m_pTail, 16);
OFFSET_ASSERT(hh_needle_ImplDX11_TextureStreaming_fields, m_unk20, 24);
OFFSET_ASSERT(hh_needle_ImplDX11_TextureStreaming_fields, m_Count, 32);
OFFSET_ASSERT(hh_needle_ImplDX11_TextureStreaming_fields, m_unk2c, 36);
OFFSET_ASSERT(hh_needle_ImplDX11_TextureStreaming_fields, m_pEvent, 112);
OFFSET_ASSERT(hh_needle_ImplDX11_TextureStreaming_fields, m_pThread, 120);
OFFSET_ASSERT(hh_needle_ImplDX11_TextureStreaming_fields, m_bRunning, 128);
OFFSET_ASSERT(hh_needle_ImplDX11_TextureStreaming_fields, m_unk89, 129);
OFFSET_ASSERT(hh_needle_ImplDX11_TextureStreaming_fields, m_Size, 132);
OFFSET_ASSERT(hh_needle_ImplDX11_TextureStreaming_fields, m_pDevice, 136);
OFFSET_ASSERT(hh_needle_ImplDX11_TextureStreaming_fields, m_pContext, 144);
OFFSET_ASSERT(hh_needle_ImplDX11_TextureStreaming_fields, m_pHeap, 152);

namespace hh { namespace needle { namespace ImplDX11 { 
struct TextureStreaming
{
    hh_needle_ImplDX11_TextureStreaming_fields fields;
    virtual ~TextureStreaming();
    virtual s64 FlushRequests(long a0);
    virtual s64 SetBudget(unsigned int a0);
    virtual s64 GetBudget();
    virtual s64 WakeThread();
    virtual s64 SetMode(int a0);
    virtual s64 SetCallback(long a0, long a1, long a2);
    virtual needleAllocBlock_tag *StartStreaming(long a0);
    virtual s64 StopStreaming(needleTextureStreamNode_tag*a0);
    TextureStreaming();
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_TextureStreaming, 168);
OFFSET_ASSERT(hh_needle_ImplDX11_TextureStreaming, fields, 8);

namespace hh { namespace needle { namespace ImplDX11 { 
struct TextureStreaming_vtbl
{
    s64(*CallWithRefHeld)(void);
    s64(*DevReturnZero4)(void);
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*FlushRequests)(s64);
    s64(*SetBudget)(u32);
    s64(*GetBudget)(void);
    s64(*WakeThread)(void);
    s64(*SetMode)(s32);
    s64(*SetCallback)(s64, s64, s64);
    needleAllocBlock_tag *(*StartStreaming)(s64);
    s64(*StopStreaming)(s64);
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_TextureStreaming_vtbl, 96);
OFFSET_ASSERT(hh_needle_ImplDX11_TextureStreaming_vtbl, CallWithRefHeld, 0);
OFFSET_ASSERT(hh_needle_ImplDX11_TextureStreaming_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(hh_needle_ImplDX11_TextureStreaming_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_ImplDX11_TextureStreaming_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_ImplDX11_TextureStreaming_vtbl, FlushRequests, 32);
OFFSET_ASSERT(hh_needle_ImplDX11_TextureStreaming_vtbl, SetBudget, 40);
OFFSET_ASSERT(hh_needle_ImplDX11_TextureStreaming_vtbl, GetBudget, 48);
OFFSET_ASSERT(hh_needle_ImplDX11_TextureStreaming_vtbl, WakeThread, 56);
OFFSET_ASSERT(hh_needle_ImplDX11_TextureStreaming_vtbl, SetMode, 64);
OFFSET_ASSERT(hh_needle_ImplDX11_TextureStreaming_vtbl, SetCallback, 72);
OFFSET_ASSERT(hh_needle_ImplDX11_TextureStreaming_vtbl, StartStreaming, 80);
OFFSET_ASSERT(hh_needle_ImplDX11_TextureStreaming_vtbl, StopStreaming, 88);

namespace hh { namespace needle { 
struct TextureStreaming
{
    // layout unknown: no IDB struct
    TextureStreaming();
};
} }

struct needleFlag0Setter_tag
{
    u8 unk0[160];
    s32 flags;
    u8 unka4[4];
};
SIZE_ASSERT(needleFlag0Setter_tag, 168);
OFFSET_ASSERT(needleFlag0Setter_tag, unk0, 0);
OFFSET_ASSERT(needleFlag0Setter_tag, flags, 160);
OFFSET_ASSERT(needleFlag0Setter_tag, unka4, 164);

struct needleFlag1Getter_tag
{
    u8 unk0[160];
    u8 flags;
    u8 unka1[7];
};
SIZE_ASSERT(needleFlag1Getter_tag, 168);
OFFSET_ASSERT(needleFlag1Getter_tag, unk0, 0);
OFFSET_ASSERT(needleFlag1Getter_tag, flags, 160);
OFFSET_ASSERT(needleFlag1Getter_tag, unka1, 161);

struct needleFlag1Setter_tag
{
    u8 unk0[160];
    s32 flags;
    u8 unka4[4];
};
SIZE_ASSERT(needleFlag1Setter_tag, 168);
OFFSET_ASSERT(needleFlag1Setter_tag, unk0, 0);
OFFSET_ASSERT(needleFlag1Setter_tag, flags, 160);
OFFSET_ASSERT(needleFlag1Setter_tag, unka4, 164);

struct needleFlagHolder_tag
{
    u8 unk0[160];
    s32 flags;
    u8 unka4[4];
};
SIZE_ASSERT(needleFlagHolder_tag, 168);
OFFSET_ASSERT(needleFlagHolder_tag, unk0, 0);
OFFSET_ASSERT(needleFlagHolder_tag, flags, 160);
OFFSET_ASSERT(needleFlagHolder_tag, unka4, 164);

struct needleGpuTimer_tag
{
    u8 unk0[144];
    s64 pWaitData;
};
SIZE_ASSERT(needleGpuTimer_tag, 152);
OFFSET_ASSERT(needleGpuTimer_tag, unk0, 0);
OFFSET_ASSERT(needleGpuTimer_tag, pWaitData, 144);

struct needleTargetViews_tag
{
    u8 unk0[48];
    u8 hasView;
    u8 unk31[7];
    s64 pPrevView;
    u8 unk40[16];
    s64 pResource;
    s64 pView;
};
SIZE_ASSERT(needleTargetViews_tag, 96);
OFFSET_ASSERT(needleTargetViews_tag, unk0, 0);
OFFSET_ASSERT(needleTargetViews_tag, hasView, 48);
OFFSET_ASSERT(needleTargetViews_tag, unk31, 49);
OFFSET_ASSERT(needleTargetViews_tag, pPrevView, 56);
OFFSET_ASSERT(needleTargetViews_tag, unk40, 64);
OFFSET_ASSERT(needleTargetViews_tag, pResource, 80);
OFFSET_ASSERT(needleTargetViews_tag, pView, 88);
