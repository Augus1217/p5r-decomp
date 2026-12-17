#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
struct ContextScene_fields
{
    u8 m_unk8[358544];
};
} }
SIZE_ASSERT(hh_needle_ContextScene_fields, 358544);
OFFSET_ASSERT(hh_needle_ContextScene_fields, m_unk8, 0);

namespace hh { namespace needle { 
struct ContextScene
{
    hh_needle_ContextScene_fields fields;
    virtual ~ContextScene();
};
} }
SIZE_ASSERT(hh_needle_ContextScene, 358552);
OFFSET_ASSERT(hh_needle_ContextScene, fields, 8);

namespace hh { namespace needle { 
struct ContextScene_vtbl
{
    s64(*CallWithRefHeld)(void);
    s64(*DevReturnZero4)(void);
    void(*ReleaseNoop)(void);
    s64(*dtor)(void);
};
} }
SIZE_ASSERT(hh_needle_ContextScene_vtbl, 32);
OFFSET_ASSERT(hh_needle_ContextScene_vtbl, CallWithRefHeld, 0);
OFFSET_ASSERT(hh_needle_ContextScene_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(hh_needle_ContextScene_vtbl, ReleaseNoop, 16);
OFFSET_ASSERT(hh_needle_ContextScene_vtbl, dtor, 24);

namespace hh { namespace needle { 
struct Holder_fields
{
    u8 m_unk8[16];
};
} }
SIZE_ASSERT(hh_needle_Holder_fields, 16);
OFFSET_ASSERT(hh_needle_Holder_fields, m_unk8, 0);

namespace hh { namespace needle { 
struct Holder
{
    hh_needle_Holder_fields fields;
    virtual ~Holder();
};
} }
SIZE_ASSERT(hh_needle_Holder, 24);
OFFSET_ASSERT(hh_needle_Holder, fields, 8);

namespace hh { namespace needle { 
struct Holder_vtbl
{
    s64(*CallWithRefHeld)(void);
    s64(*DevReturnZero4)(void);
    void(*dtor)(void);
    s64(*dtor_del)(void);
};
} }
SIZE_ASSERT(hh_needle_Holder_vtbl, 32);
OFFSET_ASSERT(hh_needle_Holder_vtbl, CallWithRefHeld, 0);
OFFSET_ASSERT(hh_needle_Holder_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(hh_needle_Holder_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_Holder_vtbl, dtor_del, 24);

namespace hh { namespace needle { 
struct OwnerObject
{
    u8 __vftable[16];
    s64 m_pObject;
    ~OwnerObject();
};
} }
SIZE_ASSERT(hh_needle_OwnerObject, 24);
OFFSET_ASSERT(hh_needle_OwnerObject, __vftable, 0);
OFFSET_ASSERT(hh_needle_OwnerObject, m_pObject, 16);

namespace hh { namespace needle { 
struct Stream_fields
{
    u8 m_unk8[3064];
};
} }
SIZE_ASSERT(hh_needle_Stream_fields, 3064);
OFFSET_ASSERT(hh_needle_Stream_fields, m_unk8, 0);

namespace hh { namespace needle { 
struct Stream
{
    hh_needle_Stream_fields fields;
    virtual ~Stream();
};
} }
SIZE_ASSERT(hh_needle_Stream, 3072);
OFFSET_ASSERT(hh_needle_Stream, fields, 8);

namespace hh { namespace needle { 
struct Stream_vtbl
{
    s64(*CallWithRefHeld)(void);
    s64(*DevReturnZero4)(void);
    void(*dtor)(void);
    s64(*dtor_del)(void);
};
} }
SIZE_ASSERT(hh_needle_Stream_vtbl, 32);
OFFSET_ASSERT(hh_needle_Stream_vtbl, CallWithRefHeld, 0);
OFFSET_ASSERT(hh_needle_Stream_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(hh_needle_Stream_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_Stream_vtbl, dtor_del, 24);

namespace hh { namespace needle { 
struct Table_fields
{
    u8 m_unk8[24608];
};
} }
SIZE_ASSERT(hh_needle_Table_fields, 24608);
OFFSET_ASSERT(hh_needle_Table_fields, m_unk8, 0);

namespace hh { namespace needle { 
struct Table
{
    hh_needle_Table_fields fields;
    virtual ~Table();
};
} }
SIZE_ASSERT(hh_needle_Table, 24616);
OFFSET_ASSERT(hh_needle_Table, fields, 8);

namespace hh { namespace needle { 
struct Table_vtbl
{
    s64(*CallWithRefHeld)(void);
    s64(*DevReturnZero4)(void);
    void(*dtor)(void);
    s64(*dtor_del)(void);
};
} }
SIZE_ASSERT(hh_needle_Table_vtbl, 32);
OFFSET_ASSERT(hh_needle_Table_vtbl, CallWithRefHeld, 0);
OFFSET_ASSERT(hh_needle_Table_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(hh_needle_Table_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_Table_vtbl, dtor_del, 24);

struct needleBindCompute_tag
{
    u8 header[14360];
    s32 slotCount;
    u8 slotData[344148];
    s64 dirtyUniforms;
    s64 dirtyTextures;
    s64 dirtySamplers;
    s64 dirtyBuffers;
    s32 dirtyFlags;
    s16 slotMask;
    u8 slotMaskExt[2];
};
SIZE_ASSERT(needleBindCompute_tag, 358552);
OFFSET_ASSERT(needleBindCompute_tag, header, 0);
OFFSET_ASSERT(needleBindCompute_tag, slotCount, 14360);
OFFSET_ASSERT(needleBindCompute_tag, slotData, 14364);
OFFSET_ASSERT(needleBindCompute_tag, dirtyUniforms, 358512);
OFFSET_ASSERT(needleBindCompute_tag, dirtyTextures, 358520);
OFFSET_ASSERT(needleBindCompute_tag, dirtySamplers, 358528);
OFFSET_ASSERT(needleBindCompute_tag, dirtyBuffers, 358536);
OFFSET_ASSERT(needleBindCompute_tag, dirtyFlags, 358544);
OFFSET_ASSERT(needleBindCompute_tag, slotMask, 358548);
OFFSET_ASSERT(needleBindCompute_tag, slotMaskExt, 358550);

struct needleBindMaskCompute_tag
{
    u8 header[14360];
    s32 slotCount;
    u8 slotData[344184];
    s16 slotMask;
    u8 slotMaskExt[2];
};
SIZE_ASSERT(needleBindMaskCompute_tag, 358552);
OFFSET_ASSERT(needleBindMaskCompute_tag, header, 0);
OFFSET_ASSERT(needleBindMaskCompute_tag, slotCount, 14360);
OFFSET_ASSERT(needleBindMaskCompute_tag, slotData, 14364);
OFFSET_ASSERT(needleBindMaskCompute_tag, slotMask, 358548);
OFFSET_ASSERT(needleBindMaskCompute_tag, slotMaskExt, 358550);

struct needleBindMaskPixel_tag
{
    u8 header[14360];
    s32 slotCount;
    u8 slotData[229456];
    s16 slotMask;
    u8 slotMaskExt[2];
};
SIZE_ASSERT(needleBindMaskPixel_tag, 243824);
OFFSET_ASSERT(needleBindMaskPixel_tag, header, 0);
OFFSET_ASSERT(needleBindMaskPixel_tag, slotCount, 14360);
OFFSET_ASSERT(needleBindMaskPixel_tag, slotData, 14364);
OFFSET_ASSERT(needleBindMaskPixel_tag, slotMask, 243820);
OFFSET_ASSERT(needleBindMaskPixel_tag, slotMaskExt, 243822);

struct needleBindMaskResourcesCompute_tag
{
    u8 header[80];
    s64 pPasses;
};
SIZE_ASSERT(needleBindMaskResourcesCompute_tag, 88);
OFFSET_ASSERT(needleBindMaskResourcesCompute_tag, header, 0);
OFFSET_ASSERT(needleBindMaskResourcesCompute_tag, pPasses, 80);

struct needleBindMaskResourcesPixel_tag
{
    u8 header[80];
    s64 pPasses;
};
SIZE_ASSERT(needleBindMaskResourcesPixel_tag, 88);
OFFSET_ASSERT(needleBindMaskResourcesPixel_tag, header, 0);
OFFSET_ASSERT(needleBindMaskResourcesPixel_tag, pPasses, 80);

struct needleBindMaskResourcesVertex_tag
{
    u8 header[80];
    s64 pPasses;
};
SIZE_ASSERT(needleBindMaskResourcesVertex_tag, 88);
OFFSET_ASSERT(needleBindMaskResourcesVertex_tag, header, 0);
OFFSET_ASSERT(needleBindMaskResourcesVertex_tag, pPasses, 80);

struct needleBindMaskSourceCompute_tag
{
    u8 tables[32];
    s64 pTableIndex;
};
SIZE_ASSERT(needleBindMaskSourceCompute_tag, 40);
OFFSET_ASSERT(needleBindMaskSourceCompute_tag, tables, 0);
OFFSET_ASSERT(needleBindMaskSourceCompute_tag, pTableIndex, 32);

struct needleBindMaskSourcePixel_tag
{
    u8 tables[32];
    s64 pTableIndex;
};
SIZE_ASSERT(needleBindMaskSourcePixel_tag, 40);
OFFSET_ASSERT(needleBindMaskSourcePixel_tag, tables, 0);
OFFSET_ASSERT(needleBindMaskSourcePixel_tag, pTableIndex, 32);

struct needleBindMaskSourceVertex_tag
{
    u8 tables[32];
    s64 pTableIndex;
};
SIZE_ASSERT(needleBindMaskSourceVertex_tag, 40);
OFFSET_ASSERT(needleBindMaskSourceVertex_tag, tables, 0);
OFFSET_ASSERT(needleBindMaskSourceVertex_tag, pTableIndex, 32);

struct needleBindMaskVertex_tag
{
    u8 header[14360];
    s32 slotCount;
    u8 slotData[114728];
    s16 slotMask;
    u8 slotMaskExt[2];
};
SIZE_ASSERT(needleBindMaskVertex_tag, 129096);
OFFSET_ASSERT(needleBindMaskVertex_tag, header, 0);
OFFSET_ASSERT(needleBindMaskVertex_tag, slotCount, 14360);
OFFSET_ASSERT(needleBindMaskVertex_tag, slotData, 14364);
OFFSET_ASSERT(needleBindMaskVertex_tag, slotMask, 129092);
OFFSET_ASSERT(needleBindMaskVertex_tag, slotMaskExt, 129094);

struct needleBindOutputCompute_tag
{
    u8 header[16];
    s64 count;
};
SIZE_ASSERT(needleBindOutputCompute_tag, 24);
OFFSET_ASSERT(needleBindOutputCompute_tag, header, 0);
OFFSET_ASSERT(needleBindOutputCompute_tag, count, 16);

struct needleBindOutputPixel_tag
{
    u8 header[16];
    s64 count;
};
SIZE_ASSERT(needleBindOutputPixel_tag, 24);
OFFSET_ASSERT(needleBindOutputPixel_tag, header, 0);
OFFSET_ASSERT(needleBindOutputPixel_tag, count, 16);

struct needleBindOutputVertex_tag
{
    u8 header[16];
    s64 count;
};
SIZE_ASSERT(needleBindOutputVertex_tag, 24);
OFFSET_ASSERT(needleBindOutputVertex_tag, header, 0);
OFFSET_ASSERT(needleBindOutputVertex_tag, count, 16);

struct needleBindPixel_tag
{
    u8 header[14360];
    s32 slotCount;
    u8 slotData[229420];
    s64 dirtyUniforms;
    s64 dirtyTextures;
    s64 dirtySamplers;
    s64 dirtyBuffers;
    s32 dirtyFlags;
    s16 slotMask;
    u8 slotMaskExt[2];
};
SIZE_ASSERT(needleBindPixel_tag, 243824);
OFFSET_ASSERT(needleBindPixel_tag, header, 0);
OFFSET_ASSERT(needleBindPixel_tag, slotCount, 14360);
OFFSET_ASSERT(needleBindPixel_tag, slotData, 14364);
OFFSET_ASSERT(needleBindPixel_tag, dirtyUniforms, 243784);
OFFSET_ASSERT(needleBindPixel_tag, dirtyTextures, 243792);
OFFSET_ASSERT(needleBindPixel_tag, dirtySamplers, 243800);
OFFSET_ASSERT(needleBindPixel_tag, dirtyBuffers, 243808);
OFFSET_ASSERT(needleBindPixel_tag, dirtyFlags, 243816);
OFFSET_ASSERT(needleBindPixel_tag, slotMask, 243820);
OFFSET_ASSERT(needleBindPixel_tag, slotMaskExt, 243822);

struct needleBindResources_tag
{
    u8 header[40];
    s64 pUniformTable;
    u8 pTextureTable[8];
    s64 pResourceTable;
    u8 pSamplerTable[16];
    s64 pPasses;
};
SIZE_ASSERT(needleBindResources_tag, 88);
OFFSET_ASSERT(needleBindResources_tag, header, 0);
OFFSET_ASSERT(needleBindResources_tag, pUniformTable, 40);
OFFSET_ASSERT(needleBindResources_tag, pTextureTable, 48);
OFFSET_ASSERT(needleBindResources_tag, pResourceTable, 56);
OFFSET_ASSERT(needleBindResources_tag, pSamplerTable, 64);
OFFSET_ASSERT(needleBindResources_tag, pPasses, 80);

struct needleBindSamplerDesc_tag
{
    u8 pData[16];
    s32 count;
    u8 offset[4];
};
SIZE_ASSERT(needleBindSamplerDesc_tag, 24);
OFFSET_ASSERT(needleBindSamplerDesc_tag, pData, 0);
OFFSET_ASSERT(needleBindSamplerDesc_tag, count, 16);
OFFSET_ASSERT(needleBindSamplerDesc_tag, offset, 20);

struct needleBindSamplerDst_tag
{
    u8 pData[16];
    s64 count;
};
SIZE_ASSERT(needleBindSamplerDst_tag, 24);
OFFSET_ASSERT(needleBindSamplerDst_tag, pData, 0);
OFFSET_ASSERT(needleBindSamplerDst_tag, count, 16);

struct needleBindSamplerState_tag
{
    u8 header[114688];
    s16 textureMask;
    u8 samplerMask[6];
};
SIZE_ASSERT(needleBindSamplerState_tag, 114696);
OFFSET_ASSERT(needleBindSamplerState_tag, header, 0);
OFFSET_ASSERT(needleBindSamplerState_tag, textureMask, 114688);
OFFSET_ASSERT(needleBindSamplerState_tag, samplerMask, 114690);

struct needleBindSourceCompute_tag
{
    u8 tables[32];
    s64 pTableIndex;
};
SIZE_ASSERT(needleBindSourceCompute_tag, 40);
OFFSET_ASSERT(needleBindSourceCompute_tag, tables, 0);
OFFSET_ASSERT(needleBindSourceCompute_tag, pTableIndex, 32);

struct needleBindSourcePixel_tag
{
    u8 tables[32];
    s64 pTableIndex;
};
SIZE_ASSERT(needleBindSourcePixel_tag, 40);
OFFSET_ASSERT(needleBindSourcePixel_tag, tables, 0);
OFFSET_ASSERT(needleBindSourcePixel_tag, pTableIndex, 32);

struct needleBindSourceVertex_tag
{
    u8 tables[32];
    s64 pTableIndex;
};
SIZE_ASSERT(needleBindSourceVertex_tag, 40);
OFFSET_ASSERT(needleBindSourceVertex_tag, tables, 0);
OFFSET_ASSERT(needleBindSourceVertex_tag, pTableIndex, 32);

struct needleBindStateRef_tag
{
    s64 pVtable;
};
SIZE_ASSERT(needleBindStateRef_tag, 8);
OFFSET_ASSERT(needleBindStateRef_tag, pVtable, 0);

struct needleBindState_tag
{
    u8 unk0[16];
    s64 pPixelShader;
    u8 unk18[432];
    s64 pBoundShader;
};
SIZE_ASSERT(needleBindState_tag, 464);
OFFSET_ASSERT(needleBindState_tag, unk0, 0);
OFFSET_ASSERT(needleBindState_tag, pPixelShader, 16);
OFFSET_ASSERT(needleBindState_tag, unk18, 24);
OFFSET_ASSERT(needleBindState_tag, pBoundShader, 456);

struct needleBindTextureDesc_tag
{
    u8 pData[16];
    s32 count;
    u8 offset[4];
};
SIZE_ASSERT(needleBindTextureDesc_tag, 24);
OFFSET_ASSERT(needleBindTextureDesc_tag, pData, 0);
OFFSET_ASSERT(needleBindTextureDesc_tag, count, 16);
OFFSET_ASSERT(needleBindTextureDesc_tag, offset, 20);

struct needleBindTextureDst_tag
{
    u8 pData[16];
    s64 count;
};
SIZE_ASSERT(needleBindTextureDst_tag, 24);
OFFSET_ASSERT(needleBindTextureDst_tag, pData, 0);
OFFSET_ASSERT(needleBindTextureDst_tag, count, 16);

struct needleBindTextureState_tag
{
    u8 header[114688];
    s16 textureMask;
    u8 samplerMask[6];
};
SIZE_ASSERT(needleBindTextureState_tag, 114696);
OFFSET_ASSERT(needleBindTextureState_tag, header, 0);
OFFSET_ASSERT(needleBindTextureState_tag, textureMask, 114688);
OFFSET_ASSERT(needleBindTextureState_tag, samplerMask, 114690);

struct needleBindUniformDst_tag
{
    u8 pData[16];
    s64 count;
};
SIZE_ASSERT(needleBindUniformDst_tag, 24);
OFFSET_ASSERT(needleBindUniformDst_tag, pData, 0);
OFFSET_ASSERT(needleBindUniformDst_tag, count, 16);

struct needleBindUniformState_tag
{
    u8 header[114688];
    s16 uniformMask;
    s16 textureMask;
    u8 samplerMask[4];
};
SIZE_ASSERT(needleBindUniformState_tag, 114696);
OFFSET_ASSERT(needleBindUniformState_tag, header, 0);
OFFSET_ASSERT(needleBindUniformState_tag, uniformMask, 114688);
OFFSET_ASSERT(needleBindUniformState_tag, textureMask, 114690);
OFFSET_ASSERT(needleBindUniformState_tag, samplerMask, 114692);

struct needleBindVertex_tag
{
    u8 header[14360];
    s32 slotCount;
    u8 slotData[114692];
    s64 dirtyUniforms;
    s64 dirtyTextures;
    s64 dirtySamplers;
    s64 dirtyBuffers;
    s32 dirtyFlags;
    s16 slotMask;
    u8 slotMaskExt[2];
};
SIZE_ASSERT(needleBindVertex_tag, 129096);
OFFSET_ASSERT(needleBindVertex_tag, header, 0);
OFFSET_ASSERT(needleBindVertex_tag, slotCount, 14360);
OFFSET_ASSERT(needleBindVertex_tag, slotData, 14364);
OFFSET_ASSERT(needleBindVertex_tag, dirtyUniforms, 129056);
OFFSET_ASSERT(needleBindVertex_tag, dirtyTextures, 129064);
OFFSET_ASSERT(needleBindVertex_tag, dirtySamplers, 129072);
OFFSET_ASSERT(needleBindVertex_tag, dirtyBuffers, 129080);
OFFSET_ASSERT(needleBindVertex_tag, dirtyFlags, 129088);
OFFSET_ASSERT(needleBindVertex_tag, slotMask, 129092);
OFFSET_ASSERT(needleBindVertex_tag, slotMaskExt, 129094);

struct needleBlendStateKey_tag
{
    u8 unk0[24];
    s64 pState;
    u8 desc[264];
    s32 hash;
    s32 isUsed;
};
SIZE_ASSERT(needleBlendStateKey_tag, 304);
OFFSET_ASSERT(needleBlendStateKey_tag, unk0, 0);
OFFSET_ASSERT(needleBlendStateKey_tag, pState, 24);
OFFSET_ASSERT(needleBlendStateKey_tag, desc, 32);
OFFSET_ASSERT(needleBlendStateKey_tag, hash, 296);
OFFSET_ASSERT(needleBlendStateKey_tag, isUsed, 300);

struct needleBlobRef_tag
{
    u8 pData[8];
    s64 pInfo;
};
SIZE_ASSERT(needleBlobRef_tag, 16);
OFFSET_ASSERT(needleBlobRef_tag, pData, 0);
OFFSET_ASSERT(needleBlobRef_tag, pInfo, 8);

struct needleCommandBuffer_tag
{
    u8 unk0[8];
    s64 pBase;
};
SIZE_ASSERT(needleCommandBuffer_tag, 16);
OFFSET_ASSERT(needleCommandBuffer_tag, unk0, 0);
OFFSET_ASSERT(needleCommandBuffer_tag, pBase, 8);

struct needleComputeCommandList_tag
{
    u8 commandData[14344];
    s32 commandCount;
    u8 commandSize[4];
};
SIZE_ASSERT(needleComputeCommandList_tag, 14352);
OFFSET_ASSERT(needleComputeCommandList_tag, commandData, 0);
OFFSET_ASSERT(needleComputeCommandList_tag, commandCount, 14344);
OFFSET_ASSERT(needleComputeCommandList_tag, commandSize, 14348);

struct needleComputeResourceTable_tag
{
    u8 pTables[32];
    s64 pSlotMap;
};
SIZE_ASSERT(needleComputeResourceTable_tag, 40);
OFFSET_ASSERT(needleComputeResourceTable_tag, pTables, 0);
OFFSET_ASSERT(needleComputeResourceTable_tag, pSlotMap, 32);

struct needleCreateContext_tag
{
    u8 header[16];
    s64 pDevice;
};
SIZE_ASSERT(needleCreateContext_tag, 24);
OFFSET_ASSERT(needleCreateContext_tag, header, 0);
OFFSET_ASSERT(needleCreateContext_tag, pDevice, 16);

struct needleDrawArgsCompute_tag
{
    u8 pOwner[16];
    s64 pBlock;
};
SIZE_ASSERT(needleDrawArgsCompute_tag, 24);
OFFSET_ASSERT(needleDrawArgsCompute_tag, pOwner, 0);
OFFSET_ASSERT(needleDrawArgsCompute_tag, pBlock, 16);

struct needleDrawArgsPixel_tag
{
    u8 pOwner[16];
    s64 pBlock;
};
SIZE_ASSERT(needleDrawArgsPixel_tag, 24);
OFFSET_ASSERT(needleDrawArgsPixel_tag, pOwner, 0);
OFFSET_ASSERT(needleDrawArgsPixel_tag, pBlock, 16);

struct needleDrawArgsVertex_tag
{
    u8 pOwner[16];
    s64 pBlock;
};
SIZE_ASSERT(needleDrawArgsVertex_tag, 24);
OFFSET_ASSERT(needleDrawArgsVertex_tag, pOwner, 0);
OFFSET_ASSERT(needleDrawArgsVertex_tag, pBlock, 16);

struct needleDrawResourceSet_tag
{
    u8 pDevice[40];
    s64 pResourceEntries;
    u8 resourceEntryCount[32];
    s64 pStageTable;
};
SIZE_ASSERT(needleDrawResourceSet_tag, 88);
OFFSET_ASSERT(needleDrawResourceSet_tag, pDevice, 0);
OFFSET_ASSERT(needleDrawResourceSet_tag, pResourceEntries, 40);
OFFSET_ASSERT(needleDrawResourceSet_tag, resourceEntryCount, 48);
OFFSET_ASSERT(needleDrawResourceSet_tag, pStageTable, 80);

struct needleDrawStateImpl_tag
{
    u8 unk0[16];
    s64 pComputeShader;
    u8 unk18[840];
    s64 pCurrent;
};
SIZE_ASSERT(needleDrawStateImpl_tag, 872);
OFFSET_ASSERT(needleDrawStateImpl_tag, unk0, 0);
OFFSET_ASSERT(needleDrawStateImpl_tag, pComputeShader, 16);
OFFSET_ASSERT(needleDrawStateImpl_tag, unk18, 24);
OFFSET_ASSERT(needleDrawStateImpl_tag, pCurrent, 864);

struct needleDrawStateRef_tag
{
    s64 pVtable;
};
SIZE_ASSERT(needleDrawStateRef_tag, 8);
OFFSET_ASSERT(needleDrawStateRef_tag, pVtable, 0);

struct needleHandleArrayKey_tag
{
    u8 keyData[16];
    s32 flags;
    u8 unk14[4];
};
SIZE_ASSERT(needleHandleArrayKey_tag, 24);
OFFSET_ASSERT(needleHandleArrayKey_tag, keyData, 0);
OFFSET_ASSERT(needleHandleArrayKey_tag, flags, 16);
OFFSET_ASSERT(needleHandleArrayKey_tag, unk14, 20);

struct needleItemHandle_tag
{
    s64 vtable;
};
SIZE_ASSERT(needleItemHandle_tag, 8);
OFFSET_ASSERT(needleItemHandle_tag, vtable, 0);

struct needleItemRef_tag
{
    u8 unk0[8];
    s32 state;
    u8 unkc[60];
    s64 pItem;
    s32 index;
    u8 unk54[4];
};
SIZE_ASSERT(needleItemRef_tag, 88);
OFFSET_ASSERT(needleItemRef_tag, unk0, 0);
OFFSET_ASSERT(needleItemRef_tag, state, 8);
OFFSET_ASSERT(needleItemRef_tag, unkc, 12);
OFFSET_ASSERT(needleItemRef_tag, pItem, 72);
OFFSET_ASSERT(needleItemRef_tag, index, 80);
OFFSET_ASSERT(needleItemRef_tag, unk54, 84);

struct needlePixelCommandList_tag
{
    u8 commandData[14344];
    s32 commandCount;
    u8 commandSize[4];
};
SIZE_ASSERT(needlePixelCommandList_tag, 14352);
OFFSET_ASSERT(needlePixelCommandList_tag, commandData, 0);
OFFSET_ASSERT(needlePixelCommandList_tag, commandCount, 14344);
OFFSET_ASSERT(needlePixelCommandList_tag, commandSize, 14348);

struct needlePixelResourceTable_tag
{
    u8 pTables[32];
    s64 pSlotMap;
};
SIZE_ASSERT(needlePixelResourceTable_tag, 40);
OFFSET_ASSERT(needlePixelResourceTable_tag, pTables, 0);
OFFSET_ASSERT(needlePixelResourceTable_tag, pSlotMap, 32);

struct needleSamplerStateKey_tag
{
    u8 unk0[8];
    s64 flags;
    s64 borderColor;
    s64 pState;
    s64 minFilter;
    s64 magFilter;
    s64 mipFilter;
    s64 addrModeU;
    s64 addrModeV;
    s64 addrModeW;
    s64 lodRange;
    s64 anisoEnable;
    u8 unk60[64];
    s32 unka0;
    u8 unka4[4];
    s32 unka8;
    u8 unkac[4];
    s32 unkb0;
    u8 unkb4[4];
};
SIZE_ASSERT(needleSamplerStateKey_tag, 184);
OFFSET_ASSERT(needleSamplerStateKey_tag, unk0, 0);
OFFSET_ASSERT(needleSamplerStateKey_tag, flags, 8);
OFFSET_ASSERT(needleSamplerStateKey_tag, borderColor, 16);
OFFSET_ASSERT(needleSamplerStateKey_tag, pState, 24);
OFFSET_ASSERT(needleSamplerStateKey_tag, minFilter, 32);
OFFSET_ASSERT(needleSamplerStateKey_tag, magFilter, 40);
OFFSET_ASSERT(needleSamplerStateKey_tag, mipFilter, 48);
OFFSET_ASSERT(needleSamplerStateKey_tag, addrModeU, 56);
OFFSET_ASSERT(needleSamplerStateKey_tag, addrModeV, 64);
OFFSET_ASSERT(needleSamplerStateKey_tag, addrModeW, 72);
OFFSET_ASSERT(needleSamplerStateKey_tag, lodRange, 80);
OFFSET_ASSERT(needleSamplerStateKey_tag, anisoEnable, 88);
OFFSET_ASSERT(needleSamplerStateKey_tag, unk60, 96);
OFFSET_ASSERT(needleSamplerStateKey_tag, unka0, 160);
OFFSET_ASSERT(needleSamplerStateKey_tag, unka4, 164);
OFFSET_ASSERT(needleSamplerStateKey_tag, unka8, 168);
OFFSET_ASSERT(needleSamplerStateKey_tag, unkac, 172);
OFFSET_ASSERT(needleSamplerStateKey_tag, unkb0, 176);
OFFSET_ASSERT(needleSamplerStateKey_tag, unkb4, 180);

struct needleShaderProgramKey_tag
{
    u8 unk0[8];
    s64 pProgram;
};
SIZE_ASSERT(needleShaderProgramKey_tag, 16);
OFFSET_ASSERT(needleShaderProgramKey_tag, unk0, 0);
OFFSET_ASSERT(needleShaderProgramKey_tag, pProgram, 8);

struct needleSlotCounts_tag
{
    u8 bufferCount[1];
    u8 viewCount;
    u8 samplerCount;
    u8 extraCount[5];
};
SIZE_ASSERT(needleSlotCounts_tag, 8);
OFFSET_ASSERT(needleSlotCounts_tag, bufferCount, 0);
OFFSET_ASSERT(needleSlotCounts_tag, viewCount, 1);
OFFSET_ASSERT(needleSlotCounts_tag, samplerCount, 2);
OFFSET_ASSERT(needleSlotCounts_tag, extraCount, 3);

struct needleStageBindState_tag
{
    s64 pViewCache;
    u8 pSlotValues[152];
    s32 samplerMask;
    s32 viewMask;
    s32 bufferMask;
    u8 dirtyMask[4];
};
SIZE_ASSERT(needleStageBindState_tag, 176);
OFFSET_ASSERT(needleStageBindState_tag, pViewCache, 0);
OFFSET_ASSERT(needleStageBindState_tag, pSlotValues, 8);
OFFSET_ASSERT(needleStageBindState_tag, samplerMask, 160);
OFFSET_ASSERT(needleStageBindState_tag, viewMask, 164);
OFFSET_ASSERT(needleStageBindState_tag, bufferMask, 168);
OFFSET_ASSERT(needleStageBindState_tag, dirtyMask, 172);

struct needleStageBindingSet_tag
{
    s64 pViewCache;
    u8 pSlotValues[8];
    s64 pBindingTable;
    u8 pPrevSlotValues[136];
    s32 samplerMask;
    s32 viewMask;
    s32 bufferMask;
    u8 dirtyMask[4];
};
SIZE_ASSERT(needleStageBindingSet_tag, 176);
OFFSET_ASSERT(needleStageBindingSet_tag, pViewCache, 0);
OFFSET_ASSERT(needleStageBindingSet_tag, pSlotValues, 8);
OFFSET_ASSERT(needleStageBindingSet_tag, pBindingTable, 16);
OFFSET_ASSERT(needleStageBindingSet_tag, pPrevSlotValues, 24);
OFFSET_ASSERT(needleStageBindingSet_tag, samplerMask, 160);
OFFSET_ASSERT(needleStageBindingSet_tag, viewMask, 164);
OFFSET_ASSERT(needleStageBindingSet_tag, bufferMask, 168);
OFFSET_ASSERT(needleStageBindingSet_tag, dirtyMask, 172);

struct needleStageSlotArgs_tag
{
    u8 pResources[32];
    s64 pSlotMap;
};
SIZE_ASSERT(needleStageSlotArgs_tag, 40);
OFFSET_ASSERT(needleStageSlotArgs_tag, pResources, 0);
OFFSET_ASSERT(needleStageSlotArgs_tag, pSlotMap, 32);

struct needleStateKeyDst_tag
{
    u8 unk0[8];
    s64 bitsHigh;
};
SIZE_ASSERT(needleStateKeyDst_tag, 16);
OFFSET_ASSERT(needleStateKeyDst_tag, unk0, 0);
OFFSET_ASSERT(needleStateKeyDst_tag, bitsHigh, 8);

struct needleStateKeyMask_tag
{
    u8 maskBits[8];
    s64 maskExtra;
};
SIZE_ASSERT(needleStateKeyMask_tag, 16);
OFFSET_ASSERT(needleStateKeyMask_tag, maskBits, 0);
OFFSET_ASSERT(needleStateKeyMask_tag, maskExtra, 8);

struct needleStateKeyNew_tag
{
    u8 unk0[8];
    s64 bitsHigh;
};
SIZE_ASSERT(needleStateKeyNew_tag, 16);
OFFSET_ASSERT(needleStateKeyNew_tag, unk0, 0);
OFFSET_ASSERT(needleStateKeyNew_tag, bitsHigh, 8);

struct needleStateKeyPass_tag
{
    u8 stateBits[8];
    s64 stateExtra;
};
SIZE_ASSERT(needleStateKeyPass_tag, 16);
OFFSET_ASSERT(needleStateKeyPass_tag, stateBits, 0);
OFFSET_ASSERT(needleStateKeyPass_tag, stateExtra, 8);

struct needleStateKeyReceiver_tag
{
    u8 pVtbl[1984];
    s64 stateBits;
    s64 stateExtra;
    u8 stateMask[3808];
    s32 dirtyFlags;
    u8 dirtyFlagsExt[4];
};
SIZE_ASSERT(needleStateKeyReceiver_tag, 5816);
OFFSET_ASSERT(needleStateKeyReceiver_tag, pVtbl, 0);
OFFSET_ASSERT(needleStateKeyReceiver_tag, stateBits, 1984);
OFFSET_ASSERT(needleStateKeyReceiver_tag, stateExtra, 1992);
OFFSET_ASSERT(needleStateKeyReceiver_tag, stateMask, 2000);
OFFSET_ASSERT(needleStateKeyReceiver_tag, dirtyFlags, 5808);
OFFSET_ASSERT(needleStateKeyReceiver_tag, dirtyFlagsExt, 5812);

struct needleStateKeySrc_tag
{
    u8 stateBits[8];
    s64 stateExtra;
};
SIZE_ASSERT(needleStateKeySrc_tag, 16);
OFFSET_ASSERT(needleStateKeySrc_tag, stateBits, 0);
OFFSET_ASSERT(needleStateKeySrc_tag, stateExtra, 8);

struct needleStateKey_tag
{
    u8 stateBits[8];
    s64 stateExtra;
};
SIZE_ASSERT(needleStateKey_tag, 16);
OFFSET_ASSERT(needleStateKey_tag, stateBits, 0);
OFFSET_ASSERT(needleStateKey_tag, stateExtra, 8);

struct needleVertexCommandList_tag
{
    u8 commandData[14344];
    s32 commandCount;
    u8 commandSize[4];
};
SIZE_ASSERT(needleVertexCommandList_tag, 14352);
OFFSET_ASSERT(needleVertexCommandList_tag, commandData, 0);
OFFSET_ASSERT(needleVertexCommandList_tag, commandCount, 14344);
OFFSET_ASSERT(needleVertexCommandList_tag, commandSize, 14348);

struct needleVertexResourceTable_tag
{
    u8 pTables[32];
    s64 pSlotMap;
};
SIZE_ASSERT(needleVertexResourceTable_tag, 40);
OFFSET_ASSERT(needleVertexResourceTable_tag, pTables, 0);
OFFSET_ASSERT(needleVertexResourceTable_tag, pSlotMap, 32);

struct needleViewCache_tag
{
    u8 cacheData[4120];
    u8 cacheFlags;
    u8 cacheState[7];
};
SIZE_ASSERT(needleViewCache_tag, 4128);
OFFSET_ASSERT(needleViewCache_tag, cacheData, 0);
OFFSET_ASSERT(needleViewCache_tag, cacheFlags, 4120);
OFFSET_ASSERT(needleViewCache_tag, cacheState, 4121);

struct needleViewDescEntry_tag
{
    s32 pResource;
    s32 format;
    s32 firstElement;
    s32 elementCount;
    s32 firstMip;
    s32 mipCount;
    u8 firstSlice[4];
    f32 sliceCount;
    s32 dimension;
    u8 flags[60];
    u8 typeId;
    u8 usageId[7];
};
SIZE_ASSERT(needleViewDescEntry_tag, 104);
OFFSET_ASSERT(needleViewDescEntry_tag, pResource, 0);
OFFSET_ASSERT(needleViewDescEntry_tag, format, 4);
OFFSET_ASSERT(needleViewDescEntry_tag, firstElement, 8);
OFFSET_ASSERT(needleViewDescEntry_tag, elementCount, 12);
OFFSET_ASSERT(needleViewDescEntry_tag, firstMip, 16);
OFFSET_ASSERT(needleViewDescEntry_tag, mipCount, 20);
OFFSET_ASSERT(needleViewDescEntry_tag, firstSlice, 24);
OFFSET_ASSERT(needleViewDescEntry_tag, sliceCount, 28);
OFFSET_ASSERT(needleViewDescEntry_tag, dimension, 32);
OFFSET_ASSERT(needleViewDescEntry_tag, flags, 36);
OFFSET_ASSERT(needleViewDescEntry_tag, typeId, 96);
OFFSET_ASSERT(needleViewDescEntry_tag, usageId, 97);

namespace hh { namespace needle { sub_1068590_ret_t *CreateContextState(long a1, needleHandle_tag*a1_, char a3); } }
namespace hh { namespace needle { s64 SubmitRenderHandle(needleRenderTarget_tag*a0, hh_needle_RsdxObject*a1); } }
namespace hh { namespace needle { s64 ViewInfoInit(needleItemRef_tag*info, needleItemHandle_tag*object, unsigned int mipCount); } }
namespace hh { namespace needle { s64 ViewInfoSetTextureView(long a0, hh_needle_HandlePair*a1, unsigned int a2); } }
namespace hh { namespace needle { s64 ViewInfoSetRenderTargetView(long a0, hh_needle_HandlePair*a1, int a2); } }
namespace hh { namespace needle { s64 ViewInfoSetDepthStencilView(long a0, hh_needle_HandlePair*a1, int a2); } }
namespace hh { namespace needle { s64 ViewInfoSetDimension(long a1, long a1_); } }
namespace hh { namespace needle { s64 *MergeStateMasks(needleStateKey_tag*a0, needleStateKeySrc_tag*a1, needleStateKeyMask_tag*a2, needleStateKeyPass_tag*a3); } }
namespace hh { namespace needle { void ContextFlushState(needleStateKeyReceiver_tag*ctx, long device); } }
namespace hh { namespace needle { void ApplyRenderState(needleCommandListStateBinding_tag*ctx, long cmd, needleStateKeyNew_tag*newKey); } }
namespace hh { namespace needle { void ApplyBlendFactors(unsigned long*cache, long cmd, unsigned char isEnabled, unsigned char isAlphaToCoverage, char isSeparate, int srcColor, int dstColor, int colorOp, unsigned int srcAlpha, unsigned int dstAlpha, unsigned int alphaOp, needleBlendColor_tag*blendColor); } }
namespace hh { namespace needle { u64 *BlendBitMask(needleStateKeyDst_tag*pSrcA, needleStateKeyDst_tag*pSrcB, needleStateKeyDst_tag*pDst); } }
namespace hh { namespace needle { s64 GetDepthStencilState(unsigned long*cache, needleDepthStencilDesc_tag*desc); } }
namespace hh { namespace needle { s64 GetBlendState(unsigned long*cache, needleBlendStateKey_tag*key); } }
namespace hh { namespace needle { void ContextBindVertexResources(needleBindVertex_tag*ctx, long device, needleBindResources_tag*resources, unsigned int passIndex, needleBindSourceVertex_tag*source, long*outShader, unsigned long*unused, needleBindOutputVertex_tag*output); } }
namespace hh { namespace needle { void SetVertexCommandResources(needleVertexCommandList_tag*a0, long a1, needleStageBindingSet_tag*a2); } }
namespace hh { namespace needle { u32 *SetVertexTableResources(long a0, needleStageBindState_tag*a1, unsigned short*a2, needleVertexResourceTable_tag*a3, unsigned short a4); } }
namespace hh { namespace needle { u16 *UpdateStageSlotState(needleStageSlotState_tag*a0, long a1, needleStageSlotArgs_tag*a2); } }
namespace hh { namespace needle { s32 ExpressionEvaluate(void*a0); } }
namespace hh { namespace needle { s64 FloatVectorArith(long op, hh_needle_RsdxObject*pA, hh_needle_RsdxObject*pB, hh_needle_RsdxObject*pResult); } }
namespace hh { namespace needle { s64 LookupSamplerState(needleViewCache_tag*ctx, needleViewDescEntry_tag*desc); } }
namespace hh { namespace needle { s64 GetSamplerState(unsigned long*cache, needleSamplerStateKey_tag*key); } }
namespace hh { namespace needle { s64 AddWordValue(needleBindUniformState_tag*a0, unsigned long a1, unsigned int*a2, needleBindUniformDst_tag*a3, unsigned char a4); } }
namespace hh { namespace needle { __n128 AddBlobValue(needleBindTextureState_tag*a0, unsigned long a1, needleBindTextureDesc_tag*a2, needleBindTextureDst_tag*a3, unsigned char a4); } }
namespace hh { namespace needle { __n128 AddBlobValueChecked(needleBindSamplerState_tag*a0, unsigned long a1, needleBindSamplerDesc_tag*a2, needleBindSamplerDst_tag*a3, unsigned char a4); } }
namespace hh { namespace needle { void ContextBindPixelResources(needleBindPixel_tag*ctx, long device, needleBindResources_tag*resources, unsigned int passIndex, needleBindSourcePixel_tag*source, long*outShader, unsigned long*unused, needleBindOutputPixel_tag*output); } }
namespace hh { namespace needle { void SetPixelCommandResources(needlePixelCommandList_tag*a0, long a1, needleStageBindingSet_tag*a2); } }
namespace hh { namespace needle { u32 *SetPixelTableResources(long a0, needleStageBindState_tag*a1, unsigned short*a2, needlePixelResourceTable_tag*a3, unsigned short a4); } }
namespace hh { namespace needle { void ContextBindComputeResources(needleBindCompute_tag*ctx, long device, needleBindResources_tag*resources, unsigned int passIndex, needleBindSourceCompute_tag*source, long*outShader, unsigned long*unused, needleBindOutputCompute_tag*output); } }
namespace hh { namespace needle { void SetComputeCommandResources(needleComputeCommandList_tag*a0, long a1, needleStageBindingSet_tag*a2); } }
namespace hh { namespace needle { u32 *SetComputeTableResources(long a0, needleStageBindState_tag*a1, unsigned short*a2, needleComputeResourceTable_tag*a3, unsigned short a4); } }
namespace hh { namespace needle { bool ResourceUpdateVertexMask(needleBindMaskVertex_tag*ctx, long device, needleBindMaskResourcesVertex_tag*resources, unsigned int passIndex, needleBindMaskSourceVertex_tag*source); } }
namespace hh { namespace needle { bool ResourceUpdatePixelMask(needleBindMaskPixel_tag*ctx, long device, needleBindMaskResourcesPixel_tag*resources, unsigned char passIndex, needleBindMaskSourcePixel_tag*source); } }
namespace hh { namespace needle { bool ResourceUpdateComputeMask(needleBindMaskCompute_tag*ctx, long device, needleBindMaskResourcesCompute_tag*resources, unsigned char passIndex, needleBindMaskSourceCompute_tag*source); } }
namespace hh { namespace needle { void ApplyVertexStageBindings(needleBindVertex_tag*a0, long a1, needleDrawResourceSet_tag*a2, unsigned char a3, long*a4, needleDrawArgsVertex_tag*a5, unsigned short a6); } }
namespace hh { namespace needle { void ApplyPixelStageBindings(needleBindPixel_tag*a0, long a1, needleDrawResourceSet_tag*a2, unsigned char a3, long*a4, needleDrawArgsPixel_tag*a5, unsigned short a6); } }
namespace hh { namespace needle { void ApplyComputeStageBindings(needleBindCompute_tag*a0, long a1, needleDrawResourceSet_tag*a2, unsigned char a3, long*a4, needleDrawArgsCompute_tag*a5, unsigned short a6); } }
namespace hh { namespace needle { void UploadTextureRegion(needleCommandBuffer_tag*a1, long pDevice, unsigned int face, unsigned int mip, long pData, int len); } }
namespace hh { namespace needle { void ContextApplyProgram(needleStateKeyReceiver_tag*ctx, long device, needleStateKeySrc_tag*program); } }
namespace hh { namespace needle { void ContextApplyDrawState(needleStateKeyReceiver_tag*ctx, needleStateKeySrc_tag*cmd); } }
namespace hh { namespace needle { void ContextApplyDrawStateMasked(needleStateKeyReceiver_tag*ctx, long**cmd); } }
namespace hh { namespace needle { void ApplyEffectPointLight(needleBindState_tag*a1, needleBindStateRef_tag*a1_); } }
namespace hh { namespace needle { void ApplyEffectSpotLight(needleDrawStateImpl_tag*a1, needleDrawStateRef_tag*a1_); } }
namespace hh { namespace needle { s64 SetVertexResourceSlots(long a0, needleSlotCounts_tag*a1, unsigned char*a2, long*a3, long a4); } }
namespace hh { namespace needle { s64 SetPixelResourceSlots(long a0, needleSlotCounts_tag*a1, unsigned char*a2, long*a3, long a4); } }
namespace hh { namespace needle { s64 SetComputeResourceSlots(long a0, needleSlotCounts_tag*a1, unsigned char*a2, long*a3, long a4); } }
namespace hh { namespace needle { s64 FindOrAddHandleArray(long a0, long a1, needleHandleArrayKey_tag*a2); } }
namespace hh { namespace needle { s64 FindOrAddInputLayout(long a0, needleCreateContext_tag*a1, needleBlobRef_tag*a2); } }
namespace hh { namespace needle { s64 FindOrAddShaderProgram(long a0, long a1, needleShaderProgramKey_tag*a2); } }
