#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x90.
typedef struct btlCampRootResultData_tag
{
    u8 unk0[136]; ///< 0x0
    s64 pResult; ///< 0x88
} btlCampRootResultData;
SIZE_ASSERT(btlCampRootResultData, 144);
OFFSET_ASSERT(btlCampRootResultData, unk0, 0);
OFFSET_ASSERT(btlCampRootResultData, pResult, 136);

/// Size 0x50.
typedef struct btlFlagSetArg_tag
{
    u8 unk0[72]; ///< 0x0
    btlFlagState *pState; ///< 0x48
} btlFlagSetArg;
SIZE_ASSERT(btlFlagSetArg, 80);
OFFSET_ASSERT(btlFlagSetArg, unk0, 0);
OFFSET_ASSERT(btlFlagSetArg, pState, 72);

/// Size 0x39.
typedef struct btlFlagState_tag
{
    u8 unk0[56]; ///< 0x0
    u8 isSet; ///< 0x38
} btlFlagState;
SIZE_ASSERT(btlFlagState, 57);
OFFSET_ASSERT(btlFlagState, unk0, 0);
OFFSET_ASSERT(btlFlagState, isSet, 56);

/// Size 0x9E8.
typedef struct btlGaugeAnimSet_tag
{
    s64 slotRangeA; ///< 0x0
    u8 unk8[50]; ///< 0x8
    u8 isStarted; ///< 0x3A
    u8 unk3b[101]; ///< 0x3B
    u8 valueTable[20]; ///< 0xA0
    u8 ready; ///< 0xB4
    u8 unkb5[7]; ///< 0xB5
    s32 state; ///< 0xBC
    u8 unkc0[772]; ///< 0xC0
    u8 visible; ///< 0x3C4
    u8 unk3c5[3]; ///< 0x3C5
    s64 slotRange; ///< 0x3C8
    u8 unk3d0[772]; ///< 0x3D0
    u8 active; ///< 0x6D4
    u8 unk6d5[3]; ///< 0x6D5
    s64 slotRangeB; ///< 0x6D8
    u8 unk6e0[772]; ///< 0x6E0
    u8 enabled; ///< 0x9E4
    u8 unk9e5[3]; ///< 0x9E5
} btlGaugeAnimSet;
SIZE_ASSERT(btlGaugeAnimSet, 2536);
OFFSET_ASSERT(btlGaugeAnimSet, slotRangeA, 0);
OFFSET_ASSERT(btlGaugeAnimSet, unk8, 8);
OFFSET_ASSERT(btlGaugeAnimSet, isStarted, 58);
OFFSET_ASSERT(btlGaugeAnimSet, unk3b, 59);
OFFSET_ASSERT(btlGaugeAnimSet, valueTable, 160);
OFFSET_ASSERT(btlGaugeAnimSet, ready, 180);
OFFSET_ASSERT(btlGaugeAnimSet, unkb5, 181);
OFFSET_ASSERT(btlGaugeAnimSet, state, 188);
OFFSET_ASSERT(btlGaugeAnimSet, unkc0, 192);
OFFSET_ASSERT(btlGaugeAnimSet, visible, 964);
OFFSET_ASSERT(btlGaugeAnimSet, unk3c5, 965);
OFFSET_ASSERT(btlGaugeAnimSet, slotRange, 968);
OFFSET_ASSERT(btlGaugeAnimSet, unk3d0, 976);
OFFSET_ASSERT(btlGaugeAnimSet, active, 1748);
OFFSET_ASSERT(btlGaugeAnimSet, unk6d5, 1749);
OFFSET_ASSERT(btlGaugeAnimSet, slotRangeB, 1752);
OFFSET_ASSERT(btlGaugeAnimSet, unk6e0, 1760);
OFFSET_ASSERT(btlGaugeAnimSet, enabled, 2532);
OFFSET_ASSERT(btlGaugeAnimSet, unk9e5, 2533);

/// Size 0x50.
typedef struct btlGaugeOwner_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pSlots; ///< 0x48
} btlGaugeOwner;
SIZE_ASSERT(btlGaugeOwner, 80);
OFFSET_ASSERT(btlGaugeOwner, unk0, 0);
OFFSET_ASSERT(btlGaugeOwner, pSlots, 72);

/// Size 0x50.
typedef struct btlGaugeRef_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pTurn; ///< 0x48
} btlGaugeRef;
SIZE_ASSERT(btlGaugeRef, 80);
OFFSET_ASSERT(btlGaugeRef, unk0, 0);
OFFSET_ASSERT(btlGaugeRef, pTurn, 72);

/// Size 0x50.
typedef struct btlPanelQueryArg_tag
{
    u8 unk0[72]; ///< 0x0
    btlPanelState *pState; ///< 0x48
} btlPanelQueryArg;
SIZE_ASSERT(btlPanelQueryArg, 80);
OFFSET_ASSERT(btlPanelQueryArg, unk0, 0);
OFFSET_ASSERT(btlPanelQueryArg, pState, 72);

