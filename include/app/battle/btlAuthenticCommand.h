#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x20.
class btlActionList_tag
{
public:
    s64 pHead; ///< 0x8
    s64 pTail; ///< 0x10
    s32 count; ///< 0x18
    u8 unk1c[4]; ///< 0x1C

    virtual ~btlActionList_tag();
};
SIZE_ASSERT(btlActionList, 32);
OFFSET_ASSERT(btlActionList, pHead, 8);
OFFSET_ASSERT(btlActionList, pTail, 16);
OFFSET_ASSERT(btlActionList, count, 24);
OFFSET_ASSERT(btlActionList, unk1c, 28);

/// Size 0x1E28.
typedef struct btlAuthenticCommandPanelPlacement_tag
{
    u8 unk0[7668]; ///< 0x0
    f32 posX; ///< 0x1DF4
    f32 posY; ///< 0x1DF8
    u8 unk1dfc[16]; ///< 0x1DFC
    s32 rotateParam; ///< 0x1E0C
    u8 unk1e10[20]; ///< 0x1E10
    f32 rotation; ///< 0x1E24
} btlAuthenticCommandPanelPlacement;
SIZE_ASSERT(btlAuthenticCommandPanelPlacement, 7720);
OFFSET_ASSERT(btlAuthenticCommandPanelPlacement, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandPanelPlacement, posX, 7668);
OFFSET_ASSERT(btlAuthenticCommandPanelPlacement, posY, 7672);
OFFSET_ASSERT(btlAuthenticCommandPanelPlacement, unk1dfc, 7676);
OFFSET_ASSERT(btlAuthenticCommandPanelPlacement, rotateParam, 7692);
OFFSET_ASSERT(btlAuthenticCommandPanelPlacement, unk1e10, 7696);
OFFSET_ASSERT(btlAuthenticCommandPanelPlacement, rotation, 7716);

/// Size 0x18.
typedef struct btlAuthenticYesNoLayout_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} btlAuthenticYesNoLayout;
SIZE_ASSERT(btlAuthenticYesNoLayout, 24);
OFFSET_ASSERT(btlAuthenticYesNoLayout, unk0, 0);
OFFSET_ASSERT(btlAuthenticYesNoLayout, unk8, 8);
OFFSET_ASSERT(btlAuthenticYesNoLayout, unk10, 16);

/// Size 0x10.
typedef struct btlCalcScreenList_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pLink; ///< 0x8
} btlCalcScreenList;
SIZE_ASSERT(btlCalcScreenList, 16);
OFFSET_ASSERT(btlCalcScreenList, unk0, 0);
OFFSET_ASSERT(btlCalcScreenList, pLink, 8);

/// Size 0x1498.
typedef struct btlCmd611B78_tag
{
    u8 unk0[5268]; ///< 0x0
    s32 count; ///< 0x1494
} btlCmd611B78;
SIZE_ASSERT(btlCmd611B78, 5272);
OFFSET_ASSERT(btlCmd611B78, unk0, 0);
OFFSET_ASSERT(btlCmd611B78, count, 5268);

/// Size 0x1848.
typedef struct btlCmd615AF8_tag
{
    u8 unk0[6208]; ///< 0x0
    s64 pMesh; ///< 0x1840
} btlCmd615AF8;
SIZE_ASSERT(btlCmd615AF8, 6216);
OFFSET_ASSERT(btlCmd615AF8, unk0, 0);
OFFSET_ASSERT(btlCmd615AF8, pMesh, 6208);

/// Size 0x10.
typedef struct btlCommandRequestLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlCommandRequestLink;
SIZE_ASSERT(btlCommandRequestLink, 16);
OFFSET_ASSERT(btlCommandRequestLink, unk0, 0);
OFFSET_ASSERT(btlCommandRequestLink, pNext, 8);

