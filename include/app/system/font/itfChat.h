#pragma once

#include "types.h"
#include "forward.h"

struct itfChatBubbleWork_tag
{
    u8 unk0[64];
    s32 flip;
    f32 ringAX;
    f32 ringAY;
    f32 ringBX;
    f32 ringBY;
    f32 ringCX;
    f32 ringCY;
    f32 ringDX;
    f32 ringDY;
};
SIZE_ASSERT(itfChatBubbleWork_tag, 100);
OFFSET_ASSERT(itfChatBubbleWork_tag, unk0, 0);
OFFSET_ASSERT(itfChatBubbleWork_tag, flip, 64);
OFFSET_ASSERT(itfChatBubbleWork_tag, ringAX, 68);
OFFSET_ASSERT(itfChatBubbleWork_tag, ringAY, 72);
OFFSET_ASSERT(itfChatBubbleWork_tag, ringBX, 76);
OFFSET_ASSERT(itfChatBubbleWork_tag, ringBY, 80);
OFFSET_ASSERT(itfChatBubbleWork_tag, ringCX, 84);
OFFSET_ASSERT(itfChatBubbleWork_tag, ringCY, 88);
OFFSET_ASSERT(itfChatBubbleWork_tag, ringDX, 92);
OFFSET_ASSERT(itfChatBubbleWork_tag, ringDY, 96);

struct itfChatCreateArg_tag
{
    u8 unk0[72];
    s64 pCreateState;
};
SIZE_ASSERT(itfChatCreateArg_tag, 80);
OFFSET_ASSERT(itfChatCreateArg_tag, unk0, 0);
OFFSET_ASSERT(itfChatCreateArg_tag, pCreateState, 72);

#ifdef __cplusplus
struct itfChatDraw
{
    virtual ~itfChatDraw();
    virtual s64 GetTypeInfo();
};
#else
struct itfChatDraw
{
    itfChatDraw_vtbl *__vftable;
};
#endif
SIZE_ASSERT(itfChatDraw, 8);

struct itfChatDraw_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetTypeInfo)(void);
};
SIZE_ASSERT(itfChatDraw_vtbl, 24);
OFFSET_ASSERT(itfChatDraw_vtbl, dtor, 0);
OFFSET_ASSERT(itfChatDraw_vtbl, dtor_del, 8);
OFFSET_ASSERT(itfChatDraw_vtbl, GetTypeInfo, 16);

struct itfChatEffectStateView_tag
{
    u8 unk0[3];
    u8 mode;
};
SIZE_ASSERT(itfChatEffectStateView_tag, 4);
OFFSET_ASSERT(itfChatEffectStateView_tag, unk0, 0);
OFFSET_ASSERT(itfChatEffectStateView_tag, mode, 3);

struct itfChatEffect_tag
{
    u8 unk0[2];
    u8 kind;
    u8 state;
    f32 posX;
    f32 posY;
    f32 sizeX;
    f32 sizeY;
    u8 unk14[60];
    f32 alpha;
    f32 alphaTo;
};
SIZE_ASSERT(itfChatEffect_tag, 88);
OFFSET_ASSERT(itfChatEffect_tag, unk0, 0);
OFFSET_ASSERT(itfChatEffect_tag, kind, 2);
OFFSET_ASSERT(itfChatEffect_tag, state, 3);
OFFSET_ASSERT(itfChatEffect_tag, posX, 4);
OFFSET_ASSERT(itfChatEffect_tag, posY, 8);
OFFSET_ASSERT(itfChatEffect_tag, sizeX, 12);
OFFSET_ASSERT(itfChatEffect_tag, sizeY, 16);
OFFSET_ASSERT(itfChatEffect_tag, unk14, 20);
OFFSET_ASSERT(itfChatEffect_tag, alpha, 80);
OFFSET_ASSERT(itfChatEffect_tag, alphaTo, 84);

