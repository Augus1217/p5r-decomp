#pragma once

#include "types.h"
#include "forward.h"

struct needleDrawableInstanceState_tag
{
    u8 unk0[16];
    s32 stateFrom;
    s32 stateTo;
    u8 unk18[12];
    s32 stateMask;
    u8 unk28[824];
    s64 pAnimController;
    s32 animTime;
    u8 unk36c[4];
    s64 pEventCallback;
    u8 unk378[14184];
    s64 pOwner;
    s32 nextAnimTime;
    u8 unk3aec[4];
};
SIZE_ASSERT(needleDrawableInstanceState_tag, 15088);
OFFSET_ASSERT(needleDrawableInstanceState_tag, unk0, 0);
OFFSET_ASSERT(needleDrawableInstanceState_tag, stateFrom, 16);
OFFSET_ASSERT(needleDrawableInstanceState_tag, stateTo, 20);
OFFSET_ASSERT(needleDrawableInstanceState_tag, unk18, 24);
OFFSET_ASSERT(needleDrawableInstanceState_tag, stateMask, 36);
OFFSET_ASSERT(needleDrawableInstanceState_tag, unk28, 40);
OFFSET_ASSERT(needleDrawableInstanceState_tag, pAnimController, 864);
OFFSET_ASSERT(needleDrawableInstanceState_tag, animTime, 872);
OFFSET_ASSERT(needleDrawableInstanceState_tag, unk36c, 876);
OFFSET_ASSERT(needleDrawableInstanceState_tag, pEventCallback, 880);
OFFSET_ASSERT(needleDrawableInstanceState_tag, unk378, 888);
OFFSET_ASSERT(needleDrawableInstanceState_tag, pOwner, 15072);
OFFSET_ASSERT(needleDrawableInstanceState_tag, nextAnimTime, 15080);
OFFSET_ASSERT(needleDrawableInstanceState_tag, unk3aec, 15084);

struct needleFiberPriorityEntry_tag
{
    u8 unk0[16];
    f32 priority;
    u8 unk14[4];
};
SIZE_ASSERT(needleFiberPriorityEntry_tag, 24);
OFFSET_ASSERT(needleFiberPriorityEntry_tag, unk0, 0);
OFFSET_ASSERT(needleFiberPriorityEntry_tag, priority, 16);
OFFSET_ASSERT(needleFiberPriorityEntry_tag, unk14, 20);

struct needleFiberPriorityLeftEntry_tag
{
    u8 unk0[16];
    f32 priority;
    u8 unk14[4];
};
SIZE_ASSERT(needleFiberPriorityLeftEntry_tag, 24);
OFFSET_ASSERT(needleFiberPriorityLeftEntry_tag, unk0, 0);
OFFSET_ASSERT(needleFiberPriorityLeftEntry_tag, priority, 16);
OFFSET_ASSERT(needleFiberPriorityLeftEntry_tag, unk14, 20);

struct needleFiberPriorityRightEntry_tag
{
    u8 unk0[16];
    f32 priority;
    u8 unk14[4];
};
SIZE_ASSERT(needleFiberPriorityRightEntry_tag, 24);
OFFSET_ASSERT(needleFiberPriorityRightEntry_tag, unk0, 0);
OFFSET_ASSERT(needleFiberPriorityRightEntry_tag, priority, 16);
OFFSET_ASSERT(needleFiberPriorityRightEntry_tag, unk14, 20);

struct needleFiberPriorityRightReverseEntry_tag
{
    u8 unk0[16];
    f32 priority;
    u8 unk14[4];
};
SIZE_ASSERT(needleFiberPriorityRightReverseEntry_tag, 24);
OFFSET_ASSERT(needleFiberPriorityRightReverseEntry_tag, unk0, 0);
OFFSET_ASSERT(needleFiberPriorityRightReverseEntry_tag, priority, 16);
OFFSET_ASSERT(needleFiberPriorityRightReverseEntry_tag, unk14, 20);