/// Size 0x280.
typedef struct btlCommandRequest_tag
{
    u8 unk0[56]; ///< 0x0
    btlCalcScreenList *pScreenList; ///< 0x38
    s64 pScreenRef; ///< 0x40
    u8 unk48[48]; ///< 0x48
    btlCommandRequestLink *pLink; ///< 0x78
    s64 pOrder; ///< 0x80
    u8 unk88[80]; ///< 0x88
    gfw::SmartPointerBase_10_t *spResult; ///< 0xD8
    void *pPanelRef; ///< 0xE0
    u8 unke8[32]; ///< 0xE8
    btlSmartPointerNode spScreen; ///< 0x108
    btlSmartPointerNode spCalcScreen; ///< 0x128
    u8 unk148[292]; ///< 0x148
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
    s32 unk274; ///< 0x278
    u8 pad_27c[4]; ///< 0x27C
} btlCommandRequest;
SIZE_ASSERT(btlCommandRequest, 640);
OFFSET_ASSERT(btlCommandRequest, unk0, 0);
OFFSET_ASSERT(btlCommandRequest, pScreenList, 56);
OFFSET_ASSERT(btlCommandRequest, pScreenRef, 64);
OFFSET_ASSERT(btlCommandRequest, unk48, 72);
OFFSET_ASSERT(btlCommandRequest, pLink, 120);
OFFSET_ASSERT(btlCommandRequest, pOrder, 128);
OFFSET_ASSERT(btlCommandRequest, unk88, 136);
OFFSET_ASSERT(btlCommandRequest, spResult, 216);
OFFSET_ASSERT(btlCommandRequest, pPanelRef, 224);
OFFSET_ASSERT(btlCommandRequest, unke8, 232);
OFFSET_ASSERT(btlCommandRequest, spScreen, 264);
OFFSET_ASSERT(btlCommandRequest, spCalcScreen, 296);
OFFSET_ASSERT(btlCommandRequest, unk148, 328);
OFFSET_ASSERT(btlCommandRequest, flags, 624);
OFFSET_ASSERT(btlCommandRequest, unk274, 632);

/// Size 0x104.
typedef struct btlPanelSlotTable_tag
{
    f32 curTime; ///< 0x0
    u8 slotState[24]; ///< 0x4
    u8 active; ///< 0x1C
    u8 unk1d[3]; ///< 0x1D
    f32 slotTimer; ///< 0x20
    u8 unk24[24]; ///< 0x24
    u8 slotDone; ///< 0x3C
    u8 unk3d[3]; ///< 0x3D
    f32 slotWait; ///< 0x40
    u8 unk44[24]; ///< 0x44
    u8 slotReady; ///< 0x5C
    u8 unk5d[3]; ///< 0x5D
    f32 slotCharge; ///< 0x60
    u8 unk64[24]; ///< 0x64
    u8 slotHit; ///< 0x7C
    u8 unk7d[3]; ///< 0x7D
    f32 slotGauge; ///< 0x80
    u8 unk84[24]; ///< 0x84
    u8 slotNotify; ///< 0x9C
    u8 unk9d[3]; ///< 0x9D
    f32 slotStep; ///< 0xA0
    u8 unka4[24]; ///< 0xA4
    u8 slotClear; ///< 0xBC
    u8 unkbd[3]; ///< 0xBD
    f32 slotBlend; ///< 0xC0
    u8 unkc4[24]; ///< 0xC4
    u8 slotLatch; ///< 0xDC
    u8 unkdd[3]; ///< 0xDD
    f32 slotFade; ///< 0xE0
    u8 unke4[24]; ///< 0xE4
    u8 slotFlag; ///< 0xFC
    u8 unkfd[3]; ///< 0xFD
    f32 respawnTime; ///< 0x100
} btlPanelSlotTable;
SIZE_ASSERT(btlPanelSlotTable, 260);
OFFSET_ASSERT(btlPanelSlotTable, curTime, 0);
OFFSET_ASSERT(btlPanelSlotTable, slotState, 4);
OFFSET_ASSERT(btlPanelSlotTable, active, 28);
OFFSET_ASSERT(btlPanelSlotTable, unk1d, 29);
OFFSET_ASSERT(btlPanelSlotTable, slotTimer, 32);
OFFSET_ASSERT(btlPanelSlotTable, unk24, 36);
OFFSET_ASSERT(btlPanelSlotTable, slotDone, 60);
OFFSET_ASSERT(btlPanelSlotTable, unk3d, 61);
OFFSET_ASSERT(btlPanelSlotTable, slotWait, 64);
OFFSET_ASSERT(btlPanelSlotTable, unk44, 68);
OFFSET_ASSERT(btlPanelSlotTable, slotReady, 92);
OFFSET_ASSERT(btlPanelSlotTable, unk5d, 93);
OFFSET_ASSERT(btlPanelSlotTable, slotCharge, 96);
OFFSET_ASSERT(btlPanelSlotTable, unk64, 100);
OFFSET_ASSERT(btlPanelSlotTable, slotHit, 124);
OFFSET_ASSERT(btlPanelSlotTable, unk7d, 125);
OFFSET_ASSERT(btlPanelSlotTable, slotGauge, 128);
OFFSET_ASSERT(btlPanelSlotTable, unk84, 132);
OFFSET_ASSERT(btlPanelSlotTable, slotNotify, 156);
OFFSET_ASSERT(btlPanelSlotTable, unk9d, 157);
OFFSET_ASSERT(btlPanelSlotTable, slotStep, 160);
OFFSET_ASSERT(btlPanelSlotTable, unka4, 164);
OFFSET_ASSERT(btlPanelSlotTable, slotClear, 188);
OFFSET_ASSERT(btlPanelSlotTable, unkbd, 189);
OFFSET_ASSERT(btlPanelSlotTable, slotBlend, 192);
OFFSET_ASSERT(btlPanelSlotTable, unkc4, 196);
OFFSET_ASSERT(btlPanelSlotTable, slotLatch, 220);
OFFSET_ASSERT(btlPanelSlotTable, unkdd, 221);
OFFSET_ASSERT(btlPanelSlotTable, slotFade, 224);
OFFSET_ASSERT(btlPanelSlotTable, unke4, 228);
OFFSET_ASSERT(btlPanelSlotTable, slotFlag, 252);
OFFSET_ASSERT(btlPanelSlotTable, unkfd, 253);
OFFSET_ASSERT(btlPanelSlotTable, respawnTime, 256);

