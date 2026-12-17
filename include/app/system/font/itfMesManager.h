#pragma once

#include "types.h"
#include "forward.h"
#include "app/system/font/itfMsgProcedure.h"

struct frFontLineHead_tag
{
    u8 unk0[40];
    s64 pHead;
    u8 unk30[8];
    s64 pNext;
};
SIZE_ASSERT(frFontLineHead_tag, 64);
OFFSET_ASSERT(frFontLineHead_tag, unk0, 0);
OFFSET_ASSERT(frFontLineHead_tag, pHead, 40);
OFFSET_ASSERT(frFontLineHead_tag, unk30, 48);
OFFSET_ASSERT(frFontLineHead_tag, pNext, 56);

union instance_tag_20_u
{
    u8 b[16];
    s16 h[8];
};
SIZE_ASSERT(instance_tag_20_u, 16);
OFFSET_ASSERT(instance_tag_20_u, b, 0);
OFFSET_ASSERT(instance_tag_20_u, h, 0);

union instance_tag_30_u
{
    u8 b[48];
    s16 h[24];
    s64 q[6];
};
SIZE_ASSERT(instance_tag_30_u, 48);
OFFSET_ASSERT(instance_tag_30_u, b, 0);
OFFSET_ASSERT(instance_tag_30_u, h, 0);
OFFSET_ASSERT(instance_tag_30_u, q, 0);

struct instance_tag
{
    s32 stat;
    u8 unk4[4];
    void *pdata;
    void *pext;
    s32 z;
    s32 type;
    instance_tag_20_u speaker;
    instance_tag_30_u message;
    u8 select[112];
    u8 variable[384];
    u8 Procedure[64];
    FontReqExParam_t exparam;
    u8 unk43c[4];
};
SIZE_ASSERT(instance_tag, 1088);
OFFSET_ASSERT(instance_tag, stat, 0);
OFFSET_ASSERT(instance_tag, unk4, 4);
OFFSET_ASSERT(instance_tag, pdata, 8);
OFFSET_ASSERT(instance_tag, pext, 16);
OFFSET_ASSERT(instance_tag, z, 24);
OFFSET_ASSERT(instance_tag, type, 28);
OFFSET_ASSERT(instance_tag, speaker, 32);
OFFSET_ASSERT(instance_tag, message, 48);
OFFSET_ASSERT(instance_tag, select, 96);
OFFSET_ASSERT(instance_tag, variable, 208);
OFFSET_ASSERT(instance_tag, Procedure, 592);
OFFSET_ASSERT(instance_tag, exparam, 656);
OFFSET_ASSERT(instance_tag, unk43c, 1084);

struct itfBacklogDrawWork_tag
{
    u8 unk0[1040];
    f32 posX;
    f32 posY;
    f32 rotDeg;
};
SIZE_ASSERT(itfBacklogDrawWork_tag, 1052);
OFFSET_ASSERT(itfBacklogDrawWork_tag, unk0, 0);
OFFSET_ASSERT(itfBacklogDrawWork_tag, posX, 1040);
OFFSET_ASSERT(itfBacklogDrawWork_tag, posY, 1044);
OFFSET_ASSERT(itfBacklogDrawWork_tag, rotDeg, 1048);

struct itfBankManagerLineHead_tag
{
    u8 unk0[8];
    s32 groupId;
    u8 unkc[4];
};
SIZE_ASSERT(itfBankManagerLineHead_tag, 16);
OFFSET_ASSERT(itfBankManagerLineHead_tag, unk0, 0);
OFFSET_ASSERT(itfBankManagerLineHead_tag, groupId, 8);
OFFSET_ASSERT(itfBankManagerLineHead_tag, unkc, 12);

struct itfChatDrawState_tag
{
    u8 unk0[12];
    s32 flags;
    u8 unk10[296];
    f32 startScale;
    u8 unk13c[8];
    f32 endScale;
    u8 unk148[8];
    f32 scaleStep;
    u8 unk154[8];
    f32 scaleMax;
    u8 unk160[8];
    f32 scaleMin;
    u8 unk16c[8];
    f32 scaleX;
    u8 unk178[8];
    f32 scaleY;
    u8 unk184[8];
    f32 stretchX;
    u8 unk190[8];
    f32 stretchY;
    u8 unk19c[8];
    f32 rotSpd;
    u8 unk1a8[8];
    f32 rotStep;
    u8 unk1b4[8];
    f32 fadeSpd;
    u8 unk1c0[8];
    f32 fadeTime;
    u8 unk1cc[8];
    f32 holdTime;
    s32 mode;
    u8 unk1dc[4];
    f32 delay;
    u8 unk1e4[556];
    f32 posX;
    f32 posY;
    f32 rotDeg;
};
SIZE_ASSERT(itfChatDrawState_tag, 1052);
OFFSET_ASSERT(itfChatDrawState_tag, unk0, 0);
OFFSET_ASSERT(itfChatDrawState_tag, flags, 12);
OFFSET_ASSERT(itfChatDrawState_tag, unk10, 16);
OFFSET_ASSERT(itfChatDrawState_tag, startScale, 312);
OFFSET_ASSERT(itfChatDrawState_tag, unk13c, 316);
OFFSET_ASSERT(itfChatDrawState_tag, endScale, 324);
OFFSET_ASSERT(itfChatDrawState_tag, unk148, 328);
OFFSET_ASSERT(itfChatDrawState_tag, scaleStep, 336);
OFFSET_ASSERT(itfChatDrawState_tag, unk154, 340);
OFFSET_ASSERT(itfChatDrawState_tag, scaleMax, 348);
OFFSET_ASSERT(itfChatDrawState_tag, unk160, 352);
OFFSET_ASSERT(itfChatDrawState_tag, scaleMin, 360);
OFFSET_ASSERT(itfChatDrawState_tag, unk16c, 364);
OFFSET_ASSERT(itfChatDrawState_tag, scaleX, 372);
OFFSET_ASSERT(itfChatDrawState_tag, unk178, 376);
OFFSET_ASSERT(itfChatDrawState_tag, scaleY, 384);
OFFSET_ASSERT(itfChatDrawState_tag, unk184, 388);
OFFSET_ASSERT(itfChatDrawState_tag, stretchX, 396);
OFFSET_ASSERT(itfChatDrawState_tag, unk190, 400);
OFFSET_ASSERT(itfChatDrawState_tag, stretchY, 408);
OFFSET_ASSERT(itfChatDrawState_tag, unk19c, 412);
OFFSET_ASSERT(itfChatDrawState_tag, rotSpd, 420);
OFFSET_ASSERT(itfChatDrawState_tag, unk1a8, 424);
OFFSET_ASSERT(itfChatDrawState_tag, rotStep, 432);
OFFSET_ASSERT(itfChatDrawState_tag, unk1b4, 436);
OFFSET_ASSERT(itfChatDrawState_tag, fadeSpd, 444);
OFFSET_ASSERT(itfChatDrawState_tag, unk1c0, 448);
OFFSET_ASSERT(itfChatDrawState_tag, fadeTime, 456);
OFFSET_ASSERT(itfChatDrawState_tag, unk1cc, 460);
OFFSET_ASSERT(itfChatDrawState_tag, holdTime, 468);
OFFSET_ASSERT(itfChatDrawState_tag, mode, 472);
OFFSET_ASSERT(itfChatDrawState_tag, unk1dc, 476);
OFFSET_ASSERT(itfChatDrawState_tag, delay, 480);
OFFSET_ASSERT(itfChatDrawState_tag, unk1e4, 484);
OFFSET_ASSERT(itfChatDrawState_tag, posX, 1040);
OFFSET_ASSERT(itfChatDrawState_tag, posY, 1044);
OFFSET_ASSERT(itfChatDrawState_tag, rotDeg, 1048);

