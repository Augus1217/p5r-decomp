#pragma once

#include "types.h"
#include "forward.h"

struct btlCampRootResultData_tag
{
    u8 unk0[136];
    s64 pResult;
};
SIZE_ASSERT(btlCampRootResultData_tag, 144);
OFFSET_ASSERT(btlCampRootResultData_tag, unk0, 0);
OFFSET_ASSERT(btlCampRootResultData_tag, pResult, 136);

struct btlFlagSetArg_tag
{
    u8 unk0[72];
    btlFlagState_tag *pState;
};
SIZE_ASSERT(btlFlagSetArg_tag, 80);
OFFSET_ASSERT(btlFlagSetArg_tag, unk0, 0);
OFFSET_ASSERT(btlFlagSetArg_tag, pState, 72);

struct btlFlagState_tag
{
    u8 unk0[56];
    u8 isSet;
};
SIZE_ASSERT(btlFlagState_tag, 57);
OFFSET_ASSERT(btlFlagState_tag, unk0, 0);
OFFSET_ASSERT(btlFlagState_tag, isSet, 56);

struct btlGaugeAnimSet_tag
{
    u8 unk0[180];
    u8 ready;
    u8 unkb5[783];
    u8 visible;
    u8 unk3c5[783];
    u8 active;
    u8 unk6d5[783];
    u8 enabled;
    u8 unk9e5[3];
};
SIZE_ASSERT(btlGaugeAnimSet_tag, 2536);
OFFSET_ASSERT(btlGaugeAnimSet_tag, unk0, 0);
OFFSET_ASSERT(btlGaugeAnimSet_tag, ready, 180);
OFFSET_ASSERT(btlGaugeAnimSet_tag, unkb5, 181);
OFFSET_ASSERT(btlGaugeAnimSet_tag, visible, 964);
OFFSET_ASSERT(btlGaugeAnimSet_tag, unk3c5, 965);
OFFSET_ASSERT(btlGaugeAnimSet_tag, active, 1748);
OFFSET_ASSERT(btlGaugeAnimSet_tag, unk6d5, 1749);
OFFSET_ASSERT(btlGaugeAnimSet_tag, enabled, 2532);
OFFSET_ASSERT(btlGaugeAnimSet_tag, unk9e5, 2533);

struct btlGaugeOwner_tag
{
    u8 unk0[72];
    s64 pSlots;
};
SIZE_ASSERT(btlGaugeOwner_tag, 80);
OFFSET_ASSERT(btlGaugeOwner_tag, unk0, 0);
OFFSET_ASSERT(btlGaugeOwner_tag, pSlots, 72);

struct btlGaugeRef_tag
{
    u8 unk0[72];
    s64 pTurn;
};
SIZE_ASSERT(btlGaugeRef_tag, 80);
OFFSET_ASSERT(btlGaugeRef_tag, unk0, 0);
OFFSET_ASSERT(btlGaugeRef_tag, pTurn, 72);

struct btlPanelQueryArg_tag
{
    u8 unk0[72];
    btlPanelState_tag *pState;
};
SIZE_ASSERT(btlPanelQueryArg_tag, 80);
OFFSET_ASSERT(btlPanelQueryArg_tag, unk0, 0);
OFFSET_ASSERT(btlPanelQueryArg_tag, pState, 72);

struct btlPanelState_tag
{
    u8 unk0[9];
    u8 isActive;
};
SIZE_ASSERT(btlPanelState_tag, 10);
OFFSET_ASSERT(btlPanelState_tag, unk0, 0);
OFFSET_ASSERT(btlPanelState_tag, isActive, 9);

struct btlPartyPanelWork_tag
{
    s32 unk0;
    s32 unk4;
    u8 unk8[1];
    u8 unk9;
    u8 unka[14];
    s64 unk18;
    u8 unk20[12];
    s32 unk2c;
    u8 unk30[20];
    f32 posX;
    f32 posY;
    f32 dirX;
    f32 dirY;
    f32 moveX;
    f32 moveY;
    f32 fallX;
    f32 fallY;
    f32 waveX;
    f32 waveY;
    f32 swayX;
    f32 swayY;
    s32 pattern;
    s32 paletteIdx;
    s32 styleIdx;
    s32 spriteIdx;
    s32 frameIdx;
    u8 unk88[3232];
    s64 unkd28;
    u8 unkd30[136];
};
SIZE_ASSERT(btlPartyPanelWork_tag, 3512);
OFFSET_ASSERT(btlPartyPanelWork_tag, unk0, 0);
OFFSET_ASSERT(btlPartyPanelWork_tag, unk4, 4);
OFFSET_ASSERT(btlPartyPanelWork_tag, unk8, 8);
OFFSET_ASSERT(btlPartyPanelWork_tag, unk9, 9);
OFFSET_ASSERT(btlPartyPanelWork_tag, unka, 10);
OFFSET_ASSERT(btlPartyPanelWork_tag, unk18, 24);
OFFSET_ASSERT(btlPartyPanelWork_tag, unk20, 32);
OFFSET_ASSERT(btlPartyPanelWork_tag, unk2c, 44);
OFFSET_ASSERT(btlPartyPanelWork_tag, unk30, 48);
OFFSET_ASSERT(btlPartyPanelWork_tag, posX, 68);
OFFSET_ASSERT(btlPartyPanelWork_tag, posY, 72);
OFFSET_ASSERT(btlPartyPanelWork_tag, dirX, 76);
OFFSET_ASSERT(btlPartyPanelWork_tag, dirY, 80);
OFFSET_ASSERT(btlPartyPanelWork_tag, moveX, 84);
OFFSET_ASSERT(btlPartyPanelWork_tag, moveY, 88);
OFFSET_ASSERT(btlPartyPanelWork_tag, fallX, 92);
OFFSET_ASSERT(btlPartyPanelWork_tag, fallY, 96);
OFFSET_ASSERT(btlPartyPanelWork_tag, waveX, 100);
OFFSET_ASSERT(btlPartyPanelWork_tag, waveY, 104);
OFFSET_ASSERT(btlPartyPanelWork_tag, swayX, 108);
OFFSET_ASSERT(btlPartyPanelWork_tag, swayY, 112);
OFFSET_ASSERT(btlPartyPanelWork_tag, pattern, 116);
OFFSET_ASSERT(btlPartyPanelWork_tag, paletteIdx, 120);
OFFSET_ASSERT(btlPartyPanelWork_tag, styleIdx, 124);
OFFSET_ASSERT(btlPartyPanelWork_tag, spriteIdx, 128);
OFFSET_ASSERT(btlPartyPanelWork_tag, frameIdx, 132);
OFFSET_ASSERT(btlPartyPanelWork_tag, unk88, 136);
OFFSET_ASSERT(btlPartyPanelWork_tag, unkd28, 3368);
OFFSET_ASSERT(btlPartyPanelWork_tag, unkd30, 3376);

