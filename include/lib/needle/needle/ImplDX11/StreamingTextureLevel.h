#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/ImplDX11/NeedleResourceContainer.h"

namespace hh { namespace needle { namespace ImplDX11 { 
/// Size 0x98.
class StreamingTextureLevel
{
public:
    u8 m_unk8[56]; ///< 0x8
    s64 m_unk40; ///< 0x40
    s64 m_unk48; ///< 0x48
    s64 m_unk50; ///< 0x50
    s64 m_unk58; ///< 0x58
    u8 m_unk60[48]; ///< 0x60
    s64 m_unk90; ///< 0x90

    virtual s64 CallWithRefHeld();
    virtual s64 DevReturnZero4();
    virtual ~StreamingTextureLevel();
    virtual s64 GetInterface(s64 a0);
    virtual s64 GetInterface2(s64 a0);
    virtual void SetDebugName(s64 a0);
    virtual s64 GetDebugName();
    virtual void CopyDebugName();
    virtual s64 SetGpuWaitValue(f32 a0);
    virtual bool IsNameReady();
    virtual void ImplDX11TextureStreamingUnlink();
    virtual s64 GetFlag0();
    virtual s64 SetFlag0(char a0);
    virtual s64 GetFlag1();
    virtual s64 SetFlag1(char a0);
    virtual u32 *SetupTargetViews(s64 a0);
};
} } }
SIZE_ASSERT(hh::needle::ImplDX11::StreamingTextureLevel, 152);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTextureLevel, m_unk8, 8);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTextureLevel, m_unk40, 64);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTextureLevel, m_unk48, 72);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTextureLevel, m_unk50, 80);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTextureLevel, m_unk58, 88);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTextureLevel, m_unk60, 96);
OFFSET_ASSERT(hh::needle::ImplDX11::StreamingTextureLevel, m_unk90, 144);

/// Size 0x18.
typedef struct needleBuildInputIndex_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pCache; ///< 0x10
} needleBuildInputIndex;
SIZE_ASSERT(needleBuildInputIndex, 24);
OFFSET_ASSERT(needleBuildInputIndex, unk0, 0);
OFFSET_ASSERT(needleBuildInputIndex, pCache, 16);

/// Size 0x18.
typedef struct needleBuildInputVertex_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pCache; ///< 0x10
} needleBuildInputVertex;
SIZE_ASSERT(needleBuildInputVertex, 24);
OFFSET_ASSERT(needleBuildInputVertex, unk0, 0);
OFFSET_ASSERT(needleBuildInputVertex, pCache, 16);

/// Size 0x28.
typedef struct needleBuildOutput_tag
{
    u8 unk0[32]; ///< 0x0
    s64 pOutput; ///< 0x20
} needleBuildOutput;
SIZE_ASSERT(needleBuildOutput, 40);
OFFSET_ASSERT(needleBuildOutput, unk0, 0);
OFFSET_ASSERT(needleBuildOutput, pOutput, 32);

/// Size 0x110.
typedef struct needleBuildTarget_tag
{
    u8 unk0[256]; ///< 0x0
    s32 sourceNum; ///< 0x100
    u8 unk104[4]; ///< 0x104
    s64 pSource; ///< 0x108
} needleBuildTarget;
SIZE_ASSERT(needleBuildTarget, 272);
OFFSET_ASSERT(needleBuildTarget, unk0, 0);
OFFSET_ASSERT(needleBuildTarget, sourceNum, 256);
OFFSET_ASSERT(needleBuildTarget, unk104, 260);
OFFSET_ASSERT(needleBuildTarget, pSource, 264);

/// Size 0x18.
typedef struct needleGraphicsDevice_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pTextureLoader; ///< 0x10
} needleGraphicsDevice;
SIZE_ASSERT(needleGraphicsDevice, 24);
OFFSET_ASSERT(needleGraphicsDevice, unk0, 0);
OFFSET_ASSERT(needleGraphicsDevice, pTextureLoader, 16);

/// Size 0x18.
typedef struct needleImageBuffers_tag
{
    s64 pResource; ///< 0x0
    s64 pTexture; ///< 0x8
    s64 pPixelBuffer; ///< 0x10
} needleImageBuffers;
SIZE_ASSERT(needleImageBuffers, 24);
OFFSET_ASSERT(needleImageBuffers, pResource, 0);
OFFSET_ASSERT(needleImageBuffers, pTexture, 8);
OFFSET_ASSERT(needleImageBuffers, pPixelBuffer, 16);