#ifdef __cplusplus
struct itfMenuTask
{
    virtual ~itfMenuTask();
    virtual s64 GetTypeInfo();
};
#else
struct itfMenuTask
{
    itfMenuTask_vtbl *__vftable;
};
#endif
SIZE_ASSERT(itfMenuTask, 8);

struct itfMenuTask_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetTypeInfo)(void);
};
SIZE_ASSERT(itfMenuTask_vtbl, 24);
OFFSET_ASSERT(itfMenuTask_vtbl, dtor, 0);
OFFSET_ASSERT(itfMenuTask_vtbl, dtor_del, 8);
OFFSET_ASSERT(itfMenuTask_vtbl, GetTypeInfo, 16);

struct itfMesBlockHeader_tag
{
    u8 unk0[8];
    s32 signature;
    u8 unkc[12];
    s32 slotCount;
    u8 unk1c[4];
};
SIZE_ASSERT(itfMesBlockHeader_tag, 32);
OFFSET_ASSERT(itfMesBlockHeader_tag, unk0, 0);
OFFSET_ASSERT(itfMesBlockHeader_tag, signature, 8);
OFFSET_ASSERT(itfMesBlockHeader_tag, unkc, 12);
OFFSET_ASSERT(itfMesBlockHeader_tag, slotCount, 24);
OFFSET_ASSERT(itfMesBlockHeader_tag, unk1c, 28);

struct itfMesDataHeader_tag
{
    u8 unk0[16];
    s32 codeOffset;
    s32 labelOffset;
    s32 entryCount;
    s16 swapped;
    u8 unk1e[2];
};
SIZE_ASSERT(itfMesDataHeader_tag, 32);
OFFSET_ASSERT(itfMesDataHeader_tag, unk0, 0);
OFFSET_ASSERT(itfMesDataHeader_tag, codeOffset, 16);
OFFSET_ASSERT(itfMesDataHeader_tag, labelOffset, 20);
OFFSET_ASSERT(itfMesDataHeader_tag, entryCount, 24);
OFFSET_ASSERT(itfMesDataHeader_tag, swapped, 28);
OFFSET_ASSERT(itfMesDataHeader_tag, unk1e, 30);

struct itfMesFlow_tag
{
    s32 flags;
    u8 unk4[28];
    s64 pBuffer;
    s16 stateIndex;
    u8 unk2a[6];
    s64 state;
    s64 pScript;
    s16 opFlags;
    u8 pad_42[2];
    s32 opArg;
    s64 opParam;
    u8 isWaiting;
    u8 unk4f[1];
    u8 pad_52[6];
    s64 pCallArgs;
    u8 unk58[4];
    s16 unk5c;
    u8 unk5e[2];
    s32 unk60;
    u8 unk64[12];
    s64 pCaller;
    s64 resultCode;
    s32 unk80;
    u8 unk84[2];
    s16 unk86;
};
SIZE_ASSERT(itfMesFlow_tag, 144);
OFFSET_ASSERT(itfMesFlow_tag, flags, 0);
OFFSET_ASSERT(itfMesFlow_tag, unk4, 4);
OFFSET_ASSERT(itfMesFlow_tag, pBuffer, 32);
OFFSET_ASSERT(itfMesFlow_tag, stateIndex, 40);
OFFSET_ASSERT(itfMesFlow_tag, unk2a, 42);
OFFSET_ASSERT(itfMesFlow_tag, state, 48);
OFFSET_ASSERT(itfMesFlow_tag, pScript, 56);
OFFSET_ASSERT(itfMesFlow_tag, opFlags, 64);
OFFSET_ASSERT(itfMesFlow_tag, opArg, 68);
OFFSET_ASSERT(itfMesFlow_tag, opParam, 72);
OFFSET_ASSERT(itfMesFlow_tag, isWaiting, 80);
OFFSET_ASSERT(itfMesFlow_tag, unk4f, 81);
OFFSET_ASSERT(itfMesFlow_tag, pCallArgs, 88);
OFFSET_ASSERT(itfMesFlow_tag, unk58, 96);
OFFSET_ASSERT(itfMesFlow_tag, unk5c, 100);
OFFSET_ASSERT(itfMesFlow_tag, unk5e, 102);
OFFSET_ASSERT(itfMesFlow_tag, unk60, 104);
OFFSET_ASSERT(itfMesFlow_tag, unk64, 108);
OFFSET_ASSERT(itfMesFlow_tag, pCaller, 120);
OFFSET_ASSERT(itfMesFlow_tag, resultCode, 128);
OFFSET_ASSERT(itfMesFlow_tag, unk80, 136);
OFFSET_ASSERT(itfMesFlow_tag, unk84, 140);
OFFSET_ASSERT(itfMesFlow_tag, unk86, 142);