/// Size 0x1DE8.
typedef struct fldAuthenticCommandActionState_tag
{
    u8 unk0[1976]; ///< 0x0
    s64 pAction; ///< 0x7B8
    s64 unk7c0; ///< 0x7C0
    s64 unk7c8; ///< 0x7C8
    s64 pParticipate; ///< 0x7D0
    u8 unk7d8[5632]; ///< 0x7D8
    s64 pPending; ///< 0x1DD8
    s32 state; ///< 0x1DE0
    u8 pad_1de4[4]; ///< 0x1DE4
} fldAuthenticCommandActionState;
SIZE_ASSERT(fldAuthenticCommandActionState, 7656);
OFFSET_ASSERT(fldAuthenticCommandActionState, unk0, 0);
OFFSET_ASSERT(fldAuthenticCommandActionState, pAction, 1976);
OFFSET_ASSERT(fldAuthenticCommandActionState, unk7c0, 1984);
OFFSET_ASSERT(fldAuthenticCommandActionState, unk7c8, 1992);
OFFSET_ASSERT(fldAuthenticCommandActionState, pParticipate, 2000);
OFFSET_ASSERT(fldAuthenticCommandActionState, unk7d8, 2008);
OFFSET_ASSERT(fldAuthenticCommandActionState, pPending, 7640);
OFFSET_ASSERT(fldAuthenticCommandActionState, state, 7648);

/// Size 0x1498.
typedef struct fldAuthenticCommandFadeState_tag
{
    u8 unk0[5268]; ///< 0x0
    s32 fadeState; ///< 0x1494
} fldAuthenticCommandFadeState;
SIZE_ASSERT(fldAuthenticCommandFadeState, 5272);
OFFSET_ASSERT(fldAuthenticCommandFadeState, unk0, 0);
OFFSET_ASSERT(fldAuthenticCommandFadeState, fadeState, 5268);

/// Size 0x1A88.
typedef struct fldAuthenticCommandGuiState_tag
{
    u8 unk0[2016]; ///< 0x0
    s64 unk7e0; ///< 0x7E0
    u8 unk7e8[8]; ///< 0x7E8
    s32 unk7f0; ///< 0x7F0
    u8 unk7f4[924]; ///< 0x7F4
    s64 pTargetCursor; ///< 0xB90
    s64 pCharaGauge; ///< 0xB98
    u8 unkba0[3808]; ///< 0xBA0
    f32 fadeAlpha; ///< 0x1A80
    u8 pad_1a84[4]; ///< 0x1A84
} fldAuthenticCommandGuiState;
SIZE_ASSERT(fldAuthenticCommandGuiState, 6792);
OFFSET_ASSERT(fldAuthenticCommandGuiState, unk0, 0);
OFFSET_ASSERT(fldAuthenticCommandGuiState, unk7e0, 2016);
OFFSET_ASSERT(fldAuthenticCommandGuiState, unk7e8, 2024);
OFFSET_ASSERT(fldAuthenticCommandGuiState, unk7f0, 2032);
OFFSET_ASSERT(fldAuthenticCommandGuiState, unk7f4, 2036);
OFFSET_ASSERT(fldAuthenticCommandGuiState, pTargetCursor, 2960);
OFFSET_ASSERT(fldAuthenticCommandGuiState, pCharaGauge, 2968);
OFFSET_ASSERT(fldAuthenticCommandGuiState, unkba0, 2976);
OFFSET_ASSERT(fldAuthenticCommandGuiState, fadeAlpha, 6784);

