#pragma once

#include "types.h"
#include "forward.h"

struct gameDeviceRenderDisplayParams_tag
{
    s32 width;
    s32 height;
    u8 unk8[4];
    u8 surfaceFormat;
    u8 unkd[3];
    s32 stride;
    u8 depthFormat;
    u8 unk15[3];
    s32 flags;
    u8 unk1c[4];
    s64 extent;
    s64 viewport;
    s64 scissor;
    s64 clearValue;
    s64 userData;
};
SIZE_ASSERT(gameDeviceRenderDisplayParams_tag, 72);
OFFSET_ASSERT(gameDeviceRenderDisplayParams_tag, width, 0);
OFFSET_ASSERT(gameDeviceRenderDisplayParams_tag, height, 4);
OFFSET_ASSERT(gameDeviceRenderDisplayParams_tag, unk8, 8);
OFFSET_ASSERT(gameDeviceRenderDisplayParams_tag, surfaceFormat, 12);
OFFSET_ASSERT(gameDeviceRenderDisplayParams_tag, unkd, 13);
OFFSET_ASSERT(gameDeviceRenderDisplayParams_tag, stride, 16);
OFFSET_ASSERT(gameDeviceRenderDisplayParams_tag, depthFormat, 20);
OFFSET_ASSERT(gameDeviceRenderDisplayParams_tag, unk15, 21);
OFFSET_ASSERT(gameDeviceRenderDisplayParams_tag, flags, 24);
OFFSET_ASSERT(gameDeviceRenderDisplayParams_tag, unk1c, 28);
OFFSET_ASSERT(gameDeviceRenderDisplayParams_tag, extent, 32);
OFFSET_ASSERT(gameDeviceRenderDisplayParams_tag, viewport, 40);
OFFSET_ASSERT(gameDeviceRenderDisplayParams_tag, scissor, 48);
OFFSET_ASSERT(gameDeviceRenderDisplayParams_tag, clearValue, 56);
OFFSET_ASSERT(gameDeviceRenderDisplayParams_tag, userData, 64);

struct gameDeviceRenderHandle_tag
{
    s64 pVtbl;
    s32 unk8;
    u8 unkc[4];
};
SIZE_ASSERT(gameDeviceRenderHandle_tag, 16);
OFFSET_ASSERT(gameDeviceRenderHandle_tag, pVtbl, 0);
OFFSET_ASSERT(gameDeviceRenderHandle_tag, unk8, 8);
OFFSET_ASSERT(gameDeviceRenderHandle_tag, unkc, 12);

namespace hh { namespace needle { 
struct Renderer
{
    // layout unknown: no IDB struct
    s64 BuildDrawData(void**a0, unsigned int a1, needleDrawList_t*a2);
};
} }

struct needleBucketAllocator_tag
{
    u8 unk0[9896];
    s64 pResA;
    s64 pResB;
    s64 pResC;
    s64 pResD;
    s64 pResE;
    s64 pResF;
    s64 pResG;
    s64 pResH;
    s64 pResI;
    s64 pResJ;
    s64 pResK;
    s64 pResL;
    s64 pResM;
    s64 pResN;
    s64 pResO;
    s64 pResP;
    s64 pResQ;
};
SIZE_ASSERT(needleBucketAllocator_tag, 10032);
OFFSET_ASSERT(needleBucketAllocator_tag, unk0, 0);
OFFSET_ASSERT(needleBucketAllocator_tag, pResA, 9896);
OFFSET_ASSERT(needleBucketAllocator_tag, pResB, 9904);
OFFSET_ASSERT(needleBucketAllocator_tag, pResC, 9912);
OFFSET_ASSERT(needleBucketAllocator_tag, pResD, 9920);
OFFSET_ASSERT(needleBucketAllocator_tag, pResE, 9928);
OFFSET_ASSERT(needleBucketAllocator_tag, pResF, 9936);
OFFSET_ASSERT(needleBucketAllocator_tag, pResG, 9944);
OFFSET_ASSERT(needleBucketAllocator_tag, pResH, 9952);
OFFSET_ASSERT(needleBucketAllocator_tag, pResI, 9960);
OFFSET_ASSERT(needleBucketAllocator_tag, pResJ, 9968);
OFFSET_ASSERT(needleBucketAllocator_tag, pResK, 9976);
OFFSET_ASSERT(needleBucketAllocator_tag, pResL, 9984);
OFFSET_ASSERT(needleBucketAllocator_tag, pResM, 9992);
OFFSET_ASSERT(needleBucketAllocator_tag, pResN, 10000);
OFFSET_ASSERT(needleBucketAllocator_tag, pResO, 10008);
OFFSET_ASSERT(needleBucketAllocator_tag, pResP, 10016);
OFFSET_ASSERT(needleBucketAllocator_tag, pResQ, 10024);

struct needleDrawList_t
{
    u8 pData[16];
    s64 capacity;
};
SIZE_ASSERT(needleDrawList_t, 24);
OFFSET_ASSERT(needleDrawList_t, pData, 0);
OFFSET_ASSERT(needleDrawList_t, capacity, 16);