struct itfMesManagerCountWork_tag
{
    u8 unk0[8];
    itfMesManagerResource_tag *pResource;
};
SIZE_ASSERT(itfMesManagerCountWork_tag, 16);
OFFSET_ASSERT(itfMesManagerCountWork_tag, unk0, 0);
OFFSET_ASSERT(itfMesManagerCountWork_tag, pResource, 8);

struct itfMesManagerFlagWork_tag
{
    u8 unk0[8];
    s64 pHandleWork;
    s64 pRefObject;
    u8 unk18[48];
    s64 pExtra;
};
SIZE_ASSERT(itfMesManagerFlagWork_tag, 80);
OFFSET_ASSERT(itfMesManagerFlagWork_tag, unk0, 0);
OFFSET_ASSERT(itfMesManagerFlagWork_tag, pHandleWork, 8);
OFFSET_ASSERT(itfMesManagerFlagWork_tag, pRefObject, 16);
OFFSET_ASSERT(itfMesManagerFlagWork_tag, unk18, 24);
OFFSET_ASSERT(itfMesManagerFlagWork_tag, pExtra, 72);

struct itfMesManagerPage_tag
{
    u8 unk0[8];
    s32 pageNo;
    u8 unkc[28];
    s64 pChild;
    u8 unk30[8];
    s64 pNext;
};
SIZE_ASSERT(itfMesManagerPage_tag, 64);
OFFSET_ASSERT(itfMesManagerPage_tag, unk0, 0);
OFFSET_ASSERT(itfMesManagerPage_tag, pageNo, 8);
OFFSET_ASSERT(itfMesManagerPage_tag, unkc, 12);
OFFSET_ASSERT(itfMesManagerPage_tag, pChild, 40);
OFFSET_ASSERT(itfMesManagerPage_tag, unk30, 48);
OFFSET_ASSERT(itfMesManagerPage_tag, pNext, 56);

struct itfMesManagerPosParam_tag
{
    u8 unk0[16];
    s64 pDrawState;
    u8 unk18[48];
    s64 pPanelState;
};
SIZE_ASSERT(itfMesManagerPosParam_tag, 80);
OFFSET_ASSERT(itfMesManagerPosParam_tag, unk0, 0);
OFFSET_ASSERT(itfMesManagerPosParam_tag, pDrawState, 16);
OFFSET_ASSERT(itfMesManagerPosParam_tag, unk18, 24);
OFFSET_ASSERT(itfMesManagerPosParam_tag, pPanelState, 72);

struct itfMesManagerQuad_tag
{
    f32 calcTime;
    f32 calcPeriod;
    f32 calcAmp;
    f32 calcMin;
    f32 calcMax;
    f32 calcValue;
    f32 calcElapsed;
    f32 calcBlend;
};
SIZE_ASSERT(itfMesManagerQuad_tag, 32);
OFFSET_ASSERT(itfMesManagerQuad_tag, calcTime, 0);
OFFSET_ASSERT(itfMesManagerQuad_tag, calcPeriod, 4);
OFFSET_ASSERT(itfMesManagerQuad_tag, calcAmp, 8);
OFFSET_ASSERT(itfMesManagerQuad_tag, calcMin, 12);
OFFSET_ASSERT(itfMesManagerQuad_tag, calcMax, 16);
OFFSET_ASSERT(itfMesManagerQuad_tag, calcValue, 20);
OFFSET_ASSERT(itfMesManagerQuad_tag, calcElapsed, 24);
OFFSET_ASSERT(itfMesManagerQuad_tag, calcBlend, 28);

struct itfMesManagerRectParam_tag
{
    s32 animIndex;
    f32 animFrame;
    f32 animSpeed;
    s32 nextAnimIndex;
    f32 nextAnimFrame;
    f32 blendRate;
};
SIZE_ASSERT(itfMesManagerRectParam_tag, 24);
OFFSET_ASSERT(itfMesManagerRectParam_tag, animIndex, 0);
OFFSET_ASSERT(itfMesManagerRectParam_tag, animFrame, 4);
OFFSET_ASSERT(itfMesManagerRectParam_tag, animSpeed, 8);
OFFSET_ASSERT(itfMesManagerRectParam_tag, nextAnimIndex, 12);
OFFSET_ASSERT(itfMesManagerRectParam_tag, nextAnimFrame, 16);
OFFSET_ASSERT(itfMesManagerRectParam_tag, blendRate, 20);

struct itfMesManagerRefList_tag
{
    u8 unk0[24];
    s64 pHead;
    s64 refCount;
    u8 unk28[16];
    s64 pCache;
};
SIZE_ASSERT(itfMesManagerRefList_tag, 64);
OFFSET_ASSERT(itfMesManagerRefList_tag, unk0, 0);
OFFSET_ASSERT(itfMesManagerRefList_tag, pHead, 24);
OFFSET_ASSERT(itfMesManagerRefList_tag, refCount, 32);
OFFSET_ASSERT(itfMesManagerRefList_tag, unk28, 40);
OFFSET_ASSERT(itfMesManagerRefList_tag, pCache, 56);

struct itfMesManagerRequestPosWork_tag
{
    u8 unk0[24];
    s64 pItems;
    s64 itemCount;
};
SIZE_ASSERT(itfMesManagerRequestPosWork_tag, 40);
OFFSET_ASSERT(itfMesManagerRequestPosWork_tag, unk0, 0);
OFFSET_ASSERT(itfMesManagerRequestPosWork_tag, pItems, 24);
OFFSET_ASSERT(itfMesManagerRequestPosWork_tag, itemCount, 32);