/// Size 0xA.
typedef struct btlPanelState_tag
{
    u8 unk0[9]; ///< 0x0
    bool isActive; ///< 0x9
} btlPanelState;
SIZE_ASSERT(btlPanelState, 10);
OFFSET_ASSERT(btlPanelState, unk0, 0);
OFFSET_ASSERT(btlPanelState, isActive, 9);

/// Size 0xDB8.
typedef struct btlPartyPanelWork_tag
{
    s32 unk0; ///< 0x0
    s32 unk4; ///< 0x4
    u8 unk8[1]; ///< 0x8
    u8 unk9; ///< 0x9
    u8 unka[14]; ///< 0xA
    s64 unk18; ///< 0x18
    u8 unk20[12]; ///< 0x20
    s32 unk2c; ///< 0x2C
    u8 unk30[20]; ///< 0x30
    f32 posX; ///< 0x44
    f32 posY; ///< 0x48
    f32 dirX; ///< 0x4C
    f32 dirY; ///< 0x50
    f32 moveX; ///< 0x54
    f32 moveY; ///< 0x58
    f32 fallX; ///< 0x5C
    f32 fallY; ///< 0x60
    f32 waveX; ///< 0x64
    f32 waveY; ///< 0x68
    f32 swayX; ///< 0x6C
    f32 swayY; ///< 0x70
    s32 pattern; ///< 0x74
    s32 paletteIdx; ///< 0x78
    s32 styleIdx; ///< 0x7C
    s32 spriteIdx; ///< 0x80
    s32 frameIdx; ///< 0x84
    u8 unk88[3232]; ///< 0x88
    s64 unkd28; ///< 0xD28
    u8 unkd30[136]; ///< 0xD30
} btlPartyPanelWork;
SIZE_ASSERT(btlPartyPanelWork, 3512);
OFFSET_ASSERT(btlPartyPanelWork, unk0, 0);
OFFSET_ASSERT(btlPartyPanelWork, unk4, 4);
OFFSET_ASSERT(btlPartyPanelWork, unk8, 8);
OFFSET_ASSERT(btlPartyPanelWork, unk9, 9);
OFFSET_ASSERT(btlPartyPanelWork, unka, 10);
OFFSET_ASSERT(btlPartyPanelWork, unk18, 24);
OFFSET_ASSERT(btlPartyPanelWork, unk20, 32);
OFFSET_ASSERT(btlPartyPanelWork, unk2c, 44);
OFFSET_ASSERT(btlPartyPanelWork, unk30, 48);
OFFSET_ASSERT(btlPartyPanelWork, posX, 68);
OFFSET_ASSERT(btlPartyPanelWork, posY, 72);
OFFSET_ASSERT(btlPartyPanelWork, dirX, 76);
OFFSET_ASSERT(btlPartyPanelWork, dirY, 80);
OFFSET_ASSERT(btlPartyPanelWork, moveX, 84);
OFFSET_ASSERT(btlPartyPanelWork, moveY, 88);
OFFSET_ASSERT(btlPartyPanelWork, fallX, 92);
OFFSET_ASSERT(btlPartyPanelWork, fallY, 96);
OFFSET_ASSERT(btlPartyPanelWork, waveX, 100);
OFFSET_ASSERT(btlPartyPanelWork, waveY, 104);
OFFSET_ASSERT(btlPartyPanelWork, swayX, 108);
OFFSET_ASSERT(btlPartyPanelWork, swayY, 112);
OFFSET_ASSERT(btlPartyPanelWork, pattern, 116);
OFFSET_ASSERT(btlPartyPanelWork, paletteIdx, 120);
OFFSET_ASSERT(btlPartyPanelWork, styleIdx, 124);
OFFSET_ASSERT(btlPartyPanelWork, spriteIdx, 128);
OFFSET_ASSERT(btlPartyPanelWork, frameIdx, 132);
OFFSET_ASSERT(btlPartyPanelWork, unk88, 136);
OFFSET_ASSERT(btlPartyPanelWork, unkd28, 3368);
OFFSET_ASSERT(btlPartyPanelWork, unkd30, 3376);

/// Size 0xD48.
typedef struct btlResetBlock_tag
{
    u8 unk0[3392]; ///< 0x0
    s32 state; ///< 0xD40
    u8 bDirty; ///< 0xD44
    u8 unkd45[3]; ///< 0xD45
} btlResetBlock;
SIZE_ASSERT(btlResetBlock, 3400);
OFFSET_ASSERT(btlResetBlock, unk0, 0);
OFFSET_ASSERT(btlResetBlock, state, 3392);
OFFSET_ASSERT(btlResetBlock, bDirty, 3396);
OFFSET_ASSERT(btlResetBlock, unkd45, 3397);

