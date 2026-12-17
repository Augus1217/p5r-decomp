#pragma once

#include "types.h"
#include "forward.h"

struct gfdEPLBehaviorResource_tag
{
    u8 unk0[4];
    f32 duration;
    u8 unk8[4];
    f32 unkc;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1c;
    u8 unk20[208];
    f32 unkf0;
    f32 unkf4;
    f32 unkf8;
    f32 unkfc;
    u8 unk100[64];
    f32 unk140;
    f32 unk144;
    u8 unk148[12];
    f32 curveBase;
    f32 unk158;
    f32 unk15c;
    f32 unk160;
    f32 unk164;
    f32 unk168;
    f32 unk16c;
    f32 unk170;
    f32 accel;
    u8 unk178[48];
    f32 unk1a8;
    f32 unk1ac;
    f32 unk1b0;
    f32 unk1b4;
    f32 unk1b8;
    f32 unk1bc;
    f32 jerk;
    f32 unk1c4;
    f32 unk1c8;
    s32 unk1cc;
    s32 unk1d0;
    u8 unk1d4[40];
    f32 unk1fc;
    f32 unk200;
    f32 unk204;
    f32 unk208;
    f32 unk20c;
    f32 unk210;
    f32 unk214;
};
SIZE_ASSERT(gfdEPLBehaviorResource_tag, 536);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, duration, 4);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unk8, 8);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unkc, 12);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unk10, 16);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unk14, 20);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unk18, 24);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unk1c, 28);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unk20, 32);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unkf0, 240);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unkf4, 244);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unkf8, 248);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unkfc, 252);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unk100, 256);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unk140, 320);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unk144, 324);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unk148, 328);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, curveBase, 340);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unk158, 344);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unk15c, 348);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unk160, 352);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unk164, 356);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unk168, 360);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unk16c, 364);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unk170, 368);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, accel, 372);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unk178, 376);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unk1a8, 424);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unk1ac, 428);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unk1b0, 432);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unk1b4, 436);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unk1b8, 440);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unk1bc, 444);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, jerk, 448);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unk1c4, 452);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unk1c8, 456);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unk1cc, 460);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unk1d0, 464);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unk1d4, 468);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unk1fc, 508);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unk200, 512);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unk204, 516);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unk208, 520);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unk20c, 524);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unk210, 528);
OFFSET_ASSERT(gfdEPLBehaviorResource_tag, unk214, 532);

struct gfdEPLBehaviorStateA_tag
{
    u8 unk0[4];
    s32 frameIndex;
    s32 frameCount;
    u8 unkc[8];
    f32 velocity;
    u8 unk18[4];
    f32 rangeStart;
    f32 rangeFrom;
    f32 rangeTo;
    f32 rangeValue;
    f32 valueOut;
};
SIZE_ASSERT(gfdEPLBehaviorStateA_tag, 48);
OFFSET_ASSERT(gfdEPLBehaviorStateA_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLBehaviorStateA_tag, frameIndex, 4);
OFFSET_ASSERT(gfdEPLBehaviorStateA_tag, frameCount, 8);
OFFSET_ASSERT(gfdEPLBehaviorStateA_tag, unkc, 12);
OFFSET_ASSERT(gfdEPLBehaviorStateA_tag, velocity, 20);
OFFSET_ASSERT(gfdEPLBehaviorStateA_tag, unk18, 24);
OFFSET_ASSERT(gfdEPLBehaviorStateA_tag, rangeStart, 28);
OFFSET_ASSERT(gfdEPLBehaviorStateA_tag, rangeFrom, 32);
OFFSET_ASSERT(gfdEPLBehaviorStateA_tag, rangeTo, 36);
OFFSET_ASSERT(gfdEPLBehaviorStateA_tag, rangeValue, 40);
OFFSET_ASSERT(gfdEPLBehaviorStateA_tag, valueOut, 44);

struct gfdEPLBehaviorStateB_tag
{
    u8 unk0[4];
    s32 frameIndex;
    s32 frameCount;
    u8 unkc[8];
    f32 velocity;
    f32 startValue;
    f32 accel;
    f32 jerk;
    f32 rangeValue;
    f32 rangeFrom;
    f32 rangeTo;
    f32 valueOut;
    f32 velocityOut;
};
SIZE_ASSERT(gfdEPLBehaviorStateB_tag, 56);
OFFSET_ASSERT(gfdEPLBehaviorStateB_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLBehaviorStateB_tag, frameIndex, 4);
OFFSET_ASSERT(gfdEPLBehaviorStateB_tag, frameCount, 8);
OFFSET_ASSERT(gfdEPLBehaviorStateB_tag, unkc, 12);
OFFSET_ASSERT(gfdEPLBehaviorStateB_tag, velocity, 20);
OFFSET_ASSERT(gfdEPLBehaviorStateB_tag, startValue, 24);
OFFSET_ASSERT(gfdEPLBehaviorStateB_tag, accel, 28);
OFFSET_ASSERT(gfdEPLBehaviorStateB_tag, jerk, 32);
OFFSET_ASSERT(gfdEPLBehaviorStateB_tag, rangeValue, 36);
OFFSET_ASSERT(gfdEPLBehaviorStateB_tag, rangeFrom, 40);
OFFSET_ASSERT(gfdEPLBehaviorStateB_tag, rangeTo, 44);
OFFSET_ASSERT(gfdEPLBehaviorStateB_tag, valueOut, 48);
OFFSET_ASSERT(gfdEPLBehaviorStateB_tag, velocityOut, 52);