struct itfMesManagerRequestTable_tag
{
    s64 pFontData0;
    s64 pFontData1;
    s64 pFontData2;
    s64 pFontData3;
    s64 pFontData4;
    s64 pFontData5;
    s64 pFontData6;
    s64 pFontData7;
    s64 pFontData8;
    s64 pFontData9;
    s64 pFontData10;
    s64 pFontData11;
    s64 pFontData12;
    s64 pFontData13;
    s64 pFontData14;
    s64 pFontData15;
    s64 pFontData16;
    s64 pFontData17;
    s64 pFontData18;
    s64 pFontData19;
    s64 pFontData20;
    s64 pFontData21;
    s64 pFontData22;
    s64 pFontData23;
    s64 pFontData24;
    s64 pFontData25;
    s64 pFontData26;
    s64 pFontData27;
    s64 pFontData28;
    s64 pFontData29;
    s64 pFontData30;
    s64 pFontData31;
};
SIZE_ASSERT(itfMesManagerRequestTable_tag, 256);
OFFSET_ASSERT(itfMesManagerRequestTable_tag, pFontData0, 0);
OFFSET_ASSERT(itfMesManagerRequestTable_tag, pFontData1, 8);
OFFSET_ASSERT(itfMesManagerRequestTable_tag, pFontData2, 16);
OFFSET_ASSERT(itfMesManagerRequestTable_tag, pFontData3, 24);
OFFSET_ASSERT(itfMesManagerRequestTable_tag, pFontData4, 32);
OFFSET_ASSERT(itfMesManagerRequestTable_tag, pFontData5, 40);
OFFSET_ASSERT(itfMesManagerRequestTable_tag, pFontData6, 48);
OFFSET_ASSERT(itfMesManagerRequestTable_tag, pFontData7, 56);
OFFSET_ASSERT(itfMesManagerRequestTable_tag, pFontData8, 64);
OFFSET_ASSERT(itfMesManagerRequestTable_tag, pFontData9, 72);
OFFSET_ASSERT(itfMesManagerRequestTable_tag, pFontData10, 80);
OFFSET_ASSERT(itfMesManagerRequestTable_tag, pFontData11, 88);
OFFSET_ASSERT(itfMesManagerRequestTable_tag, pFontData12, 96);
OFFSET_ASSERT(itfMesManagerRequestTable_tag, pFontData13, 104);
OFFSET_ASSERT(itfMesManagerRequestTable_tag, pFontData14, 112);
OFFSET_ASSERT(itfMesManagerRequestTable_tag, pFontData15, 120);
OFFSET_ASSERT(itfMesManagerRequestTable_tag, pFontData16, 128);
OFFSET_ASSERT(itfMesManagerRequestTable_tag, pFontData17, 136);
OFFSET_ASSERT(itfMesManagerRequestTable_tag, pFontData18, 144);
OFFSET_ASSERT(itfMesManagerRequestTable_tag, pFontData19, 152);
OFFSET_ASSERT(itfMesManagerRequestTable_tag, pFontData20, 160);
OFFSET_ASSERT(itfMesManagerRequestTable_tag, pFontData21, 168);
OFFSET_ASSERT(itfMesManagerRequestTable_tag, pFontData22, 176);
OFFSET_ASSERT(itfMesManagerRequestTable_tag, pFontData23, 184);
OFFSET_ASSERT(itfMesManagerRequestTable_tag, pFontData24, 192);
OFFSET_ASSERT(itfMesManagerRequestTable_tag, pFontData25, 200);
OFFSET_ASSERT(itfMesManagerRequestTable_tag, pFontData26, 208);
OFFSET_ASSERT(itfMesManagerRequestTable_tag, pFontData27, 216);
OFFSET_ASSERT(itfMesManagerRequestTable_tag, pFontData28, 224);
OFFSET_ASSERT(itfMesManagerRequestTable_tag, pFontData29, 232);
OFFSET_ASSERT(itfMesManagerRequestTable_tag, pFontData30, 240);
OFFSET_ASSERT(itfMesManagerRequestTable_tag, pFontData31, 248);

struct itfMesManagerRequestWork_tag
{
    u8 unk0[24];
    s64 pItemList;
    u8 unk20[32];
    s32 procId;
    u8 pad_44[4];
};
SIZE_ASSERT(itfMesManagerRequestWork_tag, 72);
OFFSET_ASSERT(itfMesManagerRequestWork_tag, unk0, 0);
OFFSET_ASSERT(itfMesManagerRequestWork_tag, pItemList, 24);
OFFSET_ASSERT(itfMesManagerRequestWork_tag, unk20, 32);
OFFSET_ASSERT(itfMesManagerRequestWork_tag, procId, 64);

struct itfMesManagerRequest_tag
{
    s32 flags;
    u8 unk4[75];
    u8 isReady;
    u8 unk50[1412];
    s32 resultCode;
};
SIZE_ASSERT(itfMesManagerRequest_tag, 1496);
OFFSET_ASSERT(itfMesManagerRequest_tag, flags, 0);
OFFSET_ASSERT(itfMesManagerRequest_tag, unk4, 4);
OFFSET_ASSERT(itfMesManagerRequest_tag, isReady, 79);
OFFSET_ASSERT(itfMesManagerRequest_tag, unk50, 80);
OFFSET_ASSERT(itfMesManagerRequest_tag, resultCode, 1492);

struct itfMesManagerResource_tag
{
    u8 unk0[24];
    s32 num;
};
SIZE_ASSERT(itfMesManagerResource_tag, 28);
OFFSET_ASSERT(itfMesManagerResource_tag, unk0, 0);
OFFSET_ASSERT(itfMesManagerResource_tag, num, 24);

