#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
struct CountedBuffer_fields
{
    u8 m_unk8[16];
};
} }
SIZE_ASSERT(hh_needle_CountedBuffer_fields, 16);
OFFSET_ASSERT(hh_needle_CountedBuffer_fields, m_unk8, 0);

namespace hh { namespace needle { 
struct CountedBuffer
{
    hh_needle_CountedBuffer_fields fields;
    virtual ~CountedBuffer();
};
} }
SIZE_ASSERT(hh_needle_CountedBuffer, 24);
OFFSET_ASSERT(hh_needle_CountedBuffer, fields, 8);

namespace hh { namespace needle { 
struct CountedBuffer_vtbl
{
    s64(*CallWithRefHeld)(void);
    s64(*DevReturnZero4)(void);
    void(*dtor)(void);
    s64(*dtor_del)(void);
};
} }
SIZE_ASSERT(hh_needle_CountedBuffer_vtbl, 32);
OFFSET_ASSERT(hh_needle_CountedBuffer_vtbl, CallWithRefHeld, 0);
OFFSET_ASSERT(hh_needle_CountedBuffer_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(hh_needle_CountedBuffer_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_CountedBuffer_vtbl, dtor_del, 24);

namespace hh { namespace needle { 
struct Handle
{
    virtual ~Handle();
};
} }
SIZE_ASSERT(hh_needle_Handle, 8);

namespace hh { namespace needle { 
struct Handle_vtbl
{
    s64(*ReleaseBlobEntry)(void);
    s64(*DevReturnZero4)(void);
    void(*Finalize)(void);
    s64(*dtor)(void);
};
} }
SIZE_ASSERT(hh_needle_Handle_vtbl, 32);
OFFSET_ASSERT(hh_needle_Handle_vtbl, ReleaseBlobEntry, 0);
OFFSET_ASSERT(hh_needle_Handle_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(hh_needle_Handle_vtbl, Finalize, 16);
OFFSET_ASSERT(hh_needle_Handle_vtbl, dtor, 24);

namespace hh { namespace needle { 
struct ImplDX11Pass_fields
{
    u8 m_unk8[48];
    s64 m_unk38;
    s64 m_unk40;
    s64 m_unk48;
    s32 m_unk50;
    u8 m_unk54[4];
};
} }
SIZE_ASSERT(hh_needle_ImplDX11Pass_fields, 80);
OFFSET_ASSERT(hh_needle_ImplDX11Pass_fields, m_unk8, 0);
OFFSET_ASSERT(hh_needle_ImplDX11Pass_fields, m_unk38, 48);
OFFSET_ASSERT(hh_needle_ImplDX11Pass_fields, m_unk40, 56);
OFFSET_ASSERT(hh_needle_ImplDX11Pass_fields, m_unk48, 64);
OFFSET_ASSERT(hh_needle_ImplDX11Pass_fields, m_unk50, 72);
OFFSET_ASSERT(hh_needle_ImplDX11Pass_fields, m_unk54, 76);

namespace hh { namespace needle { 
struct ImplDX11Pass
{
    hh_needle_ImplDX11Pass_fields fields;
    virtual ~ImplDX11Pass();
};
} }
SIZE_ASSERT(hh_needle_ImplDX11Pass, 88);
OFFSET_ASSERT(hh_needle_ImplDX11Pass, fields, 8);

namespace hh { namespace needle { 
struct ImplDX11Pass_vtbl
{
    s64(*CallWithRefHeld)(void);
    s64(*DevReturnZero4)(void);
    void(*ResourceTable)(void);
    s64(*ImplDX11Pass)(void);
    s64(*ConstantBufferSync)(s64, u32, s32);
};
} }
SIZE_ASSERT(hh_needle_ImplDX11Pass_vtbl, 40);
OFFSET_ASSERT(hh_needle_ImplDX11Pass_vtbl, CallWithRefHeld, 0);
OFFSET_ASSERT(hh_needle_ImplDX11Pass_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(hh_needle_ImplDX11Pass_vtbl, ResourceTable, 16);
OFFSET_ASSERT(hh_needle_ImplDX11Pass_vtbl, ImplDX11Pass, 24);
OFFSET_ASSERT(hh_needle_ImplDX11Pass_vtbl, ConstantBufferSync, 32);

namespace hh { namespace needle { 
struct RefBase
{
    virtual void Destroy();
    virtual ~RefBase();
    void Finalize();
};
} }
SIZE_ASSERT(hh_needle_RefBase, 8);

namespace hh { namespace needle { 
struct RefBase_vtbl
{
    s64(*ReleaseBlobEntry)(void);
    s64(*DevReturnZero4)(void);
    void(*dtor)(void);
    s64(*dtor_del)(void);
};
} }
SIZE_ASSERT(hh_needle_RefBase_vtbl, 32);
OFFSET_ASSERT(hh_needle_RefBase_vtbl, ReleaseBlobEntry, 0);
OFFSET_ASSERT(hh_needle_RefBase_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(hh_needle_RefBase_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_RefBase_vtbl, dtor_del, 24);

namespace hh { namespace needle { 
struct ResourceArray
{
    virtual ~ResourceArray();
    virtual s64 QueryInterface();
    ResourceArray();
};
} }
SIZE_ASSERT(hh_needle_ResourceArray, 8);

namespace hh { namespace needle { 
struct ResourceArray_vtbl
{
    s64(*CallWithRefHeld)(void);
    s64(*DevReturnZero4)(void);
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*QueryInterface)(void);
};
} }
SIZE_ASSERT(hh_needle_ResourceArray_vtbl, 40);
OFFSET_ASSERT(hh_needle_ResourceArray_vtbl, CallWithRefHeld, 0);
OFFSET_ASSERT(hh_needle_ResourceArray_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(hh_needle_ResourceArray_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_ResourceArray_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_ResourceArray_vtbl, QueryInterface, 32);

namespace hh { namespace needle { 
struct ResourceList
{
    u8 unk0[32];
    s64 m_pBuffer;
    u8 unk28[12];
    s32 m_Num;
};
} }
SIZE_ASSERT(hh_needle_ResourceList, 56);
OFFSET_ASSERT(hh_needle_ResourceList, unk0, 0);
OFFSET_ASSERT(hh_needle_ResourceList, m_pBuffer, 32);
OFFSET_ASSERT(hh_needle_ResourceList, unk28, 40);
OFFSET_ASSERT(hh_needle_ResourceList, m_Num, 52);

namespace hh { namespace needle { 
struct ResourcePointer
{
    virtual ~ResourcePointer();
    ResourcePointer();
};
} }
SIZE_ASSERT(hh_needle_ResourcePointer, 8);

namespace hh { namespace needle { 
struct ResourcePointer_vtbl
{
    s64(*CallWithRefHeld)(void);
    s64(*DevReturnZero4)(void);
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*__cxa_pure_virtual)(s64);
    s64(*vf5)(s64);
    s64(*DevNop6)(void);
    s64(*DevReturnZero5)(void);
    s64(*DevReturnZero6)(void);
};
} }
SIZE_ASSERT(hh_needle_ResourcePointer_vtbl, 72);
OFFSET_ASSERT(hh_needle_ResourcePointer_vtbl, CallWithRefHeld, 0);
OFFSET_ASSERT(hh_needle_ResourcePointer_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(hh_needle_ResourcePointer_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_ResourcePointer_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_ResourcePointer_vtbl, __cxa_pure_virtual, 32);
OFFSET_ASSERT(hh_needle_ResourcePointer_vtbl, vf5, 40);
OFFSET_ASSERT(hh_needle_ResourcePointer_vtbl, DevNop6, 48);
OFFSET_ASSERT(hh_needle_ResourcePointer_vtbl, DevReturnZero5, 56);
OFFSET_ASSERT(hh_needle_ResourcePointer_vtbl, DevReturnZero6, 64);

struct needleArenaParent_tag
{
    s64 pBase;
    s64 pCursor;
    s64 pEnd;
    u8 unk18[8];
    s64 pOwner;
    s32 count;
    s32 flags;
};
SIZE_ASSERT(needleArenaParent_tag, 48);
OFFSET_ASSERT(needleArenaParent_tag, pBase, 0);
OFFSET_ASSERT(needleArenaParent_tag, pCursor, 8);
OFFSET_ASSERT(needleArenaParent_tag, pEnd, 16);
OFFSET_ASSERT(needleArenaParent_tag, unk18, 24);
OFFSET_ASSERT(needleArenaParent_tag, pOwner, 32);
OFFSET_ASSERT(needleArenaParent_tag, count, 40);
OFFSET_ASSERT(needleArenaParent_tag, flags, 44);

struct needleArenaView_tag
{
    u8 unk0[24];
    s64 pParent;
};
SIZE_ASSERT(needleArenaView_tag, 32);
OFFSET_ASSERT(needleArenaView_tag, unk0, 0);
OFFSET_ASSERT(needleArenaView_tag, pParent, 24);

struct needleBuffer_tag
{
    s64 pHandles;
    s64 pData;
    s32 count;
    u8 unk14[12];
    s64 pOwner;
};
SIZE_ASSERT(needleBuffer_tag, 40);
OFFSET_ASSERT(needleBuffer_tag, pHandles, 0);
OFFSET_ASSERT(needleBuffer_tag, pData, 8);
OFFSET_ASSERT(needleBuffer_tag, count, 16);
OFFSET_ASSERT(needleBuffer_tag, unk14, 20);
OFFSET_ASSERT(needleBuffer_tag, pOwner, 32);

struct needleBumpArena_tag
{
    u8 unk0[8];
    s64 used;
    s32 capacity;
    u8 pad_14[4];
    s64 pData;
    s64 pCapacityRef;
    s64 pFormats;
    u8 unk30[80];
    u8 unk80;
    u8 unk81[7];
};
SIZE_ASSERT(needleBumpArena_tag, 136);
OFFSET_ASSERT(needleBumpArena_tag, unk0, 0);
OFFSET_ASSERT(needleBumpArena_tag, used, 8);
OFFSET_ASSERT(needleBumpArena_tag, capacity, 16);
OFFSET_ASSERT(needleBumpArena_tag, pData, 24);
OFFSET_ASSERT(needleBumpArena_tag, pCapacityRef, 32);
OFFSET_ASSERT(needleBumpArena_tag, pFormats, 40);
OFFSET_ASSERT(needleBumpArena_tag, unk30, 48);
OFFSET_ASSERT(needleBumpArena_tag, unk80, 128);
OFFSET_ASSERT(needleBumpArena_tag, unk81, 129);

struct needleDeviceTable_tag
{
    u8 unk0[8];
    s64 pInstance;
    u8 unk10[104];
    s64 pActive;
    u8 unk80[4688];
    s64 pPending;
    s64 pReady;
    s64 pSlots;
    s64 pStageInput;
    s64 pRefs;
    u8 unk12f8[4760];
    s32 unk2590;
    u8 unk2594[4];
};
SIZE_ASSERT(needleDeviceTable_tag, 9624);
OFFSET_ASSERT(needleDeviceTable_tag, unk0, 0);
OFFSET_ASSERT(needleDeviceTable_tag, pInstance, 8);
OFFSET_ASSERT(needleDeviceTable_tag, unk10, 16);
OFFSET_ASSERT(needleDeviceTable_tag, pActive, 120);
OFFSET_ASSERT(needleDeviceTable_tag, unk80, 128);
OFFSET_ASSERT(needleDeviceTable_tag, pPending, 4816);
OFFSET_ASSERT(needleDeviceTable_tag, pReady, 4824);
OFFSET_ASSERT(needleDeviceTable_tag, pSlots, 4832);
OFFSET_ASSERT(needleDeviceTable_tag, pStageInput, 4840);
OFFSET_ASSERT(needleDeviceTable_tag, pRefs, 4848);
OFFSET_ASSERT(needleDeviceTable_tag, unk12f8, 4856);
OFFSET_ASSERT(needleDeviceTable_tag, unk2590, 9616);
OFFSET_ASSERT(needleDeviceTable_tag, unk2594, 9620);

struct needleDrawState_tag
{
    u8 unk0[136];
    s64 pBindA;
    s64 pBindB;
    s64 pBindC;
    s64 pBindD;
    s64 pBindE;
};
SIZE_ASSERT(needleDrawState_tag, 176);
OFFSET_ASSERT(needleDrawState_tag, unk0, 0);
OFFSET_ASSERT(needleDrawState_tag, pBindA, 136);
OFFSET_ASSERT(needleDrawState_tag, pBindB, 144);
OFFSET_ASSERT(needleDrawState_tag, pBindC, 152);
OFFSET_ASSERT(needleDrawState_tag, pBindD, 160);
OFFSET_ASSERT(needleDrawState_tag, pBindE, 168);

struct needleFrameCommandQueue_tag
{
    u8 unk0[388];
    s32 count;
};
SIZE_ASSERT(needleFrameCommandQueue_tag, 392);
OFFSET_ASSERT(needleFrameCommandQueue_tag, unk0, 0);
OFFSET_ASSERT(needleFrameCommandQueue_tag, count, 388);

struct needleHashBytes_tag
{
    u8 firstByte[1];
    u8 secondByte;
    u8 rest[6];
};
SIZE_ASSERT(needleHashBytes_tag, 8);
OFFSET_ASSERT(needleHashBytes_tag, firstByte, 0);
OFFSET_ASSERT(needleHashBytes_tag, secondByte, 1);
OFFSET_ASSERT(needleHashBytes_tag, rest, 2);

struct needleLinkedObject_tag
{
    u8 unk0[16];
    s64 userHandle;
    s64 pKey;
    s64 pValue;
    s64 pInstance;
    s64 slotIndex;
};
SIZE_ASSERT(needleLinkedObject_tag, 56);
OFFSET_ASSERT(needleLinkedObject_tag, unk0, 0);
OFFSET_ASSERT(needleLinkedObject_tag, userHandle, 16);
OFFSET_ASSERT(needleLinkedObject_tag, pKey, 24);
OFFSET_ASSERT(needleLinkedObject_tag, pValue, 32);
OFFSET_ASSERT(needleLinkedObject_tag, pInstance, 40);
OFFSET_ASSERT(needleLinkedObject_tag, slotIndex, 48);

struct needleListHead_tag
{
    u8 pPrev[8];
    s64 pNext;
};
SIZE_ASSERT(needleListHead_tag, 16);
OFFSET_ASSERT(needleListHead_tag, pPrev, 0);
OFFSET_ASSERT(needleListHead_tag, pNext, 8);

struct needleListNode_tag
{
    u8 pPrev[8];
    s64 pNext;
};
SIZE_ASSERT(needleListNode_tag, 16);
OFFSET_ASSERT(needleListNode_tag, pPrev, 0);
OFFSET_ASSERT(needleListNode_tag, pNext, 8);

struct needleLock_tag
{
    u8 unk0[388];
    s32 lockCount;
};
SIZE_ASSERT(needleLock_tag, 392);
OFFSET_ASSERT(needleLock_tag, unk0, 0);
OFFSET_ASSERT(needleLock_tag, lockCount, 388);

struct needleLookupCopySource_tag
{
    u8 unk0[8];
    s64 allocSize;
};
SIZE_ASSERT(needleLookupCopySource_tag, 16);
OFFSET_ASSERT(needleLookupCopySource_tag, unk0, 0);
OFFSET_ASSERT(needleLookupCopySource_tag, allocSize, 8);

struct needleLookupCountParam_tag
{
    u8 unk0[16];
    s64 pCounts;
};
SIZE_ASSERT(needleLookupCountParam_tag, 24);
OFFSET_ASSERT(needleLookupCountParam_tag, unk0, 0);
OFFSET_ASSERT(needleLookupCountParam_tag, pCounts, 16);

struct needleLookupCountRange_tag
{
    u8 unk0[18];
    s16 entryNum;
    u8 unk14[4];
};
SIZE_ASSERT(needleLookupCountRange_tag, 24);
OFFSET_ASSERT(needleLookupCountRange_tag, unk0, 0);
OFFSET_ASSERT(needleLookupCountRange_tag, entryNum, 18);
OFFSET_ASSERT(needleLookupCountRange_tag, unk14, 20);

struct needleLookupCountSource_tag
{
    u8 unk0[104];
    s64 pBits;
    s64 pCounts;
};
SIZE_ASSERT(needleLookupCountSource_tag, 120);
OFFSET_ASSERT(needleLookupCountSource_tag, unk0, 0);
OFFSET_ASSERT(needleLookupCountSource_tag, pBits, 104);
OFFSET_ASSERT(needleLookupCountSource_tag, pCounts, 112);

struct needleLookupCount_tag
{
    u8 unk0[4];
    s32 mask;
};
SIZE_ASSERT(needleLookupCount_tag, 8);
OFFSET_ASSERT(needleLookupCount_tag, unk0, 0);
OFFSET_ASSERT(needleLookupCount_tag, mask, 4);

struct needleLookupExtra_tag
{
    u8 unk0[32];
    s64 pIndices;
};
SIZE_ASSERT(needleLookupExtra_tag, 40);
OFFSET_ASSERT(needleLookupExtra_tag, unk0, 0);
OFFSET_ASSERT(needleLookupExtra_tag, pIndices, 32);

struct needleLookupLinkRange_tag
{
    u8 unk0[18];
    s16 entryNum;
    u8 unk14[4];
};
SIZE_ASSERT(needleLookupLinkRange_tag, 24);
OFFSET_ASSERT(needleLookupLinkRange_tag, unk0, 0);
OFFSET_ASSERT(needleLookupLinkRange_tag, entryNum, 18);
OFFSET_ASSERT(needleLookupLinkRange_tag, unk14, 20);

struct needleLookupLinkSource_tag
{
    u8 unk0[8];
    s64 pBase;
    s64 pLinks;
    s64 pNodes;
    s64 pEdges;
    s64 pRefs;
    s64 pTags;
    s64 pKeys;
    s64 pVals;
    s64 pMasks;
    s64 pOffs;
    s64 pSizes;
    s64 pRanges;
    s64 pLists;
    s64 pNames;
    s64 pExtra;
};
SIZE_ASSERT(needleLookupLinkSource_tag, 128);
OFFSET_ASSERT(needleLookupLinkSource_tag, unk0, 0);
OFFSET_ASSERT(needleLookupLinkSource_tag, pBase, 8);
OFFSET_ASSERT(needleLookupLinkSource_tag, pLinks, 16);
OFFSET_ASSERT(needleLookupLinkSource_tag, pNodes, 24);
OFFSET_ASSERT(needleLookupLinkSource_tag, pEdges, 32);
OFFSET_ASSERT(needleLookupLinkSource_tag, pRefs, 40);
OFFSET_ASSERT(needleLookupLinkSource_tag, pTags, 48);
OFFSET_ASSERT(needleLookupLinkSource_tag, pKeys, 56);
OFFSET_ASSERT(needleLookupLinkSource_tag, pVals, 64);
OFFSET_ASSERT(needleLookupLinkSource_tag, pMasks, 72);
OFFSET_ASSERT(needleLookupLinkSource_tag, pOffs, 80);
OFFSET_ASSERT(needleLookupLinkSource_tag, pSizes, 88);
OFFSET_ASSERT(needleLookupLinkSource_tag, pRanges, 96);
OFFSET_ASSERT(needleLookupLinkSource_tag, pLists, 104);
OFFSET_ASSERT(needleLookupLinkSource_tag, pNames, 112);
OFFSET_ASSERT(needleLookupLinkSource_tag, pExtra, 120);

struct needleLookupRange_tag
{
    u8 unk0[6];
    s16 rangeLo;
    s16 rangeHi;
    u8 unka[6];
};
SIZE_ASSERT(needleLookupRange_tag, 16);
OFFSET_ASSERT(needleLookupRange_tag, unk0, 0);
OFFSET_ASSERT(needleLookupRange_tag, rangeLo, 6);
OFFSET_ASSERT(needleLookupRange_tag, rangeHi, 8);
OFFSET_ASSERT(needleLookupRange_tag, unka, 10);

struct needleLookupSetupSource_tag
{
    u8 unk0[8];
    s64 pData;
    s64 pIndex;
    s64 pKeys;
    s64 pValues;
    s64 pTable;
    s64 pBounds;
};
SIZE_ASSERT(needleLookupSetupSource_tag, 56);
OFFSET_ASSERT(needleLookupSetupSource_tag, unk0, 0);
OFFSET_ASSERT(needleLookupSetupSource_tag, pData, 8);
OFFSET_ASSERT(needleLookupSetupSource_tag, pIndex, 16);
OFFSET_ASSERT(needleLookupSetupSource_tag, pKeys, 24);
OFFSET_ASSERT(needleLookupSetupSource_tag, pValues, 32);
OFFSET_ASSERT(needleLookupSetupSource_tag, pTable, 40);
OFFSET_ASSERT(needleLookupSetupSource_tag, pBounds, 48);

struct needleLookupSetup_tag
{
    u8 unk0[8];
    s64 pSource;
    s64 pOut;
    u8 unk18[8];
    s64 pBits;
    s64 packedInfo;
    s32 unk30;
    u8 unk34[28];
    s32 unk50;
    u8 unk54[4];
    s32 unk58;
    u8 unk5c[4];
};
SIZE_ASSERT(needleLookupSetup_tag, 96);
OFFSET_ASSERT(needleLookupSetup_tag, unk0, 0);
OFFSET_ASSERT(needleLookupSetup_tag, pSource, 8);
OFFSET_ASSERT(needleLookupSetup_tag, pOut, 16);
OFFSET_ASSERT(needleLookupSetup_tag, unk18, 24);
OFFSET_ASSERT(needleLookupSetup_tag, pBits, 32);
OFFSET_ASSERT(needleLookupSetup_tag, packedInfo, 40);
OFFSET_ASSERT(needleLookupSetup_tag, unk30, 48);
OFFSET_ASSERT(needleLookupSetup_tag, unk34, 52);
OFFSET_ASSERT(needleLookupSetup_tag, unk50, 80);
OFFSET_ASSERT(needleLookupSetup_tag, unk54, 84);
OFFSET_ASSERT(needleLookupSetup_tag, unk58, 88);
OFFSET_ASSERT(needleLookupSetup_tag, unk5c, 92);

struct needleLookupSource_tag
{
    s64 pItems;
    s64 pFlags;
    u8 unk10[4];
    s32 count;
    s64 pIndices;
};
SIZE_ASSERT(needleLookupSource_tag, 32);
OFFSET_ASSERT(needleLookupSource_tag, pItems, 0);
OFFSET_ASSERT(needleLookupSource_tag, pFlags, 8);
OFFSET_ASSERT(needleLookupSource_tag, unk10, 16);
OFFSET_ASSERT(needleLookupSource_tag, count, 20);
OFFSET_ASSERT(needleLookupSource_tag, pIndices, 24);

struct needleNamedParamKey_tag
{
    u8 unk0[32];
    s32 hash;
    u8 unk24[4];
};
SIZE_ASSERT(needleNamedParamKey_tag, 40);
OFFSET_ASSERT(needleNamedParamKey_tag, unk0, 0);
OFFSET_ASSERT(needleNamedParamKey_tag, hash, 32);
OFFSET_ASSERT(needleNamedParamKey_tag, unk24, 36);

struct needlePipelineStateCache_tag
{
    u8 unk0[8];
    s64 pOwner;
};
SIZE_ASSERT(needlePipelineStateCache_tag, 16);
OFFSET_ASSERT(needlePipelineStateCache_tag, unk0, 0);
OFFSET_ASSERT(needlePipelineStateCache_tag, pOwner, 8);

struct needleRefBody_tag
{
    u8 __vftable[8];
    s64 pRef;
};
SIZE_ASSERT(needleRefBody_tag, 16);
OFFSET_ASSERT(needleRefBody_tag, __vftable, 0);
OFFSET_ASSERT(needleRefBody_tag, pRef, 8);

struct needleRenderStateNode_tag
{
    u8 unk0[24];
    s64 pNext;
};
SIZE_ASSERT(needleRenderStateNode_tag, 32);
OFFSET_ASSERT(needleRenderStateNode_tag, unk0, 0);
OFFSET_ASSERT(needleRenderStateNode_tag, pNext, 24);

struct needleRenderState_tag
{
    u8 unk0[8];
    s64 pBlendState;
    s64 pDepthState;
    s64 pRasterState;
    s64 pSamplerState;
    s64 pViewportState;
    s64 pScissorState;
    s64 pShaderState;
    s64 pInputState;
    s64 stateKey;
    u8 unk50[64];
    s32 unk90;
    u8 unk94[4];
};
SIZE_ASSERT(needleRenderState_tag, 152);
OFFSET_ASSERT(needleRenderState_tag, unk0, 0);
OFFSET_ASSERT(needleRenderState_tag, pBlendState, 8);
OFFSET_ASSERT(needleRenderState_tag, pDepthState, 16);
OFFSET_ASSERT(needleRenderState_tag, pRasterState, 24);
OFFSET_ASSERT(needleRenderState_tag, pSamplerState, 32);
OFFSET_ASSERT(needleRenderState_tag, pViewportState, 40);
OFFSET_ASSERT(needleRenderState_tag, pScissorState, 48);
OFFSET_ASSERT(needleRenderState_tag, pShaderState, 56);
OFFSET_ASSERT(needleRenderState_tag, pInputState, 64);
OFFSET_ASSERT(needleRenderState_tag, stateKey, 72);
OFFSET_ASSERT(needleRenderState_tag, unk50, 80);
OFFSET_ASSERT(needleRenderState_tag, unk90, 144);
OFFSET_ASSERT(needleRenderState_tag, unk94, 148);

struct needleSamplerCache_tag
{
    u8 unk0[4120];
    u8 isComparison;
    u8 unk1019[7];
};
SIZE_ASSERT(needleSamplerCache_tag, 4128);
OFFSET_ASSERT(needleSamplerCache_tag, unk0, 0);
OFFSET_ASSERT(needleSamplerCache_tag, isComparison, 4120);
OFFSET_ASSERT(needleSamplerCache_tag, unk1019, 4121);

struct needleScratchBufferInit_tag
{
    u8 unk0[8];
    s64 pData;
    s64 dataSize;
    s64 dataUsed;
    u8 isReady;
    u8 unk21[7];
    s64 pAllocator;
};
SIZE_ASSERT(needleScratchBufferInit_tag, 48);
OFFSET_ASSERT(needleScratchBufferInit_tag, unk0, 0);
OFFSET_ASSERT(needleScratchBufferInit_tag, pData, 8);
OFFSET_ASSERT(needleScratchBufferInit_tag, dataSize, 16);
OFFSET_ASSERT(needleScratchBufferInit_tag, dataUsed, 24);
OFFSET_ASSERT(needleScratchBufferInit_tag, isReady, 32);
OFFSET_ASSERT(needleScratchBufferInit_tag, unk21, 33);
OFFSET_ASSERT(needleScratchBufferInit_tag, pAllocator, 40);

struct needleScratchBufferRelease_tag
{
    u8 unk0[8];
    s64 pData;
    u8 unk10[16];
    u8 isReady;
    u8 unk21[7];
    s64 pAllocator;
};
SIZE_ASSERT(needleScratchBufferRelease_tag, 48);
OFFSET_ASSERT(needleScratchBufferRelease_tag, unk0, 0);
OFFSET_ASSERT(needleScratchBufferRelease_tag, pData, 8);
OFFSET_ASSERT(needleScratchBufferRelease_tag, unk10, 16);
OFFSET_ASSERT(needleScratchBufferRelease_tag, isReady, 32);
OFFSET_ASSERT(needleScratchBufferRelease_tag, unk21, 33);
OFFSET_ASSERT(needleScratchBufferRelease_tag, pAllocator, 40);

struct needleShaderCounts_tag
{
    u8 unk0[2];
    s16 numParam;
    s16 numInput;
    s16 numOutput;
    s16 numSampler;
    s16 numTexture;
    s16 numUniform;
    s16 numBuffer;
    s16 numConst;
    s16 numAttr;
    u8 unk14[4];
};
SIZE_ASSERT(needleShaderCounts_tag, 24);
OFFSET_ASSERT(needleShaderCounts_tag, unk0, 0);
OFFSET_ASSERT(needleShaderCounts_tag, numParam, 2);
OFFSET_ASSERT(needleShaderCounts_tag, numInput, 4);
OFFSET_ASSERT(needleShaderCounts_tag, numOutput, 6);
OFFSET_ASSERT(needleShaderCounts_tag, numSampler, 8);
OFFSET_ASSERT(needleShaderCounts_tag, numTexture, 10);
OFFSET_ASSERT(needleShaderCounts_tag, numUniform, 12);
OFFSET_ASSERT(needleShaderCounts_tag, numBuffer, 14);
OFFSET_ASSERT(needleShaderCounts_tag, numConst, 16);
OFFSET_ASSERT(needleShaderCounts_tag, numAttr, 18);
OFFSET_ASSERT(needleShaderCounts_tag, unk14, 20);

struct needleShaderInfo_tag
{
    s32 flags;
    s32 mask;
    s64 pCode;
};
SIZE_ASSERT(needleShaderInfo_tag, 16);
OFFSET_ASSERT(needleShaderInfo_tag, flags, 0);
OFFSET_ASSERT(needleShaderInfo_tag, mask, 4);
OFFSET_ASSERT(needleShaderInfo_tag, pCode, 8);

struct needleShaderKey_tag
{
    u8 unk0[4];
    s32 hash;
};
SIZE_ASSERT(needleShaderKey_tag, 8);
OFFSET_ASSERT(needleShaderKey_tag, unk0, 0);
OFFSET_ASSERT(needleShaderKey_tag, hash, 4);

struct needleShaderLayout_tag
{
    u8 unk0[2];
    s16 first;
    s16 last;
    u8 unk6[12];
    s16 slot;
    u8 unk14[4];
};
SIZE_ASSERT(needleShaderLayout_tag, 24);
OFFSET_ASSERT(needleShaderLayout_tag, unk0, 0);
OFFSET_ASSERT(needleShaderLayout_tag, first, 2);
OFFSET_ASSERT(needleShaderLayout_tag, last, 4);
OFFSET_ASSERT(needleShaderLayout_tag, unk6, 6);
OFFSET_ASSERT(needleShaderLayout_tag, slot, 18);
OFFSET_ASSERT(needleShaderLayout_tag, unk14, 20);

struct needleShaderStateKey_tag
{
    u8 unk0[8];
    s64 flags;
};
SIZE_ASSERT(needleShaderStateKey_tag, 16);
OFFSET_ASSERT(needleShaderStateKey_tag, unk0, 0);
OFFSET_ASSERT(needleShaderStateKey_tag, flags, 8);

struct needleSlotRange_tag
{
    u8 header[4];
    s16 slotCount;
    u8 unk6[2];
};
SIZE_ASSERT(needleSlotRange_tag, 8);
OFFSET_ASSERT(needleSlotRange_tag, header, 0);
OFFSET_ASSERT(needleSlotRange_tag, slotCount, 4);
OFFSET_ASSERT(needleSlotRange_tag, unk6, 6);

struct needleSlotRanges_tag
{
    u8 ranges[18];
    s16 entryOffset;
    u8 unk14[4];
};
SIZE_ASSERT(needleSlotRanges_tag, 24);
OFFSET_ASSERT(needleSlotRanges_tag, ranges, 0);
OFFSET_ASSERT(needleSlotRanges_tag, entryOffset, 18);
OFFSET_ASSERT(needleSlotRanges_tag, unk14, 20);

struct needleSlotRef_tag
{
    u8 unk0[8];
    s16 slot;
    u8 unka[6];
};
SIZE_ASSERT(needleSlotRef_tag, 16);
OFFSET_ASSERT(needleSlotRef_tag, unk0, 0);
OFFSET_ASSERT(needleSlotRef_tag, slot, 8);
OFFSET_ASSERT(needleSlotRef_tag, unka, 10);

struct needleStageBuffer_tag
{
    u8 unk0[32];
    s64 bufferBase;
    s64 bufferSize;
    s32 bufferCount;
    u8 unk34[4];
    s64 bufferAltSize;
    s32 bufferIndex;
    u8 unk44[4];
};
SIZE_ASSERT(needleStageBuffer_tag, 72);
OFFSET_ASSERT(needleStageBuffer_tag, unk0, 0);
OFFSET_ASSERT(needleStageBuffer_tag, bufferBase, 32);
OFFSET_ASSERT(needleStageBuffer_tag, bufferSize, 40);
OFFSET_ASSERT(needleStageBuffer_tag, bufferCount, 48);
OFFSET_ASSERT(needleStageBuffer_tag, unk34, 52);
OFFSET_ASSERT(needleStageBuffer_tag, bufferAltSize, 56);
OFFSET_ASSERT(needleStageBuffer_tag, bufferIndex, 64);
OFFSET_ASSERT(needleStageBuffer_tag, unk44, 68);

struct needleStageBuildResult_tag
{
    u8 unk0[4];
    s32 stageMask;
    u8 unk8[40];
    s32 entryIndex;
    u8 unk34[356];
    s64 pOutput;
};
SIZE_ASSERT(needleStageBuildResult_tag, 416);
OFFSET_ASSERT(needleStageBuildResult_tag, unk0, 0);
OFFSET_ASSERT(needleStageBuildResult_tag, stageMask, 4);
OFFSET_ASSERT(needleStageBuildResult_tag, unk8, 8);
OFFSET_ASSERT(needleStageBuildResult_tag, entryIndex, 48);
OFFSET_ASSERT(needleStageBuildResult_tag, unk34, 52);
OFFSET_ASSERT(needleStageBuildResult_tag, pOutput, 408);

struct needleStageContext_tag
{
    u8 bitOffset;
    u8 unk4;
    u8 unk8[96];
    u8 pad_62[6];
    s64 pBitWords;
};
SIZE_ASSERT(needleStageContext_tag, 112);
OFFSET_ASSERT(needleStageContext_tag, bitOffset, 0);
OFFSET_ASSERT(needleStageContext_tag, unk4, 1);
OFFSET_ASSERT(needleStageContext_tag, unk8, 2);
OFFSET_ASSERT(needleStageContext_tag, pBitWords, 104);

struct needleStageDesc_tag
{
    u8 unk0[8];
    s64 pData;
};
SIZE_ASSERT(needleStageDesc_tag, 16);
OFFSET_ASSERT(needleStageDesc_tag, unk0, 0);
OFFSET_ASSERT(needleStageDesc_tag, pData, 8);

struct needleStageHeader_tag
{
    u8 unk0[8];
    s64 pData;
};
SIZE_ASSERT(needleStageHeader_tag, 16);
OFFSET_ASSERT(needleStageHeader_tag, unk0, 0);
OFFSET_ASSERT(needleStageHeader_tag, pData, 8);

struct needleStageInput_tag
{
    u8 unk0[8];
    s64 pData;
};
SIZE_ASSERT(needleStageInput_tag, 16);
OFFSET_ASSERT(needleStageInput_tag, unk0, 0);
OFFSET_ASSERT(needleStageInput_tag, pData, 8);

struct needleStageOffsetsCs_tag
{
    u8 unk0[4];
    s16 offset;
    u8 unk6[2];
};
SIZE_ASSERT(needleStageOffsetsCs_tag, 8);
OFFSET_ASSERT(needleStageOffsetsCs_tag, unk0, 0);
OFFSET_ASSERT(needleStageOffsetsCs_tag, offset, 4);
OFFSET_ASSERT(needleStageOffsetsCs_tag, unk6, 6);

struct needleStageOffsetsPs_tag
{
    u8 unk0[2];
    s16 offset;
    u8 unk4[4];
};
SIZE_ASSERT(needleStageOffsetsPs_tag, 8);
OFFSET_ASSERT(needleStageOffsetsPs_tag, unk0, 0);
OFFSET_ASSERT(needleStageOffsetsPs_tag, offset, 2);
OFFSET_ASSERT(needleStageOffsetsPs_tag, unk4, 4);

struct needleStageSetupState_tag
{
    u8 unk0[4];
    s32 maskA;
    s32 maskB;
    s32 maskC;
    s32 maskD;
    s32 maskE;
    s32 maskF;
    s32 maskG;
    s32 maskH;
    s32 maskI;
    s32 maskJ;
    s32 maskK;
    s32 maskL;
    s32 maskM;
    u8 unk38[336];
    s32 maskN;
    s32 maskO;
    s32 maskP;
    s32 maskQ;
};
SIZE_ASSERT(needleStageSetupState_tag, 408);
OFFSET_ASSERT(needleStageSetupState_tag, unk0, 0);
OFFSET_ASSERT(needleStageSetupState_tag, maskA, 4);
OFFSET_ASSERT(needleStageSetupState_tag, maskB, 8);
OFFSET_ASSERT(needleStageSetupState_tag, maskC, 12);
OFFSET_ASSERT(needleStageSetupState_tag, maskD, 16);
OFFSET_ASSERT(needleStageSetupState_tag, maskE, 20);
OFFSET_ASSERT(needleStageSetupState_tag, maskF, 24);
OFFSET_ASSERT(needleStageSetupState_tag, maskG, 28);
OFFSET_ASSERT(needleStageSetupState_tag, maskH, 32);
OFFSET_ASSERT(needleStageSetupState_tag, maskI, 36);
OFFSET_ASSERT(needleStageSetupState_tag, maskJ, 40);
OFFSET_ASSERT(needleStageSetupState_tag, maskK, 44);
OFFSET_ASSERT(needleStageSetupState_tag, maskL, 48);
OFFSET_ASSERT(needleStageSetupState_tag, maskM, 52);
OFFSET_ASSERT(needleStageSetupState_tag, unk38, 56);
OFFSET_ASSERT(needleStageSetupState_tag, maskN, 392);
OFFSET_ASSERT(needleStageSetupState_tag, maskO, 396);
OFFSET_ASSERT(needleStageSetupState_tag, maskP, 400);
OFFSET_ASSERT(needleStageSetupState_tag, maskQ, 404);

struct needleStageSlotState_tag
{
    u8 flags[6];
    s16 slotOffsetA;
    s16 slotOffsetB;
    s16 slotOffsetC;
    s16 slotCountA;
    s16 slotCountB;
};
SIZE_ASSERT(needleStageSlotState_tag, 16);
OFFSET_ASSERT(needleStageSlotState_tag, flags, 0);
OFFSET_ASSERT(needleStageSlotState_tag, slotOffsetA, 6);
OFFSET_ASSERT(needleStageSlotState_tag, slotOffsetB, 8);
OFFSET_ASSERT(needleStageSlotState_tag, slotOffsetC, 10);
OFFSET_ASSERT(needleStageSlotState_tag, slotCountA, 12);
OFFSET_ASSERT(needleStageSlotState_tag, slotCountB, 14);

struct needleStateBuilder_tag
{
    u8 unk0[8];
    s64 pPipeline;
    u8 unk10[4816];
    s64 pInputs;
    s64 pStateTable;
};
SIZE_ASSERT(needleStateBuilder_tag, 4848);
OFFSET_ASSERT(needleStateBuilder_tag, unk0, 0);
OFFSET_ASSERT(needleStateBuilder_tag, pPipeline, 8);
OFFSET_ASSERT(needleStateBuilder_tag, unk10, 16);
OFFSET_ASSERT(needleStateBuilder_tag, pInputs, 4832);
OFFSET_ASSERT(needleStateBuilder_tag, pStateTable, 4840);

struct needleStateCacheEntry_tag
{
    u8 pCached[8];
    s64 pDesc;
};
SIZE_ASSERT(needleStateCacheEntry_tag, 16);
OFFSET_ASSERT(needleStateCacheEntry_tag, pCached, 0);
OFFSET_ASSERT(needleStateCacheEntry_tag, pDesc, 8);

struct needleStateCacheHeader_tag
{
    s64 pContext;
};
SIZE_ASSERT(needleStateCacheHeader_tag, 8);
OFFSET_ASSERT(needleStateCacheHeader_tag, pContext, 0);

struct needleStateCacheSlot_tag
{
    u8 unk0[16];
    s64 pDesc;
};
SIZE_ASSERT(needleStateCacheSlot_tag, 24);
OFFSET_ASSERT(needleStateCacheSlot_tag, unk0, 0);
OFFSET_ASSERT(needleStateCacheSlot_tag, pDesc, 16);

struct needleStateContext_tag
{
    s64 pTable;
    u8 unk8[8];
    s64 pDesc;
    u8 unk18[104];
    s64 pListHead;
    s64 pListTail;
    u8 unk90[24];
    s64 pCursor;
    u8 unkb0[4632];
    s32 stateFlags;
    u8 unk12cc[28];
    s64 pOwner;
};
SIZE_ASSERT(needleStateContext_tag, 4848);
OFFSET_ASSERT(needleStateContext_tag, pTable, 0);
OFFSET_ASSERT(needleStateContext_tag, unk8, 8);
OFFSET_ASSERT(needleStateContext_tag, pDesc, 16);
OFFSET_ASSERT(needleStateContext_tag, unk18, 24);
OFFSET_ASSERT(needleStateContext_tag, pListHead, 128);
OFFSET_ASSERT(needleStateContext_tag, pListTail, 136);
OFFSET_ASSERT(needleStateContext_tag, unk90, 144);
OFFSET_ASSERT(needleStateContext_tag, pCursor, 168);
OFFSET_ASSERT(needleStateContext_tag, unkb0, 176);
OFFSET_ASSERT(needleStateContext_tag, stateFlags, 4808);
OFFSET_ASSERT(needleStateContext_tag, unk12cc, 4812);
OFFSET_ASSERT(needleStateContext_tag, pOwner, 4840);

struct needleStateHashCache_tag
{
    s64 pContext;
    u8 unk8[112];
    s64 pArena;
    u8 pTempArena[16];
    s64 pSlotBits;
    u8 unk98[16];
    s64 pSlotTables;
    u8 buckets[4632];
    s32 variantIndex;
    u8 unk12cc[4];
};
SIZE_ASSERT(needleStateHashCache_tag, 4816);
OFFSET_ASSERT(needleStateHashCache_tag, pContext, 0);
OFFSET_ASSERT(needleStateHashCache_tag, unk8, 8);
OFFSET_ASSERT(needleStateHashCache_tag, pArena, 120);
OFFSET_ASSERT(needleStateHashCache_tag, pTempArena, 128);
OFFSET_ASSERT(needleStateHashCache_tag, pSlotBits, 144);
OFFSET_ASSERT(needleStateHashCache_tag, unk98, 152);
OFFSET_ASSERT(needleStateHashCache_tag, pSlotTables, 168);
OFFSET_ASSERT(needleStateHashCache_tag, buckets, 176);
OFFSET_ASSERT(needleStateHashCache_tag, variantIndex, 4808);
OFFSET_ASSERT(needleStateHashCache_tag, unk12cc, 4812);

struct needleStateOutput_tag
{
    u8 unk0[48];
    s64 pHashes;
    s64 pStateIds;
    s64 pKeyHashes;
    s64 pCounts;
};
SIZE_ASSERT(needleStateOutput_tag, 80);
OFFSET_ASSERT(needleStateOutput_tag, unk0, 0);
OFFSET_ASSERT(needleStateOutput_tag, pHashes, 48);
OFFSET_ASSERT(needleStateOutput_tag, pStateIds, 56);
OFFSET_ASSERT(needleStateOutput_tag, pKeyHashes, 64);
OFFSET_ASSERT(needleStateOutput_tag, pCounts, 72);

struct needleStateRunFirst_tag
{
    u8 unk0[4];
    s32 runValue;
};
SIZE_ASSERT(needleStateRunFirst_tag, 8);
OFFSET_ASSERT(needleStateRunFirst_tag, unk0, 0);
OFFSET_ASSERT(needleStateRunFirst_tag, runValue, 4);

struct needleStateRunSecond_tag
{
    u8 unk0[4];
    s32 runValue;
};
SIZE_ASSERT(needleStateRunSecond_tag, 8);
OFFSET_ASSERT(needleStateRunSecond_tag, unk0, 0);
OFFSET_ASSERT(needleStateRunSecond_tag, runValue, 4);

struct needleStateRunThird_tag
{
    u8 unk0[4];
    s32 runValue;
};
SIZE_ASSERT(needleStateRunThird_tag, 8);
OFFSET_ASSERT(needleStateRunThird_tag, unk0, 0);
OFFSET_ASSERT(needleStateRunThird_tag, runValue, 4);

struct needleStateScale_tag
{
    s64 pScaleTable;
    f32 scale;
    u8 changed;
    u8 unkd[3];
};
SIZE_ASSERT(needleStateScale_tag, 16);
OFFSET_ASSERT(needleStateScale_tag, pScaleTable, 0);
OFFSET_ASSERT(needleStateScale_tag, scale, 8);
OFFSET_ASSERT(needleStateScale_tag, changed, 12);
OFFSET_ASSERT(needleStateScale_tag, unkd, 13);

struct needleViewObjectDesc_tag
{
    u8 unk0[16];
    s64 pObject;
    s64 pData;
    s64 pItems;
    s64 pEnd;
    s32 itemNum;
    s32 itemUsed;
};
SIZE_ASSERT(needleViewObjectDesc_tag, 56);
OFFSET_ASSERT(needleViewObjectDesc_tag, unk0, 0);
OFFSET_ASSERT(needleViewObjectDesc_tag, pObject, 16);
OFFSET_ASSERT(needleViewObjectDesc_tag, pData, 24);
OFFSET_ASSERT(needleViewObjectDesc_tag, pItems, 32);
OFFSET_ASSERT(needleViewObjectDesc_tag, pEnd, 40);
OFFSET_ASSERT(needleViewObjectDesc_tag, itemNum, 48);
OFFSET_ASSERT(needleViewObjectDesc_tag, itemUsed, 52);

struct needleViewport_tag
{
    s64 pOwner;
    s32 width;
    s32 height;
    s64 scale;
};
SIZE_ASSERT(needleViewport_tag, 24);
OFFSET_ASSERT(needleViewport_tag, pOwner, 0);
OFFSET_ASSERT(needleViewport_tag, width, 8);
OFFSET_ASSERT(needleViewport_tag, height, 12);
OFFSET_ASSERT(needleViewport_tag, scale, 16);

extern "C" {
s64 needleGetThreadContext(void);
s64 needleSetThreadContext(s64 a0);
u64 *needleInitTlsSlotsAndParams(void);
s64 needleRegisterRenderingPassHintParams(void);
s64 needleRegisterRenderPassParam(void);
sub_1068590_ret_t *needleAlloc16(s64 a0);
s64 needleFree(s64 a1);
}

namespace hh { namespace needle { void PipelineStateBuild(needleDeviceTable_tag*a0, needleSlotRef_tag*a1); } }
namespace hh { namespace needle { u64 *MergeStateMask(needleStageHeader_tag*a0, needleStageInput_tag*a1, long a2, needleStageDesc_tag*a3); } }
namespace hh { namespace needle { u32 *BuildStageStateFirst(needleStateBuilder_tag*a0, needleStateOutput_tag*a1, unsigned int a2, unsigned long*a3, unsigned long*a4, unsigned short*a5, long a6); } }
namespace hh { namespace needle { u32 *BuildStageStateSecond(needleStateBuilder_tag*a0, needleStateOutput_tag*a1, unsigned int a2, unsigned long*a3, unsigned long*a4, needleStageOffsetsPs_tag*a5, long a6); } }
namespace hh { namespace needle { u32 *BuildStageStateThird(needleStateBuilder_tag*a0, needleStateOutput_tag*a1, unsigned int a2, unsigned long*a3, unsigned long*a4, needleStageOffsetsCs_tag*a5, long a6); } }
namespace hh { namespace needle { u64 StateCacheLookup(needleStateContext_tag*a0, unsigned long*a1, unsigned int a2, unsigned long*a3, unsigned long*a4, unsigned char a5); } }
namespace hh { namespace needle { u64 StateCacheInsert(needleStateHashCache_tag*cache, unsigned long*outRef, needleStateCacheEntry_tag*entry, unsigned int slot); } }
namespace hh { namespace needle { u64 *StateObjectCreate(needleStateCacheHeader_tag*cache, needleStateCacheSlot_tag*slot, long*context); } }
namespace hh { namespace needle { u16 *CopyParamBlock(needleStageSlotState_tag*a0, long a1, long*a2); } }
namespace hh { namespace needle { u64 GetParamBlockSize(needleStageSlotState_tag*a0, unsigned long*a1); } }
namespace hh { namespace needle { u32 *UpdateStateRunFirst(long a0, needleStateRunFirst_tag*a1, unsigned long*a2, unsigned char*a3, unsigned char*a4, unsigned long*a5, unsigned long*a6, unsigned long*a7, needleStateScale_tag*a8); } }
namespace hh { namespace needle { u32 *UpdateStateRunSecond(long a0, needleStateRunSecond_tag*a1, unsigned long*a2, unsigned char*a3, unsigned char*a4, unsigned long*a5, unsigned long*a6, unsigned long*a7); } }
namespace hh { namespace needle { u32 *UpdateStateRunThird(long a0, needleStateRunThird_tag*a1, unsigned long*a2, unsigned char*a3, unsigned char*a4, unsigned long*a5, unsigned long*a6, unsigned long*a7); } }
namespace hh { namespace needle { s64 LookupSamplerStateCached(needleSamplerCache_tag*cache, needleViewDescEntry_tag*desc); } }
namespace hh { namespace needle { s64 ResizeBuffer(needleContextTable_tag*a0, unsigned int a1); } }
namespace hh { namespace needle { s64 AllocParamBuffers(needleDrawState_tag*a0); } }
namespace hh { namespace needle { u64 *InitRefArray(unsigned long*a1); } }
namespace hh { namespace needle { u64 *ConstantBufferBuildBatch(needlePipelineStateCache_tag*a0, long a1, long a2, hh_needle_HandlePair*a3, long a4, long a5, int a6, unsigned int a7); } }
namespace hh { namespace needle { u16 *ConstantBufferCopyValues(needleStageSlotState_tag*a0, long a1, long*a2); } }
namespace hh { namespace needle { u64 ConstantBufferGetSize(needleStageSlotState_tag*a0, unsigned long*a1); } }
namespace hh { namespace needle { u16 *CopyParamBlockShared(needleStageSlotState_tag*a0, long a1, long*a2); } }
namespace hh { namespace needle { u64 CalcMaxResourceSize(needleStageSlotState_tag*a0, unsigned long*a1); } }
namespace hh { namespace needle { s64 LookupTableBuild(long a0, unsigned long*a1, hh_needle_HandlePair*a2, long a3, needleShaderCounts_tag*a4); } }
namespace hh { namespace needle { s32 *LookupTableSearch(needleStageSetupState_tag*a0, needleStageContext_tag*a1, long a2, needleShaderLayout_tag*a3); } }
namespace hh { namespace needle { void LookupTableSort(needleStageBuildResult_tag*a0, hh_needle_HandlePair*a1, unsigned long*a2, long a3, unsigned long*a4, long a5); } }
namespace hh { namespace needle { s64 LookupTableReset(needleStageBuffer_tag*a0, needleStageOutput_tag*a1); } }
namespace hh { namespace needle { u64 *LookupTableFill(needleSlotTable_tag*a0, needleLookupSource_tag*a1, long a2); } }
namespace hh { namespace needle { s64 LookupTableFillExtra(long a0, needleLookupExtra_tag*a1, long*a2, long a3, needleLookupRange_tag*a4); } }
namespace hh { namespace needle { s64 LookupTableFinish(needleArena_tag*a0, hh_needle_HandlePair*a1, unsigned int a2, needleLookupSource_tag*a3); } }
namespace hh { namespace needle { s32 *LookupTableCount(needleLookupCount_tag*a0, needleLookupCountSource_tag*a1, needleLookupCountParam_tag*a2, needleLookupCountRange_tag*a3, unsigned char a4); } }
namespace hh { namespace needle { void LookupTableLink(long a0, needleLookupLinkSource_tag*a1, long a2, unsigned int a3, needleSlotTable_tag*a4, hh_needle_HandlePair*a5, needleLookupLinkRange_tag*a6, unsigned char a7); } }
namespace hh { namespace needle { u64 LookupTableMerge(needleStageSlotState_tag*a0, unsigned long*a1); } }
namespace hh { namespace needle { u32 *WriteSlotCommands(unsigned int*a0, needleSlotTable_tag*a1, needleSlotRanges_tag*a2, unsigned char a3); } }
namespace hh { namespace needle { s32 LookupTableGetSize(int a0, int a1, long a2); } }
namespace hh { namespace needle { s64 LookupTableGetEntry(long a0, needleLookupSource_tag*a1, needleShaderInfo_tag*a2); } }
namespace hh { namespace needle { u16 *LookupTableAdd(unsigned short*a0, long a1, unsigned int*a2, unsigned int*a3, needleLookupSource_tag*a4, int*a5); } }
namespace hh { namespace needle { u32 *WriteSlotMaskCommands(needleSlotRange_tag*a0, unsigned int*a1, long a2, unsigned int a3, unsigned int a4); } }
namespace hh { namespace needle { s64 LookupTableRemove(unsigned int*a1); } }
namespace hh { namespace needle { s64 LookupTableClear(long a0, long a1); } }
namespace hh { namespace needle { s64 LookupTableCopy(hh_needle_HandlePair*a0, needleLookupCopySource_tag*a1); } }
namespace hh { namespace needle { u64 LookupTableSetup(needleLookupSetup_tag*a0, needleLookupSetupSource_tag*a1, hh_needle_HandlePair*a2, long a3, int a4); } }
namespace hh { namespace needle { s64 BufferReserve(hh_needle_ResourceList*a0); } }
namespace hh { namespace needle { s64 BufferAllocate(needleBuffer_tag*a0); } }
namespace hh { namespace needle { s64 BufferGrow(needleViewObjectDesc_tag*a0, unsigned long*a1, needleBuffer_tag*a2); } }
namespace hh { namespace needle { s64 ResourceSlotInit(needleScratchBufferInit_tag*a0); } }
namespace hh { namespace needle { u64 *ResourceSlotRelease(needleScratchBufferRelease_tag*a0); } }
namespace hh { namespace needle { s64 ResourceSlotTableAddRef(long a1, long a1_, long a3); } }
namespace hh { namespace needle { s64 ResourceSlotTableAlloc(needleResourceSlotTable_tag*a0); } }
namespace hh { namespace needle { u64 *RenderStateReset(needleRenderState_tag*a0); } }
namespace hh { namespace needle { s64 ViewportInit(needleViewport_tag*a0, int a1, int a2); } }
namespace hh { namespace needle { u64 *ClipRectReset(needleShaderStateKey_tag*a0); } }
namespace hh { namespace needle { u64 *ColorWriteMaskSet(unsigned long*result, char a1, char a3, char a4, char a5); } }
namespace hh { namespace needle { u64 *BlendStateSet(unsigned long*result, char a1, char a3, char a4, char a5, char a6, char a7, char a8); } }
namespace hh { namespace needle { s64 CalcHash(needleHashBytes_tag*a0, long a1); } }
namespace hh { namespace needle { u32 ComputeHash(needleShaderKey_tag*data, unsigned long size); } }
namespace hh { namespace needle { s64 GetParamBufferSize(); } }
namespace hh { namespace needle { u64 *InitArena(needleBumpArena_tag*arena, char isEmpty); } }
namespace hh { namespace needle { s64 RenderStateCopy(needleResourceArena_tag*a0, needleArenaParent_tag*a1, char a2); } }
namespace hh { namespace needle { s64 *RenderStateLinkClear(needleArenaView_tag*a0); } }
namespace hh { namespace needle { s64 *RenderStateFree(needleRenderStateNode_tag*a0); } }
namespace hh { namespace needle { u32 *GrowArena(needleBumpArena_tag*arena, unsigned long size); } }
namespace hh { namespace needle { u64 *PopSmallBlock(); } }
namespace hh { namespace needle { void PoolFreeBlock(long a0); } }
namespace hh { namespace needle { s64 ConstantBufferPoolInit(unsigned int a1); } }
namespace hh { namespace needle { s64 FreeSmallBlocks(unsigned int count); } }
namespace hh { namespace needle { s64 VertexBufferPoolInit(unsigned int a1); } }
namespace hh { namespace needle { s64 FreeLargeBlocks(unsigned int count); } }
namespace hh { namespace needle { u64 *ChunkReaderInit(hh_needle_HandlePair*a0, long a1, long a2); } }
namespace hh { namespace needle { s64 ChunkReaderReadChunk(hh_needle_HandlePair*a0, unsigned long*a1, unsigned long*a2, unsigned long*a3); } }
namespace hh { namespace needle { s64 ReaderReadOffset(hh_needle_HandlePair*reader, unsigned long*outOffset); } }
namespace hh { namespace needle { s64 ReaderReadString(hh_needle_HandlePair*reader, char const**outString); } }
namespace hh { namespace needle { s64 ReaderReadUInt32(hh_needle_HandlePair*reader, unsigned int*outValue); } }
namespace hh { namespace needle { s64 ChunkReaderReadSize(hh_needle_HandlePair*a0, unsigned long*a1); } }
namespace hh { namespace needle { s64 ChunkReaderReadBlock(hh_needle_HandlePair*a0, unsigned long*a1, unsigned long*a2); } }
namespace hh { namespace needle { bool ReaderHasBytes(hh_needle_HandlePair*reader, unsigned long limit); } }
namespace hh { namespace needle { s64 FrameCommandQueuePush(needleFrameCommandQueue_tag*a0, long a1, long a2); } }
namespace hh { namespace needle { s64 AddRef(needleLock_tag*pObject); } }
namespace hh { namespace needle { s64 *UnlinkListNode(needleRefBody_tag*a0); } }
namespace hh { namespace needle { s64 InsertListNode(needleListHead_tag*a0, needleListNode_tag*a1); } }
namespace hh { namespace needle { s64 HeapGetPlacement(long a1, long a1_); } }
namespace hh { namespace needle { needleAllocBlock_tag *HeapAllocChecked(long a1, long a1_); } }
namespace hh { namespace needle { s64 FreeMemory(long a1); } }
namespace hh { namespace needle { hh_needle_RsdxObject *CreateRefHandle(long a1); } }
namespace hh { namespace needle { u64 *FindOrAddBlob(needleHashBytes_tag*a1, unsigned long a1_); } }
namespace hh { namespace needle { s64 ReleaseBlobEntry(needleCacheEntryRef_tag*a0); } }
namespace hh { namespace needle { s64 FindOrAddName(unsigned char*a0, needleNamedParamKey_tag*a1); } }