struct needleRenderJobContext_tag
{
    u8 unk0[16];
    s64 pJobList;
    u8 unk18[24];
    s64 pJobTail;
    u8 pMutex[88];
    s64 pBeginCallback;
    s64 pEndCallback;
    s64 pCallbackArg;
};
SIZE_ASSERT(needleRenderJobContext_tag, 168);
OFFSET_ASSERT(needleRenderJobContext_tag, unk0, 0);
OFFSET_ASSERT(needleRenderJobContext_tag, pJobList, 16);
OFFSET_ASSERT(needleRenderJobContext_tag, unk18, 24);
OFFSET_ASSERT(needleRenderJobContext_tag, pJobTail, 48);
OFFSET_ASSERT(needleRenderJobContext_tag, pMutex, 56);
OFFSET_ASSERT(needleRenderJobContext_tag, pBeginCallback, 144);
OFFSET_ASSERT(needleRenderJobContext_tag, pEndCallback, 152);
OFFSET_ASSERT(needleRenderJobContext_tag, pCallbackArg, 160);

struct needleRenderJob_tag
{
    u8 unk0[120];
    s64 event;
    u8 unk80[8];
    u8 bRunning;
    u8 unk89[7];
};
SIZE_ASSERT(needleRenderJob_tag, 144);
OFFSET_ASSERT(needleRenderJob_tag, unk0, 0);
OFFSET_ASSERT(needleRenderJob_tag, event, 120);
OFFSET_ASSERT(needleRenderJob_tag, unk80, 128);
OFFSET_ASSERT(needleRenderJob_tag, bRunning, 136);
OFFSET_ASSERT(needleRenderJob_tag, unk89, 137);

struct needleStreamingTextureState_tag
{
    u8 unk0[40];
    s32 texWidth;
    s32 texHeight;
    s32 texDepth;
    s32 texMips;
    s32 texFormat;
    u8 unk3c[4];
    s32 texFlags;
    s32 texStride;
    u8 texKind;
    u8 unk49[867];
    s32 streamLevel;
    u8 unk3b0[184];
    s64 pResource;
    u8 unk470[336];
    s32 loadState;
    u8 unk5c4[13612];
    s64 pBody;
};
SIZE_ASSERT(needleStreamingTextureState_tag, 15096);
OFFSET_ASSERT(needleStreamingTextureState_tag, unk0, 0);
OFFSET_ASSERT(needleStreamingTextureState_tag, texWidth, 40);
OFFSET_ASSERT(needleStreamingTextureState_tag, texHeight, 44);
OFFSET_ASSERT(needleStreamingTextureState_tag, texDepth, 48);
OFFSET_ASSERT(needleStreamingTextureState_tag, texMips, 52);
OFFSET_ASSERT(needleStreamingTextureState_tag, texFormat, 56);
OFFSET_ASSERT(needleStreamingTextureState_tag, unk3c, 60);
OFFSET_ASSERT(needleStreamingTextureState_tag, texFlags, 64);
OFFSET_ASSERT(needleStreamingTextureState_tag, texStride, 68);
OFFSET_ASSERT(needleStreamingTextureState_tag, texKind, 72);
OFFSET_ASSERT(needleStreamingTextureState_tag, unk49, 73);
OFFSET_ASSERT(needleStreamingTextureState_tag, streamLevel, 940);
OFFSET_ASSERT(needleStreamingTextureState_tag, unk3b0, 944);
OFFSET_ASSERT(needleStreamingTextureState_tag, pResource, 1128);
OFFSET_ASSERT(needleStreamingTextureState_tag, unk470, 1136);
OFFSET_ASSERT(needleStreamingTextureState_tag, loadState, 1472);
OFFSET_ASSERT(needleStreamingTextureState_tag, unk5c4, 1476);
OFFSET_ASSERT(needleStreamingTextureState_tag, pBody, 15088);

struct needleTextureHeader_tag
{
    s32 format;
    s32 mipNum;
    s32 layerNum;
    u8 unkc[12];
    s32 width;
    s32 height;
    u8 kind;
    u8 unk21[7];
};
SIZE_ASSERT(needleTextureHeader_tag, 40);
OFFSET_ASSERT(needleTextureHeader_tag, format, 0);
OFFSET_ASSERT(needleTextureHeader_tag, mipNum, 4);
OFFSET_ASSERT(needleTextureHeader_tag, layerNum, 8);
OFFSET_ASSERT(needleTextureHeader_tag, unkc, 12);
OFFSET_ASSERT(needleTextureHeader_tag, width, 24);
OFFSET_ASSERT(needleTextureHeader_tag, height, 28);
OFFSET_ASSERT(needleTextureHeader_tag, kind, 32);
OFFSET_ASSERT(needleTextureHeader_tag, unk21, 33);