struct itfChatItemParam_tag
{
    u8 unk0[20];
    s32 state;
    f32 timer;
    f32 posX;
    f32 posY;
    f32 sizeX;
    f32 sizeY;
    f32 uvLeft;
    f32 uvTop;
    f32 uvRight;
    f32 uvBottom;
    u8 unk3c[180];
    s64 unkf0;
};
SIZE_ASSERT(itfChatItemParam_tag, 248);
OFFSET_ASSERT(itfChatItemParam_tag, unk0, 0);
OFFSET_ASSERT(itfChatItemParam_tag, state, 20);
OFFSET_ASSERT(itfChatItemParam_tag, timer, 24);
OFFSET_ASSERT(itfChatItemParam_tag, posX, 28);
OFFSET_ASSERT(itfChatItemParam_tag, posY, 32);
OFFSET_ASSERT(itfChatItemParam_tag, sizeX, 36);
OFFSET_ASSERT(itfChatItemParam_tag, sizeY, 40);
OFFSET_ASSERT(itfChatItemParam_tag, uvLeft, 44);
OFFSET_ASSERT(itfChatItemParam_tag, uvTop, 48);
OFFSET_ASSERT(itfChatItemParam_tag, uvRight, 52);
OFFSET_ASSERT(itfChatItemParam_tag, uvBottom, 56);
OFFSET_ASSERT(itfChatItemParam_tag, unk3c, 60);
OFFSET_ASSERT(itfChatItemParam_tag, unkf0, 240);

struct itfChatItemPlayback_tag
{
    u8 unk0[2];
    u8 mode;
    u8 dir;
    s32 fromX;
    s32 fromY;
    s32 toX;
    s32 toY;
    f32 timer;
    f32 posX;
    f32 duration;
    f32 rate;
    f32 endTime;
    f32 posY;
    f32 sizeX;
    f32 sizeY;
    f32 scale;
    u8 unk38[8];
    f32 fade;
    u8 unk44[12];
    f32 blendRate;
    f32 blendEnd;
};
SIZE_ASSERT(itfChatItemPlayback_tag, 88);
OFFSET_ASSERT(itfChatItemPlayback_tag, unk0, 0);
OFFSET_ASSERT(itfChatItemPlayback_tag, mode, 2);
OFFSET_ASSERT(itfChatItemPlayback_tag, dir, 3);
OFFSET_ASSERT(itfChatItemPlayback_tag, fromX, 4);
OFFSET_ASSERT(itfChatItemPlayback_tag, fromY, 8);
OFFSET_ASSERT(itfChatItemPlayback_tag, toX, 12);
OFFSET_ASSERT(itfChatItemPlayback_tag, toY, 16);
OFFSET_ASSERT(itfChatItemPlayback_tag, timer, 20);
OFFSET_ASSERT(itfChatItemPlayback_tag, posX, 24);
OFFSET_ASSERT(itfChatItemPlayback_tag, duration, 28);
OFFSET_ASSERT(itfChatItemPlayback_tag, rate, 32);
OFFSET_ASSERT(itfChatItemPlayback_tag, endTime, 36);
OFFSET_ASSERT(itfChatItemPlayback_tag, posY, 40);
OFFSET_ASSERT(itfChatItemPlayback_tag, sizeX, 44);
OFFSET_ASSERT(itfChatItemPlayback_tag, sizeY, 48);
OFFSET_ASSERT(itfChatItemPlayback_tag, scale, 52);
OFFSET_ASSERT(itfChatItemPlayback_tag, unk38, 56);
OFFSET_ASSERT(itfChatItemPlayback_tag, fade, 64);
OFFSET_ASSERT(itfChatItemPlayback_tag, unk44, 68);
OFFSET_ASSERT(itfChatItemPlayback_tag, blendRate, 80);
OFFSET_ASSERT(itfChatItemPlayback_tag, blendEnd, 84);