/// Size 0x10.
typedef struct fldTextBlock_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
} fldTextBlock;
SIZE_ASSERT(fldTextBlock, 16);
OFFSET_ASSERT(fldTextBlock, unk0, 0);
OFFSET_ASSERT(fldTextBlock, unk8, 8);

/// Size 0x10.
typedef struct gameShowtimeRefNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pCutscene; ///< 0x8
} gameShowtimeRefNode;
SIZE_ASSERT(gameShowtimeRefNode, 16);
OFFSET_ASSERT(gameShowtimeRefNode, unk0, 0);
OFFSET_ASSERT(gameShowtimeRefNode, pCutscene, 8);

namespace gfw { 
/// Size 0x18.
class SmartPointerBase_10_t
{
public:
    s64 m_pPrev; ///< 0x8
    s64 m_pNext; ///< 0x10

    virtual ~SmartPointerBase_10_t();
};
}
SIZE_ASSERT(gfw::SmartPointerBase_10_t, 24);
OFFSET_ASSERT(gfw::SmartPointerBase_10_t, m_pPrev, 8);
OFFSET_ASSERT(gfw::SmartPointerBase_10_t, m_pNext, 16);

/// Size 0x10.
typedef struct royalShowtimeActionList_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pHead; ///< 0x8
} royalShowtimeActionList;
SIZE_ASSERT(royalShowtimeActionList, 16);
OFFSET_ASSERT(royalShowtimeActionList, unk0, 0);
OFFSET_ASSERT(royalShowtimeActionList, pHead, 8);

/// Size 0x8.
typedef struct royalShowtimeCutsceneRef_tag
{
    gameShowtimeRefNode *pNode; ///< 0x0
} royalShowtimeCutsceneRef;
SIZE_ASSERT(royalShowtimeCutsceneRef, 8);
OFFSET_ASSERT(royalShowtimeCutsceneRef, pNode, 0);

/// Size 0x18.
typedef struct royalShowtimeTargetList_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pActionList; ///< 0x10
} royalShowtimeTargetList;
SIZE_ASSERT(royalShowtimeTargetList, 24);
OFFSET_ASSERT(royalShowtimeTargetList, unk0, 0);
OFFSET_ASSERT(royalShowtimeTargetList, pActionList, 16);