struct btlResetInitArg_tag
{
    u8 unk0[72];
    s64 pBlock;
};
SIZE_ASSERT(btlResetInitArg_tag, 80);
OFFSET_ASSERT(btlResetInitArg_tag, unk0, 0);
OFFSET_ASSERT(btlResetInitArg_tag, pBlock, 72);

struct btlResultQueryArg_tag
{
    u8 unk0[72];
    btlCampRootResultData_tag *pResultData;
};
SIZE_ASSERT(btlResultQueryArg_tag, 80);
OFFSET_ASSERT(btlResultQueryArg_tag, unk0, 0);
OFFSET_ASSERT(btlResultQueryArg_tag, pResultData, 72);

struct btlStateData_tag
{
    u8 unk0[9];
    u8 state;
    u8 unka[47];
    u8 unk39;
    u8 unk3a[966];
    s32 unk400;
    u8 unk404[2332];
    s32 param;
};
SIZE_ASSERT(btlStateData_tag, 3364);
OFFSET_ASSERT(btlStateData_tag, unk0, 0);
OFFSET_ASSERT(btlStateData_tag, state, 9);
OFFSET_ASSERT(btlStateData_tag, unka, 10);
OFFSET_ASSERT(btlStateData_tag, unk39, 57);
OFFSET_ASSERT(btlStateData_tag, unk3a, 58);
OFFSET_ASSERT(btlStateData_tag, unk400, 1024);
OFFSET_ASSERT(btlStateData_tag, unk404, 1028);
OFFSET_ASSERT(btlStateData_tag, param, 3360);

struct btlState_tag
{
    u8 unk0[72];
    btlStateData_tag *pData;
};
SIZE_ASSERT(btlState_tag, 80);
OFFSET_ASSERT(btlState_tag, unk0, 0);
OFFSET_ASSERT(btlState_tag, pData, 72);

struct fldCrossFadeTask_tag
{
    u8 unk0[72];
    s64 pWork;
};
SIZE_ASSERT(fldCrossFadeTask_tag, 80);
OFFSET_ASSERT(fldCrossFadeTask_tag, unk0, 0);
OFFSET_ASSERT(fldCrossFadeTask_tag, pWork, 72);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask_tag *btlPartyPanelCreate(void);
void btlPartyPanelInitJitter(btlPartyPanelWork_tag *a0);
s64 UpdateTask(gfdTask_tag *id, f32 deltaTime);
s64 btlPartyPanelDraw(fldCrossFadeTask_tag *a0, u32 a1, char *a2, u32 a3);
s64 btlPartyPanelDestroyTask(gfdTask_tag *a0);
s64 btlPartyPanelCreateTask(void);
void btlPartyPanelRelease(gfdTask_tag *task);
void btlCharaGaugeAdd(void);
void btlCharaGaugeRemove(void);
void btlCharaGaugeChange(void);
void btlGaugeSlotStart(btlState_tag *a0, s64 a1);
s64 btlGaugeAnimate(btlGaugeAnimSet_tag *a1, f32 a1_);
void btlGaugeEndTurn(btlGaugeRef_tag *a0);
void btlPanelSetActive(btlState_tag *a0, char a1);
s64 btlPanelIsActive(btlPanelQueryArg_tag *a0);
void btlPanelSetPos(btlState_tag *a0, u32 *a1, f32 a2);
s64 btlResultGetValue(btlResultQueryArg_tag *a0);
void btlStateSetLimit(btlState_tag *a0, s32 a1);
void btlFlagSetBit(btlFlagSetArg_tag *a0, char a1);
void btlSlotReset(btlState_tag *a0, s64 a1);
s64 btlSlotsRandomize(btlState_tag *a0, datUnit_tag *a1, s32 a3);
void btlGaugeSlotReset(btlGaugeOwner_tag *a0, s64 a1);
void btlSlotSetFlag(btlState_tag *a0, s64 a1);
void btlFlagsClear(btlState_tag *a0);
void btlPanelSetStyle(btlState_tag *a0, char a1);
void btlResetBlockInit(btlResetInitArg_tag *a0);
void btlStateReset(btlState_tag *a0);
#ifdef __cplusplus
}
#endif