struct itfChatItemState_tag
{
    u8 unk0[2];
    u8 mode;
    u8 unk3[77];
    f32 alpha;
    f32 alphaTo;
};
SIZE_ASSERT(itfChatItemState_tag, 88);
OFFSET_ASSERT(itfChatItemState_tag, unk0, 0);
OFFSET_ASSERT(itfChatItemState_tag, mode, 2);
OFFSET_ASSERT(itfChatItemState_tag, unk3, 3);
OFFSET_ASSERT(itfChatItemState_tag, alpha, 80);
OFFSET_ASSERT(itfChatItemState_tag, alphaTo, 84);

struct itfChatMessageCreateWork_tag
{
    u8 unk0[8];
    s64 pList;
    u8 unk10[8];
    itfChatCreateArg_tag *pArg;
};
SIZE_ASSERT(itfChatMessageCreateWork_tag, 32);
OFFSET_ASSERT(itfChatMessageCreateWork_tag, unk0, 0);
OFFSET_ASSERT(itfChatMessageCreateWork_tag, pList, 8);
OFFSET_ASSERT(itfChatMessageCreateWork_tag, unk10, 16);
OFFSET_ASSERT(itfChatMessageCreateWork_tag, pArg, 24);

struct itfChatMessageState_tag
{
    s32 mode;
    s32 selectIndex;
    s32 pageNo;
    s32 lineNo;
    s64 flagMask;
    u8 unk18[384];
    s64 pMesData;
    u8 unk1a0[12];
    f32 alpha;
    s32 selectNum;
    u8 unk1b4[4];
    s64 pFontItem;
    u8 unk1c0[2];
    u8 isSet;
    u8 phase;
    f32 boxX;
    f32 boxY;
    f32 boxWidth;
    f32 boxHeight;
    u8 unk1d4[60];
    s64 pNext;
    u8 unk218[4];
    s32 slotIndex;
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
    f32 scaleW;
    s32 fadeTime;
    u8 unk234[128];
    s32 fontScaleX;
    s64 fontScaleXY;
    s32 fontScaleY;
    u8 unk2c4[16];
    s32 sendScaleX;
    s64 sendScaleXY;
    s32 sendScaleY;
    u8 unk2e4[16];
    s32 waitFrames;
    s32 phaseFrame;
    f32 timeLeft;
    f32 timeTotal;
    u8 unk304[24];
    s32 maxWidth;
};
SIZE_ASSERT(itfChatMessageState_tag, 800);
OFFSET_ASSERT(itfChatMessageState_tag, mode, 0);
OFFSET_ASSERT(itfChatMessageState_tag, selectIndex, 4);
OFFSET_ASSERT(itfChatMessageState_tag, pageNo, 8);
OFFSET_ASSERT(itfChatMessageState_tag, lineNo, 12);
OFFSET_ASSERT(itfChatMessageState_tag, flagMask, 16);
OFFSET_ASSERT(itfChatMessageState_tag, unk18, 24);
OFFSET_ASSERT(itfChatMessageState_tag, pMesData, 408);
OFFSET_ASSERT(itfChatMessageState_tag, unk1a0, 416);
OFFSET_ASSERT(itfChatMessageState_tag, alpha, 428);
OFFSET_ASSERT(itfChatMessageState_tag, selectNum, 432);
OFFSET_ASSERT(itfChatMessageState_tag, unk1b4, 436);
OFFSET_ASSERT(itfChatMessageState_tag, pFontItem, 440);
OFFSET_ASSERT(itfChatMessageState_tag, unk1c0, 448);
OFFSET_ASSERT(itfChatMessageState_tag, isSet, 450);
OFFSET_ASSERT(itfChatMessageState_tag, phase, 451);
OFFSET_ASSERT(itfChatMessageState_tag, boxX, 452);
OFFSET_ASSERT(itfChatMessageState_tag, boxY, 456);
OFFSET_ASSERT(itfChatMessageState_tag, boxWidth, 460);
OFFSET_ASSERT(itfChatMessageState_tag, boxHeight, 464);
OFFSET_ASSERT(itfChatMessageState_tag, unk1d4, 468);
OFFSET_ASSERT(itfChatMessageState_tag, pNext, 528);
OFFSET_ASSERT(itfChatMessageState_tag, unk218, 536);
OFFSET_ASSERT(itfChatMessageState_tag, slotIndex, 540);
OFFSET_ASSERT(itfChatMessageState_tag, scaleX, 544);
OFFSET_ASSERT(itfChatMessageState_tag, scaleY, 548);
OFFSET_ASSERT(itfChatMessageState_tag, scaleZ, 552);
OFFSET_ASSERT(itfChatMessageState_tag, scaleW, 556);
OFFSET_ASSERT(itfChatMessageState_tag, fadeTime, 560);
OFFSET_ASSERT(itfChatMessageState_tag, unk234, 564);
OFFSET_ASSERT(itfChatMessageState_tag, fontScaleX, 692);
OFFSET_ASSERT(itfChatMessageState_tag, fontScaleXY, 696);
OFFSET_ASSERT(itfChatMessageState_tag, fontScaleY, 704);
OFFSET_ASSERT(itfChatMessageState_tag, unk2c4, 708);
OFFSET_ASSERT(itfChatMessageState_tag, sendScaleX, 724);
OFFSET_ASSERT(itfChatMessageState_tag, sendScaleXY, 728);
OFFSET_ASSERT(itfChatMessageState_tag, sendScaleY, 736);
OFFSET_ASSERT(itfChatMessageState_tag, unk2e4, 740);
OFFSET_ASSERT(itfChatMessageState_tag, waitFrames, 756);
OFFSET_ASSERT(itfChatMessageState_tag, phaseFrame, 760);
OFFSET_ASSERT(itfChatMessageState_tag, timeLeft, 764);
OFFSET_ASSERT(itfChatMessageState_tag, timeTotal, 768);
OFFSET_ASSERT(itfChatMessageState_tag, unk304, 772);
OFFSET_ASSERT(itfChatMessageState_tag, maxWidth, 796);

