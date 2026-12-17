#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { namespace ImplDX11 { 
struct StreamingTextureLevel_fields
{
    u8 m_unk8[56];
    s64 m_unk40;
    s64 m_unk48;
    s64 m_unk50;
    s64 m_unk58;
    u8 m_unk60[48];
    s64 m_unk90;
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_StreamingTextureLevel_fields, 144);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTextureLevel_fields, m_unk8, 0);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTextureLevel_fields, m_unk40, 56);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTextureLevel_fields, m_unk48, 64);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTextureLevel_fields, m_unk50, 72);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTextureLevel_fields, m_unk58, 80);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTextureLevel_fields, m_unk60, 88);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTextureLevel_fields, m_unk90, 136);

namespace hh { namespace needle { namespace ImplDX11 { 
struct StreamingTextureLevel
{
    hh_needle_ImplDX11_StreamingTextureLevel_fields fields;
    virtual ~StreamingTextureLevel();
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_StreamingTextureLevel, 152);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTextureLevel, fields, 8);

namespace hh { namespace needle { namespace ImplDX11 { 
struct StreamingTextureLevel_vtbl
{
    s64(*CallWithRefHeld)(void);
    s64(*DevReturnZero4)(void);
    void(*TextureStreaming)(void);
    s64(*Component)(void);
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
SIZE_ASSERT(hh_needle_ImplDX11_StreamingTextureLevel_vtbl, 136);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTextureLevel_vtbl, CallWithRefHeld, 0);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTextureLevel_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTextureLevel_vtbl, TextureStreaming, 16);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTextureLevel_vtbl, Component, 24);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTextureLevel_vtbl, GetInterface, 32);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTextureLevel_vtbl, GetInterface2, 40);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTextureLevel_vtbl, SetDebugName, 48);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTextureLevel_vtbl, GetDebugName, 56);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTextureLevel_vtbl, CopyDebugName, 64);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTextureLevel_vtbl, SetGpuWaitValue, 72);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTextureLevel_vtbl, IsNameReady, 80);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTextureLevel_vtbl, ImplDX11TextureStreamingUnlink, 88);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTextureLevel_vtbl, GetFlag0, 96);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTextureLevel_vtbl, SetFlag0, 104);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTextureLevel_vtbl, GetFlag1, 112);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTextureLevel_vtbl, SetFlag1, 120);
OFFSET_ASSERT(hh_needle_ImplDX11_StreamingTextureLevel_vtbl, SetupTargetViews, 128);

struct needleBuildInputIndex_tag
{
    u8 unk0[16];
    s64 pCache;
};
SIZE_ASSERT(needleBuildInputIndex_tag, 24);
OFFSET_ASSERT(needleBuildInputIndex_tag, unk0, 0);
OFFSET_ASSERT(needleBuildInputIndex_tag, pCache, 16);

struct needleBuildInputVertex_tag
{
    u8 unk0[16];
    s64 pCache;
};
SIZE_ASSERT(needleBuildInputVertex_tag, 24);
OFFSET_ASSERT(needleBuildInputVertex_tag, unk0, 0);
OFFSET_ASSERT(needleBuildInputVertex_tag, pCache, 16);

struct needleBuildOutput_tag
{
    u8 unk0[32];
    s64 pOutput;
};
SIZE_ASSERT(needleBuildOutput_tag, 40);
OFFSET_ASSERT(needleBuildOutput_tag, unk0, 0);
OFFSET_ASSERT(needleBuildOutput_tag, pOutput, 32);

struct needleBuildTarget_tag
{
    u8 unk0[264];
    s64 pSource;
};
SIZE_ASSERT(needleBuildTarget_tag, 272);
OFFSET_ASSERT(needleBuildTarget_tag, unk0, 0);
OFFSET_ASSERT(needleBuildTarget_tag, pSource, 264);

