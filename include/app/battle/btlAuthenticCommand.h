#pragma once

#include "types.h"
#include "forward.h"

struct btlActionList_tag
{
    s64 pHead;
    s64 pTail;
    s32 count;
    u8 unk1c[4];
    virtual ~btlActionList_tag();
};
SIZE_ASSERT(btlActionList_tag, 32);
OFFSET_ASSERT(btlActionList_tag, pHead, 8);
OFFSET_ASSERT(btlActionList_tag, pTail, 16);
OFFSET_ASSERT(btlActionList_tag, count, 24);
OFFSET_ASSERT(btlActionList_tag, unk1c, 28);

struct btlActionList_tag_vtbl
{
    void *vf0;
    void *vf1;
    s64(*vf2)(btlActionList_tag *, u64 *);
    void(*vf3)(btlActionList_tag *);
};
SIZE_ASSERT(btlActionList_tag_vtbl, 32);
OFFSET_ASSERT(btlActionList_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlActionList_tag_vtbl, vf1, 8);
OFFSET_ASSERT(btlActionList_tag_vtbl, vf2, 16);
OFFSET_ASSERT(btlActionList_tag_vtbl, vf3, 24);

struct btlAuthenticCommandPanelPlacement_tag
{
    u8 unk0[7668];
    f32 posX;
    f32 posY;
    u8 unk1dfc[40];
    f32 rotation;
};
SIZE_ASSERT(btlAuthenticCommandPanelPlacement_tag, 7720);
OFFSET_ASSERT(btlAuthenticCommandPanelPlacement_tag, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandPanelPlacement_tag, posX, 7668);
OFFSET_ASSERT(btlAuthenticCommandPanelPlacement_tag, posY, 7672);
OFFSET_ASSERT(btlAuthenticCommandPanelPlacement_tag, unk1dfc, 7676);
OFFSET_ASSERT(btlAuthenticCommandPanelPlacement_tag, rotation, 7716);

struct btlCalcScreenList_tag
{
    u8 unk0[8];
    s64 pLink;
};
SIZE_ASSERT(btlCalcScreenList_tag, 16);
OFFSET_ASSERT(btlCalcScreenList_tag, unk0, 0);
OFFSET_ASSERT(btlCalcScreenList_tag, pLink, 8);

struct btlCmd611B78_tag
{
    u8 unk0[5268];
    s32 count;
};
SIZE_ASSERT(btlCmd611B78_tag, 5272);
OFFSET_ASSERT(btlCmd611B78_tag, unk0, 0);
OFFSET_ASSERT(btlCmd611B78_tag, count, 5268);

struct btlCmd615AF8_tag
{
    u8 unk0[6208];
    s64 pMesh;
};
SIZE_ASSERT(btlCmd615AF8_tag, 6216);
OFFSET_ASSERT(btlCmd615AF8_tag, unk0, 0);
OFFSET_ASSERT(btlCmd615AF8_tag, pMesh, 6208);

struct btlCommandRequestLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlCommandRequestLink_tag, 16);
OFFSET_ASSERT(btlCommandRequestLink_tag, unk0, 0);
OFFSET_ASSERT(btlCommandRequestLink_tag, pNext, 8);

struct btlCommandRequest_tag
{
    u8 unk0[56];
    btlCalcScreenList_tag *pScreenList;
    s64 pScreenRef;
    u8 unk48[48];
    btlCommandRequestLink_tag *pLink;
    s64 pOrder;
    u8 unk88[484];
    u8 pad_26c[4];
    s64 flags;
    s32 unk274;
    u8 pad_27c[4];
};
SIZE_ASSERT(btlCommandRequest_tag, 640);
OFFSET_ASSERT(btlCommandRequest_tag, unk0, 0);
OFFSET_ASSERT(btlCommandRequest_tag, pScreenList, 56);
OFFSET_ASSERT(btlCommandRequest_tag, pScreenRef, 64);
OFFSET_ASSERT(btlCommandRequest_tag, unk48, 72);
OFFSET_ASSERT(btlCommandRequest_tag, pLink, 120);
OFFSET_ASSERT(btlCommandRequest_tag, pOrder, 128);
OFFSET_ASSERT(btlCommandRequest_tag, unk88, 136);
OFFSET_ASSERT(btlCommandRequest_tag, flags, 624);
OFFSET_ASSERT(btlCommandRequest_tag, unk274, 632);