struct itfChatPadAllocatorBlock_tag
{
    u8 unk0[16];
    s64 pAllocFunc;
};
SIZE_ASSERT(itfChatPadAllocatorBlock_tag, 24);
OFFSET_ASSERT(itfChatPadAllocatorBlock_tag, unk0, 0);
OFFSET_ASSERT(itfChatPadAllocatorBlock_tag, pAllocFunc, 16);

struct itfChatPadAllocator_tag
{
    itfChatPadAllocatorBlock_tag *pBlock;
};
SIZE_ASSERT(itfChatPadAllocator_tag, 8);
OFFSET_ASSERT(itfChatPadAllocator_tag, pBlock, 0);

struct itfChatPad_tag
{
    u8 unk0[8];
    itfChatPadAllocator_tag *pAllocator;
    u8 unk10[32];
    s64 pPad;
    u8 unk38[32];
};
SIZE_ASSERT(itfChatPad_tag, 88);
OFFSET_ASSERT(itfChatPad_tag, unk0, 0);
OFFSET_ASSERT(itfChatPad_tag, pAllocator, 8);
OFFSET_ASSERT(itfChatPad_tag, unk10, 16);
OFFSET_ASSERT(itfChatPad_tag, pPad, 48);
OFFSET_ASSERT(itfChatPad_tag, unk38, 56);

