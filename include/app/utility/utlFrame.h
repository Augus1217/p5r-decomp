#pragma once

#include "types.h"
#include "forward.h"

struct HeapNotifierDefault_fields
{
    s64 m_pOwner;
};
SIZE_ASSERT(HeapNotifierDefault_fields, 8);
OFFSET_ASSERT(HeapNotifierDefault_fields, m_pOwner, 0);

#ifdef __cplusplus
struct HeapNotifierDefault
{
    HeapNotifierDefault_fields fields;
    virtual void Reset();
    virtual s64 Notify();
};
#else
struct HeapNotifierDefault
{
    HeapNotifierDefault_vtbl *__vftable;
    HeapNotifierDefault_fields fields;
};
#endif
SIZE_ASSERT(HeapNotifierDefault, 16);
OFFSET_ASSERT(HeapNotifierDefault, fields, 8);

struct HeapNotifierDefault_vtbl
{
    s64(*Reset)(void);
    s64(*Notify)(void);
};
SIZE_ASSERT(HeapNotifierDefault_vtbl, 16);
OFFSET_ASSERT(HeapNotifierDefault_vtbl, Reset, 0);
OFFSET_ASSERT(HeapNotifierDefault_vtbl, Notify, 8);

struct utlFrameTimerWork_tag
{
    u8 unk0[20];
    f32 fps;
    s32 frameStep;
    u8 unk1c[4];
    s64 pOwner;
    u8 unk28[16];
    s64 tickPrev;
    s64 tickNext;
    s64 tickStart;
    s64 tickEnd;
    s64 tickBase;
    s64 tickLast;
    s64 tickCount;
    s64 tickSum;
    s64 tickMin;
    s64 tickMax;
    s64 tickAccum;
    s64 tickDelta;
    s64 tickStamp;
    s64 tickMark;
    s64 tickHold;
    s64 tickRef;
    s64 tickBias;
    s64 tickLimit;
    s64 tickStep;
    s64 tickRate;
    s64 tickPhase;
    s64 tickSpan;
    s64 tickWindow;
    s64 tickOffset;
    s64 tickRound;
    s64 tickTotal;
    s64 tickQueue;
    s64 tickList;
    s64 tickIndex;
    s64 tickSeed;
    s64 tickRange;
    s64 tickMask;
    s64 pTail;
    s32 frameIndex;
    f32 scale;
};
SIZE_ASSERT(utlFrameTimerWork_tag, 328);
OFFSET_ASSERT(utlFrameTimerWork_tag, unk0, 0);
OFFSET_ASSERT(utlFrameTimerWork_tag, fps, 20);
OFFSET_ASSERT(utlFrameTimerWork_tag, frameStep, 24);
OFFSET_ASSERT(utlFrameTimerWork_tag, unk1c, 28);
OFFSET_ASSERT(utlFrameTimerWork_tag, pOwner, 32);
OFFSET_ASSERT(utlFrameTimerWork_tag, unk28, 40);
OFFSET_ASSERT(utlFrameTimerWork_tag, tickPrev, 56);
OFFSET_ASSERT(utlFrameTimerWork_tag, tickNext, 64);
OFFSET_ASSERT(utlFrameTimerWork_tag, tickStart, 72);
OFFSET_ASSERT(utlFrameTimerWork_tag, tickEnd, 80);
OFFSET_ASSERT(utlFrameTimerWork_tag, tickBase, 88);
OFFSET_ASSERT(utlFrameTimerWork_tag, tickLast, 96);
OFFSET_ASSERT(utlFrameTimerWork_tag, tickCount, 104);
OFFSET_ASSERT(utlFrameTimerWork_tag, tickSum, 112);
OFFSET_ASSERT(utlFrameTimerWork_tag, tickMin, 120);
OFFSET_ASSERT(utlFrameTimerWork_tag, tickMax, 128);
OFFSET_ASSERT(utlFrameTimerWork_tag, tickAccum, 136);
OFFSET_ASSERT(utlFrameTimerWork_tag, tickDelta, 144);
OFFSET_ASSERT(utlFrameTimerWork_tag, tickStamp, 152);
OFFSET_ASSERT(utlFrameTimerWork_tag, tickMark, 160);
OFFSET_ASSERT(utlFrameTimerWork_tag, tickHold, 168);
OFFSET_ASSERT(utlFrameTimerWork_tag, tickRef, 176);
OFFSET_ASSERT(utlFrameTimerWork_tag, tickBias, 184);
OFFSET_ASSERT(utlFrameTimerWork_tag, tickLimit, 192);
OFFSET_ASSERT(utlFrameTimerWork_tag, tickStep, 200);
OFFSET_ASSERT(utlFrameTimerWork_tag, tickRate, 208);
OFFSET_ASSERT(utlFrameTimerWork_tag, tickPhase, 216);
OFFSET_ASSERT(utlFrameTimerWork_tag, tickSpan, 224);
OFFSET_ASSERT(utlFrameTimerWork_tag, tickWindow, 232);
OFFSET_ASSERT(utlFrameTimerWork_tag, tickOffset, 240);
OFFSET_ASSERT(utlFrameTimerWork_tag, tickRound, 248);
OFFSET_ASSERT(utlFrameTimerWork_tag, tickTotal, 256);
OFFSET_ASSERT(utlFrameTimerWork_tag, tickQueue, 264);
OFFSET_ASSERT(utlFrameTimerWork_tag, tickList, 272);
OFFSET_ASSERT(utlFrameTimerWork_tag, tickIndex, 280);
OFFSET_ASSERT(utlFrameTimerWork_tag, tickSeed, 288);
OFFSET_ASSERT(utlFrameTimerWork_tag, tickRange, 296);
OFFSET_ASSERT(utlFrameTimerWork_tag, tickMask, 304);
OFFSET_ASSERT(utlFrameTimerWork_tag, pTail, 312);
OFFSET_ASSERT(utlFrameTimerWork_tag, frameIndex, 320);
OFFSET_ASSERT(utlFrameTimerWork_tag, scale, 324);

