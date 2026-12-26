#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xA8.
typedef struct btlCamCharaBody_tag
{
    u8 unk0[128]; ///< 0x0
    s64 unk80; ///< 0x80
    u8 unk88[24]; ///< 0x88
    s64 unka0; ///< 0xA0
} btlCamCharaBody;
SIZE_ASSERT(btlCamCharaBody, 168);
OFFSET_ASSERT(btlCamCharaBody, unk0, 0);
OFFSET_ASSERT(btlCamCharaBody, unk80, 128);
OFFSET_ASSERT(btlCamCharaBody, unk88, 136);
OFFSET_ASSERT(btlCamCharaBody, unka0, 160);

/// Size 0x100.
typedef struct btlCutsceneCamLerpDtorThis_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[40]; ///< 0x8
    s64 pBaseVtbl; ///< 0x30
    s64 pAllocator; ///< 0x38
    btlSmartPtrNode40 *pAllocNode; ///< 0x40
    s64 pRawBuf; ///< 0x48
    u8 unk50[144]; ///< 0x50
    s64 pLerpVtbl; ///< 0xE0
    s64 pAllocatorB; ///< 0xE8
    btlSmartPtrNodeF0 *pAllocNodeB; ///< 0xF0
    s64 pRawBufB; ///< 0xF8
} btlCutsceneCamLerpDtorThis;
SIZE_ASSERT(btlCutsceneCamLerpDtorThis, 256);
OFFSET_ASSERT(btlCutsceneCamLerpDtorThis, pVtbl, 0);
OFFSET_ASSERT(btlCutsceneCamLerpDtorThis, unk8, 8);
OFFSET_ASSERT(btlCutsceneCamLerpDtorThis, pBaseVtbl, 48);
OFFSET_ASSERT(btlCutsceneCamLerpDtorThis, pAllocator, 56);
OFFSET_ASSERT(btlCutsceneCamLerpDtorThis, pAllocNode, 64);
OFFSET_ASSERT(btlCutsceneCamLerpDtorThis, pRawBuf, 72);
OFFSET_ASSERT(btlCutsceneCamLerpDtorThis, unk50, 80);
OFFSET_ASSERT(btlCutsceneCamLerpDtorThis, pLerpVtbl, 224);
OFFSET_ASSERT(btlCutsceneCamLerpDtorThis, pAllocatorB, 232);
OFFSET_ASSERT(btlCutsceneCamLerpDtorThis, pAllocNodeB, 240);
OFFSET_ASSERT(btlCutsceneCamLerpDtorThis, pRawBufB, 248);

/// Size 0x108.
typedef struct btlCutsceneCmdCamChara_tag
{
    btlCamCharaBody *pVtbl; ///< 0x0
    u8 headerA[8]; ///< 0x8
    s32 state; ///< 0x10
    u8 unk14[4]; ///< 0x14
    f32 scale; ///< 0x18
    u8 headerB[8]; ///< 0x1C
    u8 flagsA; ///< 0x24
    u8 flagsB[51]; ///< 0x25
    s64 pTarget; ///< 0x58
    u8 paramBlock[64]; ///< 0x60
    s64 pA; ///< 0xA0
    s32 countA; ///< 0xA8
    u8 unkac[4]; ///< 0xAC
    s64 pB; ///< 0xB0
    s32 countB; ///< 0xB8
    u8 unkbc[4]; ///< 0xBC
    s64 pC; ///< 0xC0
    u8 dataC[8]; ///< 0xC8
    u8 bEnabled; ///< 0xD0
    u8 tailA[27]; ///< 0xD1
    u8 pad_ec[4]; ///< 0xEC
    s64 pD; ///< 0xF0
    u8 tailB[12]; ///< 0xF8
    u8 pad_104[4]; ///< 0x104
} btlCutsceneCmdCamChara;
SIZE_ASSERT(btlCutsceneCmdCamChara, 264);
OFFSET_ASSERT(btlCutsceneCmdCamChara, pVtbl, 0);
OFFSET_ASSERT(btlCutsceneCmdCamChara, headerA, 8);
OFFSET_ASSERT(btlCutsceneCmdCamChara, state, 16);
OFFSET_ASSERT(btlCutsceneCmdCamChara, unk14, 20);
OFFSET_ASSERT(btlCutsceneCmdCamChara, scale, 24);
OFFSET_ASSERT(btlCutsceneCmdCamChara, headerB, 28);
OFFSET_ASSERT(btlCutsceneCmdCamChara, flagsA, 36);
OFFSET_ASSERT(btlCutsceneCmdCamChara, flagsB, 37);
OFFSET_ASSERT(btlCutsceneCmdCamChara, pTarget, 88);
OFFSET_ASSERT(btlCutsceneCmdCamChara, paramBlock, 96);
OFFSET_ASSERT(btlCutsceneCmdCamChara, pA, 160);
OFFSET_ASSERT(btlCutsceneCmdCamChara, countA, 168);
OFFSET_ASSERT(btlCutsceneCmdCamChara, unkac, 172);
OFFSET_ASSERT(btlCutsceneCmdCamChara, pB, 176);
OFFSET_ASSERT(btlCutsceneCmdCamChara, countB, 184);
OFFSET_ASSERT(btlCutsceneCmdCamChara, unkbc, 188);
OFFSET_ASSERT(btlCutsceneCmdCamChara, pC, 192);
OFFSET_ASSERT(btlCutsceneCmdCamChara, dataC, 200);
OFFSET_ASSERT(btlCutsceneCmdCamChara, bEnabled, 208);
OFFSET_ASSERT(btlCutsceneCmdCamChara, tailA, 209);
OFFSET_ASSERT(btlCutsceneCmdCamChara, pD, 240);
OFFSET_ASSERT(btlCutsceneCmdCamChara, tailB, 248);

/// Size 0x10.
typedef struct btlSmartPtrNode40_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlSmartPtrNode40;
SIZE_ASSERT(btlSmartPtrNode40, 16);
OFFSET_ASSERT(btlSmartPtrNode40, unk0, 0);
OFFSET_ASSERT(btlSmartPtrNode40, pNext, 8);

/// Size 0x10.
typedef struct btlSmartPtrNodeF0_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pVtbl; ///< 0x8
} btlSmartPtrNodeF0;
SIZE_ASSERT(btlSmartPtrNodeF0, 16);
OFFSET_ASSERT(btlSmartPtrNodeF0, unk0, 0);
OFFSET_ASSERT(btlSmartPtrNodeF0, pVtbl, 8);

extern "C" {
f32 btlCutsceneCmdCamCharaGetRotDeg(btlCutsceneCmdCamChara *pCmd);
}
