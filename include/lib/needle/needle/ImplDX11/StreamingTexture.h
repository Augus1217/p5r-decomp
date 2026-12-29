#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { namespace ImplDX11 { 
/// Size 0x3B08.
class StreamingTexture
{
public:
    u8 m_unk8[8]; ///< 0x8
    s64 m_pTexture; ///< 0x10
    u8 m_unk18[8]; ///< 0x18
    s32 m_Width; ///< 0x20
    s32 m_MipMask; ///< 0x24
    s32 m_Height; ///< 0x28
    s32 m_Format; ///< 0x2C
    u8 m_unk30[4]; ///< 0x30
    s32 m_MipNum; ///< 0x34
    s32 m_SliceNum; ///< 0x38
    u8 m_unk3c[4]; ///< 0x3C
    s32 m_Usage; ///< 0x40
    s32 m_BindFlags; ///< 0x44
    u8 m_Mode; ///< 0x48
    u8 m_unk49[807]; ///< 0x49
    s64 m_pCache; ///< 0x370
    s32 m_MinDist; ///< 0x378
    s32 m_BaseLevel; ///< 0x37C
    s64 m_pCallback; ///< 0x380
    s64 m_pLink; ///< 0x388
    u8 m_unk390[36]; ///< 0x390
    s32 m_bReady; ///< 0x3B4
    u8 m_unk3b8[96]; ///< 0x3B8
    s64 m_ResourceContainer; ///< 0x418
    u8 m_unk420[48]; ///< 0x420
    s64 m_pPrev; ///< 0x450
    s64 m_pNext; ///< 0x458
    s64 m_pParent; ///< 0x460
    s64 m_pResource; ///< 0x468
    s64 m_pSource; ///< 0x470
    u8 m_unk478[24]; ///< 0x478
    u8 m_ResourceTable[304]; ///< 0x490
    s32 m_Index; ///< 0x5C0
    s32 m_Used; ///< 0x5C4
    s32 m_Offset; ///< 0x5C8
    u8 m_unk5cc[4]; ///< 0x5CC
    hh::needle::Resource *m_pPendingResource; ///< 0x5D0
    u8 m_unk5d8[8]; ///< 0x5D8
    s64 m_pNode; ///< 0x5E0
    u8 m_unk5e8[13568]; ///< 0x5E8
    s32 m_LoadMask; ///< 0x3AE8
    u8 m_unk3aec[4]; ///< 0x3AEC
    s64 m_pStreamer; ///< 0x3AF0
    s32 m_MaxDist; ///< 0x3AF8
    u8 m_unk3afc[4]; ///< 0x3AFC
    s32 m_State; ///< 0x3B00
    u8 m_unk3b04[4]; ///< 0x3B04

    virtual s64 CallWithRefHeld();
    virtual s64 DevReturnZero4();
    virtual ~StreamingTexture();
    virtual s64 Load(char *a0, u64 a1);
    virtual s64 RequestLevel(s64 a0, s64 a1, u32 a2);
    virtual s64 SetLevelMask(s32 a0);
    virtual void Update(u64 *a0);
    virtual s64 UpdateState();
    virtual s64 OnReset();
    virtual void OnRelease();
    StreamingTexture();
};
} } }
SIZE_ASSERT(hh::needle::ImplDX11::StreamingTexture, 15112);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_unk8, 8);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_pTexture, 16);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_unk18, 24);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_Width, 32);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_MipMask, 36);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_Height, 40);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_Format, 44);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_unk30, 48);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_MipNum, 52);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_SliceNum, 56);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_unk3c, 60);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_Usage, 64);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_BindFlags, 68);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_Mode, 72);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_unk49, 73);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_pCache, 880);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_MinDist, 888);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_BaseLevel, 892);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_pCallback, 896);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_pLink, 904);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_unk390, 912);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_bReady, 948);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_unk3b8, 952);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_ResourceContainer, 1048);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_unk420, 1056);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_pPrev, 1104);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_pNext, 1112);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_pParent, 1120);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_pResource, 1128);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_pSource, 1136);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_unk478, 1144);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_ResourceTable, 1168);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_Index, 1472);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_Used, 1476);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_Offset, 1480);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_unk5cc, 1484);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_pPendingResource, 1488);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_unk5d8, 1496);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_pNode, 1504);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_unk5e8, 1512);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_LoadMask, 15080);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_unk3aec, 15084);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_pStreamer, 15088);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_MaxDist, 15096);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_unk3afc, 15100);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_State, 15104);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTexture, m_unk3b04, 15108);

/// Size 0x3AF8.
typedef struct needleStreamingTextureBody_tag
{
    u8 unk0[896]; ///< 0x0
    s64(*pReadCallback)(s32, u8 *); ///< 0x380
    void *pBuffer; ///< 0x388
    u8 unk390[216]; ///< 0x390
    hh::needle::Resource *pResource; ///< 0x468
    u8 unk470[13952]; ///< 0x470
    needleTextureStreamingState *pOwner; ///< 0x3AF0
} needleStreamingTextureBody;
SIZE_ASSERT(needleStreamingTextureBody, 15096);
OFFSET_ASSERT(needleStreamingTextureBody, unk0, 0);
OFFSET_ASSERT(needleStreamingTextureBody, pReadCallback, 896);
OFFSET_ASSERT(needleStreamingTextureBody, pBuffer, 904);
OFFSET_ASSERT(needleStreamingTextureBody, unk390, 912);
OFFSET_ASSERT(needleStreamingTextureBody, pResource, 1128);
OFFSET_ASSERT(needleStreamingTextureBody, unk470, 1136);
OFFSET_ASSERT(needleStreamingTextureBody, pOwner, 15088);

extern "C" {
extern s64 *needleTextureStreamingSecondaryVtable HIDDEN;
}

namespace hh { namespace needle { u32 *RenderQueueClear(needleStreamingTextureBody *a1); } }