/// Size 0x20.
typedef struct needleImageInfo_tag
{
    s32 width; ///< 0x0
    s32 height; ///< 0x4
    s32 format; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 pPixels; ///< 0x10
    s64 dataSize; ///< 0x18
} needleImageInfo;
SIZE_ASSERT(needleImageInfo, 32);
OFFSET_ASSERT(needleImageInfo, width, 0);
OFFSET_ASSERT(needleImageInfo, height, 4);
OFFSET_ASSERT(needleImageInfo, format, 8);
OFFSET_ASSERT(needleImageInfo, unkc, 12);
OFFSET_ASSERT(needleImageInfo, pPixels, 16);
OFFSET_ASSERT(needleImageInfo, dataSize, 24);

/// Size 0x18.
typedef struct needleInputLayoutFactory_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pRegistry; ///< 0x10
} needleInputLayoutFactory;
SIZE_ASSERT(needleInputLayoutFactory, 24);
OFFSET_ASSERT(needleInputLayoutFactory, unk0, 0);
OFFSET_ASSERT(needleInputLayoutFactory, pRegistry, 16);

/// Size 0x8.
typedef struct needleKey_tag
{
    s64 pEntry; ///< 0x0
} needleKey;
SIZE_ASSERT(needleKey, 8);
OFFSET_ASSERT(needleKey, pEntry, 0);

/// Size 0x8.
typedef struct needleLayoutObject_tag
{
    s64 pVtbl; ///< 0x0
} needleLayoutObject;
SIZE_ASSERT(needleLayoutObject, 8);
OFFSET_ASSERT(needleLayoutObject, pVtbl, 0);

/// Size 0x30.
typedef struct needleLayoutSource_tag
{
    u8 header[40]; ///< 0x0
    s64 dataSize; ///< 0x28
} needleLayoutSource;
SIZE_ASSERT(needleLayoutSource, 48);
OFFSET_ASSERT(needleLayoutSource, header, 0);
OFFSET_ASSERT(needleLayoutSource, dataSize, 40);

/// Size 0x38.
typedef struct needleNameState_tag
{
    u8 unk0[45]; ///< 0x0
    u8 isOpen; ///< 0x2D
    u8 unk2e[2]; ///< 0x2E
    u8 isDirty; ///< 0x30
    u8 unk31[7]; ///< 0x31
} needleNameState;
SIZE_ASSERT(needleNameState, 56);
OFFSET_ASSERT(needleNameState, unk0, 0);
OFFSET_ASSERT(needleNameState, isOpen, 45);
OFFSET_ASSERT(needleNameState, unk2e, 46);
OFFSET_ASSERT(needleNameState, isDirty, 48);
OFFSET_ASSERT(needleNameState, unk31, 49);

/// Size 0x20.
typedef struct needlePixelFormat_tag
{
    u8 unk0[4]; ///< 0x0
    s32 type; ///< 0x4
    s32 flags; ///< 0x8
    s32 bitSize; ///< 0xC
    s32 maskR; ///< 0x10
    s32 maskG; ///< 0x14
    s32 maskB; ///< 0x18
    s32 maskA; ///< 0x1C
} needlePixelFormat;
SIZE_ASSERT(needlePixelFormat, 32);
OFFSET_ASSERT(needlePixelFormat, unk0, 0);
OFFSET_ASSERT(needlePixelFormat, type, 4);
OFFSET_ASSERT(needlePixelFormat, flags, 8);
OFFSET_ASSERT(needlePixelFormat, bitSize, 12);
OFFSET_ASSERT(needlePixelFormat, maskR, 16);
OFFSET_ASSERT(needlePixelFormat, maskG, 20);
OFFSET_ASSERT(needlePixelFormat, maskB, 24);
OFFSET_ASSERT(needlePixelFormat, maskA, 28);