/// Size 0x21C0.
typedef struct royalShowtimeWork_tag
{
    u8 unk0[5268]; ///< 0x0
    s32 isPlaying; ///< 0x1494
    u8 unk1498[3109]; ///< 0x1498
    s8 nameFlag; ///< 0x20BD
    u8 unk20be[2]; ///< 0x20BE
    s32 startTime; ///< 0x20C0
    s32 fadeInTime; ///< 0x20C4
    s32 holdTime; ///< 0x20C8
    s32 fadeOutTime; ///< 0x20CC
    s32 endTime; ///< 0x20D0
    s32 stepTime; ///< 0x20D4
    s32 ringParam; ///< 0x20D8
    f32 ringScale; ///< 0x20DC
    f32 ringOffX; ///< 0x20E0
    f32 ringOffY; ///< 0x20E4
    s64 ringRange; ///< 0x20E8
    s32 starParam; ///< 0x20F0
    f32 starScale; ///< 0x20F4
    f32 starOffX; ///< 0x20F8
    f32 starOffY; ///< 0x20FC
    s64 starRange; ///< 0x2100
    s32 dustParam; ///< 0x2108
    f32 dustScale; ///< 0x210C
    f32 dustOffX; ///< 0x2110
    f32 dustOffY; ///< 0x2114
    s64 dustRange; ///< 0x2118
    s32 sparkParam; ///< 0x2120
    f32 sparkScale; ///< 0x2124
    f32 sparkOffX; ///< 0x2128
    f32 sparkOffY; ///< 0x212C
    s64 sparkRange; ///< 0x2130
    s32 smokeParam; ///< 0x2138
    f32 smokeScale; ///< 0x213C
    f32 smokeOffX; ///< 0x2140
    f32 smokeOffY; ///< 0x2144
    s64 smokeRange; ///< 0x2148
    s32 glowParam; ///< 0x2150
    f32 glowScale; ///< 0x2154
    f32 glowOffX; ///< 0x2158
    f32 glowOffY; ///< 0x215C
    s64 glowRange; ///< 0x2160
    s32 trailParam; ///< 0x2168
    f32 trailScale; ///< 0x216C
    f32 trailOffX; ///< 0x2170
    f32 trailOffY; ///< 0x2174
    s64 trailRange; ///< 0x2178
    s32 flareParam; ///< 0x2180
    f32 flareScale; ///< 0x2184
    f32 flareOffX; ///< 0x2188
    f32 flareOffY; ///< 0x218C
    s64 flareRange; ///< 0x2190
    s32 orbNum; ///< 0x2198
    u8 unk219c[12]; ///< 0x219C
    royalShowtimeTargetList *pTargets; ///< 0x21A8
    royalShowtimeActionList *pActions; ///< 0x21B0
    royalShowtimeCutsceneRef *pCutscene; ///< 0x21B8
} royalShowtimeWork;
SIZE_ASSERT(royalShowtimeWork, 8640);
OFFSET_ASSERT(royalShowtimeWork, unk0, 0);
OFFSET_ASSERT(royalShowtimeWork, isPlaying, 5268);
OFFSET_ASSERT(royalShowtimeWork, unk1498, 5272);
OFFSET_ASSERT(royalShowtimeWork, nameFlag, 8381);
OFFSET_ASSERT(royalShowtimeWork, unk20be, 8382);
OFFSET_ASSERT(royalShowtimeWork, startTime, 8384);
OFFSET_ASSERT(royalShowtimeWork, fadeInTime, 8388);
OFFSET_ASSERT(royalShowtimeWork, holdTime, 8392);
OFFSET_ASSERT(royalShowtimeWork, fadeOutTime, 8396);
OFFSET_ASSERT(royalShowtimeWork, endTime, 8400);
OFFSET_ASSERT(royalShowtimeWork, stepTime, 8404);
OFFSET_ASSERT(royalShowtimeWork, ringParam, 8408);
OFFSET_ASSERT(royalShowtimeWork, ringScale, 8412);
OFFSET_ASSERT(royalShowtimeWork, ringOffX, 8416);
OFFSET_ASSERT(royalShowtimeWork, ringOffY, 8420);
OFFSET_ASSERT(royalShowtimeWork, ringRange, 8424);
OFFSET_ASSERT(royalShowtimeWork, starParam, 8432);
OFFSET_ASSERT(royalShowtimeWork, starScale, 8436);
OFFSET_ASSERT(royalShowtimeWork, starOffX, 8440);
OFFSET_ASSERT(royalShowtimeWork, starOffY, 8444);
OFFSET_ASSERT(royalShowtimeWork, starRange, 8448);
OFFSET_ASSERT(royalShowtimeWork, dustParam, 8456);
OFFSET_ASSERT(royalShowtimeWork, dustScale, 8460);
OFFSET_ASSERT(royalShowtimeWork, dustOffX, 8464);
OFFSET_ASSERT(royalShowtimeWork, dustOffY, 8468);
OFFSET_ASSERT(royalShowtimeWork, dustRange, 8472);
OFFSET_ASSERT(royalShowtimeWork, sparkParam, 8480);
OFFSET_ASSERT(royalShowtimeWork, sparkScale, 8484);
OFFSET_ASSERT(royalShowtimeWork, sparkOffX, 8488);
OFFSET_ASSERT(royalShowtimeWork, sparkOffY, 8492);
OFFSET_ASSERT(royalShowtimeWork, sparkRange, 8496);
OFFSET_ASSERT(royalShowtimeWork, smokeParam, 8504);
OFFSET_ASSERT(royalShowtimeWork, smokeScale, 8508);
OFFSET_ASSERT(royalShowtimeWork, smokeOffX, 8512);
OFFSET_ASSERT(royalShowtimeWork, smokeOffY, 8516);
OFFSET_ASSERT(royalShowtimeWork, smokeRange, 8520);
OFFSET_ASSERT(royalShowtimeWork, glowParam, 8528);
OFFSET_ASSERT(royalShowtimeWork, glowScale, 8532);
OFFSET_ASSERT(royalShowtimeWork, glowOffX, 8536);
OFFSET_ASSERT(royalShowtimeWork, glowOffY, 8540);
OFFSET_ASSERT(royalShowtimeWork, glowRange, 8544);
OFFSET_ASSERT(royalShowtimeWork, trailParam, 8552);
OFFSET_ASSERT(royalShowtimeWork, trailScale, 8556);
OFFSET_ASSERT(royalShowtimeWork, trailOffX, 8560);
OFFSET_ASSERT(royalShowtimeWork, trailOffY, 8564);
OFFSET_ASSERT(royalShowtimeWork, trailRange, 8568);
OFFSET_ASSERT(royalShowtimeWork, flareParam, 8576);
OFFSET_ASSERT(royalShowtimeWork, flareScale, 8580);
OFFSET_ASSERT(royalShowtimeWork, flareOffX, 8584);
OFFSET_ASSERT(royalShowtimeWork, flareOffY, 8588);
OFFSET_ASSERT(royalShowtimeWork, flareRange, 8592);
OFFSET_ASSERT(royalShowtimeWork, orbNum, 8600);
OFFSET_ASSERT(royalShowtimeWork, unk219c, 8604);
OFFSET_ASSERT(royalShowtimeWork, pTargets, 8616);
OFFSET_ASSERT(royalShowtimeWork, pActions, 8624);
OFFSET_ASSERT(royalShowtimeWork, pCutscene, 8632);