struct gfdEPLBehaviorStateC_tag
{
    u8 unk0[4];
    s32 frameIndex;
    s32 frameCount;
    u8 unkc[8];
    f32 velocity;
    f32 valueOut;
    f32 rangeFrom;
    f32 rangeTo;
    f32 velocityOut;
};
SIZE_ASSERT(gfdEPLBehaviorStateC_tag, 40);
OFFSET_ASSERT(gfdEPLBehaviorStateC_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLBehaviorStateC_tag, frameIndex, 4);
OFFSET_ASSERT(gfdEPLBehaviorStateC_tag, frameCount, 8);
OFFSET_ASSERT(gfdEPLBehaviorStateC_tag, unkc, 12);
OFFSET_ASSERT(gfdEPLBehaviorStateC_tag, velocity, 20);
OFFSET_ASSERT(gfdEPLBehaviorStateC_tag, valueOut, 24);
OFFSET_ASSERT(gfdEPLBehaviorStateC_tag, rangeFrom, 28);
OFFSET_ASSERT(gfdEPLBehaviorStateC_tag, rangeTo, 32);
OFFSET_ASSERT(gfdEPLBehaviorStateC_tag, velocityOut, 36);

struct gfdEPLKeyframeOut_tag
{
    u8 unk0[4];
    s32 alpha;
    s32 color;
    f32 value;
    u8 unk10[8];
    f32 speed;
    u8 unk1c[4];
    f32 pos;
};
SIZE_ASSERT(gfdEPLKeyframeOut_tag, 36);
OFFSET_ASSERT(gfdEPLKeyframeOut_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLKeyframeOut_tag, alpha, 4);
OFFSET_ASSERT(gfdEPLKeyframeOut_tag, color, 8);
OFFSET_ASSERT(gfdEPLKeyframeOut_tag, value, 12);
OFFSET_ASSERT(gfdEPLKeyframeOut_tag, unk10, 16);
OFFSET_ASSERT(gfdEPLKeyframeOut_tag, speed, 24);
OFFSET_ASSERT(gfdEPLKeyframeOut_tag, unk1c, 28);
OFFSET_ASSERT(gfdEPLKeyframeOut_tag, pos, 32);

struct gfdEPLPolygonJob_tag
{
    s64 pFunc;
    s64 pParams;
    s64 resId;
};
SIZE_ASSERT(gfdEPLPolygonJob_tag, 24);
OFFSET_ASSERT(gfdEPLPolygonJob_tag, pFunc, 0);
OFFSET_ASSERT(gfdEPLPolygonJob_tag, pParams, 8);
OFFSET_ASSERT(gfdEPLPolygonJob_tag, resId, 16);

struct gfdEPLPolygon_tag
{
    u8 unk0[80];
    s32 resIndex;
    u8 unk54[4];
};
SIZE_ASSERT(gfdEPLPolygon_tag, 88);
OFFSET_ASSERT(gfdEPLPolygon_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygon_tag, resIndex, 80);
OFFSET_ASSERT(gfdEPLPolygon_tag, unk54, 84);

struct gfdEPLTrackBasis_tag
{
    f32 aX;
    f32 aY;
    f32 aZ;
    u8 unkc[4];
    f32 bX;
    f32 bY;
    f32 bZ;
    u8 unk1c[4];
    f32 cX;
    f32 cY;
    f32 cZ;
    u8 unk2c[4];
    f32 offX;
    f32 offY;
    f32 offZ;
};
SIZE_ASSERT(gfdEPLTrackBasis_tag, 60);
OFFSET_ASSERT(gfdEPLTrackBasis_tag, aX, 0);
OFFSET_ASSERT(gfdEPLTrackBasis_tag, aY, 4);
OFFSET_ASSERT(gfdEPLTrackBasis_tag, aZ, 8);
OFFSET_ASSERT(gfdEPLTrackBasis_tag, unkc, 12);
OFFSET_ASSERT(gfdEPLTrackBasis_tag, bX, 16);
OFFSET_ASSERT(gfdEPLTrackBasis_tag, bY, 20);
OFFSET_ASSERT(gfdEPLTrackBasis_tag, bZ, 24);
OFFSET_ASSERT(gfdEPLTrackBasis_tag, unk1c, 28);
OFFSET_ASSERT(gfdEPLTrackBasis_tag, cX, 32);
OFFSET_ASSERT(gfdEPLTrackBasis_tag, cY, 36);
OFFSET_ASSERT(gfdEPLTrackBasis_tag, cZ, 40);
OFFSET_ASSERT(gfdEPLTrackBasis_tag, unk2c, 44);
OFFSET_ASSERT(gfdEPLTrackBasis_tag, offX, 48);
OFFSET_ASSERT(gfdEPLTrackBasis_tag, offY, 52);
OFFSET_ASSERT(gfdEPLTrackBasis_tag, offZ, 56);