/// Size 0x50.
typedef struct btlResetInitArg_tag
{
    u8 unk0[72]; ///< 0x0
    btlResetBlock *pBlock; ///< 0x48
} btlResetInitArg;
SIZE_ASSERT(btlResetInitArg, 80);
OFFSET_ASSERT(btlResetInitArg, unk0, 0);
OFFSET_ASSERT(btlResetInitArg, pBlock, 72);

/// Size 0x50.
typedef struct btlResultQueryArg_tag
{
    u8 unk0[72]; ///< 0x0
    btlCampRootResultData *pResultData; ///< 0x48
} btlResultQueryArg;
SIZE_ASSERT(btlResultQueryArg, 80);
OFFSET_ASSERT(btlResultQueryArg, unk0, 0);
OFFSET_ASSERT(btlResultQueryArg, pResultData, 72);

/// Size 0xD24.
typedef struct btlStateData_tag
{
    u8 unk0[9]; ///< 0x0
    u8 state; ///< 0x9
    u8 unka[2]; ///< 0xA
    u8 workBuf[24]; ///< 0xC
    u8 unk24[21]; ///< 0x24
    u8 unk39; ///< 0x39
    u8 unk3a[966]; ///< 0x3A
    s32 unk400; ///< 0x400
    u8 unk404[2332]; ///< 0x404
    s32 param; ///< 0xD20
} btlStateData;
SIZE_ASSERT(btlStateData, 3364);
OFFSET_ASSERT(btlStateData, unk0, 0);
OFFSET_ASSERT(btlStateData, state, 9);
OFFSET_ASSERT(btlStateData, unka, 10);
OFFSET_ASSERT(btlStateData, workBuf, 12);
OFFSET_ASSERT(btlStateData, unk24, 36);
OFFSET_ASSERT(btlStateData, unk39, 57);
OFFSET_ASSERT(btlStateData, unk3a, 58);
OFFSET_ASSERT(btlStateData, unk400, 1024);
OFFSET_ASSERT(btlStateData, unk404, 1028);
OFFSET_ASSERT(btlStateData, param, 3360);

/// Size 0x50.
typedef struct btlState_tag
{
    u8 unk0[72]; ///< 0x0
    btlStateData *pData; ///< 0x48
} btlState;
SIZE_ASSERT(btlState, 80);
OFFSET_ASSERT(btlState, unk0, 0);
OFFSET_ASSERT(btlState, pData, 72);

/// Size 0x50.
typedef struct fldCrossFadeTask_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pWork; ///< 0x48
} fldCrossFadeTask;
SIZE_ASSERT(fldCrossFadeTask, 80);
OFFSET_ASSERT(fldCrossFadeTask, unk0, 0);
OFFSET_ASSERT(fldCrossFadeTask, pWork, 72);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *btlPartyPanelCreate(void);
void btlPartyPanelInitJitter(btlPartyPanelWork *a0);
s64 UpdateTask(gfdTask *id, f32 deltaTime) HIDDEN;
s64 btlPartyPanelDraw(fldCrossFadeTask *a0, u32 a1, char *a2, u32 a3) HIDDEN;
s64 btlPartyPanelDestroyTask(gfdTask *a0) HIDDEN;
s64 btlPartyPanelCreateTask(void);
void btlPartyPanelRelease(gfdTask *task);
void btlCharaGaugeAdd(void);
void btlCharaGaugeRemove(void);
void btlCharaGaugeChange(void);
void btlGaugeSlotStart(btlState *a0, s64 a1);
s64 btlGaugeAnimate(btlGaugeAnimSet *a1, f32 a2);
void btlGaugeEndTurn(btlGaugeRef *a0);
void btlPanelSetActive(btlState *pState, bool bActive);
bool btlPanelIsActive(btlPanelQueryArg *pArg);
void btlPanelSetPos(btlState *a0, u32 *a1, f32 a2);
s64 btlResultGetValue(btlResultQueryArg *a0);
void btlStateSetLimit(btlState *a0, s32 a1);
void btlFlagSetBit(btlFlagSetArg *a0, bool a1);
void btlSlotReset(btlState *a0, s64 a1);
s64 btlSlotsRandomize(btlState *a0, datUnit *a1, s32 a3);
void btlGaugeSlotReset(btlGaugeOwner *a0, s64 a1);
void btlSlotSetFlag(btlState *a0, s64 a1);
void btlFlagsClear(btlState *a0);
void btlPanelSetStyle(btlState *a0, char a1);
void btlResetBlockInit(btlResetInitArg *pInit);
void btlStateReset(btlState *a0);
extern gfdTask *btlPartyPanelTaskHandle HIDDEN;
#ifdef __cplusplus
}
#endif