struct itfMesManagerSelectDraw_tag
{
    u8 unk0[24];
    s64 pItems;
    u8 unk20[24];
    s64 pExtra;
    s32 procId;
    u8 pad_44[4];
};
SIZE_ASSERT(itfMesManagerSelectDraw_tag, 72);
OFFSET_ASSERT(itfMesManagerSelectDraw_tag, unk0, 0);
OFFSET_ASSERT(itfMesManagerSelectDraw_tag, pItems, 24);
OFFSET_ASSERT(itfMesManagerSelectDraw_tag, unk20, 32);
OFFSET_ASSERT(itfMesManagerSelectDraw_tag, pExtra, 56);
OFFSET_ASSERT(itfMesManagerSelectDraw_tag, procId, 64);

struct itfMesManagerTaskArg_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(itfMesManagerTaskArg_tag, 16);
OFFSET_ASSERT(itfMesManagerTaskArg_tag, unk0, 0);
OFFSET_ASSERT(itfMesManagerTaskArg_tag, unk8, 8);

struct itfMesManagerTaskWork_tag
{
    itfMesManagerTaskArg_tag *pLink;
    u8 unk8[104];
    s32 lastIdx;
    s32 unk74;
    u8 unk78[160];
    s32 unk118;
    s32 unk11c;
    f32 unk120;
    f32 unk124;
    f32 unk128;
    u8 unk12c[216];
    f32 rotAngle;
    f32 alpha;
    f32 zoom;
};
SIZE_ASSERT(itfMesManagerTaskWork_tag, 528);
OFFSET_ASSERT(itfMesManagerTaskWork_tag, pLink, 0);
OFFSET_ASSERT(itfMesManagerTaskWork_tag, unk8, 8);
OFFSET_ASSERT(itfMesManagerTaskWork_tag, lastIdx, 112);
OFFSET_ASSERT(itfMesManagerTaskWork_tag, unk74, 116);
OFFSET_ASSERT(itfMesManagerTaskWork_tag, unk78, 120);
OFFSET_ASSERT(itfMesManagerTaskWork_tag, unk118, 280);
OFFSET_ASSERT(itfMesManagerTaskWork_tag, unk11c, 284);
OFFSET_ASSERT(itfMesManagerTaskWork_tag, unk120, 288);
OFFSET_ASSERT(itfMesManagerTaskWork_tag, unk124, 292);
OFFSET_ASSERT(itfMesManagerTaskWork_tag, unk128, 296);
OFFSET_ASSERT(itfMesManagerTaskWork_tag, unk12c, 300);
OFFSET_ASSERT(itfMesManagerTaskWork_tag, rotAngle, 516);
OFFSET_ASSERT(itfMesManagerTaskWork_tag, alpha, 520);
OFFSET_ASSERT(itfMesManagerTaskWork_tag, zoom, 524);

struct itfMesManagerTextWork_tag
{
    u8 unk0[3];
    u8 flags;
    u8 unk4[24];
    s32 state;
    u8 unk20[1460];
    s32 inputFlags;
};
SIZE_ASSERT(itfMesManagerTextWork_tag, 1496);
OFFSET_ASSERT(itfMesManagerTextWork_tag, unk0, 0);
OFFSET_ASSERT(itfMesManagerTextWork_tag, flags, 3);
OFFSET_ASSERT(itfMesManagerTextWork_tag, unk4, 4);
OFFSET_ASSERT(itfMesManagerTextWork_tag, state, 28);
OFFSET_ASSERT(itfMesManagerTextWork_tag, unk20, 32);
OFFSET_ASSERT(itfMesManagerTextWork_tag, inputFlags, 1492);

struct itfMesManagerWork_tag
{
    u8 unk0[72];
    s64 pRef;
};
SIZE_ASSERT(itfMesManagerWork_tag, 80);
OFFSET_ASSERT(itfMesManagerWork_tag, unk0, 0);
OFFSET_ASSERT(itfMesManagerWork_tag, pRef, 72);

struct itfMesManager_EE5360_ret_t
{
    u8 unk0[24];
    s32 unk18;
};
SIZE_ASSERT(itfMesManager_EE5360_ret_t, 28);
OFFSET_ASSERT(itfMesManager_EE5360_ret_t, unk0, 0);
OFFSET_ASSERT(itfMesManager_EE5360_ret_t, unk18, 24);

struct itfMesManager_tag
{
    u8 unk0[8];
    s32 mode;
    u8 unkc[16];
    s16 count;
    u8 unk1e[2];
};
SIZE_ASSERT(itfMesManager_tag, 32);
OFFSET_ASSERT(itfMesManager_tag, unk0, 0);
OFFSET_ASSERT(itfMesManager_tag, mode, 8);
OFFSET_ASSERT(itfMesManager_tag, unkc, 12);
OFFSET_ASSERT(itfMesManager_tag, count, 28);
OFFSET_ASSERT(itfMesManager_tag, unk1e, 30);

struct itfMesMessageRef_tag
{
    u8 unk0[8];
    s32 refId;
    u8 unkc[12];
    s32 messageNo;
    s16 refIndex;
    u8 unk1e[2];
};
SIZE_ASSERT(itfMesMessageRef_tag, 32);
OFFSET_ASSERT(itfMesMessageRef_tag, unk0, 0);
OFFSET_ASSERT(itfMesMessageRef_tag, refId, 8);
OFFSET_ASSERT(itfMesMessageRef_tag, unkc, 12);
OFFSET_ASSERT(itfMesMessageRef_tag, messageNo, 24);
OFFSET_ASSERT(itfMesMessageRef_tag, refIndex, 28);
OFFSET_ASSERT(itfMesMessageRef_tag, unk1e, 30);

struct itfMessageManager_tag
{
    u8 unk0[24];
    s32 count;
    u8 unk1c[4];
};
SIZE_ASSERT(itfMessageManager_tag, 32);
OFFSET_ASSERT(itfMessageManager_tag, unk0, 0);
OFFSET_ASSERT(itfMessageManager_tag, count, 24);
OFFSET_ASSERT(itfMessageManager_tag, unk1c, 28);