struct needleTextureLevelSlot_tag
{
    u8 unk0[80];
    s64 pLevel;
};
SIZE_ASSERT(needleTextureLevelSlot_tag, 88);
OFFSET_ASSERT(needleTextureLevelSlot_tag, unk0, 0);
OFFSET_ASSERT(needleTextureLevelSlot_tag, pLevel, 80);

struct needleTextureStreamNode_tag
{
    u8 unk0[8];
    s64 pPrev;
    s64 pNext;
};
SIZE_ASSERT(needleTextureStreamNode_tag, 24);
OFFSET_ASSERT(needleTextureStreamNode_tag, unk0, 0);
OFFSET_ASSERT(needleTextureStreamNode_tag, pPrev, 8);
OFFSET_ASSERT(needleTextureStreamNode_tag, pNext, 16);

struct needleTextureStreamingBody_tag
{
    u8 unk0[136];
    u8 isBusy;
    u8 unk89[7];
};
SIZE_ASSERT(needleTextureStreamingBody_tag, 144);
OFFSET_ASSERT(needleTextureStreamingBody_tag, unk0, 0);
OFFSET_ASSERT(needleTextureStreamingBody_tag, isBusy, 136);
OFFSET_ASSERT(needleTextureStreamingBody_tag, unk89, 137);

struct needleTextureStreamingDel_tag
{
    u8 unk0[32];
    s64 pVtable;
};
SIZE_ASSERT(needleTextureStreamingDel_tag, 40);
OFFSET_ASSERT(needleTextureStreamingDel_tag, unk0, 0);
OFFSET_ASSERT(needleTextureStreamingDel_tag, pVtable, 32);

struct needleTextureStreamingDesc_tag
{
    u8 unk0[96];
    s64 pCtx;
    s64 pTarget;
    u8 unk70[16];
    s64 gpuAddr;
};
SIZE_ASSERT(needleTextureStreamingDesc_tag, 136);
OFFSET_ASSERT(needleTextureStreamingDesc_tag, unk0, 0);
OFFSET_ASSERT(needleTextureStreamingDesc_tag, pCtx, 96);
OFFSET_ASSERT(needleTextureStreamingDesc_tag, pTarget, 104);
OFFSET_ASSERT(needleTextureStreamingDesc_tag, unk70, 112);
OFFSET_ASSERT(needleTextureStreamingDesc_tag, gpuAddr, 128);

struct needleTextureStreamingDtor_tag
{
    u8 unk0[32];
    s64 pVtable;
};
SIZE_ASSERT(needleTextureStreamingDtor_tag, 40);
OFFSET_ASSERT(needleTextureStreamingDtor_tag, unk0, 0);
OFFSET_ASSERT(needleTextureStreamingDtor_tag, pVtable, 32);

struct needleTextureStreamingLink_tag
{
    u8 unk0[1504];
    s64 pNext;
    u8 unk5e8[13576];
    s64 pStreaming;
};
SIZE_ASSERT(needleTextureStreamingLink_tag, 15096);
OFFSET_ASSERT(needleTextureStreamingLink_tag, unk0, 0);
OFFSET_ASSERT(needleTextureStreamingLink_tag, pNext, 1504);
OFFSET_ASSERT(needleTextureStreamingLink_tag, unk5e8, 1512);
OFFSET_ASSERT(needleTextureStreamingLink_tag, pStreaming, 15088);