struct btlPanelSlotTable_tag
{
    f32 curTime;
    u8 slotState[24];
    u8 active;
    u8 unk1d[3];
    f32 slotTimer;
    u8 unk24[24];
    u8 slotDone;
    u8 unk3d[3];
    f32 slotWait;
    u8 unk44[24];
    u8 slotReady;
    u8 unk5d[3];
    f32 slotCharge;
    u8 unk64[24];
    u8 slotHit;
    u8 unk7d[3];
    f32 slotGauge;
    u8 unk84[24];
    u8 slotNotify;
    u8 unk9d[3];
    f32 slotStep;
    u8 unka4[24];
    u8 slotClear;
    u8 unkbd[3];
    f32 slotBlend;
    u8 unkc4[24];
    u8 slotLatch;
    u8 unkdd[3];
    f32 slotFade;
    u8 unke4[24];
    u8 slotFlag;
    u8 unkfd[3];
    f32 respawnTime;
};
SIZE_ASSERT(btlPanelSlotTable_tag, 260);
OFFSET_ASSERT(btlPanelSlotTable_tag, curTime, 0);
OFFSET_ASSERT(btlPanelSlotTable_tag, slotState, 4);
OFFSET_ASSERT(btlPanelSlotTable_tag, active, 28);
OFFSET_ASSERT(btlPanelSlotTable_tag, unk1d, 29);
OFFSET_ASSERT(btlPanelSlotTable_tag, slotTimer, 32);
OFFSET_ASSERT(btlPanelSlotTable_tag, unk24, 36);
OFFSET_ASSERT(btlPanelSlotTable_tag, slotDone, 60);
OFFSET_ASSERT(btlPanelSlotTable_tag, unk3d, 61);
OFFSET_ASSERT(btlPanelSlotTable_tag, slotWait, 64);
OFFSET_ASSERT(btlPanelSlotTable_tag, unk44, 68);
OFFSET_ASSERT(btlPanelSlotTable_tag, slotReady, 92);
OFFSET_ASSERT(btlPanelSlotTable_tag, unk5d, 93);
OFFSET_ASSERT(btlPanelSlotTable_tag, slotCharge, 96);
OFFSET_ASSERT(btlPanelSlotTable_tag, unk64, 100);
OFFSET_ASSERT(btlPanelSlotTable_tag, slotHit, 124);
OFFSET_ASSERT(btlPanelSlotTable_tag, unk7d, 125);
OFFSET_ASSERT(btlPanelSlotTable_tag, slotGauge, 128);
OFFSET_ASSERT(btlPanelSlotTable_tag, unk84, 132);
OFFSET_ASSERT(btlPanelSlotTable_tag, slotNotify, 156);
OFFSET_ASSERT(btlPanelSlotTable_tag, unk9d, 157);
OFFSET_ASSERT(btlPanelSlotTable_tag, slotStep, 160);
OFFSET_ASSERT(btlPanelSlotTable_tag, unka4, 164);
OFFSET_ASSERT(btlPanelSlotTable_tag, slotClear, 188);
OFFSET_ASSERT(btlPanelSlotTable_tag, unkbd, 189);
OFFSET_ASSERT(btlPanelSlotTable_tag, slotBlend, 192);
OFFSET_ASSERT(btlPanelSlotTable_tag, unkc4, 196);
OFFSET_ASSERT(btlPanelSlotTable_tag, slotLatch, 220);
OFFSET_ASSERT(btlPanelSlotTable_tag, unkdd, 221);
OFFSET_ASSERT(btlPanelSlotTable_tag, slotFade, 224);
OFFSET_ASSERT(btlPanelSlotTable_tag, unke4, 228);
OFFSET_ASSERT(btlPanelSlotTable_tag, slotFlag, 252);
OFFSET_ASSERT(btlPanelSlotTable_tag, unkfd, 253);
OFFSET_ASSERT(btlPanelSlotTable_tag, respawnTime, 256);