/// Size 0x7B8.
typedef struct needleShaderPassBuilder_tag
{
    u8 header[16]; ///< 0x0
    s64 pPassDescs; ///< 0x10
    u8 body[1856]; ///< 0x18
    s64 pPassInfos; ///< 0x758
    s64 pStageStart; ///< 0x760
    s64 pStageCursor; ///< 0x768
    s64 pCommandStart; ///< 0x770
    s64 pCommandCursor; ///< 0x778
    s64 pIndexStart; ///< 0x780
    s64 pIndexCursor; ///< 0x788
    s64 pBlobTable; ///< 0x790
    s64 pResourceHandles; ///< 0x798
    s64 pBlobBase; ///< 0x7A0
    s64 blobUsed; ///< 0x7A8
    s64 pResourceKeys; ///< 0x7B0
} needleShaderPassBuilder;
SIZE_ASSERT(needleShaderPassBuilder, 1976);
OFFSET_ASSERT(needleShaderPassBuilder, header, 0);
OFFSET_ASSERT(needleShaderPassBuilder, pPassDescs, 16);
OFFSET_ASSERT(needleShaderPassBuilder, body, 24);
OFFSET_ASSERT(needleShaderPassBuilder, pPassInfos, 1880);
OFFSET_ASSERT(needleShaderPassBuilder, pStageStart, 1888);
OFFSET_ASSERT(needleShaderPassBuilder, pStageCursor, 1896);
OFFSET_ASSERT(needleShaderPassBuilder, pCommandStart, 1904);
OFFSET_ASSERT(needleShaderPassBuilder, pCommandCursor, 1912);
OFFSET_ASSERT(needleShaderPassBuilder, pIndexStart, 1920);
OFFSET_ASSERT(needleShaderPassBuilder, pIndexCursor, 1928);
OFFSET_ASSERT(needleShaderPassBuilder, pBlobTable, 1936);
OFFSET_ASSERT(needleShaderPassBuilder, pResourceHandles, 1944);
OFFSET_ASSERT(needleShaderPassBuilder, pBlobBase, 1952);
OFFSET_ASSERT(needleShaderPassBuilder, blobUsed, 1960);
OFFSET_ASSERT(needleShaderPassBuilder, pResourceKeys, 1968);

/// Size 0x110.
typedef struct needleShaderSet_tag
{
    u8 keys[256]; ///< 0x0
    s32 keyCount; ///< 0x100
    u8 unk104[4]; ///< 0x104
    s64 pShaders; ///< 0x108
} needleShaderSet;
SIZE_ASSERT(needleShaderSet, 272);
OFFSET_ASSERT(needleShaderSet, keys, 0);
OFFSET_ASSERT(needleShaderSet, keyCount, 256);
OFFSET_ASSERT(needleShaderSet, unk104, 260);
OFFSET_ASSERT(needleShaderSet, pShaders, 264);

/// Size 0x60.
typedef struct needleSortArray_tag
{
    s64 keyA; ///< 0x0
    s64 valA; ///< 0x8
    s64 valB; ///< 0x10
    hh::needle::HandlePair keyB; ///< 0x18
    s64 valC; ///< 0x20
    s64 valD; ///< 0x28
    hh::needle::HandlePair keyC; ///< 0x30
    s64 valE; ///< 0x38
    s64 valF; ///< 0x40
    hh::needle::HandlePair keyD; ///< 0x48
    s64 valG; ///< 0x50
    s64 valH; ///< 0x58
} needleSortArray;
SIZE_ASSERT(needleSortArray, 96);
OFFSET_ASSERT(needleSortArray, keyA, 0);
OFFSET_ASSERT(needleSortArray, valA, 8);
OFFSET_ASSERT(needleSortArray, valB, 16);
OFFSET_ASSERT(needleSortArray, keyB, 24);
OFFSET_ASSERT(needleSortArray, valC, 32);
OFFSET_ASSERT(needleSortArray, valD, 40);
OFFSET_ASSERT(needleSortArray, keyC, 48);
OFFSET_ASSERT(needleSortArray, valE, 56);
OFFSET_ASSERT(needleSortArray, valF, 64);
OFFSET_ASSERT(needleSortArray, keyD, 72);
OFFSET_ASSERT(needleSortArray, valG, 80);
OFFSET_ASSERT(needleSortArray, valH, 88);

/// Size 0x10.
typedef struct needleSurfaceDescHeader_tag
{
    u8 unk0[4]; ///< 0x0
    u8 flags; ///< 0x4
    u8 unk5[3]; ///< 0x5
    s32 magic; ///< 0x8
    u8 unkc[4]; ///< 0xC
} needleSurfaceDescHeader;
SIZE_ASSERT(needleSurfaceDescHeader, 16);
OFFSET_ASSERT(needleSurfaceDescHeader, unk0, 0);
OFFSET_ASSERT(needleSurfaceDescHeader, flags, 4);
OFFSET_ASSERT(needleSurfaceDescHeader, unk5, 5);
OFFSET_ASSERT(needleSurfaceDescHeader, magic, 8);
OFFSET_ASSERT(needleSurfaceDescHeader, unkc, 12);