struct needleGraphicsDevice_tag
{
    u8 unk0[16];
    s64 pTextureLoader;
};
SIZE_ASSERT(needleGraphicsDevice_tag, 24);
OFFSET_ASSERT(needleGraphicsDevice_tag, unk0, 0);
OFFSET_ASSERT(needleGraphicsDevice_tag, pTextureLoader, 16);

struct needleImageBuffers_tag
{
    s64 pResource;
    s64 pTexture;
    s64 pPixelBuffer;
};
SIZE_ASSERT(needleImageBuffers_tag, 24);
OFFSET_ASSERT(needleImageBuffers_tag, pResource, 0);
OFFSET_ASSERT(needleImageBuffers_tag, pTexture, 8);
OFFSET_ASSERT(needleImageBuffers_tag, pPixelBuffer, 16);

struct needleImageInfo_tag
{
    s32 width;
    s32 height;
    s32 format;
    u8 unkc[4];
    s64 pPixels;
    s64 dataSize;
};
SIZE_ASSERT(needleImageInfo_tag, 32);
OFFSET_ASSERT(needleImageInfo_tag, width, 0);
OFFSET_ASSERT(needleImageInfo_tag, height, 4);
OFFSET_ASSERT(needleImageInfo_tag, format, 8);
OFFSET_ASSERT(needleImageInfo_tag, unkc, 12);
OFFSET_ASSERT(needleImageInfo_tag, pPixels, 16);
OFFSET_ASSERT(needleImageInfo_tag, dataSize, 24);

struct needleInputLayoutFactory_tag
{
    u8 unk0[16];
    s64 pRegistry;
};
SIZE_ASSERT(needleInputLayoutFactory_tag, 24);
OFFSET_ASSERT(needleInputLayoutFactory_tag, unk0, 0);
OFFSET_ASSERT(needleInputLayoutFactory_tag, pRegistry, 16);

struct needleKey_tag
{
    s64 pEntry;
};
SIZE_ASSERT(needleKey_tag, 8);
OFFSET_ASSERT(needleKey_tag, pEntry, 0);

struct needleLayoutObject_tag
{
    s64 pVtbl;
};
SIZE_ASSERT(needleLayoutObject_tag, 8);
OFFSET_ASSERT(needleLayoutObject_tag, pVtbl, 0);

struct needleLayoutSource_tag
{
    u8 header[40];
    s64 dataSize;
};
SIZE_ASSERT(needleLayoutSource_tag, 48);
OFFSET_ASSERT(needleLayoutSource_tag, header, 0);
OFFSET_ASSERT(needleLayoutSource_tag, dataSize, 40);

struct needleNameState_tag
{
    u8 unk0[45];
    u8 isOpen;
    u8 unk2e[2];
    u8 isDirty;
    u8 unk31[7];
};
SIZE_ASSERT(needleNameState_tag, 56);
OFFSET_ASSERT(needleNameState_tag, unk0, 0);
OFFSET_ASSERT(needleNameState_tag, isOpen, 45);
OFFSET_ASSERT(needleNameState_tag, unk2e, 46);
OFFSET_ASSERT(needleNameState_tag, isDirty, 48);
OFFSET_ASSERT(needleNameState_tag, unk31, 49);

struct needlePixelFormat_tag
{
    u8 unk0[4];
    s32 type;
    s32 flags;
    s32 bitSize;
    s32 maskR;
    s32 maskG;
    s32 maskB;
    s32 maskA;
};
SIZE_ASSERT(needlePixelFormat_tag, 32);
OFFSET_ASSERT(needlePixelFormat_tag, unk0, 0);
OFFSET_ASSERT(needlePixelFormat_tag, type, 4);
OFFSET_ASSERT(needlePixelFormat_tag, flags, 8);
OFFSET_ASSERT(needlePixelFormat_tag, bitSize, 12);
OFFSET_ASSERT(needlePixelFormat_tag, maskR, 16);
OFFSET_ASSERT(needlePixelFormat_tag, maskG, 20);
OFFSET_ASSERT(needlePixelFormat_tag, maskB, 24);
OFFSET_ASSERT(needlePixelFormat_tag, maskA, 28);