struct gfdEPLTrackOblongParam_tag
{
    u8 unk0[4];
    f32 width;
    f32 height;
    u8 unkc[4];
    f32 startX;
    f32 startY;
    f32 startZ;
    u8 unk1c[4];
    f32 endX;
    f32 endY;
    f32 endZ;
    u8 unk2c[4];
    f32 offsetX;
    f32 offsetY;
    f32 offsetZ;
    u8 unk3c[4];
};
SIZE_ASSERT(gfdEPLTrackOblongParam_tag, 64);
OFFSET_ASSERT(gfdEPLTrackOblongParam_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLTrackOblongParam_tag, width, 4);
OFFSET_ASSERT(gfdEPLTrackOblongParam_tag, height, 8);
OFFSET_ASSERT(gfdEPLTrackOblongParam_tag, unkc, 12);
OFFSET_ASSERT(gfdEPLTrackOblongParam_tag, startX, 16);
OFFSET_ASSERT(gfdEPLTrackOblongParam_tag, startY, 20);
OFFSET_ASSERT(gfdEPLTrackOblongParam_tag, startZ, 24);
OFFSET_ASSERT(gfdEPLTrackOblongParam_tag, unk1c, 28);
OFFSET_ASSERT(gfdEPLTrackOblongParam_tag, endX, 32);
OFFSET_ASSERT(gfdEPLTrackOblongParam_tag, endY, 36);
OFFSET_ASSERT(gfdEPLTrackOblongParam_tag, endZ, 40);
OFFSET_ASSERT(gfdEPLTrackOblongParam_tag, unk2c, 44);
OFFSET_ASSERT(gfdEPLTrackOblongParam_tag, offsetX, 48);
OFFSET_ASSERT(gfdEPLTrackOblongParam_tag, offsetY, 52);
OFFSET_ASSERT(gfdEPLTrackOblongParam_tag, offsetZ, 56);
OFFSET_ASSERT(gfdEPLTrackOblongParam_tag, unk3c, 60);

struct gfdEPLTrackSquareParam_tag
{
    u8 unk0[4];
    f32 width;
    f32 height;
    u8 unkc[8];
    f32 startX;
    f32 startY;
    f32 startZ;
    u8 unk20[8];
    f32 endX;
    f32 endY;
    f32 endZ;
    u8 unk34[8];
    f32 offsetX;
    f32 offsetY;
    f32 offsetZ;
};
SIZE_ASSERT(gfdEPLTrackSquareParam_tag, 72);
OFFSET_ASSERT(gfdEPLTrackSquareParam_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLTrackSquareParam_tag, width, 4);
OFFSET_ASSERT(gfdEPLTrackSquareParam_tag, height, 8);
OFFSET_ASSERT(gfdEPLTrackSquareParam_tag, unkc, 12);
OFFSET_ASSERT(gfdEPLTrackSquareParam_tag, startX, 20);
OFFSET_ASSERT(gfdEPLTrackSquareParam_tag, startY, 24);
OFFSET_ASSERT(gfdEPLTrackSquareParam_tag, startZ, 28);
OFFSET_ASSERT(gfdEPLTrackSquareParam_tag, unk20, 32);
OFFSET_ASSERT(gfdEPLTrackSquareParam_tag, endX, 40);
OFFSET_ASSERT(gfdEPLTrackSquareParam_tag, endY, 44);
OFFSET_ASSERT(gfdEPLTrackSquareParam_tag, endZ, 48);
OFFSET_ASSERT(gfdEPLTrackSquareParam_tag, unk34, 52);
OFFSET_ASSERT(gfdEPLTrackSquareParam_tag, offsetX, 60);
OFFSET_ASSERT(gfdEPLTrackSquareParam_tag, offsetY, 64);
OFFSET_ASSERT(gfdEPLTrackSquareParam_tag, offsetZ, 68);

struct gfdEffectLightUpdateRef_tag
{
    gfdEffectState_tag *pEffect;
};
SIZE_ASSERT(gfdEffectLightUpdateRef_tag, 8);
OFFSET_ASSERT(gfdEffectLightUpdateRef_tag, pEffect, 0);

struct gfdEffectRenderJob_tag
{
    s64 pInstance;
    u8 unk8[40];
    s64 pQueue;
};
SIZE_ASSERT(gfdEffectRenderJob_tag, 56);
OFFSET_ASSERT(gfdEffectRenderJob_tag, pInstance, 0);
OFFSET_ASSERT(gfdEffectRenderJob_tag, unk8, 8);
OFFSET_ASSERT(gfdEffectRenderJob_tag, pQueue, 48);

struct gfdEffectState_tag
{
    u8 unk0[88];
    s64 pMeshColorList;
    u8 unk60[236];
    u8 flags;
    u8 pad_14d[3];
};
SIZE_ASSERT(gfdEffectState_tag, 336);
OFFSET_ASSERT(gfdEffectState_tag, unk0, 0);
OFFSET_ASSERT(gfdEffectState_tag, pMeshColorList, 88);
OFFSET_ASSERT(gfdEffectState_tag, unk60, 96);
OFFSET_ASSERT(gfdEffectState_tag, flags, 332);

struct gfdEplThunderBehaviorTask_tag
{
    gfdEplThunderState_tag *pEmitter;
    u8 pDeltaTime[8];
};
SIZE_ASSERT(gfdEplThunderBehaviorTask_tag, 16);
OFFSET_ASSERT(gfdEplThunderBehaviorTask_tag, pEmitter, 0);
OFFSET_ASSERT(gfdEplThunderBehaviorTask_tag, pDeltaTime, 8);

struct gfdEplThunderParams_tag
{
    u8 unk0[4];
    f32 unk4;
    f32 unk8;
    f32 unkc;
    f32 unk10;
    s32 unk14;
    u8 unk18[8];
    f32 unk20;
    f32 unk24;
    f32 particle;
    f32 unk2c;
    f32 unk30;
};
SIZE_ASSERT(gfdEplThunderParams_tag, 52);
OFFSET_ASSERT(gfdEplThunderParams_tag, unk0, 0);
OFFSET_ASSERT(gfdEplThunderParams_tag, unk4, 4);
OFFSET_ASSERT(gfdEplThunderParams_tag, unk8, 8);
OFFSET_ASSERT(gfdEplThunderParams_tag, unkc, 12);
OFFSET_ASSERT(gfdEplThunderParams_tag, unk10, 16);
OFFSET_ASSERT(gfdEplThunderParams_tag, unk14, 20);
OFFSET_ASSERT(gfdEplThunderParams_tag, unk18, 24);
OFFSET_ASSERT(gfdEplThunderParams_tag, unk20, 32);
OFFSET_ASSERT(gfdEplThunderParams_tag, unk24, 36);
OFFSET_ASSERT(gfdEplThunderParams_tag, particle, 40);
OFFSET_ASSERT(gfdEplThunderParams_tag, unk2c, 44);
OFFSET_ASSERT(gfdEplThunderParams_tag, unk30, 48);