/// Size 0x48.
typedef struct needleSurfaceDesc_tag
{
    s32 viewX; ///< 0x0
    s32 viewY; ///< 0x4
    s32 viewWidth; ///< 0x8
    s32 viewHeight; ///< 0xC
    s32 viewLeft; ///< 0x10
    s32 viewTop; ///< 0x14
    s32 viewRowPitch; ///< 0x18
    s32 viewLayers; ///< 0x1C
    u8 unk20[16]; ///< 0x20
    u8 isLinear; ///< 0x30
    u8 hasMips; ///< 0x31
    u8 unk32[6]; ///< 0x32
    s64 pFormat; ///< 0x38
    s64 pData; ///< 0x40
} needleSurfaceDesc;
SIZE_ASSERT(needleSurfaceDesc, 72);
OFFSET_ASSERT(needleSurfaceDesc, viewX, 0);
OFFSET_ASSERT(needleSurfaceDesc, viewY, 4);
OFFSET_ASSERT(needleSurfaceDesc, viewWidth, 8);
OFFSET_ASSERT(needleSurfaceDesc, viewHeight, 12);
OFFSET_ASSERT(needleSurfaceDesc, viewLeft, 16);
OFFSET_ASSERT(needleSurfaceDesc, viewTop, 20);
OFFSET_ASSERT(needleSurfaceDesc, viewRowPitch, 24);
OFFSET_ASSERT(needleSurfaceDesc, viewLayers, 28);
OFFSET_ASSERT(needleSurfaceDesc, unk20, 32);
OFFSET_ASSERT(needleSurfaceDesc, isLinear, 48);
OFFSET_ASSERT(needleSurfaceDesc, hasMips, 49);
OFFSET_ASSERT(needleSurfaceDesc, unk32, 50);
OFFSET_ASSERT(needleSurfaceDesc, pFormat, 56);
OFFSET_ASSERT(needleSurfaceDesc, pData, 64);

/// Size 0xE8.
typedef struct needleSurfaceSource_tag
{
    s64 pSource; ///< 0x0
    s64 pSourceData; ///< 0x8
    u8 unk10[12]; ///< 0x10
    s8 format; ///< 0x1C
    u8 unk1d[195]; ///< 0x1D
    u8 unke0; ///< 0xE0
    u8 unke1[7]; ///< 0xE1
} needleSurfaceSource;
SIZE_ASSERT(needleSurfaceSource, 232);
OFFSET_ASSERT(needleSurfaceSource, pSource, 0);
OFFSET_ASSERT(needleSurfaceSource, pSourceData, 8);
OFFSET_ASSERT(needleSurfaceSource, unk10, 16);
OFFSET_ASSERT(needleSurfaceSource, format, 28);
OFFSET_ASSERT(needleSurfaceSource, unk1d, 29);
OFFSET_ASSERT(needleSurfaceSource, unke0, 224);
OFFSET_ASSERT(needleSurfaceSource, unke1, 225);

/// Size 0x70.
typedef struct needleTextureCreateInfo_tag
{
    s32 kind; ///< 0x0
    u8 format; ///< 0x4
    u8 unk5[3]; ///< 0x5
    s32 width; ///< 0x8
    s32 height; ///< 0xC
    s32 depth; ///< 0x10
    s32 layerNum; ///< 0x14
    s32 usage; ///< 0x18
    u8 unk1c[8]; ///< 0x1C
    s32 isCube; ///< 0x24
    u8 unk28[72]; ///< 0x28
} needleTextureCreateInfo;
SIZE_ASSERT(needleTextureCreateInfo, 112);
OFFSET_ASSERT(needleTextureCreateInfo, kind, 0);
OFFSET_ASSERT(needleTextureCreateInfo, format, 4);
OFFSET_ASSERT(needleTextureCreateInfo, unk5, 5);
OFFSET_ASSERT(needleTextureCreateInfo, width, 8);
OFFSET_ASSERT(needleTextureCreateInfo, height, 12);
OFFSET_ASSERT(needleTextureCreateInfo, depth, 16);
OFFSET_ASSERT(needleTextureCreateInfo, layerNum, 20);
OFFSET_ASSERT(needleTextureCreateInfo, usage, 24);
OFFSET_ASSERT(needleTextureCreateInfo, unk1c, 28);
OFFSET_ASSERT(needleTextureCreateInfo, isCube, 36);
OFFSET_ASSERT(needleTextureCreateInfo, unk28, 40);