struct fldAuthenticCommandActionState_tag
{
    u8 unk0[1976];
    s64 pAction;
    s64 unk7c0;
    s64 unk7c8;
    s64 pParticipate;
    u8 unk7d8[5632];
    s64 pPending;
    s32 state;
    u8 pad_1de4[4];
};
SIZE_ASSERT(fldAuthenticCommandActionState_tag, 7656);
OFFSET_ASSERT(fldAuthenticCommandActionState_tag, unk0, 0);
OFFSET_ASSERT(fldAuthenticCommandActionState_tag, pAction, 1976);
OFFSET_ASSERT(fldAuthenticCommandActionState_tag, unk7c0, 1984);
OFFSET_ASSERT(fldAuthenticCommandActionState_tag, unk7c8, 1992);
OFFSET_ASSERT(fldAuthenticCommandActionState_tag, pParticipate, 2000);
OFFSET_ASSERT(fldAuthenticCommandActionState_tag, unk7d8, 2008);
OFFSET_ASSERT(fldAuthenticCommandActionState_tag, pPending, 7640);
OFFSET_ASSERT(fldAuthenticCommandActionState_tag, state, 7648);

struct fldAuthenticCommandFadeState_tag
{
    u8 unk0[5268];
    s32 fadeState;
};
SIZE_ASSERT(fldAuthenticCommandFadeState_tag, 5272);
OFFSET_ASSERT(fldAuthenticCommandFadeState_tag, unk0, 0);
OFFSET_ASSERT(fldAuthenticCommandFadeState_tag, fadeState, 5268);

struct fldAuthenticCommandGuiState_tag
{
    u8 unk0[2016];
    s64 unk7e0;
    u8 unk7e8[8];
    s32 unk7f0;
    u8 unk7f4[924];
    s64 pTargetCursor;
    s64 pCharaGauge;
    u8 unkba0[3808];
    f32 fadeAlpha;
    u8 pad_1a84[4];
};
SIZE_ASSERT(fldAuthenticCommandGuiState_tag, 6792);
OFFSET_ASSERT(fldAuthenticCommandGuiState_tag, unk0, 0);
OFFSET_ASSERT(fldAuthenticCommandGuiState_tag, unk7e0, 2016);
OFFSET_ASSERT(fldAuthenticCommandGuiState_tag, unk7e8, 2024);
OFFSET_ASSERT(fldAuthenticCommandGuiState_tag, unk7f0, 2032);
OFFSET_ASSERT(fldAuthenticCommandGuiState_tag, unk7f4, 2036);
OFFSET_ASSERT(fldAuthenticCommandGuiState_tag, pTargetCursor, 2960);
OFFSET_ASSERT(fldAuthenticCommandGuiState_tag, pCharaGauge, 2968);
OFFSET_ASSERT(fldAuthenticCommandGuiState_tag, unkba0, 2976);
OFFSET_ASSERT(fldAuthenticCommandGuiState_tag, fadeAlpha, 6784);

struct gameShowtimeRefNode_tag
{
    u8 unk0[8];
    s64 pCutscene;
};
SIZE_ASSERT(gameShowtimeRefNode_tag, 16);
OFFSET_ASSERT(gameShowtimeRefNode_tag, unk0, 0);
OFFSET_ASSERT(gameShowtimeRefNode_tag, pCutscene, 8);

struct royalShowtimeActionList_tag
{
    u8 unk0[8];
    s64 pHead;
};
SIZE_ASSERT(royalShowtimeActionList_tag, 16);
OFFSET_ASSERT(royalShowtimeActionList_tag, unk0, 0);
OFFSET_ASSERT(royalShowtimeActionList_tag, pHead, 8);

struct royalShowtimeCutsceneRef_tag
{
    gameShowtimeRefNode_tag *pNode;
};
SIZE_ASSERT(royalShowtimeCutsceneRef_tag, 8);
OFFSET_ASSERT(royalShowtimeCutsceneRef_tag, pNode, 0);

struct royalShowtimeTargetList_tag
{
    u8 unk0[16];
    s64 pActionList;
};
SIZE_ASSERT(royalShowtimeTargetList_tag, 24);
OFFSET_ASSERT(royalShowtimeTargetList_tag, unk0, 0);
OFFSET_ASSERT(royalShowtimeTargetList_tag, pActionList, 16);