struct gfdEplThunderState_tag
{
    u8 unk0[92];
    f32 seed;
    u8 unk60[8];
    s32 unk68;
    u8 unk6c[44];
    gfdEplThunderParams_tag *pParams;
    s64 pResource;
};
SIZE_ASSERT(gfdEplThunderState_tag, 168);
OFFSET_ASSERT(gfdEplThunderState_tag, unk0, 0);
OFFSET_ASSERT(gfdEplThunderState_tag, seed, 92);
OFFSET_ASSERT(gfdEplThunderState_tag, unk60, 96);
OFFSET_ASSERT(gfdEplThunderState_tag, unk68, 104);
OFFSET_ASSERT(gfdEplThunderState_tag, unk6c, 108);
OFFSET_ASSERT(gfdEplThunderState_tag, pParams, 152);
OFFSET_ASSERT(gfdEplThunderState_tag, pResource, 160);

struct gfdEplWindBehaviorTask_tag
{
    gfdEplPolygonFlashState_tag *pEmitter;
    u8 pDeltaTime[8];
};
SIZE_ASSERT(gfdEplWindBehaviorTask_tag, 16);
OFFSET_ASSERT(gfdEplWindBehaviorTask_tag, pEmitter, 0);
OFFSET_ASSERT(gfdEplWindBehaviorTask_tag, pDeltaTime, 8);

struct gfdGameCallback_tag
{
    s64 callback;
    s64 pFlags;
};
SIZE_ASSERT(gfdGameCallback_tag, 16);
OFFSET_ASSERT(gfdGameCallback_tag, callback, 0);
OFFSET_ASSERT(gfdGameCallback_tag, pFlags, 8);

struct gfdJobWork_tag
{
    s64 userData[5];
    s64 workerData[2];
};
SIZE_ASSERT(gfdJobWork_tag, 56);
OFFSET_ASSERT(gfdJobWork_tag, userData, 0);
OFFSET_ASSERT(gfdJobWork_tag, workerData, 40);

struct gfdMeshLightBuffers_tag
{
    u8 unk0[8];
    s64 pDirect;
    s64 pPoint;
    s32 lightNum;
    u8 unk1c[4];
    s64 pSpot;
    s64 pAmbient;
    s64 pShadow;
    s32 flags;
    u8 unk3c[4];
};
SIZE_ASSERT(gfdMeshLightBuffers_tag, 64);
OFFSET_ASSERT(gfdMeshLightBuffers_tag, unk0, 0);
OFFSET_ASSERT(gfdMeshLightBuffers_tag, pDirect, 8);
OFFSET_ASSERT(gfdMeshLightBuffers_tag, pPoint, 16);
OFFSET_ASSERT(gfdMeshLightBuffers_tag, lightNum, 24);
OFFSET_ASSERT(gfdMeshLightBuffers_tag, unk1c, 28);
OFFSET_ASSERT(gfdMeshLightBuffers_tag, pSpot, 32);
OFFSET_ASSERT(gfdMeshLightBuffers_tag, pAmbient, 40);
OFFSET_ASSERT(gfdMeshLightBuffers_tag, pShadow, 48);
OFFSET_ASSERT(gfdMeshLightBuffers_tag, flags, 56);
OFFSET_ASSERT(gfdMeshLightBuffers_tag, unk3c, 60);

struct gfdMeshLightSet_tag
{
    s64 pResource;
    s64 pBuffer;
    u8 unk10[16];
    s64 pUpload;
    s64 pStorage;
};
SIZE_ASSERT(gfdMeshLightSet_tag, 48);
OFFSET_ASSERT(gfdMeshLightSet_tag, pResource, 0);
OFFSET_ASSERT(gfdMeshLightSet_tag, pBuffer, 8);
OFFSET_ASSERT(gfdMeshLightSet_tag, unk10, 16);
OFFSET_ASSERT(gfdMeshLightSet_tag, pUpload, 32);
OFFSET_ASSERT(gfdMeshLightSet_tag, pStorage, 40);

struct gfdMeshRenderCallbackTarget_tag
{
    gfdRenderCallbackState_tag *pEffect;
};
SIZE_ASSERT(gfdMeshRenderCallbackTarget_tag, 8);
OFFSET_ASSERT(gfdMeshRenderCallbackTarget_tag, pEffect, 0);

struct gfdRenderCallbackState_tag
{
    u8 unk0[332];
    s32 flags;
};
SIZE_ASSERT(gfdRenderCallbackState_tag, 336);
OFFSET_ASSERT(gfdRenderCallbackState_tag, unk0, 0);
OFFSET_ASSERT(gfdRenderCallbackState_tag, flags, 332);

struct gfdRenderUpdateJob_tag
{
    s32 flags;
    u8 unk4[36];
    s64 pSortNode;
};
SIZE_ASSERT(gfdRenderUpdateJob_tag, 48);
OFFSET_ASSERT(gfdRenderUpdateJob_tag, flags, 0);
OFFSET_ASSERT(gfdRenderUpdateJob_tag, unk4, 4);
OFFSET_ASSERT(gfdRenderUpdateJob_tag, pSortNode, 40);