struct itfChatParticleList_tag
{
    u8 unk0[1056];
    u8 isActive;
    u8 unk421[51];
    u8 isUsed;
    u8 unk455[51];
    u8 isReady;
    u8 unk489[51];
    u8 isFree;
    u8 unk4bd[51];
    u8 isLocked;
    u8 unk4f1[51];
    u8 isPlaying;
    u8 unk525[51];
    u8 isPaused;
    u8 unk559[51];
    u8 isLooping;
    u8 unk58d[51];
    u8 isHidden;
    u8 unk5c1[51];
    u8 isDone;
    u8 unk5f5[51];
    u8 isSpawned;
    u8 unk629[51];
    u8 isQueued;
    u8 unk65d[51];
    u8 isDirty;
    u8 unk691[51];
    u8 isValid;
    u8 unk6c5[51];
    u8 isPending;
    u8 unk6f9[51];
    u8 isBusy;
    u8 unk72d[51];
    u8 isStopped;
    u8 unk761[51];
    u8 isFading;
    u8 unk795[51];
    u8 isEmitting;
    u8 unk7c9[51];
    u8 isDead;
    u8 unk7fd[51];
    u8 isVisible;
    u8 unk831[51];
    u8 isFrozen;
    u8 unk865[51];
    u8 isSelected;
    u8 unk899[51];
    u8 isTimed;
    u8 unk8cd[51];
    u8 isRepeat;
    u8 unk901[51];
    u8 isOneShot;
    u8 unk935[51];
    u8 isAttached;
    u8 unk969[51];
    u8 isMuted;
    u8 unk99d[51];
    u8 isRecycled;
    u8 unk9d1[51];
    u8 isCulled;
    u8 unka05[51];
    s16 listId;
    s16 count;
    s32 spawnTimer;
};
SIZE_ASSERT(itfChatParticleList_tag, 2624);
OFFSET_ASSERT(itfChatParticleList_tag, unk0, 0);
OFFSET_ASSERT(itfChatParticleList_tag, isActive, 1056);
OFFSET_ASSERT(itfChatParticleList_tag, unk421, 1057);
OFFSET_ASSERT(itfChatParticleList_tag, isUsed, 1108);
OFFSET_ASSERT(itfChatParticleList_tag, unk455, 1109);
OFFSET_ASSERT(itfChatParticleList_tag, isReady, 1160);
OFFSET_ASSERT(itfChatParticleList_tag, unk489, 1161);
OFFSET_ASSERT(itfChatParticleList_tag, isFree, 1212);
OFFSET_ASSERT(itfChatParticleList_tag, unk4bd, 1213);
OFFSET_ASSERT(itfChatParticleList_tag, isLocked, 1264);
OFFSET_ASSERT(itfChatParticleList_tag, unk4f1, 1265);
OFFSET_ASSERT(itfChatParticleList_tag, isPlaying, 1316);
OFFSET_ASSERT(itfChatParticleList_tag, unk525, 1317);
OFFSET_ASSERT(itfChatParticleList_tag, isPaused, 1368);
OFFSET_ASSERT(itfChatParticleList_tag, unk559, 1369);
OFFSET_ASSERT(itfChatParticleList_tag, isLooping, 1420);
OFFSET_ASSERT(itfChatParticleList_tag, unk58d, 1421);
OFFSET_ASSERT(itfChatParticleList_tag, isHidden, 1472);
OFFSET_ASSERT(itfChatParticleList_tag, unk5c1, 1473);
OFFSET_ASSERT(itfChatParticleList_tag, isDone, 1524);
OFFSET_ASSERT(itfChatParticleList_tag, unk5f5, 1525);
OFFSET_ASSERT(itfChatParticleList_tag, isSpawned, 1576);
OFFSET_ASSERT(itfChatParticleList_tag, unk629, 1577);
OFFSET_ASSERT(itfChatParticleList_tag, isQueued, 1628);
OFFSET_ASSERT(itfChatParticleList_tag, unk65d, 1629);
OFFSET_ASSERT(itfChatParticleList_tag, isDirty, 1680);
OFFSET_ASSERT(itfChatParticleList_tag, unk691, 1681);
OFFSET_ASSERT(itfChatParticleList_tag, isValid, 1732);
OFFSET_ASSERT(itfChatParticleList_tag, unk6c5, 1733);
OFFSET_ASSERT(itfChatParticleList_tag, isPending, 1784);
OFFSET_ASSERT(itfChatParticleList_tag, unk6f9, 1785);
OFFSET_ASSERT(itfChatParticleList_tag, isBusy, 1836);
OFFSET_ASSERT(itfChatParticleList_tag, unk72d, 1837);
OFFSET_ASSERT(itfChatParticleList_tag, isStopped, 1888);
OFFSET_ASSERT(itfChatParticleList_tag, unk761, 1889);
OFFSET_ASSERT(itfChatParticleList_tag, isFading, 1940);
OFFSET_ASSERT(itfChatParticleList_tag, unk795, 1941);
OFFSET_ASSERT(itfChatParticleList_tag, isEmitting, 1992);
OFFSET_ASSERT(itfChatParticleList_tag, unk7c9, 1993);
OFFSET_ASSERT(itfChatParticleList_tag, isDead, 2044);
OFFSET_ASSERT(itfChatParticleList_tag, unk7fd, 2045);
OFFSET_ASSERT(itfChatParticleList_tag, isVisible, 2096);
OFFSET_ASSERT(itfChatParticleList_tag, unk831, 2097);
OFFSET_ASSERT(itfChatParticleList_tag, isFrozen, 2148);
OFFSET_ASSERT(itfChatParticleList_tag, unk865, 2149);
OFFSET_ASSERT(itfChatParticleList_tag, isSelected, 2200);
OFFSET_ASSERT(itfChatParticleList_tag, unk899, 2201);
OFFSET_ASSERT(itfChatParticleList_tag, isTimed, 2252);
OFFSET_ASSERT(itfChatParticleList_tag, unk8cd, 2253);
OFFSET_ASSERT(itfChatParticleList_tag, isRepeat, 2304);
OFFSET_ASSERT(itfChatParticleList_tag, unk901, 2305);
OFFSET_ASSERT(itfChatParticleList_tag, isOneShot, 2356);
OFFSET_ASSERT(itfChatParticleList_tag, unk935, 2357);
OFFSET_ASSERT(itfChatParticleList_tag, isAttached, 2408);
OFFSET_ASSERT(itfChatParticleList_tag, unk969, 2409);
OFFSET_ASSERT(itfChatParticleList_tag, isMuted, 2460);
OFFSET_ASSERT(itfChatParticleList_tag, unk99d, 2461);
OFFSET_ASSERT(itfChatParticleList_tag, isRecycled, 2512);
OFFSET_ASSERT(itfChatParticleList_tag, unk9d1, 2513);
OFFSET_ASSERT(itfChatParticleList_tag, isCulled, 2564);
OFFSET_ASSERT(itfChatParticleList_tag, unka05, 2565);
OFFSET_ASSERT(itfChatParticleList_tag, listId, 2616);
OFFSET_ASSERT(itfChatParticleList_tag, count, 2618);
OFFSET_ASSERT(itfChatParticleList_tag, spawnTimer, 2620);