struct needleShaderPassBuilder_tag
{
    u8 header[16];
    s64 pPassDescs;
    u8 body[1856];
    s64 pPassInfos;
    u8 unk760[8];
    s64 pStageCursor;
    u8 unk770[8];
    s64 pCommandCursor;
    u8 unk780[8];
    s64 pIndexCursor;
    s64 pBlobTable;
    s64 pResourceHandles;
    s64 pBlobBase;
    s64 blobUsed;
    s64 pResourceKeys;
};
SIZE_ASSERT(needleShaderPassBuilder_tag, 1976);
OFFSET_ASSERT(needleShaderPassBuilder_tag, header, 0);
OFFSET_ASSERT(needleShaderPassBuilder_tag, pPassDescs, 16);
OFFSET_ASSERT(needleShaderPassBuilder_tag, body, 24);
OFFSET_ASSERT(needleShaderPassBuilder_tag, pPassInfos, 1880);
OFFSET_ASSERT(needleShaderPassBuilder_tag, unk760, 1888);
OFFSET_ASSERT(needleShaderPassBuilder_tag, pStageCursor, 1896);
OFFSET_ASSERT(needleShaderPassBuilder_tag, unk770, 1904);
OFFSET_ASSERT(needleShaderPassBuilder_tag, pCommandCursor, 1912);
OFFSET_ASSERT(needleShaderPassBuilder_tag, unk780, 1920);
OFFSET_ASSERT(needleShaderPassBuilder_tag, pIndexCursor, 1928);
OFFSET_ASSERT(needleShaderPassBuilder_tag, pBlobTable, 1936);
OFFSET_ASSERT(needleShaderPassBuilder_tag, pResourceHandles, 1944);
OFFSET_ASSERT(needleShaderPassBuilder_tag, pBlobBase, 1952);
OFFSET_ASSERT(needleShaderPassBuilder_tag, blobUsed, 1960);
OFFSET_ASSERT(needleShaderPassBuilder_tag, pResourceKeys, 1968);

struct needleShaderSet_tag
{
    u8 keys[256];
    s32 keyCount;
    u8 unk104[4];
    s64 pShaders;
};
SIZE_ASSERT(needleShaderSet_tag, 272);
OFFSET_ASSERT(needleShaderSet_tag, keys, 0);
OFFSET_ASSERT(needleShaderSet_tag, keyCount, 256);
OFFSET_ASSERT(needleShaderSet_tag, unk104, 260);
OFFSET_ASSERT(needleShaderSet_tag, pShaders, 264);

struct needleSortArray_tag
{
    u8 unk0[8];
    s64 valA;
    s64 valB;
    u8 unk18[8];
    s64 valC;
    s64 valD;
    u8 unk30[8];
    s64 valE;
    s64 valF;
    u8 unk48[8];
    s64 valG;
    s64 valH;
};
SIZE_ASSERT(needleSortArray_tag, 96);
OFFSET_ASSERT(needleSortArray_tag, unk0, 0);
OFFSET_ASSERT(needleSortArray_tag, valA, 8);
OFFSET_ASSERT(needleSortArray_tag, valB, 16);
OFFSET_ASSERT(needleSortArray_tag, unk18, 24);
OFFSET_ASSERT(needleSortArray_tag, valC, 32);
OFFSET_ASSERT(needleSortArray_tag, valD, 40);
OFFSET_ASSERT(needleSortArray_tag, unk30, 48);
OFFSET_ASSERT(needleSortArray_tag, valE, 56);
OFFSET_ASSERT(needleSortArray_tag, valF, 64);
OFFSET_ASSERT(needleSortArray_tag, unk48, 72);
OFFSET_ASSERT(needleSortArray_tag, valG, 80);
OFFSET_ASSERT(needleSortArray_tag, valH, 88);