struct gfdThJobDesc_tag
{
    s64 pRunFunc;
    s64 pData;
    s64 param;
    s64 state;
    s64 mode;
};
SIZE_ASSERT(gfdThJobDesc_tag, 40);
OFFSET_ASSERT(gfdThJobDesc_tag, pRunFunc, 0);
OFFSET_ASSERT(gfdThJobDesc_tag, pData, 8);
OFFSET_ASSERT(gfdThJobDesc_tag, param, 16);
OFFSET_ASSERT(gfdThJobDesc_tag, state, 24);
OFFSET_ASSERT(gfdThJobDesc_tag, mode, 32);

struct gfdThJobEPLBoardParam_tag
{
    u8 unk0[108];
    s32 flags;
    gfdThJobEplBoardArg_tag *pArg;
};
SIZE_ASSERT(gfdThJobEPLBoardParam_tag, 120);
OFFSET_ASSERT(gfdThJobEPLBoardParam_tag, unk0, 0);
OFFSET_ASSERT(gfdThJobEPLBoardParam_tag, flags, 108);
OFFSET_ASSERT(gfdThJobEPLBoardParam_tag, pArg, 112);

struct gfdThJobEPLPolygonWind_tag
{
    s64 windData;
    s64 pPolyWind;
    s64 windSize;
};
SIZE_ASSERT(gfdThJobEPLPolygonWind_tag, 24);
OFFSET_ASSERT(gfdThJobEPLPolygonWind_tag, windData, 0);
OFFSET_ASSERT(gfdThJobEPLPolygonWind_tag, pPolyWind, 8);
OFFSET_ASSERT(gfdThJobEPLPolygonWind_tag, windSize, 16);

struct gfdThJobEmitterTick_tag
{
    gfdThJobUpdateData_tag *pUpdateData;
    f32 deltaTime;
    u8 pad_c[4];
};
SIZE_ASSERT(gfdThJobEmitterTick_tag, 16);
OFFSET_ASSERT(gfdThJobEmitterTick_tag, pUpdateData, 0);
OFFSET_ASSERT(gfdThJobEmitterTick_tag, deltaTime, 8);

struct gfdThJobEplBoardArg_tag
{
    u8 unk0[8];
    s64 pBoardKey;
};
SIZE_ASSERT(gfdThJobEplBoardArg_tag, 16);
OFFSET_ASSERT(gfdThJobEplBoardArg_tag, unk0, 0);
OFFSET_ASSERT(gfdThJobEplBoardArg_tag, pBoardKey, 8);

struct gfdThJobEplBoardGeometryRef_tag
{
    gfdThJobEPLBoardParam_tag *pParam;
    s64 materialPacket;
};
SIZE_ASSERT(gfdThJobEplBoardGeometryRef_tag, 16);
OFFSET_ASSERT(gfdThJobEplBoardGeometryRef_tag, pParam, 0);
OFFSET_ASSERT(gfdThJobEplBoardGeometryRef_tag, materialPacket, 8);

struct gfdThJobEplParticleVelocityState_tag
{
    u8 unk0[120];
    f32 alpha;
    f32 velMin;
    f32 velMax;
    f32 speed;
};
SIZE_ASSERT(gfdThJobEplParticleVelocityState_tag, 136);
OFFSET_ASSERT(gfdThJobEplParticleVelocityState_tag, unk0, 0);
OFFSET_ASSERT(gfdThJobEplParticleVelocityState_tag, alpha, 120);
OFFSET_ASSERT(gfdThJobEplParticleVelocityState_tag, velMin, 124);
OFFSET_ASSERT(gfdThJobEplParticleVelocityState_tag, velMax, 128);
OFFSET_ASSERT(gfdThJobEplParticleVelocityState_tag, speed, 132);

struct gfdThJobListLink_tag
{
    u8 unk0[48];
    s64 pNext;
};
SIZE_ASSERT(gfdThJobListLink_tag, 56);
OFFSET_ASSERT(gfdThJobListLink_tag, unk0, 0);
OFFSET_ASSERT(gfdThJobListLink_tag, pNext, 48);

struct gfdThJobMeshSkin_tag
{
    u8 unk0[688];
    s64 pJob;
};
SIZE_ASSERT(gfdThJobMeshSkin_tag, 696);
OFFSET_ASSERT(gfdThJobMeshSkin_tag, unk0, 0);
OFFSET_ASSERT(gfdThJobMeshSkin_tag, pJob, 688);

struct gfdThJobMeshState_tag
{
    u8 unk0[8];
    s64 pDirtyNode;
    u8 unk10[8];
    s64 pCallback;
};
SIZE_ASSERT(gfdThJobMeshState_tag, 32);
OFFSET_ASSERT(gfdThJobMeshState_tag, unk0, 0);
OFFSET_ASSERT(gfdThJobMeshState_tag, pDirtyNode, 8);
OFFSET_ASSERT(gfdThJobMeshState_tag, unk10, 16);
OFFSET_ASSERT(gfdThJobMeshState_tag, pCallback, 24);

struct gfdThJobMesh_tag
{
    u8 unk0[112];
    gfdThJobMeshSkin_tag *pSkin;
    u8 unk78[184];
    gfdThJobMeshState_tag *pState;
};
SIZE_ASSERT(gfdThJobMesh_tag, 312);
OFFSET_ASSERT(gfdThJobMesh_tag, unk0, 0);
OFFSET_ASSERT(gfdThJobMesh_tag, pSkin, 112);
OFFSET_ASSERT(gfdThJobMesh_tag, unk78, 120);
OFFSET_ASSERT(gfdThJobMesh_tag, pState, 304);