struct itfChatPos_tag
{
    s32 x;
    s32 y;
};
SIZE_ASSERT(itfChatPos_tag, 8);
OFFSET_ASSERT(itfChatPos_tag, x, 0);
OFFSET_ASSERT(itfChatPos_tag, y, 4);

#ifdef __cplusplus
struct itfChatSession
{
    // layout unknown: no IDB struct
    ~itfChatSession();
};
#else
#endif

struct itfChat_s
{
    s32 index;
    u8 unk4[4];
    void *plist;
    void *pResourceList;
    itfChat_s_18_t *drawProcess;
};
SIZE_ASSERT(itfChat_s, 32);
OFFSET_ASSERT(itfChat_s, index, 0);
OFFSET_ASSERT(itfChat_s, unk4, 4);
OFFSET_ASSERT(itfChat_s, plist, 8);
OFFSET_ASSERT(itfChat_s, pResourceList, 16);
OFFSET_ASSERT(itfChat_s, drawProcess, 24);

struct itfChat_s_18_t
{
    u8 unk0[72];
    s64 pLayout;
};
SIZE_ASSERT(itfChat_s_18_t, 80);
OFFSET_ASSERT(itfChat_s_18_t, unk0, 0);
OFFSET_ASSERT(itfChat_s_18_t, pLayout, 72);