struct needleSurfaceDescHeader_tag
{
    u8 unk0[4];
    u8 flags;
    u8 unk5[3];
    s32 magic;
    u8 unkc[4];
};
SIZE_ASSERT(needleSurfaceDescHeader_tag, 16);
OFFSET_ASSERT(needleSurfaceDescHeader_tag, unk0, 0);
OFFSET_ASSERT(needleSurfaceDescHeader_tag, flags, 4);
OFFSET_ASSERT(needleSurfaceDescHeader_tag, unk5, 5);
OFFSET_ASSERT(needleSurfaceDescHeader_tag, magic, 8);
OFFSET_ASSERT(needleSurfaceDescHeader_tag, unkc, 12);

struct needleSurfaceDesc_tag
{
    s32 viewX;
    s32 viewY;
    s32 viewWidth;
    s32 viewHeight;
    s32 viewLeft;
    s32 viewTop;
    s32 viewRowPitch;
    s32 viewLayers;
    u8 unk20[16];
    u8 isLinear;
    u8 hasMips;
    u8 unk32[6];
    s64 pFormat;
    s64 pData;
};
SIZE_ASSERT(needleSurfaceDesc_tag, 72);
OFFSET_ASSERT(needleSurfaceDesc_tag, viewX, 0);
OFFSET_ASSERT(needleSurfaceDesc_tag, viewY, 4);
OFFSET_ASSERT(needleSurfaceDesc_tag, viewWidth, 8);
OFFSET_ASSERT(needleSurfaceDesc_tag, viewHeight, 12);
OFFSET_ASSERT(needleSurfaceDesc_tag, viewLeft, 16);
OFFSET_ASSERT(needleSurfaceDesc_tag, viewTop, 20);
OFFSET_ASSERT(needleSurfaceDesc_tag, viewRowPitch, 24);
OFFSET_ASSERT(needleSurfaceDesc_tag, viewLayers, 28);
OFFSET_ASSERT(needleSurfaceDesc_tag, unk20, 32);
OFFSET_ASSERT(needleSurfaceDesc_tag, isLinear, 48);
OFFSET_ASSERT(needleSurfaceDesc_tag, hasMips, 49);
OFFSET_ASSERT(needleSurfaceDesc_tag, unk32, 50);
OFFSET_ASSERT(needleSurfaceDesc_tag, pFormat, 56);
OFFSET_ASSERT(needleSurfaceDesc_tag, pData, 64);

struct needleSurfaceSource_tag
{
    u8 unk0[8];
    s64 pSourceData;
    u8 unk10[208];
    u8 unke0;
    u8 unke1[7];
};
SIZE_ASSERT(needleSurfaceSource_tag, 232);
OFFSET_ASSERT(needleSurfaceSource_tag, unk0, 0);
OFFSET_ASSERT(needleSurfaceSource_tag, pSourceData, 8);
OFFSET_ASSERT(needleSurfaceSource_tag, unk10, 16);
OFFSET_ASSERT(needleSurfaceSource_tag, unke0, 224);
OFFSET_ASSERT(needleSurfaceSource_tag, unke1, 225);

struct needleTextureCreateInfo_tag
{
    s32 kind;
    u8 format;
    u8 unk5[3];
    s32 width;
    s32 height;
    s32 depth;
    s32 layerNum;
    s32 usage;
    u8 unk1c[8];
    s32 isCube;
};
SIZE_ASSERT(needleTextureCreateInfo_tag, 40);
OFFSET_ASSERT(needleTextureCreateInfo_tag, kind, 0);
OFFSET_ASSERT(needleTextureCreateInfo_tag, format, 4);
OFFSET_ASSERT(needleTextureCreateInfo_tag, unk5, 5);
OFFSET_ASSERT(needleTextureCreateInfo_tag, width, 8);
OFFSET_ASSERT(needleTextureCreateInfo_tag, height, 12);
OFFSET_ASSERT(needleTextureCreateInfo_tag, depth, 16);
OFFSET_ASSERT(needleTextureCreateInfo_tag, layerNum, 20);
OFFSET_ASSERT(needleTextureCreateInfo_tag, usage, 24);
OFFSET_ASSERT(needleTextureCreateInfo_tag, unk1c, 28);
OFFSET_ASSERT(needleTextureCreateInfo_tag, isCube, 36);