struct gfdThJobPruneHead_tag
{
    s32 state;
    u8 unk4[20];
    s64 pNode;
};
SIZE_ASSERT(gfdThJobPruneHead_tag, 32);
OFFSET_ASSERT(gfdThJobPruneHead_tag, state, 0);
OFFSET_ASSERT(gfdThJobPruneHead_tag, unk4, 4);
OFFSET_ASSERT(gfdThJobPruneHead_tag, pNode, 24);

struct gfdThJobReleaseBuf_tag
{
    u8 unk0[8];
    s64 pBuffer;
};
SIZE_ASSERT(gfdThJobReleaseBuf_tag, 16);
OFFSET_ASSERT(gfdThJobReleaseBuf_tag, unk0, 0);
OFFSET_ASSERT(gfdThJobReleaseBuf_tag, pBuffer, 8);

struct gfdThJobReleaseCache_tag
{
    u8 unk0[152];
    s64 pData;
};
SIZE_ASSERT(gfdThJobReleaseCache_tag, 160);
OFFSET_ASSERT(gfdThJobReleaseCache_tag, unk0, 0);
OFFSET_ASSERT(gfdThJobReleaseCache_tag, pData, 152);

struct gfdThJobReleaseDesc_tag
{
    u8 unk0[128];
    gfdThJobReleaseBuf_tag *pBuf;
    gfdThJobReleaseVb_tag *pVb;
    gfdThJobReleaseCache_tag *pCache;
    gfdThJobReleaseTemp_tag *pTemp;
};
SIZE_ASSERT(gfdThJobReleaseDesc_tag, 160);
OFFSET_ASSERT(gfdThJobReleaseDesc_tag, unk0, 0);
OFFSET_ASSERT(gfdThJobReleaseDesc_tag, pBuf, 128);
OFFSET_ASSERT(gfdThJobReleaseDesc_tag, pVb, 136);
OFFSET_ASSERT(gfdThJobReleaseDesc_tag, pCache, 144);
OFFSET_ASSERT(gfdThJobReleaseDesc_tag, pTemp, 152);

struct gfdThJobReleaseTemp_tag
{
    u8 unk0[152];
    s64 pData;
};
SIZE_ASSERT(gfdThJobReleaseTemp_tag, 160);
OFFSET_ASSERT(gfdThJobReleaseTemp_tag, unk0, 0);
OFFSET_ASSERT(gfdThJobReleaseTemp_tag, pData, 152);

struct gfdThJobReleaseVb_tag
{
    u8 unk0[8];
    s64 pBuffer;
};
SIZE_ASSERT(gfdThJobReleaseVb_tag, 16);
OFFSET_ASSERT(gfdThJobReleaseVb_tag, unk0, 0);
OFFSET_ASSERT(gfdThJobReleaseVb_tag, pBuffer, 8);

struct gfdThJobSourceExt_tag
{
    u8 unk0[85];
    u8 flags;
};
SIZE_ASSERT(gfdThJobSourceExt_tag, 86);
OFFSET_ASSERT(gfdThJobSourceExt_tag, unk0, 0);
OFFSET_ASSERT(gfdThJobSourceExt_tag, flags, 85);

struct gfdThJobSource_tag
{
    u8 unk0[32];
    u8 flags;
    u8 unk21[3];
    s32 kind;
    u8 unk28[56];
    gfdThJobSourceExt_tag *pExt;
};
SIZE_ASSERT(gfdThJobSource_tag, 104);
OFFSET_ASSERT(gfdThJobSource_tag, unk0, 0);
OFFSET_ASSERT(gfdThJobSource_tag, flags, 32);
OFFSET_ASSERT(gfdThJobSource_tag, unk21, 33);
OFFSET_ASSERT(gfdThJobSource_tag, kind, 36);
OFFSET_ASSERT(gfdThJobSource_tag, unk28, 40);
OFFSET_ASSERT(gfdThJobSource_tag, pExt, 96);

struct gfdThJobUpdateData_tag
{
    u8 unk0[92];
    f32 seed;
    u8 unk60[56];
    s64 pOutput;
    s64 pParams;
};
SIZE_ASSERT(gfdThJobUpdateData_tag, 168);
OFFSET_ASSERT(gfdThJobUpdateData_tag, unk0, 0);
OFFSET_ASSERT(gfdThJobUpdateData_tag, seed, 92);
OFFSET_ASSERT(gfdThJobUpdateData_tag, unk60, 96);
OFFSET_ASSERT(gfdThJobUpdateData_tag, pOutput, 152);
OFFSET_ASSERT(gfdThJobUpdateData_tag, pParams, 160);

struct gfdThJob_tag
{
    gfdThJobMesh_tag *pMesh;
    f32 scale;
    u8 unkc[12];
    s32 flags;
    u8 unk1c[4];
    s32 num;
    u8 pad_24[4];
};
SIZE_ASSERT(gfdThJob_tag, 40);
OFFSET_ASSERT(gfdThJob_tag, pMesh, 0);
OFFSET_ASSERT(gfdThJob_tag, scale, 8);
OFFSET_ASSERT(gfdThJob_tag, unkc, 12);
OFFSET_ASSERT(gfdThJob_tag, flags, 24);
OFFSET_ASSERT(gfdThJob_tag, unk1c, 28);
OFFSET_ASSERT(gfdThJob_tag, num, 32);

struct sub_1003A60_ret_t
{
    u8 unk0[48];
    s64 unk30;
    u8 unk38[8];
    sub_1003A60_ret_t_40_t *unk40;
};
SIZE_ASSERT(sub_1003A60_ret_t, 72);
OFFSET_ASSERT(sub_1003A60_ret_t, unk0, 0);
OFFSET_ASSERT(sub_1003A60_ret_t, unk30, 48);
OFFSET_ASSERT(sub_1003A60_ret_t, unk38, 56);
OFFSET_ASSERT(sub_1003A60_ret_t, unk40, 64);

