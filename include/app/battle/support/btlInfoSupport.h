#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x1368.
typedef struct btlInfoSupportPackage_tag
{
    u8 unk0[304]; ///< 0x0
    s64 pPartySlot; ///< 0x130
    u8 unk138[344]; ///< 0x138
    s32 mode; ///< 0x290
    u8 unk294[36]; ///< 0x294
    s32 index; ///< 0x2B8
    u8 unk2bc[148]; ///< 0x2BC
    s64 pNode; ///< 0x350
    s64 pTail; ///< 0x358
    u8 unk360[4096]; ///< 0x360
    s64 unk1360; ///< 0x1360
} btlInfoSupportPackage;
SIZE_ASSERT(btlInfoSupportPackage, 4968);
OFFSET_ASSERT(btlInfoSupportPackage, unk0, 0);
OFFSET_ASSERT(btlInfoSupportPackage, pPartySlot, 304);
OFFSET_ASSERT(btlInfoSupportPackage, unk138, 312);
OFFSET_ASSERT(btlInfoSupportPackage, mode, 656);
OFFSET_ASSERT(btlInfoSupportPackage, unk294, 660);
OFFSET_ASSERT(btlInfoSupportPackage, index, 696);
OFFSET_ASSERT(btlInfoSupportPackage, unk2bc, 700);
OFFSET_ASSERT(btlInfoSupportPackage, pNode, 848);
OFFSET_ASSERT(btlInfoSupportPackage, pTail, 856);
OFFSET_ASSERT(btlInfoSupportPackage, unk360, 864);
OFFSET_ASSERT(btlInfoSupportPackage, unk1360, 4960);

/// Size 0x68.
typedef struct btlInfoSupportParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pList; ///< 0x8
    s64 pAssistTask; ///< 0x10
    s64 unk18; ///< 0x18
    s32 unk20; ///< 0x20
    u8 unk24[12]; ///< 0x24
    s64 pAssistNext; ///< 0x30
    u8 unk38[16]; ///< 0x38
    s64 spMessage; ///< 0x48
    u8 unk50[8]; ///< 0x50
    s64 pMsgHead; ///< 0x58
    s32 count; ///< 0x60
    u8 pad_64[4]; ///< 0x64
} btlInfoSupportParam;
SIZE_ASSERT(btlInfoSupportParam, 104);
OFFSET_ASSERT(btlInfoSupportParam, unk0, 0);
OFFSET_ASSERT(btlInfoSupportParam, pList, 8);
OFFSET_ASSERT(btlInfoSupportParam, pAssistTask, 16);
OFFSET_ASSERT(btlInfoSupportParam, unk18, 24);
OFFSET_ASSERT(btlInfoSupportParam, unk20, 32);
OFFSET_ASSERT(btlInfoSupportParam, unk24, 36);
OFFSET_ASSERT(btlInfoSupportParam, pAssistNext, 48);
OFFSET_ASSERT(btlInfoSupportParam, unk38, 56);
OFFSET_ASSERT(btlInfoSupportParam, spMessage, 72);
OFFSET_ASSERT(btlInfoSupportParam, unk50, 80);
OFFSET_ASSERT(btlInfoSupportParam, pMsgHead, 88);
OFFSET_ASSERT(btlInfoSupportParam, count, 96);

/// Size 0x2C.
typedef struct btlInfoSupportTaskState_tag
{
    u8 interrupted; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s32 loop; ///< 0x4
    s32 msgIndex; ///< 0x8
    s32 assistIndex; ///< 0xC
    s32 talkerId; ///< 0x10
    s16 assistIdOverride; ///< 0x14
    u8 unk16[2]; ///< 0x16
    f32 elapsedTime; ///< 0x18
    f32 timeoutTime; ///< 0x1C
    s16 mode; ///< 0x20
    u8 unk22[2]; ///< 0x22
    s32 phase; ///< 0x24
    s16 phaseStep; ///< 0x28
    u8 pad_2a[2]; ///< 0x2A
} btlInfoSupportTaskState;
SIZE_ASSERT(btlInfoSupportTaskState, 44);
OFFSET_ASSERT(btlInfoSupportTaskState, interrupted, 0);
OFFSET_ASSERT(btlInfoSupportTaskState, unk1, 1);
OFFSET_ASSERT(btlInfoSupportTaskState, loop, 4);
OFFSET_ASSERT(btlInfoSupportTaskState, msgIndex, 8);
OFFSET_ASSERT(btlInfoSupportTaskState, assistIndex, 12);
OFFSET_ASSERT(btlInfoSupportTaskState, talkerId, 16);
OFFSET_ASSERT(btlInfoSupportTaskState, assistIdOverride, 20);
OFFSET_ASSERT(btlInfoSupportTaskState, unk16, 22);
OFFSET_ASSERT(btlInfoSupportTaskState, elapsedTime, 24);
OFFSET_ASSERT(btlInfoSupportTaskState, timeoutTime, 28);
OFFSET_ASSERT(btlInfoSupportTaskState, mode, 32);
OFFSET_ASSERT(btlInfoSupportTaskState, unk22, 34);
OFFSET_ASSERT(btlInfoSupportTaskState, phase, 36);
OFFSET_ASSERT(btlInfoSupportTaskState, phaseStep, 40);

/// Size 0x38.
typedef struct btlInfoSupportTurn_tag
{
    u8 isActive; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s32 turnId; ///< 0x4
    u8 unk8[28]; ///< 0x8
    s32 mode; ///< 0x24
    s16 actCount; ///< 0x28
    u8 unk2a[2]; ///< 0x2A
    s32 curPos; ///< 0x2C
    s32 range; ///< 0x30
    u8 unk34[4]; ///< 0x34
} btlInfoSupportTurn;
SIZE_ASSERT(btlInfoSupportTurn, 56);
OFFSET_ASSERT(btlInfoSupportTurn, isActive, 0);
OFFSET_ASSERT(btlInfoSupportTurn, unk1, 1);
OFFSET_ASSERT(btlInfoSupportTurn, turnId, 4);
OFFSET_ASSERT(btlInfoSupportTurn, unk8, 8);
OFFSET_ASSERT(btlInfoSupportTurn, mode, 36);
OFFSET_ASSERT(btlInfoSupportTurn, actCount, 40);
OFFSET_ASSERT(btlInfoSupportTurn, unk2a, 42);
OFFSET_ASSERT(btlInfoSupportTurn, curPos, 44);
OFFSET_ASSERT(btlInfoSupportTurn, range, 48);
OFFSET_ASSERT(btlInfoSupportTurn, unk34, 52);

extern "C" {
s64 btlInfoSupportAddRequest(btlInfoSupportParam *pSupport, s32 requestId, s32 arg2, s32 arg3, s16 arg4, char flag, u16 limitId, f32 arg7);
s64 btlInfoSupportSetTurnRequest(btl::InfoSupport *a1);
s64 btlInfoSupportGetRequestId(btl::InfoSupport *a0);
}