struct itfMsgProcedure_s
{
    u8 unk0[8];
    s64 pCallback;
    s64 pExecute;
    u8 unk18[16];
    s32 procMode;
    u8 unk2c[4];
    s64 pData;
    f32 angleX;
    f32 angleY;
    f32 angleZ;
    u8 unk44[4];
};
SIZE_ASSERT(itfMsgProcedure_s, 72);
OFFSET_ASSERT(itfMsgProcedure_s, unk0, 0);
OFFSET_ASSERT(itfMsgProcedure_s, pCallback, 8);
OFFSET_ASSERT(itfMsgProcedure_s, pExecute, 16);
OFFSET_ASSERT(itfMsgProcedure_s, unk18, 24);
OFFSET_ASSERT(itfMsgProcedure_s, procMode, 40);
OFFSET_ASSERT(itfMsgProcedure_s, unk2c, 44);
OFFSET_ASSERT(itfMsgProcedure_s, pData, 48);
OFFSET_ASSERT(itfMsgProcedure_s, angleX, 56);
OFFSET_ASSERT(itfMsgProcedure_s, angleY, 60);
OFFSET_ASSERT(itfMsgProcedure_s, angleZ, 64);
OFFSET_ASSERT(itfMsgProcedure_s, unk44, 68);

#ifdef __cplusplus
extern "C" {
#endif
u64 itfMesManagerTaskUpdate(itfMesManagerTaskWork_tag *a0, s32 a1, long double a2);
s64 itfBacklogDrawDateIcon(s64 a1, s64 a1_, s64 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8);
s64 itfMsgDrawOutlinePoly(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
s64 itfMesManagerDrawMessageFrame(s64 a1, f32 a1_, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7);
void itfMesManagerDrawSelectFrame(s32 a1, s32 a1_, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
s64 itfMsgSetSprite(sprWork_s *a1, s32 a1_, s32 a3, u32 a4, char a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
void itfBacklogDrawWindow(s64 a0, itfBacklogDrawWork_tag *a1);
void itfChatDrawWindow(s64 a0, itfChatDrawState_tag *a1);
char *itfMesManagerGetOffsetPtr(u32 *pOffset);
s64 itfMesManagerCreateWindowInput(itfMesManagerFlagWork_tag *a0);
void itfMesManagerSetRef(u32 *a0, s64 *a1);
u32 *itfMesManagerReleaseRef(itfMesManagerWork_tag *a0);
s64 itfMesManagerGetListPtr(s64 a1);
u32 *itfMesManagerReleaseRefs(itfMesManagerRefList_tag *a0);
s64 itfMesManagerCreateSelectInput(void *a1, s64 a1_);
s64 itfMesManagerUpdateSelectItemQuads(itfMesManagerRequestWork_tag *a0);
void itfMesManagerUpdateSelectSlotRects(itfMesManagerRequestWork_tag *a0);
void itfMesManagerSetSelectRect(itfMesManagerSelectDraw_tag *a0, s32 a1, f32 *a2, f32 a3, f32 a4, f32 a5);
void itfMesManagerUpdateRequestPos(itfMesManagerRequestPosWork_tag *a0, f32 a1, f32 a2, f32 a3);
void itfMesManagerSetKeyhelpRect(u32 *a0, s32 a1, itfMesManagerQuad_tag *a2, f32 a3, f32 a4);
s32 itfMesMngMessage(void);
s64 itfMesManagerBeginWindow(u32 a0, s16 a1, s32 a2);
s64 itfMesMngRequestMessage(s64 a1, void *a1_, s64 a3);
s32 itfMesMngMessage_SYSTEM(void);
void itfMesMngMarkBitStat(s32 id, u32 flag);
void itfMesMngMsgWndCls(s32 msgid);
void itfMesMngClearBitStat(s32 id, u32 flag);
s32 itfMesMngMessage_TUTORIAL(void);
s64 itfMesManagerStartTutorial(u32 a0, itfMesManagerRequest_tag *a1, u32 a2, s32 a3, s32 a4);
s64 scrCommand_MSG_PERFORMANCE(void);
s64 scrCommand_MSG_TRIVIA(void);
s32 itfMesMngMessage_SELECT(void);
void itfMesManagerSetSelectNo(u32 slot, s32 a1);
s32 itfMesMngRequestSelect(s32 id, s32 select);
s64 itfMesManagerFlagUpdate(s64 a1, s64 a1_);
void itfMesMngRequestSelectRelease(s32 id);
s32 itfMesMngMessage_CAPTION(void);
s32 itfMesMngMessage_MIND(void);
s64 scrCommand_MSG_DEVIL(void);
s32 itfMesMngGetPhase(s32 msgid);
void itfMesMngSetPhase(s32 msgid, s32 phase);
s32 itfMesMngSelect(void);
s32 itfMesMngSelectTimeLimit(void);
s32 itfMesMngGetSelPhase(s32 msgid);
void itfMesMngSetSelPhase(s32 msgid, s32 phase);
s32 itfMesMngGetSelectNo(s32 msgid);
s32 itfMesManagerGetSelectState(u32 slot);
s32 itfMesManagerGetSelectNo(u32 slot);
s32 itfMesMngMaskSelect(void);
s64 scrCommand_SEL_OPEN(void);
s64 scrCommand_SEL_SELNO(void);
void itfMesMngSetSelect(s32 id, s32 selno);
s32 itfMesMngOpenWindow(void);
s32 itfMesMngCloseWindow(void);
s32 itfMesMngSetVarScr(void);
void itfMesMngSetVar(s32 id, s32 index, s32 num, s32 type);
s32 itfMesMngSelectDefKey(void);
s32 itfMesMngSetSelectDefKey(s32 id, s32 key, s32 index);
s32 itfMesMngMessageRef(void);
s32 itfMesMngSetPosWindow(void);
s32 itfMesMngResetPosWindow(void);
s64 cmmCommand_MSG_BACKLOG_PAUSE_ON(void);
s64 cmmCommand_MSG_BACKLOG_PAUSE_OFF(void);
void itfMesManagerSetPendingId(s32 id);
void itfMesManagerSetPendingPage(s32 page);
s32 itfMesManagerGetPendingId(void);
s32 itfMesManagerGetPendingPage(void);
void itfMesMngPadModeOn(u32 padMode);
void itfMesMngPadModeOff(u32 Mode);
s32 itfMesMngInitialize(itfMesManager_tag *a0);
instance_tag *itfMesMngCreateHandle(itfMesBlockHeader_tag *a0);
char itfMesMngExistID(s32 id);
s64 itfMesMngResourceGetSize(s64 a1);
s64 itfMesMngResourceGetData(s64 a1);
s64 itfMesManagerGetMessageCount(s64 a1, s64 a1_);
s32 itfGetMessageNo_DATA(itfMesMessageRef_tag *a0);
void itfMesMngRelease(s32 id);
void DestructFlow(itfMesFlow_tag *a0);
s32 itfMesManagerIsSelectReady(u32 slot);
itfMsgProcedure_s *itfMesMngGetProcedure(s32 id);
u8 *itfMesGetDataPtrImmediate(itfMesDataHeader_tag *a0, s32 messageNo, s32 pageNo);
s32 itfMesGetStringDICImmediate(u8 *pString, itfMessageManager_tag *a1, s32 messageNo, s32 pageNo);
const char *itfMesManagerGetMessageText(u32 slot, u32 msgIndex);
s32 itfMesMngGetMsgNoByLabel(u32 slot, const char *label);
s32 itfMesManagerFindMsgNoBySuffix(u32 slot, const char *suffix);
s32 itfMesManagerIsChatEnabled(void);
s64 itfMesManagerSetFontGameData(itfMesManagerRequestTable_tag *a0);
void ReadytoMessage(instance_tag *pinst);
s32 itfMesManagerIsChatVisible(void);
char itfMesMngChatDrawCheck(void);
s64 itfMesManagerCreateRequest(s64 a1);
frFontLineHead_tag *GetFontHandleUnitEx(s64 a1, u32 *a1_, s32 a3, u32 a4, s32 a5, s32 a6, s32 a7, s32 a8, char a9, u8 a10);
s64 itfMesManagerUpdateRequest(s64 a1, s64 a1_, s64 a3);
s64 itfMesMngSetMesPosition(s32 slot, s32 x, s32 y);
u32 itfMesMngGetStat(s32 id);
s64 itfMesManagerGetStatus(s32 slot);
void itfMesMngSetVarImmediate(s32 id, s32 index, char *pstr);
void itfMesMngSetVarINT32Immediate(s32 id, s32 index, s32 value);
u8 *itfMesMngGetDataPtrImmediate(s32 id, s32 message, s32 page);
s32 itfMesMngGetWidth(s32 id, s32 message, s32 page);
void itfMesMngInitializeManager(void);
s64 itfMesManagerUpdateMain(gfdTask_tag *a0);
s64 itfMesManagerTaskDestroy(gfdTask_tag *a0);
void itfMesManagerSetFlags(s64 a0);
void itfMesMngClearBitStatManager(s64 a0);
s32 itfMesMngGetStatManager(void);
void itfMesManagerSetSkip(s64 a0, u32 a1);
void itfMesManagerSetSkipCurrent(s64 a0);
u32 itfGetMessageNo(s32 id);
s64 itfMesManagerGetSlotLineCount(s64 a1);
_FRQ *itfMesMngGetMessageFont(s32 id);
_FRQ *itfMesMngGetSpeakerFont(s32 id);
_FRQ *itfMesMngGetSelectFont(s32 id);
s16 itfMesMngGetSelectLines(s32 id);
_FRQ *itfCreateFontFromIndex(f32 x, f32 y, f32 z, u32 rgba, s32 style, s32 colno, s32 id, s32 Index);
_FRQ *itfGetFontFromIndexEx(f32 x, f32 y, f32 z, u32 rgba, s32 style, s32 colno, s32 State, s32 id, s32 Index);
_FRQ *itfCreateFontFromIndexEx(f32 x, f32 y, f32 z, u32 rgba, s32 style, s32 colno, s32 State, s32 id, s32 Index);
_FRQ *itfFontDraw(f32 x, f32 y, f32 z, u32 rgba, s32 style, s32 colno, s32 State, s32 id, s32 message);
_FRQ *itfFontDrawRotate(f32 x, f32 y, f32 z, u32 rgba, f32 rot, s32 style, s32 colno, s32 State, s32 id, s32 message);
_FRQ *itfFontDrawOT(f32 x, f32 y, f32 z, u32 rgba, s32 style, s32 colno, s32 State, s32 id, s32 message, shdOt_tag *ot);
s64 itfMessageSpeakerDraw(u32 a1, s32 a1_, u8 a3, char a4, s32 a5, u32 a6, f32 *a7, f32 a8, f32 a9, f32 a10);
s64 itfMesManagerGetRequest(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6);
s64 itfMesManagerSetRequestPos(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7);
s64 itfMesManagerExecTag(u32 slot, u32 page, s64 a3, s64 a4);
s64 itfMesManagerSearchTag(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6);
s64 itfMesManagerSearchMessageTag(s64 a1, s64 a1_, s64 a3, s64 a4);
s64 itfMesManagerTagCallbackTrue(void);
_FRQ *itfMesManagerCreateFrame(s64 a1, s64 a1_, u32 a3, char a4, u32 a5, u32 a6, s32 a7, void(*a12)(s32 *, u64, s64), f32 s0_0, f32 a10, f32 s2_0, s64 arg0, s64 a13, s64 a11);
_FRQ *itfMesManagerCreateFrameTagSearch(u32 a1, u32 a1_, u32 a3, char a4, u32 a5, u32 a6, s32 a7, s64 a8, f32 a9, f32 a10, f32 a11);
char itfMessageDraw_TAGSearchCallback(u8 *pMsg, s32 eCode, void *callback_userdata);
s32 itfMesMngGetStringLength(s32 id, s32 Index, s32 page);
s32 itfMessageCountLine(s32 id, s32 Index, s32 page);
s64 itfMesManagerAdvanceMessage(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, s64 a9, f32 a10, f32 a11, f32 a12);
itfMesManager_EE5360_ret_t *itfMesManagerCreateRequestColor(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, f64 a9, f64 a10, f64 a11);
s64 *itfMesManagerCreateFontHandle(itfMesManagerCountWork_tag *a0, u32 a1, u32 a2, u32 a3, u32 a4, f32 a5, f32 a6, f32 a7);
s64 itfMesManagerCountSelectLine(s64 a1, s64 a1_, s64 a3);
_FRQ *itfMesManagerCreateMessageRequest(u32 a1, u32 a1_, u32 a3, char a4, u32 a5, u32 a6, s32 a7, f32 a8, f32 a9, f32 a10);
s64 itfMesManagerCopyText(s64 a0, s32 a1, void *a2);
s64 itfMesManagerGetMessageWidth(u32 a1, u8 a1_, s32 a3, char a4, u32 a5, u32 a6, u32 a7, f32 a8, f32 a9, f32 a10);
_FRQ *itfMesManagerCreateFrameDefault(u32 a1, u32 a1_, u32 a3, char a4, u32 a5, u32 a6, s32 a7, f32 a8, f32 a9, f32 a10);
void itfCommitVarTable(s32 id);
s64 j_itfMesManagerSetFontGameData(s64 a1);
void itfMesManagerReplaceLines(void *a0, void *a1);
void itfMesManagerClearLines(void *a0);
s64 itfMsgChangeFontColor(itfMesManagerPage_tag *a0, s32 a1, s32 a2, char a3);
s64 itfMsgChangeFontColorVertex(itfMesManagerPage_tag *a0, s32 a1, s32 a2, s32 a3);
s64 itfMesManagerSetDrawSpeed(s64 slot, s64 speed);
void itfMesManagerSetSuspend(s64 a0);
s64 itfMesManagerCanAdvance(s64 slot);
void itfMesManagerSetMesLock(void);
void itfMesManagerClearMesLock(void);
s64 itfMesManagerClearBacklog(void);
void itfMesManagerNoop(void);
void itfMesManagerDrawBacklog(void);
void itfMesMngBacklogDrawStart(void);
void itfMesMngBacklogDrawEnd(void);
s64 j_itfBacklogDrawCheck(void);
s64 itfMesManagerBacklogEventShow(void);
gfdTask_tag *itfMesManagerBacklogEventHide(gfdTask_tag *a0);
s64 itfMesManagerBacklogEventReset(void);
void itfMesManagerVoiceCreate(s64 a1);
s64 itfMesManagerVoiceDestroy(void);
void itfMesManagerChatStart(void);
void itfMesMngChatStartOneTime(void);
void itfMesMngChatStop(void);
void itfMesMngChatClear(void);
void itfMesManagerSetHoldFlag(s64 a0);
void itfMesMngChatDrawStart(void);
void itfMesMngChatDrawEnd(void);
void itfMesManagerInitState(void);
s32 itfMesMngOpenChatWindow(void);
s32 itfMesMngCloseChatWindow(void);
s64 scrCommand_CHAT_WND_CLS_WAIT(void);
s64 scrCommand_CHAT_MSG(void);
s64 scrCommand_CHAT_SEL(void);
void itfMesMngSetSpeakerName(s64 a1, s64 a1_, s64 a3);
void itfMsgChangeFontColorVertexExceptColorTag(_FRQ *pfont, u32 select, u32 lines, u32 selectColor, u32 notSelectColor);
long double fclBankManagerGetSelectLineWidth(itfBankManagerLineHead_tag *a0, s32 a1, s32 a2);
void itfMesManagerSetCurrentId(s64 a0);
s64 itfMesManagerSetSlotValue(s64 slot, s64 value);
s64 itfMesManagerSetSlotParams(s64 a1, s64 a1_, s64 a3, f32 a4, f32 a5, f32 a6, f32 a7);
s64 itfMesManagerSetSlotEntry(s64 a1, s64 a1_, s64 a3, s64 a4, f32 a5, f32 a6, f32 a7, f32 a8);
s64 itfMesManagerCheckBustupTag(s64 a1, s64 a1_);
s64 frFontBustupCheckCommand(s64 a1, s64 a1_);
s64 itfMesManagerCountMessage(s64 a1, s64 a1_);
s64 itfMesManagerGetActiveMask(void);
s64 itfMesManagerHasFlaggedNode(void);
void itfMesManagerSetLoadIndex(s64 a0);
s64 frFontGetMesManagerFlag(void);
void itfMsgSetSkipMode(s64 a0);
void itfMsgSetTimeLimit(s64 a0, s32 a1);
void itfMsgClearTimeLimit(s64 a0);
s64 frFontSearchTag(s32 id, s32 index, s32 a3);
s64 itfMesManagerDrawBacklogEntry(void);
void itfMesManagerEnableBacklogDraw(void);
void itfMsgSetNetWaitAnim(s64 a0);
void itfMsgHideNetWaitAnim(void);
void itfMsgSetNetWaitMode(s64 a0);
void itfMsgResetNetWaitMode(void);
s64 itfMsgHasMatchingEntry(void);
s64 itfMesManagerGetInputFlags(itfMesManagerTextWork_tag *a0, u32 a1, itfMesManagerPosParam_tag *a2);
s64 itfMesManagerUpdateSelectInput(itfMesManagerTextWork_tag *a0, u32 a1);
s64 itfMesManagerSetAnimation(u64 a0, itfMesManagerRectParam_tag *a1);
s64 itfMesManagerGetNthClearBitIndex(s64 a1, s64 a1_);
void itfMsgLinkPoolInit(itfSelectMenu_tag *a0, void *a1, s32 a2, s64 a3);
#ifdef __cplusplus
}
#endif