struct sub_1003A60_ret_t_40_t
{
    u8 unk0[24];
    f32 unk18;
};
SIZE_ASSERT(sub_1003A60_ret_t_40_t, 28);
OFFSET_ASSERT(sub_1003A60_ret_t_40_t, unk0, 0);
OFFSET_ASSERT(sub_1003A60_ret_t_40_t, unk18, 24);

struct sub_1003B50_ret_t
{
    u8 unk0[48];
    s64 unk30;
    u8 unk38[8];
    sub_1003B50_ret_t_40_t *unk40;
};
SIZE_ASSERT(sub_1003B50_ret_t, 72);
OFFSET_ASSERT(sub_1003B50_ret_t, unk0, 0);
OFFSET_ASSERT(sub_1003B50_ret_t, unk30, 48);
OFFSET_ASSERT(sub_1003B50_ret_t, unk38, 56);
OFFSET_ASSERT(sub_1003B50_ret_t, unk40, 64);

struct sub_1003B50_ret_t_40_t
{
    u8 unk0[24];
    f32 unk18;
};
SIZE_ASSERT(sub_1003B50_ret_t_40_t, 28);
OFFSET_ASSERT(sub_1003B50_ret_t_40_t, unk0, 0);
OFFSET_ASSERT(sub_1003B50_ret_t_40_t, unk18, 24);

