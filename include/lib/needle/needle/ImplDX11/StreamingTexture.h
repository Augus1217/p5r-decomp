#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { namespace ImplDX11 { 
struct StreamingTexture_fields
{
    u8 m_unk8[8];
    s64 m_pTexture;
    u8 m_unk18[8];
    s32 m_Width;
    s32 m_MipMask;
    s32 m_Height;
    s32 m_Format;
    u8 m_unk30[4];
    s32 m_MipNum;
    s32 m_SliceNum;
    u8 m_unk3c[4];
    s32 m_Usage;
    s32 m_BindFlags;
    u8 m_Mode;
    u8 m_unk49[807];
    s64 m_pCache;
    s32 m_MinDist;
    s32 m_BaseLevel;
    s64 m_pCallback;
    s64 m_pLink;
    u8 m_unk390[36];
    s32 m_bReady;
    u8 m_unk3b8[176];
    s64 m_pResource;
    u8 m_unk470[336];
    s32 m_Index;
    s32 m_Used;
    s32 m_Offset;
    u8 m_unk5cc[4];
    s64 m_pPendingResource;
    u8 m_unk5d8[8];
    s64 m_pNode;
    u8 m_unk5e8[13568];
    s32 m_LoadMask;
    u8 m_unk3aec[4];
    s64 m_pStreamer;
    s32 m_MaxDist;
    u8 m_unk3afc[12];
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_StreamingTexture_fields, 15104);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_fields, m_unk8, 0);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_fields, m_pTexture, 8);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_fields, m_unk18, 16);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_fields, m_Width, 24);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_fields, m_MipMask, 28);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_fields, m_Height, 32);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_fields, m_Format, 36);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_fields, m_unk30, 40);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_fields, m_MipNum, 44);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_fields, m_SliceNum, 48);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_fields, m_unk3c, 52);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_fields, m_Usage, 56);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_fields, m_BindFlags, 60);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_fields, m_Mode, 64);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_fields, m_unk49, 65);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_fields, m_pCache, 872);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_fields, m_MinDist, 880);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_fields, m_BaseLevel, 884);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_fields, m_pCallback, 888);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_fields, m_pLink, 896);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_fields, m_unk390, 904);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_fields, m_bReady, 940);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_fields, m_unk3b8, 944);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_fields, m_pResource, 1120);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_fields, m_unk470, 1128);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_fields, m_Index, 1464);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_fields, m_Used, 1468);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_fields, m_Offset, 1472);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_fields, m_unk5cc, 1476);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_fields, m_pPendingResource, 1480);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_fields, m_unk5d8, 1488);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_fields, m_pNode, 1496);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_fields, m_unk5e8, 1504);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_fields, m_LoadMask, 15072);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_fields, m_unk3aec, 15076);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_fields, m_pStreamer, 15080);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_fields, m_MaxDist, 15088);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_fields, m_unk3afc, 15092);

namespace hh { namespace needle { namespace ImplDX11 { 
struct StreamingTexture
{
    hh_needle_ImplDX11_StreamingTexture_fields fields;
    virtual ~StreamingTexture();
    virtual s64 Load(char*a0, unsigned long a1);
    virtual s64 RequestLevel(long a0, long a1, unsigned int a2);
    virtual s64 SetLevelMask(int a0);
    virtual void Update(unsigned long*a0);
    virtual s64 UpdateState();
    virtual s64 OnReset();
    virtual void OnRelease();
    StreamingTexture();
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_StreamingTexture, 15112);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture, fields, 8);

namespace hh { namespace needle { namespace ImplDX11 { 
struct StreamingTexture_vtbl
{
    s64(*CallWithRefHeld)(void);
    s64(*DevReturnZero4)(void);
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*Load)(char *, u64);
    s64(*RequestLevel)(s64, s64, u32);
    s64(*SetLevelMask)(s32);
    void(*Update)(u64 *);
    s64(*UpdateState)(void);
    s64(*OnReset)(void);
    void *OnRelease;
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_StreamingTexture_vtbl, 88);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_vtbl, CallWithRefHeld, 0);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_vtbl, Load, 32);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_vtbl, RequestLevel, 40);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_vtbl, SetLevelMask, 48);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_vtbl, Update, 56);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_vtbl, UpdateState, 64);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_vtbl, OnReset, 72);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTexture_vtbl, OnRelease, 80);

struct needleStreamingTextureBody_tag
{
    u8 unk0[896];
    s64 pReadCallback;
    s64 pBuffer;
    u8 unk390[216];
    s64 pResource;
    u8 unk470[13952];
    s64 pOwner;
};
SIZE_ASSERT(needleStreamingTextureBody_tag, 15096);
OFFSET_ASSERT(needleStreamingTextureBody_tag, unk0, 0);
OFFSET_ASSERT(needleStreamingTextureBody_tag, pReadCallback, 896);
OFFSET_ASSERT(needleStreamingTextureBody_tag, pBuffer, 904);
OFFSET_ASSERT(needleStreamingTextureBody_tag, unk390, 912);
OFFSET_ASSERT(needleStreamingTextureBody_tag, pResource, 1128);
OFFSET_ASSERT(needleStreamingTextureBody_tag, unk470, 1136);
OFFSET_ASSERT(needleStreamingTextureBody_tag, pOwner, 15088);

namespace hh { namespace needle { u32 *RenderQueueClear(needleStreamingTextureBody_tag*a1); } }