extern "C" {
void btlNullHandlerInit(s64 a0);
void btlNullHandlerUpdate(s64 a0);
s64 btlGuiUpdateCommandCursor(btlCmd611B78 *pCommand);
void btlGuiGetCommandCursorFlag(btl::AuthenticCommand *a0);
void btlGuiGetCommandCursorState(btl::AuthenticCommand *a0);
gfdTask *btlGuiUpdateCommandWindow(s64 a0, btlGuiScopeOwner *a1);
s64 btlGuiRenderCommandWindow(btlCmd615AF8 *pWindow, s64 a1);
s64 btlAuthenticCommandDrawSwitchPrompt(btl::AuthenticCommand *a0, s64 a1);
void btlAuthenticCommandNullEnter(s64 a0);
s64 btlAuthenticCommandResetFadeTimer(fldAuthenticCommandFadeState *pFadeState);
s64 btlAuthenticCommandUpdateFadeOut(btl::AuthenticCommand *a0, s64 a1, long double a2);
s64 btlAuthenticCommandDrawTargetSelect(fldAuthenticCommandGuiState *a0, btl::Package *a1);
void btlAuthenticCommandNullFinish(s64 a0);
s64 btlAuthenticCommandInitTargetHighlight(btl::AuthenticCommand *a0, btl::Package *a1);
void btlAuthenticCommandNullBegin(s64 a0);
s64 btlAuthenticCommandStartCamera(fldAuthenticCommandActionState *a0, btl::Package *a1);
s64 btlAuthenticCommandEndCutscene(btl::AuthenticCommand *a0, btl::Package *a1);
void btlNullHandlerBegin(s64 a0);
void btlNullHandlerEnd(s64 a0);
void royalShowtimeStartCutscene(royalShowtimeWork *a0, btl::Package *a1);
gfdTask *j__ZN3btl16AuthenticCommand19RenderState_CtrlTopEPNS_7PackageE(s64 x0_0, btl::Package *x1_0);
void btlNullHandlerExit(s64 a0);
void btlAuthenticCommandRotateNode(gfdNode *a0, gfdCamera *a1, f32 *a2, u32 *a3, f64 a4, f32 a5, f32 a6, f32 a7);
extern btlAuthenticYesNoLayout btlAuthenticCommandYesNoLayout HIDDEN;
extern fldTextBlock btlTextBlock15C77E7 HIDDEN;
extern u32 royalShowtimeParams[4] HIDDEN;
extern f32 btlPanelSlotRadius[4] HIDDEN;
extern u32 btlAuthenticCommandEffectParams[3] HIDDEN;
extern u32 BTL_AUTHENTIC_COMMAND_PANEL_POS_TABLE[3] HIDDEN;
extern void(*btlAuthenticCommandRenderFunc)(btl::AuthenticCommand *, btl::Package *, f32) HIDDEN;
extern void(*btlAuthenticCommandNullFunc)(void) HIDDEN;
extern s64(*btlAuthenticCommandCheckFunc)(s64, btl::Package *) HIDDEN;
extern void(*btlAuthenticCommandCutsceneFunc)(btl::event::CutscenePlayer *, btl::Package *) HIDDEN;
extern s64(*btlAuthenticCommandPanelSingleCallback)(gfdMesh *, s64) HIDDEN;
extern s64(*btlAuthenticCommandPanelMultiCallback)(gfdMesh *, f32 *) HIDDEN;
extern const char *btlAuthenticCommandPanelName HIDDEN;
}