struct needleTextureResource_tag
{
    u8 unk0[16];
    s64 pLoader;
};
SIZE_ASSERT(needleTextureResource_tag, 24);
OFFSET_ASSERT(needleTextureResource_tag, unk0, 0);
OFFSET_ASSERT(needleTextureResource_tag, pLoader, 16);

struct needleTextureViewBuilder_tag
{
    u8 unk0[16];
    s64 pLoader;
};
SIZE_ASSERT(needleTextureViewBuilder_tag, 24);
OFFSET_ASSERT(needleTextureViewBuilder_tag, unk0, 0);
OFFSET_ASSERT(needleTextureViewBuilder_tag, pLoader, 16);

struct needleTgaSource_tag
{
    u8 unk0[8];
    s64 size;
    u8 unk10[112];
    u8 unk80;
    u8 unk81[7];
};
SIZE_ASSERT(needleTgaSource_tag, 136);
OFFSET_ASSERT(needleTgaSource_tag, unk0, 0);
OFFSET_ASSERT(needleTgaSource_tag, size, 8);
OFFSET_ASSERT(needleTgaSource_tag, unk10, 16);
OFFSET_ASSERT(needleTgaSource_tag, unk80, 128);
OFFSET_ASSERT(needleTgaSource_tag, unk81, 129);