struct royalShowtimeWork_tag
{
    u8 unk0[5268];
    s32 isPlaying;
    u8 unk1498[3112];
    s32 startTime;
    s32 fadeInTime;
    s32 holdTime;
    s32 fadeOutTime;
    s32 endTime;
    s32 stepTime;
    s32 ringParam;
    f32 ringScale;
    f32 ringOffX;
    f32 ringOffY;
    s64 ringRange;
    s32 starParam;
    f32 starScale;
    f32 starOffX;
    f32 starOffY;
    s64 starRange;
    s32 dustParam;
    f32 dustScale;
    f32 dustOffX;
    f32 dustOffY;
    s64 dustRange;
    s32 sparkParam;
    f32 sparkScale;
    f32 sparkOffX;
    f32 sparkOffY;
    s64 sparkRange;
    s32 smokeParam;
    f32 smokeScale;
    f32 smokeOffX;
    f32 smokeOffY;
    s64 smokeRange;
    s32 glowParam;
    f32 glowScale;
    f32 glowOffX;
    f32 glowOffY;
    s64 glowRange;
    s32 trailParam;
    f32 trailScale;
    f32 trailOffX;
    f32 trailOffY;
    s64 trailRange;
    s32 flareParam;
    f32 flareScale;
    f32 flareOffX;
    f32 flareOffY;
    s64 flareRange;
    s32 orbNum;
    u8 unk219c[12];
    royalShowtimeTargetList_tag *pTargets;
    royalShowtimeActionList_tag *pActions;
    royalShowtimeCutsceneRef_tag *pCutscene;
};
SIZE_ASSERT(royalShowtimeWork_tag, 8640);
OFFSET_ASSERT(royalShowtimeWork_tag, unk0, 0);
OFFSET_ASSERT(royalShowtimeWork_tag, isPlaying, 5268);
OFFSET_ASSERT(royalShowtimeWork_tag, unk1498, 5272);
OFFSET_ASSERT(royalShowtimeWork_tag, startTime, 8384);
OFFSET_ASSERT(royalShowtimeWork_tag, fadeInTime, 8388);
OFFSET_ASSERT(royalShowtimeWork_tag, holdTime, 8392);
OFFSET_ASSERT(royalShowtimeWork_tag, fadeOutTime, 8396);
OFFSET_ASSERT(royalShowtimeWork_tag, endTime, 8400);
OFFSET_ASSERT(royalShowtimeWork_tag, stepTime, 8404);
OFFSET_ASSERT(royalShowtimeWork_tag, ringParam, 8408);
OFFSET_ASSERT(royalShowtimeWork_tag, ringScale, 8412);
OFFSET_ASSERT(royalShowtimeWork_tag, ringOffX, 8416);
OFFSET_ASSERT(royalShowtimeWork_tag, ringOffY, 8420);
OFFSET_ASSERT(royalShowtimeWork_tag, ringRange, 8424);
OFFSET_ASSERT(royalShowtimeWork_tag, starParam, 8432);
OFFSET_ASSERT(royalShowtimeWork_tag, starScale, 8436);
OFFSET_ASSERT(royalShowtimeWork_tag, starOffX, 8440);
OFFSET_ASSERT(royalShowtimeWork_tag, starOffY, 8444);
OFFSET_ASSERT(royalShowtimeWork_tag, starRange, 8448);
OFFSET_ASSERT(royalShowtimeWork_tag, dustParam, 8456);
OFFSET_ASSERT(royalShowtimeWork_tag, dustScale, 8460);
OFFSET_ASSERT(royalShowtimeWork_tag, dustOffX, 8464);
OFFSET_ASSERT(royalShowtimeWork_tag, dustOffY, 8468);
OFFSET_ASSERT(royalShowtimeWork_tag, dustRange, 8472);
OFFSET_ASSERT(royalShowtimeWork_tag, sparkParam, 8480);
OFFSET_ASSERT(royalShowtimeWork_tag, sparkScale, 8484);
OFFSET_ASSERT(royalShowtimeWork_tag, sparkOffX, 8488);
OFFSET_ASSERT(royalShowtimeWork_tag, sparkOffY, 8492);
OFFSET_ASSERT(royalShowtimeWork_tag, sparkRange, 8496);
OFFSET_ASSERT(royalShowtimeWork_tag, smokeParam, 8504);
OFFSET_ASSERT(royalShowtimeWork_tag, smokeScale, 8508);
OFFSET_ASSERT(royalShowtimeWork_tag, smokeOffX, 8512);
OFFSET_ASSERT(royalShowtimeWork_tag, smokeOffY, 8516);
OFFSET_ASSERT(royalShowtimeWork_tag, smokeRange, 8520);
OFFSET_ASSERT(royalShowtimeWork_tag, glowParam, 8528);
OFFSET_ASSERT(royalShowtimeWork_tag, glowScale, 8532);
OFFSET_ASSERT(royalShowtimeWork_tag, glowOffX, 8536);
OFFSET_ASSERT(royalShowtimeWork_tag, glowOffY, 8540);
OFFSET_ASSERT(royalShowtimeWork_tag, glowRange, 8544);
OFFSET_ASSERT(royalShowtimeWork_tag, trailParam, 8552);
OFFSET_ASSERT(royalShowtimeWork_tag, trailScale, 8556);
OFFSET_ASSERT(royalShowtimeWork_tag, trailOffX, 8560);
OFFSET_ASSERT(royalShowtimeWork_tag, trailOffY, 8564);
OFFSET_ASSERT(royalShowtimeWork_tag, trailRange, 8568);
OFFSET_ASSERT(royalShowtimeWork_tag, flareParam, 8576);
OFFSET_ASSERT(royalShowtimeWork_tag, flareScale, 8580);
OFFSET_ASSERT(royalShowtimeWork_tag, flareOffX, 8584);
OFFSET_ASSERT(royalShowtimeWork_tag, flareOffY, 8588);
OFFSET_ASSERT(royalShowtimeWork_tag, flareRange, 8592);
OFFSET_ASSERT(royalShowtimeWork_tag, orbNum, 8600);
OFFSET_ASSERT(royalShowtimeWork_tag, unk219c, 8604);
OFFSET_ASSERT(royalShowtimeWork_tag, pTargets, 8616);
OFFSET_ASSERT(royalShowtimeWork_tag, pActions, 8624);
OFFSET_ASSERT(royalShowtimeWork_tag, pCutscene, 8632);