#ifdef __cplusplus
extern "C" {
#endif
void gfdThJobEPLPolygonGlitterBehaviorUpdateSetup(gfdEPLPolygonJob_tag *a0, gfdEPLPolygon_tag *a1, f32 a2);
void gfdThJobEPLPolygonGlitterGeometryUpdateSetup(gfdEPLPolygonJob_tag *a0, gfdEPLPolygon_tag *a1);
s64 gfdThJobEPLPolygonGlitterCreateJobData(void);
void gfdThJobEPLPolygonGlitterReleaseJobData(void);
s64 gfdThJobEPLPolygonWindBehaviorUpdate(gfdEplWindBehaviorTask_tag *a0);
void gfdThJobEPLPolygonWindQuadGeometryUpdate(gfdEffectRenderJob_tag *a1);
s64 gfdThJobEPLPolygonWindSparkBehaviorUpdate(gfdEplWindBehaviorTask_tag *a0);
void gfdThJobEPLPolygonWindSparkGeometryUpdate(gfdEffectRenderJob_tag *a1);
s64 gfdThJobEPLPolygonGlitterBehaviorUpdate(gfdEplWindBehaviorTask_tag *a0);
void gfdThJobEPLPolygonGlitterSinCosGeometryUpdate(gfdEffectRenderJob_tag *a1);
s64 gfdThJobEPLPolygonWindSpiralBehaviorUpdate(gfdEplWindBehaviorTask_tag *a0);
void gfdThJobEPLPolygonWindSpiralGeometryUpdate(gfdEffectRenderJob_tag *a1);
void gfdEPLKeyframeEvaluate(gfdEPLKeyframeOut_tag *a1, gfdEPLBehaviorResource_tag *a1_, f32 a3, f32 a4);
void gfdEPLParticleUpdateBehaviorA(gfdEPLBehaviorStateA_tag *a0, f32 *a1, f32 a2, f32 a3);
void gfdEPLParticleUpdateBehaviorB(gfdEPLBehaviorStateB_tag *a0, gfdEPLBehaviorResource_tag *a1, f32 a2, f32 a3);
void gfdEPLParticleUpdateBehaviorC(gfdEPLBehaviorStateC_tag *a0, gfdEPLBehaviorResource_tag *a1, f32 a2, f32 a3);
void gfdThJobEPLPolygonThunderBehaviorUpdateSetup(gfdEPLPolygonJob_tag *a0, gfdEPLPolygon_tag *a1, f32 a2);
void gfdThJobEPLPolygonThunderGeometryUpdateSetup(gfdEPLPolygonJob_tag *a0, gfdEPLPolygon_tag *a1);
s64 gfdThJobEPLPolygonThunderCreateJobData(void);
void gfdThJobEPLPolygonThunderReleaseJobData(void);
s64 gfdThJobEPLPolygonThunderBehaviorUpdate(gfdEplThunderBehaviorTask_tag *a0);
s64 gfdThJobEPLPolygonThunderSegmentGeometryUpdate(gfdEffectRenderJob_tag *a1);
s64 gfdThJobEPLPolygonThunderLightningBehaviorUpdate(gfdEplThunderBehaviorTask_tag *a0);
s64 gfdThJobEPLPolygonThunderLightningGeometryUpdate(gfdEffectRenderJob_tag *a1);
gfdEffectRenderJob_tag *(*(*gfdThJobEPLPolygonTrackBehaviorUpdateSetup(gfdEffectRenderJob_tag *(*(*result))(gfdEffectRenderJob_tag *), gfdEffectRenderJob_tag *(*a1)(gfdEffectRenderJob_tag *), f32 a3)))(gfdEffectRenderJob_tag *);
gfdEffectRenderJob_tag *gfdThJobEPLPolygonTrackBehaviorUpdate(gfdEffectRenderJob_tag *result);
void(*(*gfdThJobEPLPolygonTrackGeometryUpdateSetup(void(*(*result))(gfdEffectRenderJob_tag *), void(*a1)(gfdEffectRenderJob_tag *))))(gfdEffectRenderJob_tag *);
void gfdThJobEPLPolygonTrackGeometryUpdate(gfdEffectRenderJob_tag *x0_0);
s64 gfdThJobEPLPolygonTrackCreateJobData(void);
void gfdThJobEPLPolygonTrackReleaseJobData(void);
void gfdEPLTrackCalcVerticesSquare(gfdEplMatrixIn_tag *a0, gfdEPLTrackBasis_tag *a1, gfdEPLTrackSquareParam_tag *a2, gfdEPLVector3_tag *a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8);
void gfdEPLTrackCalcVerticesOblong(gfdEplMatrixIn_tag *a0, gfdEPLTrackBasis_tag *a1, gfdEPLTrackOblongParam_tag *a2, gfdEPLVector3_tag *a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8);
s64 gfdThJobEPLPolygonWindBehaviorUpdateSetup(gfdEPLPolygonJob_tag *a0, gfdEPLPolygonWind_tag *a1, long double a2);
void gfdThJobEPLPolygonWindGeometryUpdateSetup(gfdThJobEPLPolygonWind_tag *a0, gfdEPLPolygonWind_tag *pPolyWind);
s64 gfdThJobEPLPolygonWindCreateJobData(void);
void gfdThJobEPLPolygonWindReleaseJobData(void);
void gfdThJobEPLPolygonBoardSquareBehaviorUpdate(gfdThJobEmitterTick_tag *a1);
s64 gfdThJobEPLPolygonBoardSquareGeometryTextureUpdate(gfdThJobEplBoardGeometryRef_tag *a0);
s64 gfdThJobEPLPolygonBoardOblongGeometryTextureUpdate(gfdThJobEplBoardGeometryRef_tag *a0);
void gfdThJobEPLPolygonBoardOblongBehaviorUpdate(gfdThJobEmitterTick_tag *a1);
s64 gfdThJobEPLPolygonBoardSquareGeometryEPDUpdate(gfdThJobEplBoardGeometryRef_tag *a0);
s64 gfdThJobEPLPolygonBoardOblongGeometryEPDUpdate(gfdThJobEplBoardGeometryRef_tag *a0);
void gfdThJobEmitterUpdate(gfdThJobEmitterTick_tag *desc);
s64 gfdThJobEPLPolygonBoardOblongGeometryEPTUpdate(gfdThJobEplBoardGeometryRef_tag *a0);
s64 gfdThJobEPLPolygonBoardSquareGeometryEPTUpdate(gfdThJobEplBoardGeometryRef_tag *a0);
s64 gfdThJobEPLParticleInitVelocity(gfdThJobEplParticleVelocityState_tag *a0, s32 a1, s32 a2, f32 a3, f32 a4);
void gfdThJobMaterialUpdate(gfdJobWork_tag *pWork, gfdGeometry_tag *pGeometry);
void gfdThJobInit_0(gfdThJobDesc_tag *a0, gfdThJobSource_tag *a1);
void *gfdThJobGeometryCreateJobData(gfdGeometry_tag *pGeometry);
void gfdThJobGeometryReleaseJobData(gfdThJobReleaseDesc_tag *desc);
s64 *gfdThJobMaterialPacketMake(s64 *a0);
void gfdThJobSetMaterial(gfdThJobEplBoardGeometryRef_tag *a0, s64 a1);
void *gfdThJobMaterialCreateJobData(gfdMaterial_tag *pMaterial);
s64 j_gfdMemFree_27(s64 a1);
s64(*(*gfdThJobInit(s64(*(*result))(gfdThJob_tag *), s64(*a1)(gfdThJob_tag *), f32 a3)))(gfdThJob_tag *);
s64 gfdThJobMeshNodeUpdate(gfdThJob_tag *a0);
void(*(*gfdMeshRenderJobInit(void(*(*result))(gfdJobWork_tag *), gfdMesh_tag *mesh)))(gfdJobWork_tag *);
void gfdThJobMeshGeometryUpdate(gfdJobWork_tag *a0);
u64 *gfdMeshRenderInit(gfdCallbackNode_tag *a0, gfdMesh_tag *a1);
s64 gfdEffectUpdateLights(gfdEffectLightUpdateRef_tag *a0);
s64(*(*gfdMeshRenderCallbackInit(s64(*(*result))(gfdMeshRenderCallbackTarget_tag *), s64(*callback)(gfdMeshRenderCallbackTarget_tag *))))(gfdMeshRenderCallbackTarget_tag *);
s64 gfdThJobClearFlags(gfdMeshRenderCallbackTarget_tag *a0);
gfdMeshLightBuffers_tag *gfdMeshLightBuffersCreate(gfdMesh_tag *a0);
void gfdMeshLightBuffersDestroy(gfdMeshLightSet_tag *set);
void(*(*gfdRenderFrameJobInit(void(*(*result))(gfdRenderFrameData_tag *))))(gfdRenderFrameData_tag *);
void gfdDeviceRenderFrame(gfdRenderFrameData_tag *a0);
void gfdRenderUpdateJobInit(gfdGameCallback_tag *a0, f64 a1, f64 a3);
gfdRenderUpdateJob_tag **gfdRenderUpdateJobRun(gfdRenderUpdateJob_tag **result, long double a1, long double a3);
void gfdArg0SetGame(gfdGameCallback_tag *a1);
gfdRenderUpdateJob_tag **gfdThJobListUpdate(gfdRenderUpdateJob_tag **list);
void gfdArg0SetGameOther(gfdGameCallback_tag *a1);
gfdThJobPruneHead_tag **gfdThJobListPrune(gfdThJobPruneHead_tag **head);
sub_1003A60_ret_t *gfdThJobListSortAsc(gfdThJobListLink_tag *a0);
sub_1003B50_ret_t *gfdThJobListSortDesc(gfdThJobListLink_tag *a0);
#ifdef __cplusplus
}
#endif