struct needlePointerKeyB_tag
{
    u8 unk0[8];
    s64 key;
};
SIZE_ASSERT(needlePointerKeyB_tag, 16);
OFFSET_ASSERT(needlePointerKeyB_tag, unk0, 0);
OFFSET_ASSERT(needlePointerKeyB_tag, key, 8);

struct needlePointerKey_tag
{
    u8 unk0[8];
    s64 key;
};
SIZE_ASSERT(needlePointerKey_tag, 16);
OFFSET_ASSERT(needlePointerKey_tag, unk0, 0);
OFFSET_ASSERT(needlePointerKey_tag, key, 8);

struct needleRenderContext_fields
{
    u8 m_unk8[8];
    s64 m_unk10;
    u8 m_unk18[170288];
    s32 m_unk29948;
    u8 m_unk2994c[260];
};
SIZE_ASSERT(needleRenderContext_fields, 170568);
OFFSET_ASSERT(needleRenderContext_fields, m_unk8, 0);
OFFSET_ASSERT(needleRenderContext_fields, m_unk10, 8);
OFFSET_ASSERT(needleRenderContext_fields, m_unk18, 16);
OFFSET_ASSERT(needleRenderContext_fields, m_unk29948, 170304);
OFFSET_ASSERT(needleRenderContext_fields, m_unk2994c, 170308);

struct needleRenderContext
{
    needleRenderContext_fields fields;
    virtual ~needleRenderContext();
    virtual s64 DestroyAndFree();
    needleRenderContext(unsigned int*a0);
};
SIZE_ASSERT(needleRenderContext, 170576);
OFFSET_ASSERT(needleRenderContext, fields, 8);

struct needleRenderContextImpl_tag
{
    s64 pVtable;
    u8 unk8[8];
    s64 pRes;
    u8 unk18[170288];
    s32 frameIndex;
    u8 unk2994c[4];
};
SIZE_ASSERT(needleRenderContextImpl_tag, 170320);
OFFSET_ASSERT(needleRenderContextImpl_tag, pVtable, 0);
OFFSET_ASSERT(needleRenderContextImpl_tag, unk8, 8);
OFFSET_ASSERT(needleRenderContextImpl_tag, pRes, 16);
OFFSET_ASSERT(needleRenderContextImpl_tag, unk18, 24);
OFFSET_ASSERT(needleRenderContextImpl_tag, frameIndex, 170312);
OFFSET_ASSERT(needleRenderContextImpl_tag, unk2994c, 170316);

struct needleRenderContext_tag
{
    s64 pVtable;
    u8 unk8[8];
    s64 pBuffer;
    u8 unk18[4096];
    s16 curIndex;
    u8 unk101a[166198];
    s64 numDraw;
    s64 numDispatch;
    s64 numClear;
    s64 numCopy;
    s64 numResolve;
    s64 numBarrier;
    s64 numBind;
    s64 numUpload;
    s64 numMap;
    s64 numUnmap;
    s64 numSetState;
    s64 numSetBuffer;
    s64 numSetTexture;
    s64 numSetSampler;
    s64 numSetShader;
    s64 numSetPipeline;
    s64 numSetViewport;
    s64 numSetScissor;
    s64 numSetRenderTarget;
    s64 numSetDepth;
    s64 numDrawIndexed;
    s64 numDrawIndirect;
    s64 numDispatchIndirect;
    s64 numTimestamp;
    s64 numQuery;
    s64 numFence;
    s64 numFlush;
    s64 numSubmit;
    s64 numPresent;
    s64 numWait;
    s64 numSignal;
    s64 numReset;
};
SIZE_ASSERT(needleRenderContext_tag, 170576);
OFFSET_ASSERT(needleRenderContext_tag, pVtable, 0);
OFFSET_ASSERT(needleRenderContext_tag, unk8, 8);
OFFSET_ASSERT(needleRenderContext_tag, pBuffer, 16);
OFFSET_ASSERT(needleRenderContext_tag, unk18, 24);
OFFSET_ASSERT(needleRenderContext_tag, curIndex, 4120);
OFFSET_ASSERT(needleRenderContext_tag, unk101a, 4122);
OFFSET_ASSERT(needleRenderContext_tag, numDraw, 170320);
OFFSET_ASSERT(needleRenderContext_tag, numDispatch, 170328);
OFFSET_ASSERT(needleRenderContext_tag, numClear, 170336);
OFFSET_ASSERT(needleRenderContext_tag, numCopy, 170344);
OFFSET_ASSERT(needleRenderContext_tag, numResolve, 170352);
OFFSET_ASSERT(needleRenderContext_tag, numBarrier, 170360);
OFFSET_ASSERT(needleRenderContext_tag, numBind, 170368);
OFFSET_ASSERT(needleRenderContext_tag, numUpload, 170376);
OFFSET_ASSERT(needleRenderContext_tag, numMap, 170384);
OFFSET_ASSERT(needleRenderContext_tag, numUnmap, 170392);
OFFSET_ASSERT(needleRenderContext_tag, numSetState, 170400);
OFFSET_ASSERT(needleRenderContext_tag, numSetBuffer, 170408);
OFFSET_ASSERT(needleRenderContext_tag, numSetTexture, 170416);
OFFSET_ASSERT(needleRenderContext_tag, numSetSampler, 170424);
OFFSET_ASSERT(needleRenderContext_tag, numSetShader, 170432);
OFFSET_ASSERT(needleRenderContext_tag, numSetPipeline, 170440);
OFFSET_ASSERT(needleRenderContext_tag, numSetViewport, 170448);
OFFSET_ASSERT(needleRenderContext_tag, numSetScissor, 170456);
OFFSET_ASSERT(needleRenderContext_tag, numSetRenderTarget, 170464);
OFFSET_ASSERT(needleRenderContext_tag, numSetDepth, 170472);
OFFSET_ASSERT(needleRenderContext_tag, numDrawIndexed, 170480);
OFFSET_ASSERT(needleRenderContext_tag, numDrawIndirect, 170488);
OFFSET_ASSERT(needleRenderContext_tag, numDispatchIndirect, 170496);
OFFSET_ASSERT(needleRenderContext_tag, numTimestamp, 170504);
OFFSET_ASSERT(needleRenderContext_tag, numQuery, 170512);
OFFSET_ASSERT(needleRenderContext_tag, numFence, 170520);
OFFSET_ASSERT(needleRenderContext_tag, numFlush, 170528);
OFFSET_ASSERT(needleRenderContext_tag, numSubmit, 170536);
OFFSET_ASSERT(needleRenderContext_tag, numPresent, 170544);
OFFSET_ASSERT(needleRenderContext_tag, numWait, 170552);
OFFSET_ASSERT(needleRenderContext_tag, numSignal, 170560);
OFFSET_ASSERT(needleRenderContext_tag, numReset, 170568);