extern "C" {
void btlNullHandlerInit(s64 a0);
void btlNullHandlerUpdate(s64 a0);
s64 btlGuiUpdateCommandCursor(btlCmd611B78_tag *a0);
void btlGuiGetCommandCursorFlag(btl_AuthenticCommand *a0);
void btlGuiGetCommandCursorState(btl_AuthenticCommand *a0);
gfdTask_tag *btlGuiUpdateCommandWindow(s64 a0, btlGuiScopeOwner_tag *a1);
s64 btlGuiRenderCommandWindow(btlCmd615AF8_tag *a0, s64 a1);
s64 btlAuthenticCommandDrawSwitchPrompt(btl_AuthenticCommand *a0, s64 a1);
void btlAuthenticCommandNullEnter(s64 a0);
s64 btlAuthenticCommandResetFadeTimer(fldAuthenticCommandFadeState_tag *a0);
s64 btlAuthenticCommandUpdateFadeOut(btl_AuthenticCommand *a0, s64 a1, long double a2);
s64 btlAuthenticCommandDrawTargetSelect(fldAuthenticCommandGuiState_tag *a0, btl_Package *a1);
void btlAuthenticCommandNullFinish(s64 a0);
s64 btlAuthenticCommandInitTargetHighlight(btl_AuthenticCommand *a0, btl_Package *a1);
void btlAuthenticCommandNullBegin(s64 a0);
s64 btlAuthenticCommandStartCamera(fldAuthenticCommandActionState_tag *a0, btl_Package *a1);
s64 btlAuthenticCommandEndCutscene(btl_AuthenticCommand *a0, btl_Package *a1);
void btlNullHandlerBegin(s64 a0);
void btlNullHandlerEnd(s64 a0);
void royalShowtimeStartCutscene(royalShowtimeWork_tag *a0, btl_Package *a1);
gfdTask_tag *j__ZN3btl16AuthenticCommand19RenderState_CtrlTopEPNS_7PackageE(s64 x0_0, btl_Package *x1_0);
void btlNullHandlerExit(s64 a0);
void btlAuthenticCommandRotateNode(gfdNode_tag *a0, gfdCamera_tag *a1, f32 *a2, u32 *a3, f64 a4, f32 a5, f32 a6, f32 a7);
}