namespace hh { namespace needle { void GcmAddressToOffsetFromMember(long a1); } }
namespace hh { namespace needle { s64(*(*(*ReleaseRefFromOwner(long a1))))(u64); } }
namespace hh { namespace needle { s64 SortSpan(s64 pBegin, char *pEnd, s64(*(*pCmp))(s64 *, s64 *)); } }
namespace hh { namespace needle { s64 Sort4Comparator(hh_needle_HandlePair *a1, hh_needle_HandlePair *a1_, hh_needle_HandlePair *a3, hh_needle_HandlePair *a4, s64(*(*pCmp))(s64 *, s64 *)); } }
namespace hh { namespace needle { s64 SortInsertion(hh_needle_HandlePair *pBegin, s64 *pEnd, s64(*(*pCmp))(s64 *, s64 *)); } }
namespace hh { namespace needle { bool SortBucket(needleSortArray_tag *pBegin, s64 *pEnd, s64(*(*pCmp))(s64 *, s64 *)); } }
namespace hh { namespace needle { s64 FindSurfaceFormatInfo(int a0); } }
namespace hh { namespace needle { s32 *FindSurfaceFormat(int a1); } }
namespace hh { namespace needle { bool IsDx10Header(needleSurfaceDescHeader_tag*a0); } }
namespace hh { namespace needle { bool ImplDX11LoadFromMem(needleGraphicsDevice_tag*a0, int a1, int a2, int a3, unsigned int a4, unsigned int a5, char a6, long a7, needleResource_tag**a8); } }
namespace hh { namespace needle { s64 ImplDX11LoadTexture(long a0, unsigned long*a1, needleTextureResource_tag*a2, int a3, unsigned int a4, unsigned int a5, unsigned int a6, unsigned int a7, unsigned int a8, unsigned int a9, unsigned int a10, unsigned int a11, unsigned int a12, int a13, char a14, unsigned int**a15, needleResource_tag**a16); } }
namespace hh { namespace needle { s64 GetDdsFormat(needlePixelFormat_tag*a0); } }
namespace hh { namespace needle { bool IsDDSHeader(unsigned int*a1, unsigned long a1_); } }
namespace hh { namespace needle { s64 CreateSurfaceDesc(long a0, needleTextureCreateInfo_tag*a1); } }
namespace hh { namespace needle { __n128 GetSurfaceDesc(long a0, needleSurfaceDesc_tag*a1); } }
namespace hh { namespace needle { s64 SurfaceDescFromTextureInfo(long a1, long a1_, long a3, int a4, int a5, int a6, char a7); } }
namespace hh { namespace needle { s64 ParseSurfaceDesc(needleSurfaceSource_tag*a0, long a1); } }
namespace hh { namespace needle { s64 CreateTextureFromData(needleTextureViewBuilder_tag*ctx, long data, unsigned long size, unsigned int width, unsigned int height, unsigned int depth, int format, char isCube, __int128 out); } }
namespace hh { namespace needle { bool IsPNGFileHeader(long a1, long a1_); } }
namespace hh { namespace needle { s64 CreateTextureFromTga(long device, long data, long size, int a4, int a5, int a6, int a7, char flag, __int128 out); } }
namespace hh { namespace needle { s64 ParseTga(needleImageBuffers_tag*buffers, needleTgaSource_tag*source, needleImageInfo_tag*info); } }
namespace hh { namespace needle { void SetViewports(needleDeviceContext_tag*a1, long a1_, int a3); } }
namespace hh { namespace needle { void SetScissorRects(long a1, long a1_, unsigned int a3); } }
namespace hh { namespace needle { needleResource_tag *CreateInputLayout(long a0, needleLayoutObject_tag*a1, needleLayoutSource_tag*a2); } }
namespace hh { namespace needle { s64 DrawStateCreate(needleStateDescInit_tag*owner); } }
namespace hh { namespace needle { s64 *DrawStateDestroy(long**ppState); } }
namespace hh { namespace needle { s64 ResetScratchArenas(long unused, needleKey_tag*state); } }
namespace hh { namespace needle { u64 *CommandContextCreate(hh_needle_HandlePair*arena, long owner); } }
namespace hh { namespace needle { void NullFunc(long a0); } }
namespace hh { namespace needle { s64(*(*(*ReleaseBindingTables(long***result))))(u64); } }
namespace hh { namespace needle { s64(*(*(*ReleaseBindingSet(long a1))))(u64); } }
namespace hh { namespace needle { s64 BuildModelResource(needleInputLayoutFactory_tag*ctx, needleInputLayoutParams_tag*source); } }
namespace hh { namespace needle { s64 BindingArraysAlloc(needleResourceTable_tag*arrays, hh_needle_HandlePair*arena, needleBuildOutput_tag*desc); } }
namespace hh { namespace needle { void ShaderVertexRegister(long**table, unsigned int index, int flags, needleShaderSet_tag*set); } }
namespace hh { namespace needle { void ShaderPixelRegister(long**table, unsigned int index, int flags, needleShaderSet_tag*set); } }
namespace hh { namespace needle { void ShaderComputeRegister(long**table, unsigned int index, int flags, needleShaderSet_tag*set); } }
namespace hh { namespace needle { u32 *WriteVertexShaderCommands(needleShaderPassBuilder_tag*a0, long a1, unsigned int a2, int a3, needleBuildTarget_tag*a4, unsigned int*a5, unsigned int*a6); } }
namespace hh { namespace needle { u32 *WritePixelShaderCommands(needleShaderPassBuilder_tag*a0, needleBuildInputVertex_tag*a1, unsigned int a2, int a3, needleShaderSet_tag*a4, unsigned int*a5, unsigned int*a6); } }
namespace hh { namespace needle { u32 *WriteComputeShaderCommands(needleShaderPassBuilder_tag*a0, needleBuildInputIndex_tag*a1, unsigned int a2, int a3, needleShaderSet_tag*a4, unsigned int*a5, unsigned int*a6); } }