struct sub_ED0D2C_ret_t
{
    sub_ED0D2C_ret_t_0_t *pDrawState;
};
SIZE_ASSERT(sub_ED0D2C_ret_t, 8);
OFFSET_ASSERT(sub_ED0D2C_ret_t, pDrawState, 0);

struct sub_ED0D2C_ret_t_0_t
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(sub_ED0D2C_ret_t_0_t, 17);
OFFSET_ASSERT(sub_ED0D2C_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(sub_ED0D2C_ret_t_0_t, unk10, 16);

#ifdef __cplusplus
extern "C" {
#endif
sub_ED0D2C_ret_t *itfChatGetPadHandle(s64 a1);
u32 *itfChatPadInit(itfChatPad_tag *a0);
s64 itfChatPadBindButtons(void *a1);
s64 itfChatCreate(void);
s32 itfChatProc(s32 msg, ilist_s *pList, iitem_s *pItem, void *pExtra);
s64 itfChatListItemCallback(s32 a1, s64 a1_, iitem_s *a3);
s64 itfChatBubbleUpdate(itfChat_s *a0, s32 a1, s32 a2, u32 a3, s32 a4, s64 a5);
iitem_s *itfChatMessageCheckRepeat(itfChat_s *pChat, u32 msgID, u32 msgNo, u32 page);
char itfChatDrawCheck(void);
s64 itfChatEffectInit(itfChatEffect_tag *a0, char a1);
s16 *itfChatEffectSetParam(itfChatItemParam_tag *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);
s64 itfChatSetEntryId(s64 a0, s64 a1, itfChatEntry_tag *a2);
s64 itfChatLoadPhotoTexture(s64 a0, s64 a1, itfChatEntry_tag *a2);
void itfChatBubbleRandomShake(itfChatBubbleWork_tag *a0);
iitem_s *itfChatBubbleUpdateRear(itfChat_s *a1);
s64 itfChatUpdateBubbles(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5);
itfChatMessageState_tag *itfChatMessageUpdate(itfChat_s *a1, s32 a1_, u32 a3, u32 a4, void *a5);
void itfChatMessageCreate(itfChatMessageCreateWork_tag *a0, u32 a1);
void itfChatClear(itfChat_s *pChat);
s64 itfChatGetEnabledIdList(u16 *a1);
s32 itfChatDrawCallEvent(u32 event);
u32 itfChatDrawGetState(void);
gfdTask_tag *itfChatDrawConsumeFlag(gfdTask_tag *a0);
gfdTask_tag *itfChatDrawClearParticles(void);
gfdTask_tag *itfChatDrawAddParticle(s16 a1);
gfdTask_tag *itfChatDrawCheckFlag(void);
s64 itfChatIsIdle(gfdTask_tag *a0);
gfdTask_tag *itfChatDrawPolyRender(u32 a0, f32 a1);
gfdTask_tag *itfChatDrawGetPolyParam(itfChatPos_tag *a0, u32 *a1);
void itfChatEffectSetState(itfChatEffectStateView_tag *a0, char a1);
void itfChatSetEffectType(itfChatItemState_tag *a0, char a1);
s64 itfChatUpdateEffect(itfChatItemPlayback_tag *a0);
void itfChatDrawGlyph(itfChatItemPlayback_tag *a0, s16 a1, u16 a2, f32 a3, f64 a4, long double a5, f32 a6, long double a7, f32 a8);
s64 itfChatDrawCalc(gfdTask_tag *a0, long double a1);
void **itfChatDrawRelease(gfdTask_tag *a0);
void itfChatParticleListInit(itfChatParticleList_tag *a0, s16 a1);
void itfChatParticleSet(u16 *a0, s16 a1, char a2, s16 a3, f32 a4, f32 a5, f32 a6);
#ifdef __cplusplus
}
#endif
