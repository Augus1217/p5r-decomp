#pragma once

#include "types.h"
#include "forward.h"

struct btlCamCharaBody_tag
{
    u8 unk0[128];
    s64 unk80;
    u8 unk88[24];
    s64 unka0;
};
SIZE_ASSERT(btlCamCharaBody_tag, 168);
OFFSET_ASSERT(btlCamCharaBody_tag, unk0, 0);
OFFSET_ASSERT(btlCamCharaBody_tag, unk80, 128);
OFFSET_ASSERT(btlCamCharaBody_tag, unk88, 136);
OFFSET_ASSERT(btlCamCharaBody_tag, unka0, 160);

struct btlCutsceneCamLerpDtorThis_tag
{
    s64 pVtbl;
    u8 unk8[40];
    s64 pBaseVtbl;
    s64 pAllocator;
    btlSmartPtrNode40_tag *pAllocNode;
    s64 pRawBuf;
    u8 unk50[144];
    s64 pLerpVtbl;
    s64 pAllocatorB;
    btlSmartPtrNodeF0_tag *pAllocNodeB;
    s64 pRawBufB;
};
SIZE_ASSERT(btlCutsceneCamLerpDtorThis_tag, 256);
OFFSET_ASSERT(btlCutsceneCamLerpDtorThis_tag, pVtbl, 0);
OFFSET_ASSERT(btlCutsceneCamLerpDtorThis_tag, unk8, 8);
OFFSET_ASSERT(btlCutsceneCamLerpDtorThis_tag, pBaseVtbl, 48);
OFFSET_ASSERT(btlCutsceneCamLerpDtorThis_tag, pAllocator, 56);
OFFSET_ASSERT(btlCutsceneCamLerpDtorThis_tag, pAllocNode, 64);
OFFSET_ASSERT(btlCutsceneCamLerpDtorThis_tag, pRawBuf, 72);
OFFSET_ASSERT(btlCutsceneCamLerpDtorThis_tag, unk50, 80);
OFFSET_ASSERT(btlCutsceneCamLerpDtorThis_tag, pLerpVtbl, 224);
OFFSET_ASSERT(btlCutsceneCamLerpDtorThis_tag, pAllocatorB, 232);
OFFSET_ASSERT(btlCutsceneCamLerpDtorThis_tag, pAllocNodeB, 240);
OFFSET_ASSERT(btlCutsceneCamLerpDtorThis_tag, pRawBufB, 248);

struct btlCutsceneCmdCamChara_tag
{
    btlCamCharaBody_tag *pVtbl;
    u8 headerA[8];
    s32 state;
    u8 unk14[4];
    f32 scale;
    u8 headerB[8];
    u8 flagsA;
    u8 flagsB[51];
    s64 pTarget;
    u8 paramBlock[64];
    s64 pA;
    s32 countA;
    u8 unkac[4];
    s64 pB;
    s32 countB;
    u8 unkbc[4];
    s64 pC;
    u8 dataC[8];
    u8 bEnabled;
    u8 tailA[27];
    u8 pad_ec[4];
    s64 pD;
    u8 tailB[12];
    u8 pad_104[4];
};
SIZE_ASSERT(btlCutsceneCmdCamChara_tag, 264);
OFFSET_ASSERT(btlCutsceneCmdCamChara_tag, pVtbl, 0);
OFFSET_ASSERT(btlCutsceneCmdCamChara_tag, headerA, 8);
OFFSET_ASSERT(btlCutsceneCmdCamChara_tag, state, 16);
OFFSET_ASSERT(btlCutsceneCmdCamChara_tag, unk14, 20);
OFFSET_ASSERT(btlCutsceneCmdCamChara_tag, scale, 24);
OFFSET_ASSERT(btlCutsceneCmdCamChara_tag, headerB, 28);
OFFSET_ASSERT(btlCutsceneCmdCamChara_tag, flagsA, 36);
OFFSET_ASSERT(btlCutsceneCmdCamChara_tag, flagsB, 37);
OFFSET_ASSERT(btlCutsceneCmdCamChara_tag, pTarget, 88);
OFFSET_ASSERT(btlCutsceneCmdCamChara_tag, paramBlock, 96);
OFFSET_ASSERT(btlCutsceneCmdCamChara_tag, pA, 160);
OFFSET_ASSERT(btlCutsceneCmdCamChara_tag, countA, 168);
OFFSET_ASSERT(btlCutsceneCmdCamChara_tag, unkac, 172);
OFFSET_ASSERT(btlCutsceneCmdCamChara_tag, pB, 176);
OFFSET_ASSERT(btlCutsceneCmdCamChara_tag, countB, 184);
OFFSET_ASSERT(btlCutsceneCmdCamChara_tag, unkbc, 188);
OFFSET_ASSERT(btlCutsceneCmdCamChara_tag, pC, 192);
OFFSET_ASSERT(btlCutsceneCmdCamChara_tag, dataC, 200);
OFFSET_ASSERT(btlCutsceneCmdCamChara_tag, bEnabled, 208);
OFFSET_ASSERT(btlCutsceneCmdCamChara_tag, tailA, 209);
OFFSET_ASSERT(btlCutsceneCmdCamChara_tag, pD, 240);
OFFSET_ASSERT(btlCutsceneCmdCamChara_tag, tailB, 248);

struct btlSmartPtrNode40_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlSmartPtrNode40_tag, 16);
OFFSET_ASSERT(btlSmartPtrNode40_tag, unk0, 0);
OFFSET_ASSERT(btlSmartPtrNode40_tag, pNext, 8);

struct btlSmartPtrNodeF0_tag
{
    u8 unk0[8];
    s64 pVtbl;
};
SIZE_ASSERT(btlSmartPtrNodeF0_tag, 16);
OFFSET_ASSERT(btlSmartPtrNodeF0_tag, unk0, 0);
OFFSET_ASSERT(btlSmartPtrNodeF0_tag, pVtbl, 8);

extern "C" {
f32 btlCutsceneCmdCamCharaGetRotDeg(btlCutsceneCmdCamChara_tag *a0);
}
