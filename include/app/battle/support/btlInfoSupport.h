#pragma once

#include "types.h"
#include "forward.h"

struct btlInfoSupportPackage_tag
{
    u8 unk0[304];
    s64 pPartySlot;
    u8 unk138[344];
    s32 mode;
    u8 unk294[36];
    s32 index;
    u8 unk2bc[148];
    s64 pNode;
    s64 pTail;
    u8 unk360[4096];
    s64 unk1360;
};
SIZE_ASSERT(btlInfoSupportPackage_tag, 4968);
OFFSET_ASSERT(btlInfoSupportPackage_tag, unk0, 0);
OFFSET_ASSERT(btlInfoSupportPackage_tag, pPartySlot, 304);
OFFSET_ASSERT(btlInfoSupportPackage_tag, unk138, 312);
OFFSET_ASSERT(btlInfoSupportPackage_tag, mode, 656);
OFFSET_ASSERT(btlInfoSupportPackage_tag, unk294, 660);
OFFSET_ASSERT(btlInfoSupportPackage_tag, index, 696);
OFFSET_ASSERT(btlInfoSupportPackage_tag, unk2bc, 700);
OFFSET_ASSERT(btlInfoSupportPackage_tag, pNode, 848);
OFFSET_ASSERT(btlInfoSupportPackage_tag, pTail, 856);
OFFSET_ASSERT(btlInfoSupportPackage_tag, unk360, 864);
OFFSET_ASSERT(btlInfoSupportPackage_tag, unk1360, 4960);

struct btlInfoSupportParam_tag
{
    u8 unk0[8];
    s64 pList;
    s64 pAssistTask;
    s64 unk18;
    s32 unk20;
    u8 unk24[12];
    s64 pAssistNext;
    u8 unk38[16];
    s64 spMessage;
    u8 unk50[8];
    s64 pMsgHead;
    s32 count;
    u8 pad_64[4];
};
SIZE_ASSERT(btlInfoSupportParam_tag, 104);
OFFSET_ASSERT(btlInfoSupportParam_tag, unk0, 0);
OFFSET_ASSERT(btlInfoSupportParam_tag, pList, 8);
OFFSET_ASSERT(btlInfoSupportParam_tag, pAssistTask, 16);
OFFSET_ASSERT(btlInfoSupportParam_tag, unk18, 24);
OFFSET_ASSERT(btlInfoSupportParam_tag, unk20, 32);
OFFSET_ASSERT(btlInfoSupportParam_tag, unk24, 36);
OFFSET_ASSERT(btlInfoSupportParam_tag, pAssistNext, 48);
OFFSET_ASSERT(btlInfoSupportParam_tag, unk38, 56);
OFFSET_ASSERT(btlInfoSupportParam_tag, spMessage, 72);
OFFSET_ASSERT(btlInfoSupportParam_tag, unk50, 80);
OFFSET_ASSERT(btlInfoSupportParam_tag, pMsgHead, 88);
OFFSET_ASSERT(btlInfoSupportParam_tag, count, 96);

struct btlInfoSupportTaskState_tag
{
    u8 interrupted;
    u8 unk1[3];
    s32 loop;
    s32 msgIndex;
    s32 assistIndex;
    s32 talkerId;
    s16 assistIdOverride;
    u8 unk16[2];
    f32 elapsedTime;
    f32 timeoutTime;
    s16 mode;
    u8 unk22[2];
    s32 phase;
    s16 phaseStep;
    u8 pad_2a[2];
};
SIZE_ASSERT(btlInfoSupportTaskState_tag, 44);
OFFSET_ASSERT(btlInfoSupportTaskState_tag, interrupted, 0);
OFFSET_ASSERT(btlInfoSupportTaskState_tag, unk1, 1);
OFFSET_ASSERT(btlInfoSupportTaskState_tag, loop, 4);
OFFSET_ASSERT(btlInfoSupportTaskState_tag, msgIndex, 8);
OFFSET_ASSERT(btlInfoSupportTaskState_tag, assistIndex, 12);
OFFSET_ASSERT(btlInfoSupportTaskState_tag, talkerId, 16);
OFFSET_ASSERT(btlInfoSupportTaskState_tag, assistIdOverride, 20);
OFFSET_ASSERT(btlInfoSupportTaskState_tag, unk16, 22);
OFFSET_ASSERT(btlInfoSupportTaskState_tag, elapsedTime, 24);
OFFSET_ASSERT(btlInfoSupportTaskState_tag, timeoutTime, 28);
OFFSET_ASSERT(btlInfoSupportTaskState_tag, mode, 32);
OFFSET_ASSERT(btlInfoSupportTaskState_tag, unk22, 34);
OFFSET_ASSERT(btlInfoSupportTaskState_tag, phase, 36);
OFFSET_ASSERT(btlInfoSupportTaskState_tag, phaseStep, 40);

struct btlInfoSupportTurn_tag
{
    u8 isActive;
    u8 unk1[3];
    s32 turnId;
    u8 unk8[28];
    s32 mode;
    s16 actCount;
    u8 unk2a[2];
    s32 curPos;
    s32 range;
    u8 unk34[4];
};
SIZE_ASSERT(btlInfoSupportTurn_tag, 56);
OFFSET_ASSERT(btlInfoSupportTurn_tag, isActive, 0);
OFFSET_ASSERT(btlInfoSupportTurn_tag, unk1, 1);
OFFSET_ASSERT(btlInfoSupportTurn_tag, turnId, 4);
OFFSET_ASSERT(btlInfoSupportTurn_tag, unk8, 8);
OFFSET_ASSERT(btlInfoSupportTurn_tag, mode, 36);
OFFSET_ASSERT(btlInfoSupportTurn_tag, actCount, 40);
OFFSET_ASSERT(btlInfoSupportTurn_tag, unk2a, 42);
OFFSET_ASSERT(btlInfoSupportTurn_tag, curPos, 44);
OFFSET_ASSERT(btlInfoSupportTurn_tag, range, 48);
OFFSET_ASSERT(btlInfoSupportTurn_tag, unk34, 52);

extern "C" {
s64 btlInfoSupportAddRequest(btlInfoSupportParam_tag *pSupport, s32 requestId, s32 arg2, s32 arg3, s16 arg4, char flag, u16 limitId, f32 arg7);
s64 btlInfoSupportSetTurnRequest(btl_InfoSupport *a1);
s64 btlInfoSupportGetRequestId(btl_InfoSupport *a0);
}