struct needleRenderContext_vtbl
{
    s64(*CallWithRefHeld)(void);
    s64(*DevReturnZero4)(void);
    void(*dtor)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(needleRenderContext_vtbl, 32);
OFFSET_ASSERT(needleRenderContext_vtbl, CallWithRefHeld, 0);
OFFSET_ASSERT(needleRenderContext_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(needleRenderContext_vtbl, dtor, 16);
OFFSET_ASSERT(needleRenderContext_vtbl, dtor_del, 24);

struct needleRenderTarget_tag
{
    u8 unk0[16];
    s64 pCommandList;
};
SIZE_ASSERT(needleRenderTarget_tag, 24);
OFFSET_ASSERT(needleRenderTarget_tag, unk0, 0);
OFFSET_ASSERT(needleRenderTarget_tag, pCommandList, 16);

struct needleSize16B_tag
{
    u8 unk0[8];
    s64 key;
};
SIZE_ASSERT(needleSize16B_tag, 16);
OFFSET_ASSERT(needleSize16B_tag, unk0, 0);
OFFSET_ASSERT(needleSize16B_tag, key, 8);

struct needleSize16_tag
{
    u8 unk0[8];
    s64 key;
};
SIZE_ASSERT(needleSize16_tag, 16);
OFFSET_ASSERT(needleSize16_tag, unk0, 0);
OFFSET_ASSERT(needleSize16_tag, key, 8);

struct sub_1068590_ret_t
{
    u8 unk0[16];
    s64 pResource;
    u8 unk18[512];
    s64 unk218;
};
SIZE_ASSERT(sub_1068590_ret_t, 544);
OFFSET_ASSERT(sub_1068590_ret_t, unk0, 0);
OFFSET_ASSERT(sub_1068590_ret_t, pResource, 16);
OFFSET_ASSERT(sub_1068590_ret_t, unk18, 24);
OFFSET_ASSERT(sub_1068590_ret_t, unk218, 536);

extern "C" {
s64 j__ZN2hh6needle13CreateDisplayEPlPP17sub_1068590_ret_tP33gameDeviceRenderDisplayParams_tagS1_j(s64 *a1, sub_1068590_ret_t **a1_, gameDeviceRenderDisplayParams_tag *a3, s64 *a4, u32 a5);
}

namespace hh { namespace needle { bool CompareDepthLess(needleSize16_tag*a0, needleSize16B_tag*a1); } }
namespace hh { namespace needle { bool ComparePointerLess(needlePointerKey_tag*a0, needlePointerKeyB_tag*a1); } }
namespace hh { namespace needle { s64 CreateDisplay(long*a0, sub_1068590_ret_t**a1, gameDeviceRenderDisplayParams_tag*a2, long*a3, unsigned int a4); } }
namespace hh { namespace needle { s64 SetupRenderContextTargets(needleResource_tag**a1, needleResource_tag*a1_); } }
namespace hh { namespace needle { s64 SetupRenderContextBuffers(long*a1, long a1_); } }
namespace hh { namespace needle { s64(*(*(*ReleaseRenderContext(unsigned int*a1))))(u64); } }
namespace hh { namespace needle { s64 ReleaseAllocatorSlots(needleBucketAllocator_tag*a0); } }