/// Size 0x18.
typedef struct needleTextureResource_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pLoader; ///< 0x10
} needleTextureResource;
SIZE_ASSERT(needleTextureResource, 24);
OFFSET_ASSERT(needleTextureResource, unk0, 0);
OFFSET_ASSERT(needleTextureResource, pLoader, 16);

/// Size 0x18.
typedef struct needleTextureViewBuilder_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pLoader; ///< 0x10
} needleTextureViewBuilder;
SIZE_ASSERT(needleTextureViewBuilder, 24);
OFFSET_ASSERT(needleTextureViewBuilder, unk0, 0);
OFFSET_ASSERT(needleTextureViewBuilder, pLoader, 16);

/// Size 0x88.
typedef struct needleTgaSource_tag
{
    s64 pData; ///< 0x0
    s64 size; ///< 0x8
    u8 hasAlpha; ///< 0x10
    u8 unk11[11]; ///< 0x11
    s32 width; ///< 0x1C
    s32 height; ///< 0x20
    s32 pixelFormat; ///< 0x24
    s32 flags; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s64 imageInfo; ///< 0x30
    s32 numImage; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    s64 pExtra; ///< 0x40
    s32 stride; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    s64 pImageBuffers; ///< 0x50
    s64 pTexture; ///< 0x58
    s64 pSampler; ///< 0x60
    u8 unk68[24]; ///< 0x68
    u8 unk80; ///< 0x80
    u8 unk81[7]; ///< 0x81
} needleTgaSource;
SIZE_ASSERT(needleTgaSource, 136);
OFFSET_ASSERT(needleTgaSource, pData, 0);
OFFSET_ASSERT(needleTgaSource, size, 8);
OFFSET_ASSERT(needleTgaSource, hasAlpha, 16);
OFFSET_ASSERT(needleTgaSource, unk11, 17);
OFFSET_ASSERT(needleTgaSource, width, 28);
OFFSET_ASSERT(needleTgaSource, height, 32);
OFFSET_ASSERT(needleTgaSource, pixelFormat, 36);
OFFSET_ASSERT(needleTgaSource, flags, 40);
OFFSET_ASSERT(needleTgaSource, unk2c, 44);
OFFSET_ASSERT(needleTgaSource, imageInfo, 48);
OFFSET_ASSERT(needleTgaSource, numImage, 56);
OFFSET_ASSERT(needleTgaSource, unk3c, 60);
OFFSET_ASSERT(needleTgaSource, pExtra, 64);
OFFSET_ASSERT(needleTgaSource, stride, 72);
OFFSET_ASSERT(needleTgaSource, unk4c, 76);
OFFSET_ASSERT(needleTgaSource, pImageBuffers, 80);
OFFSET_ASSERT(needleTgaSource, pTexture, 88);
OFFSET_ASSERT(needleTgaSource, pSampler, 96);
OFFSET_ASSERT(needleTgaSource, unk68, 104);
OFFSET_ASSERT(needleTgaSource, unk80, 128);
OFFSET_ASSERT(needleTgaSource, unk81, 129);

extern "C" {
extern s32 needleDdsFormatInfoTable[0] HIDDEN;
extern u32 needleDdsFormatTable[54] HIDDEN;
extern u32 needleDdsAlphaFormatTable[18] HIDDEN;
extern s32 needleDdsFourccTable[0] HIDDEN;
extern const char *needleSemanticNames[8] HIDDEN;
}