struct utlFrameTimer_tag
{
    u8 unk0[32];
    s64 timeStart;
    u8 unk28[16];
    s64 timeEnd;
    s64 timeSum;
    s64 timeMin;
    s64 timeMax;
    s64 timeAvg;
    s64 frameStart;
    s64 frameEnd;
    s64 frameSum;
    s64 frameMin;
    s64 frameMax;
    s64 frameAvg;
    s64 lapStart;
    s64 lapEnd;
    s64 lapSum;
    s64 lapMin;
    s64 lapMax;
    s64 lapAvg;
    s64 fnCallback;
    s64 callbackArg;
    s64 pTimerList;
    s64 listCount;
    s64 bufFirst;
    s64 bufLast;
    s64 bufCount;
    s64 bufIndex;
    s64 ringHead;
    s64 ringTail;
    s64 ringCount;
    s64 ringSize;
    s64 stepFrames;
    s64 stepTime;
    s64 totalFrames;
    s64 baseTime;
    s32 flags;
    u8 unk144[4];
};
SIZE_ASSERT(utlFrameTimer_tag, 328);
OFFSET_ASSERT(utlFrameTimer_tag, unk0, 0);
OFFSET_ASSERT(utlFrameTimer_tag, timeStart, 32);
OFFSET_ASSERT(utlFrameTimer_tag, unk28, 40);
OFFSET_ASSERT(utlFrameTimer_tag, timeEnd, 56);
OFFSET_ASSERT(utlFrameTimer_tag, timeSum, 64);
OFFSET_ASSERT(utlFrameTimer_tag, timeMin, 72);
OFFSET_ASSERT(utlFrameTimer_tag, timeMax, 80);
OFFSET_ASSERT(utlFrameTimer_tag, timeAvg, 88);
OFFSET_ASSERT(utlFrameTimer_tag, frameStart, 96);
OFFSET_ASSERT(utlFrameTimer_tag, frameEnd, 104);
OFFSET_ASSERT(utlFrameTimer_tag, frameSum, 112);
OFFSET_ASSERT(utlFrameTimer_tag, frameMin, 120);
OFFSET_ASSERT(utlFrameTimer_tag, frameMax, 128);
OFFSET_ASSERT(utlFrameTimer_tag, frameAvg, 136);
OFFSET_ASSERT(utlFrameTimer_tag, lapStart, 144);
OFFSET_ASSERT(utlFrameTimer_tag, lapEnd, 152);
OFFSET_ASSERT(utlFrameTimer_tag, lapSum, 160);
OFFSET_ASSERT(utlFrameTimer_tag, lapMin, 168);
OFFSET_ASSERT(utlFrameTimer_tag, lapMax, 176);
OFFSET_ASSERT(utlFrameTimer_tag, lapAvg, 184);
OFFSET_ASSERT(utlFrameTimer_tag, fnCallback, 192);
OFFSET_ASSERT(utlFrameTimer_tag, callbackArg, 200);
OFFSET_ASSERT(utlFrameTimer_tag, pTimerList, 208);
OFFSET_ASSERT(utlFrameTimer_tag, listCount, 216);
OFFSET_ASSERT(utlFrameTimer_tag, bufFirst, 224);
OFFSET_ASSERT(utlFrameTimer_tag, bufLast, 232);
OFFSET_ASSERT(utlFrameTimer_tag, bufCount, 240);
OFFSET_ASSERT(utlFrameTimer_tag, bufIndex, 248);
OFFSET_ASSERT(utlFrameTimer_tag, ringHead, 256);
OFFSET_ASSERT(utlFrameTimer_tag, ringTail, 264);
OFFSET_ASSERT(utlFrameTimer_tag, ringCount, 272);
OFFSET_ASSERT(utlFrameTimer_tag, ringSize, 280);
OFFSET_ASSERT(utlFrameTimer_tag, stepFrames, 288);
OFFSET_ASSERT(utlFrameTimer_tag, stepTime, 296);
OFFSET_ASSERT(utlFrameTimer_tag, totalFrames, 304);
OFFSET_ASSERT(utlFrameTimer_tag, baseTime, 312);
OFFSET_ASSERT(utlFrameTimer_tag, flags, 320);
OFFSET_ASSERT(utlFrameTimer_tag, unk144, 324);

struct utlStreamMode_tag
{
    u8 unk0[24];
    s32 mode;
    u8 unk1c[4];
};
SIZE_ASSERT(utlStreamMode_tag, 32);
OFFSET_ASSERT(utlStreamMode_tag, unk0, 0);
OFFSET_ASSERT(utlStreamMode_tag, mode, 24);
OFFSET_ASSERT(utlStreamMode_tag, unk1c, 28);

#ifdef __cplusplus
extern "C" {
#endif
s64 utlFrameTimerCreate(void);
s64 utlFrameTimerDestroy(void);
s64 utlFrameTimerSetFps(utlFrameTimerWork_tag *a0, f32 a1);
s64 utlFrameTimerReset(utlFrameTimer_tag *a0);
void utlStreamSetMode(utlStreamMode_tag *a0, s32 a1);
void utlMenuCallbackSetInit(fldMenuCallbackSet_tag *a0);
#ifdef __cplusplus
}
#endif