struct needleTextureStreamingState_tag
{
    s64 pBuf;
    u8 unk8[8];
    s64 pQueueHead;
    s64 pQueueTail;
    s64 pPending;
    u8 unk28[8];
    s64 budget;
    u8 unk38[64];
    s64 pLoading;
    s64 pReady;
    u8 isDone;
    u8 unk89[19];
    s32 loadNum;
};
SIZE_ASSERT(needleTextureStreamingState_tag, 160);
OFFSET_ASSERT(needleTextureStreamingState_tag, pBuf, 0);
OFFSET_ASSERT(needleTextureStreamingState_tag, unk8, 8);
OFFSET_ASSERT(needleTextureStreamingState_tag, pQueueHead, 16);
OFFSET_ASSERT(needleTextureStreamingState_tag, pQueueTail, 24);
OFFSET_ASSERT(needleTextureStreamingState_tag, pPending, 32);
OFFSET_ASSERT(needleTextureStreamingState_tag, unk28, 40);
OFFSET_ASSERT(needleTextureStreamingState_tag, budget, 48);
OFFSET_ASSERT(needleTextureStreamingState_tag, unk38, 56);
OFFSET_ASSERT(needleTextureStreamingState_tag, pLoading, 120);
OFFSET_ASSERT(needleTextureStreamingState_tag, pReady, 128);
OFFSET_ASSERT(needleTextureStreamingState_tag, isDone, 136);
OFFSET_ASSERT(needleTextureStreamingState_tag, unk89, 137);
OFFSET_ASSERT(needleTextureStreamingState_tag, loadNum, 156);

struct needleTextureStreaming_tag
{
    u8 unk0[24];
    s64 pTarget;
    u8 unk20[848];
    s64 pHeader;
    u8 unk378[8];
    s64 pCtx;
    s64 handle;
    u8 unk390[592];
    s64 pLinkHead;
    u8 unk5e8[13568];
    s32 activeNum;
    u8 unk3aec[4];
    s64 pDevice;
};
SIZE_ASSERT(needleTextureStreaming_tag, 15096);
OFFSET_ASSERT(needleTextureStreaming_tag, unk0, 0);
OFFSET_ASSERT(needleTextureStreaming_tag, pTarget, 24);
OFFSET_ASSERT(needleTextureStreaming_tag, unk20, 32);
OFFSET_ASSERT(needleTextureStreaming_tag, pHeader, 880);
OFFSET_ASSERT(needleTextureStreaming_tag, unk378, 888);
OFFSET_ASSERT(needleTextureStreaming_tag, pCtx, 896);
OFFSET_ASSERT(needleTextureStreaming_tag, handle, 904);
OFFSET_ASSERT(needleTextureStreaming_tag, unk390, 912);
OFFSET_ASSERT(needleTextureStreaming_tag, pLinkHead, 1504);
OFFSET_ASSERT(needleTextureStreaming_tag, unk5e8, 1512);
OFFSET_ASSERT(needleTextureStreaming_tag, activeNum, 15080);
OFFSET_ASSERT(needleTextureStreaming_tag, unk3aec, 15084);
OFFSET_ASSERT(needleTextureStreaming_tag, pDevice, 15088);

namespace hh { namespace needle { s64 CreateTextureMipLevel(needleStreamingTextureState_tag*a0, unsigned int a1); } }
namespace hh { namespace needle { void DrawableUpdate(long pThis, unsigned long*pArg); } }
namespace hh { namespace needle { u32 *CreateTextureLevelFromData(needleTextureLevelSlot_tag*a0, long a1, long a2, long a3, needleTextureHeader_tag*a4, unsigned int a5); } }
namespace hh { namespace needle { s64 DrawableSetState(needleDrawableInstanceState_tag*a1); } }
namespace hh { namespace needle { s64 DrawableSetName(long pThis, char*pName, unsigned long len); } }
namespace hh { namespace needle { s64 DrawableSetTransform(long pThis, long a1, long a3, unsigned int a4); } }
namespace hh { namespace needle { s64 DrawableSetIndex(long pThis, int index); } }
namespace hh { namespace needle { s64 ThreadCleanup(needleTextureStreamingBody_tag*a0); } }
namespace hh { namespace needle { s64 InitTextureStreaming(needleTextureStreaming_tag*a0, needleTextureStreamingDesc_tag*a1); } }
namespace hh { namespace needle { s64 LinkTextureStreaming(needleTextureStreamingLink_tag*a0, long a1); } }
namespace hh { namespace needle { s64 RenderJobWait(needleRenderJob_tag*a1); } }
namespace hh { namespace needle { s64 RenderJobExecute(needleRenderJobContext_tag*a1); } }
namespace hh { namespace needle { bool CompareFiberPriority(needleFiberPriorityEntry_tag*a0, needleFiberPriorityRightEntry_tag*a1); } }
namespace hh { namespace needle { bool CompareFiberPriorityReverse(needleFiberPriorityLeftEntry_tag*a0, needleFiberPriorityRightReverseEntry_tag*a1); } }