namespace hh { namespace needle { void GcmAddressToOffsetFromMember(s64 address); } }
namespace hh { namespace needle { s64(*(*(*ReleaseRefFromOwner(s64 a1))))(u64); } }
namespace hh { namespace needle { s64 SortSpan(s64 pBegin, char *pEnd, s64(*(*pCmp))(s64 *, s64 *)); } }
namespace hh { namespace needle { s64 Sort4Comparator(hh::needle::HandlePair *a1, hh::needle::HandlePair *a2, hh::needle::HandlePair *a3, hh::needle::HandlePair *a4, s64(*(*pCmp))(s64 *, s64 *)); } }
namespace hh { namespace needle { s64 SortInsertion(hh::needle::HandlePair *pBegin, s64 *pEnd, s64(*(*pCmp))(s64 *, s64 *)); } }
namespace hh { namespace needle { bool SortBucket(needleSortArray *pBegin, s64 *pEnd, s64(*(*pCmp))(s64 *, s64 *)); } }
namespace hh { namespace needle { s64 FindSurfaceFormatInfo(s32 format); } }
namespace hh { namespace needle { s32 *FindSurfaceFormat(s32 format); } }
namespace hh { namespace needle { bool IsDx10Header(needleSurfaceDescHeader *pHeader); } }
namespace hh { namespace needle { bool ImplDX11LoadFromMem(needleGraphicsDevice *a0, s32 a1, s32 a2, s32 a3, u32 a4, u32 a5, char a6, s64 a7, needleResource **a8); } }
namespace hh { namespace needle { s32 ImplDX11LoadTexture(s64 a0, u64 *a1, needleTextureResource *a2, s32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11, u32 a12, s32 a13, char a14, u32 **a15, needleResource **a16); } }
namespace hh { namespace needle { s64 GetDdsFormat(needlePixelFormat *a0); } }
namespace hh { namespace needle { bool IsDDSHeader(u32 *pMagic, u64 size); } }
namespace hh { namespace needle { s64 CreateSurfaceDesc(s64 a0, needleTextureCreateInfo *a1); } }
namespace hh { namespace needle { __n128 GetSurfaceDesc(s64 a0, needleSurfaceDesc *a1); } }
namespace hh { namespace needle { s32 SurfaceDescFromTextureInfo(s64 a1, s64 a2, s64 a3, s32 a4, s32 a5, s32 a6, char a7); } }
namespace hh { namespace needle { s32 ParseSurfaceDesc(needleSurfaceSource *a0, s64 a1); } }
namespace hh { namespace needle { s32 CreateTextureFromData(needleTextureViewBuilder *ctx, s64 data, u64 size, u32 width, u32 height, u32 depth, s32 format, char isCube, __int128 out); } }
namespace hh { namespace needle { bool IsPNGFileHeader(s64 a1, s64 a2); } }
namespace hh { namespace needle { s32 CreateTextureFromTga(s64 device, s64 data, s64 size, s32 a4, s32 a5, s32 a6, s32 a7, char flag, __int128 out); } }
namespace hh { namespace needle { s32 ParseTga(needleImageBuffers *buffers, needleTgaSource *source, needleImageInfo *info); } }
namespace hh { namespace needle { void SetViewports(needleDeviceContext *a1, s64 a2, s32 a3); } }
namespace hh { namespace needle { void SetScissorRects(s64 a1, s64 a2, u32 a3); } }
namespace hh { namespace needle { needleResource *CreateInputLayout(s64 a0, needleLayoutObject *a1, needleLayoutSource *a2); } }
namespace hh { namespace needle { s64 DrawStateCreate(needleStateDescInit *owner); } }
namespace hh { namespace needle { s64 *DrawStateDestroy(s64 **ppState); } }
namespace hh { namespace needle { s64 ResetScratchArenas(s64 unused, needleKey *state); } }
namespace hh { namespace needle { u64 *CommandContextCreate(hh::needle::HandlePair *arena, s64 owner); } }
namespace hh { namespace needle { void NullFunc(s64 a0); } }
namespace hh { namespace needle { s64(*(*(*ReleaseBindingTables(s64 ***result))))(u64); } }
namespace hh { namespace needle { s64(*(*(*ReleaseBindingSet(s64 a1))))(u64); } }
namespace hh { namespace needle { s64 BuildModelResource(needleInputLayoutFactory *ctx, needleInputLayoutParams *source); } }
namespace hh { namespace needle { s64 BindingArraysAlloc(needleResourceTable *arrays, hh::needle::HandlePair *arena, needleBuildOutput *desc); } }
namespace hh { namespace needle { void ShaderVertexRegister(s64 **table, u32 index, s32 flags, needleShaderSet *set); } }
namespace hh { namespace needle { void ShaderPixelRegister(s64 **table, u32 index, s32 flags, needleShaderSet *set); } }
namespace hh { namespace needle { void ShaderComputeRegister(s64 **table, u32 index, s32 flags, needleShaderSet *set); } }
namespace hh { namespace needle { u32 *WriteVertexShaderCommands(needleShaderPassBuilder *a0, s64 a1, u32 a2, s32 a3, needleBuildTarget *a4, u32 *a5, u32 *a6); } }
namespace hh { namespace needle { u32 *WritePixelShaderCommands(needleShaderPassBuilder *a0, needleBuildInputVertex *a1, u32 a2, s32 a3, needleShaderSet *a4, u32 *a5, u32 *a6); } }
namespace hh { namespace needle { u32 *WriteComputeShaderCommands(needleShaderPassBuilder *a0, needleBuildInputIndex *a1, u32 a2, s32 a3, needleShaderSet *a4, u32 *a5, u32 *a6); } }
