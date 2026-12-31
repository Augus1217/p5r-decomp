#pragma once

#include "types.h"
#include "forward.h"
#include "app/camp/cmpQuest.h"
#include "app/camp/cmpSeqBase.h"
#include "app/camp/cmpStateBase.h"
#include "app/camp/cmpUi.h"

/// Size 0xCBE8.
struct _cmp_status_draw_type
{
    u8 entryIdx; ///< 0x0
    u8 unk1[23]; ///< 0x1
    s64 state; ///< 0x18
    u8 unk20[18]; ///< 0x20
    s16 curIdx; ///< 0x32
    s16 showFlag; ///< 0x34
    s16 opCode; ///< 0x36
    u8 unk38[4]; ///< 0x38
    s16 opNext; ///< 0x3C
    u8 unk3e[2]; ///< 0x3E
    _cmpSeqBase_t seqPanel; ///< 0x40
    _cmpSeqBase_t seqTab; ///< 0x60
    _cmpSeqBase_t seqList; ///< 0x80
    _cmpSeqBase_t seqScroll; ///< 0xA0
    _cmpSeqBase_t seqCursor; ///< 0xC0
    _cmpSeqBase_t seqMsg; ///< 0xE0
    _cmpSeqBase_t seqMember; ///< 0x100
    u8 unk120[12]; ///< 0x120
    s16 listKind; ///< 0x12C
    u8 unk12e[42]; ///< 0x12E
    gfdTask *pPanel; ///< 0x158
    _cmpStateBase_t panelState; ///< 0x160
    _cmpStateBase_t tabState; ///< 0x178
    _cmpStateBase_t listState; ///< 0x190
    u8 unk1a8[24]; ///< 0x1A8
    _cmpStateBase_t cursorState; ///< 0x1C0
    _cmpStateBase_t msgState; ///< 0x1D8
    s16 partyIds[10]; ///< 0x1F0
    s16 tabIdx; ///< 0x204
    u8 unk206[66]; ///< 0x206
    gfdTask *pMsgPanel; ///< 0x248
    u8 unk250[3396]; ///< 0x250
    f32 seqTime; ///< 0xF94
    u8 unkf98[2484]; ///< 0xF98
    s16 flags; ///< 0x194C
    s16 stepIdx; ///< 0x194E
    s16 stepPrev; ///< 0x1950
    s16 cycleIdx; ///< 0x1952
    s16 cycleSub; ///< 0x1954
    u8 unk1956[2]; ///< 0x1956
    s64 scrollXY; ///< 0x1958
    s32 scrollW; ///< 0x1960
    f32 cycleTimer; ///< 0x1964
    f32 field_1968; ///< 0x1968
    u8 unk196c[8]; ///< 0x196C
    f32 cursorX; ///< 0x1974
    s32 cursorMode; ///< 0x1978
    f32 cursorY; ///< 0x197C
    s32 cursorFrame; ///< 0x1980
    s32 cursorSpd; ///< 0x1984
    u8 unk1988[196]; ///< 0x1988
    s16 pcLvFirst; ///< 0x1A4C
    s16 pcLvSecond; ///< 0x1A4E
    s16 pcLvThird; ///< 0x1A50
    s16 pcLvFourth; ///< 0x1A52
    s16 pcLvSum; ///< 0x1A54
    u8 unk1a56[2]; ///< 0x1A56
    s64 bgX; ///< 0x1A58
    s64 bgY; ///< 0x1A60
    s32 bgScale; ///< 0x1A68
    u8 unk1a6c[1484]; ///< 0x1A6C
    s64 pEffect; ///< 0x2038
    u8 unk2040[120]; ///< 0x2040
    u8 entryFlags[12]; ///< 0x20B8
    s16 effectId; ///< 0x20C4
    u8 unk20c6[162]; ///< 0x20C6
    s64 pResTask; ///< 0x2168
    u8 unk2170[17352]; ///< 0x2170
    s32 unk6538; ///< 0x6538
    u8 unk653c[26084]; ///< 0x653C
    s64 unkcb20; ///< 0xCB20
    u8 unkcb28[56]; ///< 0xCB28
    s64 unkcb60; ///< 0xCB60
    u8 unkcb68[56]; ///< 0xCB68
    s64 unkcba0; ///< 0xCBA0
    u8 unkcba8[56]; ///< 0xCBA8
    s64 unkcbe0; ///< 0xCBE0
};
SIZE_ASSERT(_cmp_status_draw_type, 52200);
OFFSET_ASSERT(_cmp_status_draw_type, entryIdx, 0);
OFFSET_ASSERT(_cmp_status_draw_type, unk1, 1);
OFFSET_ASSERT(_cmp_status_draw_type, state, 24);
OFFSET_ASSERT(_cmp_status_draw_type, unk20, 32);
OFFSET_ASSERT(_cmp_status_draw_type, curIdx, 50);
OFFSET_ASSERT(_cmp_status_draw_type, showFlag, 52);
OFFSET_ASSERT(_cmp_status_draw_type, opCode, 54);
OFFSET_ASSERT(_cmp_status_draw_type, unk38, 56);
OFFSET_ASSERT(_cmp_status_draw_type, opNext, 60);
OFFSET_ASSERT(_cmp_status_draw_type, unk3e, 62);
OFFSET_ASSERT(_cmp_status_draw_type, seqPanel, 64);
OFFSET_ASSERT(_cmp_status_draw_type, seqTab, 96);
OFFSET_ASSERT(_cmp_status_draw_type, seqList, 128);
OFFSET_ASSERT(_cmp_status_draw_type, seqScroll, 160);
OFFSET_ASSERT(_cmp_status_draw_type, seqCursor, 192);
OFFSET_ASSERT(_cmp_status_draw_type, seqMsg, 224);
OFFSET_ASSERT(_cmp_status_draw_type, seqMember, 256);
OFFSET_ASSERT(_cmp_status_draw_type, unk120, 288);
OFFSET_ASSERT(_cmp_status_draw_type, listKind, 300);
OFFSET_ASSERT(_cmp_status_draw_type, unk12e, 302);
OFFSET_ASSERT(_cmp_status_draw_type, pPanel, 344);
OFFSET_ASSERT(_cmp_status_draw_type, panelState, 352);
OFFSET_ASSERT(_cmp_status_draw_type, tabState, 376);
OFFSET_ASSERT(_cmp_status_draw_type, listState, 400);
OFFSET_ASSERT(_cmp_status_draw_type, unk1a8, 424);
OFFSET_ASSERT(_cmp_status_draw_type, cursorState, 448);
OFFSET_ASSERT(_cmp_status_draw_type, msgState, 472);
OFFSET_ASSERT(_cmp_status_draw_type, partyIds, 496);
OFFSET_ASSERT(_cmp_status_draw_type, tabIdx, 516);
OFFSET_ASSERT(_cmp_status_draw_type, unk206, 518);
OFFSET_ASSERT(_cmp_status_draw_type, pMsgPanel, 584);
OFFSET_ASSERT(_cmp_status_draw_type, unk250, 592);
OFFSET_ASSERT(_cmp_status_draw_type, seqTime, 3988);
OFFSET_ASSERT(_cmp_status_draw_type, unkf98, 3992);
OFFSET_ASSERT(_cmp_status_draw_type, flags, 6476);
OFFSET_ASSERT(_cmp_status_draw_type, stepIdx, 6478);
OFFSET_ASSERT(_cmp_status_draw_type, stepPrev, 6480);
OFFSET_ASSERT(_cmp_status_draw_type, cycleIdx, 6482);
OFFSET_ASSERT(_cmp_status_draw_type, cycleSub, 6484);
OFFSET_ASSERT(_cmp_status_draw_type, unk1956, 6486);
OFFSET_ASSERT(_cmp_status_draw_type, scrollXY, 6488);
OFFSET_ASSERT(_cmp_status_draw_type, scrollW, 6496);
OFFSET_ASSERT(_cmp_status_draw_type, cycleTimer, 6500);
OFFSET_ASSERT(_cmp_status_draw_type, field_1968, 6504);
OFFSET_ASSERT(_cmp_status_draw_type, unk196c, 6508);
OFFSET_ASSERT(_cmp_status_draw_type, cursorX, 6516);
OFFSET_ASSERT(_cmp_status_draw_type, cursorMode, 6520);
OFFSET_ASSERT(_cmp_status_draw_type, cursorY, 6524);
OFFSET_ASSERT(_cmp_status_draw_type, cursorFrame, 6528);
OFFSET_ASSERT(_cmp_status_draw_type, cursorSpd, 6532);
OFFSET_ASSERT(_cmp_status_draw_type, unk1988, 6536);
OFFSET_ASSERT(_cmp_status_draw_type, pcLvFirst, 6732);
OFFSET_ASSERT(_cmp_status_draw_type, pcLvSecond, 6734);
OFFSET_ASSERT(_cmp_status_draw_type, pcLvThird, 6736);
OFFSET_ASSERT(_cmp_status_draw_type, pcLvFourth, 6738);
OFFSET_ASSERT(_cmp_status_draw_type, pcLvSum, 6740);
OFFSET_ASSERT(_cmp_status_draw_type, unk1a56, 6742);
OFFSET_ASSERT(_cmp_status_draw_type, bgX, 6744);
OFFSET_ASSERT(_cmp_status_draw_type, bgY, 6752);
OFFSET_ASSERT(_cmp_status_draw_type, bgScale, 6760);
OFFSET_ASSERT(_cmp_status_draw_type, unk1a6c, 6764);
OFFSET_ASSERT(_cmp_status_draw_type, pEffect, 8248);
OFFSET_ASSERT(_cmp_status_draw_type, unk2040, 8256);
OFFSET_ASSERT(_cmp_status_draw_type, entryFlags, 8376);
OFFSET_ASSERT(_cmp_status_draw_type, effectId, 8388);
OFFSET_ASSERT(_cmp_status_draw_type, unk20c6, 8390);
OFFSET_ASSERT(_cmp_status_draw_type, pResTask, 8552);
OFFSET_ASSERT(_cmp_status_draw_type, unk2170, 8560);
OFFSET_ASSERT(_cmp_status_draw_type, unk6538, 25912);
OFFSET_ASSERT(_cmp_status_draw_type, unk653c, 25916);
OFFSET_ASSERT(_cmp_status_draw_type, unkcb20, 52000);
OFFSET_ASSERT(_cmp_status_draw_type, unkcb28, 52008);
OFFSET_ASSERT(_cmp_status_draw_type, unkcb60, 52064);
OFFSET_ASSERT(_cmp_status_draw_type, unkcb68, 52072);
OFFSET_ASSERT(_cmp_status_draw_type, unkcba0, 52128);
OFFSET_ASSERT(_cmp_status_draw_type, unkcba8, 52136);
OFFSET_ASSERT(_cmp_status_draw_type, unkcbe0, 52192);

/// Size 0x2048.
typedef struct cmpCampItemWork_tag
{
    u8 unk0[32]; ///< 0x0
    s32 itemNum; ///< 0x20
    u8 unk24[4]; ///< 0x24
    gfdTask *handle; ///< 0x28
    u8 unk30[6880]; ///< 0x30
    s64 pSlotA; ///< 0x1B10
    u8 unk1b18[136]; ///< 0x1B18
    s64 pSlotB; ///< 0x1BA0
    u8 unk1ba8[136]; ///< 0x1BA8
    s64 pSlotC; ///< 0x1C30
    u8 unk1c38[136]; ///< 0x1C38
    s64 pSlotD; ///< 0x1CC0
    u8 unk1cc8[136]; ///< 0x1CC8
    s64 pSlotE; ///< 0x1D50
    u8 unk1d58[136]; ///< 0x1D58
    s64 pSlotF; ///< 0x1DE0
    u8 unk1de8[136]; ///< 0x1DE8
    s64 pSlotG; ///< 0x1E70
    u8 unk1e78[136]; ///< 0x1E78
    s64 pSlotH; ///< 0x1F00
    u8 unk1f08[136]; ///< 0x1F08
    s64 pSlotI; ///< 0x1F90
    u8 unk1f98[136]; ///< 0x1F98
    s64 pSlotJ; ///< 0x2020
    u8 unk2028[16]; ///< 0x2028
    s64 pCtx; ///< 0x2038
    s64 pTask; ///< 0x2040
} cmpCampItemWork;
SIZE_ASSERT(cmpCampItemWork, 8264);
OFFSET_ASSERT(cmpCampItemWork, unk0, 0);
OFFSET_ASSERT(cmpCampItemWork, itemNum, 32);
OFFSET_ASSERT(cmpCampItemWork, unk24, 36);
OFFSET_ASSERT(cmpCampItemWork, handle, 40);
OFFSET_ASSERT(cmpCampItemWork, unk30, 48);
OFFSET_ASSERT(cmpCampItemWork, pSlotA, 6928);
OFFSET_ASSERT(cmpCampItemWork, unk1b18, 6936);
OFFSET_ASSERT(cmpCampItemWork, pSlotB, 7072);
OFFSET_ASSERT(cmpCampItemWork, unk1ba8, 7080);
OFFSET_ASSERT(cmpCampItemWork, pSlotC, 7216);
OFFSET_ASSERT(cmpCampItemWork, unk1c38, 7224);
OFFSET_ASSERT(cmpCampItemWork, pSlotD, 7360);
OFFSET_ASSERT(cmpCampItemWork, unk1cc8, 7368);
OFFSET_ASSERT(cmpCampItemWork, pSlotE, 7504);
OFFSET_ASSERT(cmpCampItemWork, unk1d58, 7512);
OFFSET_ASSERT(cmpCampItemWork, pSlotF, 7648);
OFFSET_ASSERT(cmpCampItemWork, unk1de8, 7656);
OFFSET_ASSERT(cmpCampItemWork, pSlotG, 7792);
OFFSET_ASSERT(cmpCampItemWork, unk1e78, 7800);
OFFSET_ASSERT(cmpCampItemWork, pSlotH, 7936);
OFFSET_ASSERT(cmpCampItemWork, unk1f08, 7944);
OFFSET_ASSERT(cmpCampItemWork, pSlotI, 8080);
OFFSET_ASSERT(cmpCampItemWork, unk1f98, 8088);
OFFSET_ASSERT(cmpCampItemWork, pSlotJ, 8224);
OFFSET_ASSERT(cmpCampItemWork, unk2028, 8232);
OFFSET_ASSERT(cmpCampItemWork, pCtx, 8248);
OFFSET_ASSERT(cmpCampItemWork, pTask, 8256);

/// Size 0x18.
typedef struct cmpPersonaStatusPanelRef_tag
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
} cmpPersonaStatusPanelRef;
SIZE_ASSERT(cmpPersonaStatusPanelRef, 24);
OFFSET_ASSERT(cmpPersonaStatusPanelRef, unk0, 0);
OFFSET_ASSERT(cmpPersonaStatusPanelRef, unk10, 16);

/// Size 0x8.
typedef struct cmpPersonaStatusPanelRefs_tag
{
    cmpPersonaStatusPanelRef *unk0; ///< 0x0
} cmpPersonaStatusPanelRefs;
SIZE_ASSERT(cmpPersonaStatusPanelRefs, 8);
OFFSET_ASSERT(cmpPersonaStatusPanelRefs, unk0, 0);

/// Size 0x58.
typedef struct cmpPersonaStatusPanel_tag
{
    u8 unk0[80]; ///< 0x0
    cmpPersonaStatusPanelRefs *pRefs; ///< 0x50
} cmpPersonaStatusPanel;
SIZE_ASSERT(cmpPersonaStatusPanel, 88);
OFFSET_ASSERT(cmpPersonaStatusPanel, unk0, 0);
OFFSET_ASSERT(cmpPersonaStatusPanel, pRefs, 80);

/// Size 0x11A0.
typedef struct cmpStatusCardWork_tag
{
    u8 unk0[50]; ///< 0x0
    s16 cardIndex; ///< 0x32
    u8 unk34[464]; ///< 0x34
    u8 pad_204[4]; ///< 0x204
    f64 unk204; ///< 0x208
    u8 unk206[3960]; ///< 0x210
    f32 offsetX; ///< 0x1188
    f32 offsetY; ///< 0x118C
    u8 unk1190[2]; ///< 0x1190
    u8 pad_1192[2]; ///< 0x1192
    f32 unk1188; ///< 0x1194
    f32 unk118c; ///< 0x1198
    u8 pad_119c[4]; ///< 0x119C
} cmpStatusCardWork;
SIZE_ASSERT(cmpStatusCardWork, 4512);
OFFSET_ASSERT(cmpStatusCardWork, unk0, 0);
OFFSET_ASSERT(cmpStatusCardWork, cardIndex, 50);
OFFSET_ASSERT(cmpStatusCardWork, unk34, 52);
OFFSET_ASSERT(cmpStatusCardWork, unk204, 520);
OFFSET_ASSERT(cmpStatusCardWork, unk206, 528);
OFFSET_ASSERT(cmpStatusCardWork, offsetX, 4488);
OFFSET_ASSERT(cmpStatusCardWork, offsetY, 4492);
OFFSET_ASSERT(cmpStatusCardWork, unk1190, 4496);
OFFSET_ASSERT(cmpStatusCardWork, unk1188, 4500);
OFFSET_ASSERT(cmpStatusCardWork, unk118c, 4504);

/// Size 0x20C8.
typedef struct cmpStatusCounter_tag
{
    u8 unk0[8386]; ///< 0x0
    s16 count; ///< 0x20C2
    u8 unk20c4[4]; ///< 0x20C4
} cmpStatusCounter;
SIZE_ASSERT(cmpStatusCounter, 8392);
OFFSET_ASSERT(cmpStatusCounter, unk0, 0);
OFFSET_ASSERT(cmpStatusCounter, count, 8386);
OFFSET_ASSERT(cmpStatusCounter, unk20c4, 8388);

/// Size 0x20B8.
typedef struct cmpStatusCursorWork_tag
{
    u8 unk0[50]; ///< 0x0
    s16 skillIndex; ///< 0x32
    u8 unk34[4]; ///< 0x34
    s16 skillSlotTable[230]; ///< 0x38
    s16 cursorIndex; ///< 0x204
    u8 unk206[3490]; ///< 0x206
    cmpParticleParam scrollParticle; ///< 0xFA8
    u8 unk1064[188]; ///< 0x1064
    s32 phase; ///< 0x1120
    f32 posX; ///< 0x1124
    f32 posY; ///< 0x1128
    f32 moveX; ///< 0x112C
    f32 moveY; ///< 0x1130
    f32 moveDist; ///< 0x1134
    s32 moveSpd; ///< 0x1138
    s32 moveFrame; ///< 0x113C
    s32 moveDone; ///< 0x1140
    f32 moveLen; ///< 0x1144
    u8 unk1148[28]; ///< 0x1148
    s32 dirty; ///< 0x1164
    f32 scrollPos; ///< 0x1168
    u8 unk116c[1936]; ///< 0x116C
    s16 stateFlags; ///< 0x18FC
    s16 subState; ///< 0x18FE
    s32 lastIndex; ///< 0x1900
    u8 unk1904[28]; ///< 0x1904
    s32 slideX; ///< 0x1920
    s32 slideY; ///< 0x1924
    f32 slideDist; ///< 0x1928
    f32 rowLeft; ///< 0x192C
    s32 rowIndex; ///< 0x1930
    f32 rowTop; ///< 0x1934
    f32 rowBottom; ///< 0x1938
    f32 colPosX; ///< 0x193C
    f32 field_1940; ///< 0x1940
    u8 unk1944[8]; ///< 0x1944
    s16 itemFlags; ///< 0x194C
    u8 unk194e[4]; ///< 0x194E
    s16 columnIndex; ///< 0x1952
    s16 paneIndex; ///< 0x1954
    u8 unk1956[2]; ///< 0x1956
    s32 cursorMode; ///< 0x1958
    u8 unk195c[4]; ///< 0x195C
    s32 cellWidth; ///< 0x1960
    u8 unk1964[32]; ///< 0x1964
    s32 alpha; ///< 0x1984
    u8 unk1988[8]; ///< 0x1988
    cmpParticleParam selectParticle; ///< 0x1990
    u8 unk1a4c[1516]; ///< 0x1A4C
    s64 pStatusEffect; ///< 0x2038
    cmpPersonaStatusPanel *pPanel; ///< 0x2040
    u8 unk2048[8]; ///< 0x2048
    s64 statusDisp; ///< 0x2050
    s64 statusDispAux; ///< 0x2058
    s64 savedDisp; ///< 0x2060
    s64 savedDispAux; ///< 0x2068
    s64 tempDisp; ///< 0x2070
    s64 tempDispAux; ///< 0x2078
    s64 prevDisp; ///< 0x2080
    s64 prevDispAux; ///< 0x2088
    s64 backupDisp; ///< 0x2090
    s64 backupDispAux; ///< 0x2098
    s64 swapDisp; ///< 0x20A0
    s64 swapDispAux; ///< 0x20A8
    s64 nextDisp; ///< 0x20B0
} cmpStatusCursorWork;
SIZE_ASSERT(cmpStatusCursorWork, 8376);
OFFSET_ASSERT(cmpStatusCursorWork, unk0, 0);
OFFSET_ASSERT(cmpStatusCursorWork, skillIndex, 50);
OFFSET_ASSERT(cmpStatusCursorWork, unk34, 52);
OFFSET_ASSERT(cmpStatusCursorWork, skillSlotTable, 56);
OFFSET_ASSERT(cmpStatusCursorWork, cursorIndex, 516);
OFFSET_ASSERT(cmpStatusCursorWork, unk206, 518);
OFFSET_ASSERT(cmpStatusCursorWork, scrollParticle, 4008);
OFFSET_ASSERT(cmpStatusCursorWork, unk1064, 4196);
OFFSET_ASSERT(cmpStatusCursorWork, phase, 4384);
OFFSET_ASSERT(cmpStatusCursorWork, posX, 4388);
OFFSET_ASSERT(cmpStatusCursorWork, posY, 4392);
OFFSET_ASSERT(cmpStatusCursorWork, moveX, 4396);
OFFSET_ASSERT(cmpStatusCursorWork, moveY, 4400);
OFFSET_ASSERT(cmpStatusCursorWork, moveDist, 4404);
OFFSET_ASSERT(cmpStatusCursorWork, moveSpd, 4408);
OFFSET_ASSERT(cmpStatusCursorWork, moveFrame, 4412);
OFFSET_ASSERT(cmpStatusCursorWork, moveDone, 4416);
OFFSET_ASSERT(cmpStatusCursorWork, moveLen, 4420);
OFFSET_ASSERT(cmpStatusCursorWork, unk1148, 4424);
OFFSET_ASSERT(cmpStatusCursorWork, dirty, 4452);
OFFSET_ASSERT(cmpStatusCursorWork, scrollPos, 4456);
OFFSET_ASSERT(cmpStatusCursorWork, unk116c, 4460);
OFFSET_ASSERT(cmpStatusCursorWork, stateFlags, 6396);
OFFSET_ASSERT(cmpStatusCursorWork, subState, 6398);
OFFSET_ASSERT(cmpStatusCursorWork, lastIndex, 6400);
OFFSET_ASSERT(cmpStatusCursorWork, unk1904, 6404);
OFFSET_ASSERT(cmpStatusCursorWork, slideX, 6432);
OFFSET_ASSERT(cmpStatusCursorWork, slideY, 6436);
OFFSET_ASSERT(cmpStatusCursorWork, slideDist, 6440);
OFFSET_ASSERT(cmpStatusCursorWork, rowLeft, 6444);
OFFSET_ASSERT(cmpStatusCursorWork, rowIndex, 6448);
OFFSET_ASSERT(cmpStatusCursorWork, rowTop, 6452);
OFFSET_ASSERT(cmpStatusCursorWork, rowBottom, 6456);
OFFSET_ASSERT(cmpStatusCursorWork, colPosX, 6460);
OFFSET_ASSERT(cmpStatusCursorWork, field_1940, 6464);
OFFSET_ASSERT(cmpStatusCursorWork, unk1944, 6468);
OFFSET_ASSERT(cmpStatusCursorWork, itemFlags, 6476);
OFFSET_ASSERT(cmpStatusCursorWork, unk194e, 6478);
OFFSET_ASSERT(cmpStatusCursorWork, columnIndex, 6482);
OFFSET_ASSERT(cmpStatusCursorWork, paneIndex, 6484);
OFFSET_ASSERT(cmpStatusCursorWork, unk1956, 6486);
OFFSET_ASSERT(cmpStatusCursorWork, cursorMode, 6488);
OFFSET_ASSERT(cmpStatusCursorWork, unk195c, 6492);
OFFSET_ASSERT(cmpStatusCursorWork, cellWidth, 6496);
OFFSET_ASSERT(cmpStatusCursorWork, unk1964, 6500);
OFFSET_ASSERT(cmpStatusCursorWork, alpha, 6532);
OFFSET_ASSERT(cmpStatusCursorWork, unk1988, 6536);
OFFSET_ASSERT(cmpStatusCursorWork, selectParticle, 6544);
OFFSET_ASSERT(cmpStatusCursorWork, unk1a4c, 6732);
OFFSET_ASSERT(cmpStatusCursorWork, pStatusEffect, 8248);
OFFSET_ASSERT(cmpStatusCursorWork, pPanel, 8256);
OFFSET_ASSERT(cmpStatusCursorWork, unk2048, 8264);
OFFSET_ASSERT(cmpStatusCursorWork, statusDisp, 8272);
OFFSET_ASSERT(cmpStatusCursorWork, statusDispAux, 8280);
OFFSET_ASSERT(cmpStatusCursorWork, savedDisp, 8288);
OFFSET_ASSERT(cmpStatusCursorWork, savedDispAux, 8296);
OFFSET_ASSERT(cmpStatusCursorWork, tempDisp, 8304);
OFFSET_ASSERT(cmpStatusCursorWork, tempDispAux, 8312);
OFFSET_ASSERT(cmpStatusCursorWork, prevDisp, 8320);
OFFSET_ASSERT(cmpStatusCursorWork, prevDispAux, 8328);
OFFSET_ASSERT(cmpStatusCursorWork, backupDisp, 8336);
OFFSET_ASSERT(cmpStatusCursorWork, backupDispAux, 8344);
OFFSET_ASSERT(cmpStatusCursorWork, swapDisp, 8352);
OFFSET_ASSERT(cmpStatusCursorWork, swapDispAux, 8360);
OFFSET_ASSERT(cmpStatusCursorWork, nextDisp, 8368);

/// Size 0x1F88.
typedef struct cmpStatusEffectWork_tag
{
    u8 unk0[136]; ///< 0x0
    cmpQuestCalendarCell cell; ///< 0x88
    u8 unk90[6624]; ///< 0x90
    s16 mainFlags; ///< 0x1A70
    s16 mainPrio; ///< 0x1A72
    s32 mainId; ///< 0x1A74
    u8 unk1a78[136]; ///< 0x1A78
    s16 subFlags; ///< 0x1B00
    s16 subPrio; ///< 0x1B02
    s32 subId; ///< 0x1B04
    u8 unk1b08[136]; ///< 0x1B08
    s16 auxFlags; ///< 0x1B90
    s16 auxPrio; ///< 0x1B92
    s32 auxId; ///< 0x1B94
    u8 unk1b98[136]; ///< 0x1B98
    s16 bgFlags; ///< 0x1C20
    s16 bgPrio; ///< 0x1C22
    s32 bgId; ///< 0x1C24
    u8 unk1c28[136]; ///< 0x1C28
    s16 fgFlags; ///< 0x1CB0
    s16 fgPrio; ///< 0x1CB2
    s32 fgId; ///< 0x1CB4
    u8 unk1cb8[136]; ///< 0x1CB8
    s16 effFlags; ///< 0x1D40
    s16 effPrio; ///< 0x1D42
    s32 effId; ///< 0x1D44
    u8 unk1d48[136]; ///< 0x1D48
    s16 hitFlags; ///< 0x1DD0
    s16 hitPrio; ///< 0x1DD2
    s32 hitId; ///< 0x1DD4
    u8 unk1dd8[136]; ///< 0x1DD8
    s16 dmgFlags; ///< 0x1E60
    s16 dmgPrio; ///< 0x1E62
    s32 dmgId; ///< 0x1E64
    u8 unk1e68[136]; ///< 0x1E68
    s16 hudFlags; ///< 0x1EF0
    s16 hudPrio; ///< 0x1EF2
    s32 hudId; ///< 0x1EF4
    u8 unk1ef8[136]; ///< 0x1EF8
    s16 popFlags; ///< 0x1F80
    s16 popPrio; ///< 0x1F82
    s32 popId; ///< 0x1F84
} cmpStatusEffectWork;
SIZE_ASSERT(cmpStatusEffectWork, 8072);
OFFSET_ASSERT(cmpStatusEffectWork, unk0, 0);
OFFSET_ASSERT(cmpStatusEffectWork, cell, 136);
OFFSET_ASSERT(cmpStatusEffectWork, unk90, 144);
OFFSET_ASSERT(cmpStatusEffectWork, mainFlags, 6768);
OFFSET_ASSERT(cmpStatusEffectWork, mainPrio, 6770);
OFFSET_ASSERT(cmpStatusEffectWork, mainId, 6772);
OFFSET_ASSERT(cmpStatusEffectWork, unk1a78, 6776);
OFFSET_ASSERT(cmpStatusEffectWork, subFlags, 6912);
OFFSET_ASSERT(cmpStatusEffectWork, subPrio, 6914);
OFFSET_ASSERT(cmpStatusEffectWork, subId, 6916);
OFFSET_ASSERT(cmpStatusEffectWork, unk1b08, 6920);
OFFSET_ASSERT(cmpStatusEffectWork, auxFlags, 7056);
OFFSET_ASSERT(cmpStatusEffectWork, auxPrio, 7058);
OFFSET_ASSERT(cmpStatusEffectWork, auxId, 7060);
OFFSET_ASSERT(cmpStatusEffectWork, unk1b98, 7064);
OFFSET_ASSERT(cmpStatusEffectWork, bgFlags, 7200);
OFFSET_ASSERT(cmpStatusEffectWork, bgPrio, 7202);
OFFSET_ASSERT(cmpStatusEffectWork, bgId, 7204);
OFFSET_ASSERT(cmpStatusEffectWork, unk1c28, 7208);
OFFSET_ASSERT(cmpStatusEffectWork, fgFlags, 7344);
OFFSET_ASSERT(cmpStatusEffectWork, fgPrio, 7346);
OFFSET_ASSERT(cmpStatusEffectWork, fgId, 7348);
OFFSET_ASSERT(cmpStatusEffectWork, unk1cb8, 7352);
OFFSET_ASSERT(cmpStatusEffectWork, effFlags, 7488);
OFFSET_ASSERT(cmpStatusEffectWork, effPrio, 7490);
OFFSET_ASSERT(cmpStatusEffectWork, effId, 7492);
OFFSET_ASSERT(cmpStatusEffectWork, unk1d48, 7496);
OFFSET_ASSERT(cmpStatusEffectWork, hitFlags, 7632);
OFFSET_ASSERT(cmpStatusEffectWork, hitPrio, 7634);
OFFSET_ASSERT(cmpStatusEffectWork, hitId, 7636);
OFFSET_ASSERT(cmpStatusEffectWork, unk1dd8, 7640);
OFFSET_ASSERT(cmpStatusEffectWork, dmgFlags, 7776);
OFFSET_ASSERT(cmpStatusEffectWork, dmgPrio, 7778);
OFFSET_ASSERT(cmpStatusEffectWork, dmgId, 7780);
OFFSET_ASSERT(cmpStatusEffectWork, unk1e68, 7784);
OFFSET_ASSERT(cmpStatusEffectWork, hudFlags, 7920);
OFFSET_ASSERT(cmpStatusEffectWork, hudPrio, 7922);
OFFSET_ASSERT(cmpStatusEffectWork, hudId, 7924);
OFFSET_ASSERT(cmpStatusEffectWork, unk1ef8, 7928);
OFFSET_ASSERT(cmpStatusEffectWork, popFlags, 8064);
OFFSET_ASSERT(cmpStatusEffectWork, popPrio, 8066);
OFFSET_ASSERT(cmpStatusEffectWork, popId, 8068);

/// Size 0x18.
typedef struct cmpStatusFactorySlot_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pCallback; ///< 0x10
} cmpStatusFactorySlot;
SIZE_ASSERT(cmpStatusFactorySlot, 24);
OFFSET_ASSERT(cmpStatusFactorySlot, unk0, 0);
OFFSET_ASSERT(cmpStatusFactorySlot, pCallback, 16);

/// Size 0x8.
typedef struct cmpStatusFactory_tag
{
    cmpStatusFactorySlot *pSlot; ///< 0x0
} cmpStatusFactory;
SIZE_ASSERT(cmpStatusFactory, 8);
OFFSET_ASSERT(cmpStatusFactory, pSlot, 0);

/// Size 0x8.
typedef struct cmpStatusFlagSlot_tag
{
    s16 flags; ///< 0x0
    u8 unk2[6]; ///< 0x2
} cmpStatusFlagSlot;
SIZE_ASSERT(cmpStatusFlagSlot, 8);
OFFSET_ASSERT(cmpStatusFlagSlot, flags, 0);
OFFSET_ASSERT(cmpStatusFlagSlot, unk2, 2);

/// Size 0x2040.
typedef struct cmpStatusForceWork_tag
{
    u8 unk0[50]; ///< 0x0
    s16 forceMode; ///< 0x32
    u8 unk34[16]; ///< 0x34
    f32 rateFrom; ///< 0x44
    f32 rateTo; ///< 0x48
    u8 unk4c[24]; ///< 0x4C
    f32 scaleFrom; ///< 0x64
    f32 scaleTo; ///< 0x68
    u8 unk6c[12]; ///< 0x6C
    u8 activeFlag[12]; ///< 0x78
    f32 alphaFrom; ///< 0x84
    f32 alphaTo; ///< 0x88
    u8 unk8c[24]; ///< 0x8C
    f32 posFrom; ///< 0xA4
    f32 posTo; ///< 0xA8
    u8 unkac[24]; ///< 0xAC
    f32 sizeFrom; ///< 0xC4
    f32 sizeTo; ///< 0xC8
    u8 unkcc[24]; ///< 0xCC
    f32 angleFrom; ///< 0xE4
    f32 angleTo; ///< 0xE8
    u8 unkec[24]; ///< 0xEC
    f32 offsetFrom; ///< 0x104
    f32 offsetTo; ///< 0x108
    u8 unk10c[24]; ///< 0x10C
    f32 speedFrom; ///< 0x124
    f32 speedTo; ///< 0x128
    u8 unk12c[24]; ///< 0x12C
    f32 timeFrom; ///< 0x144
    f32 timeTo; ///< 0x148
    u8 unk14c[20]; ///< 0x14C
    f32 blendFrom; ///< 0x160
    f32 blendTo; ///< 0x164
    u8 unk168[16]; ///< 0x168
    f32 hueFrom; ///< 0x178
    f32 hueTo; ///< 0x17C
    u8 unk180[16]; ///< 0x180
    f32 colorFrom; ///< 0x190
    f32 colorTo; ///< 0x194
    u8 unk198[16]; ///< 0x198
    f32 dirFrom; ///< 0x1A8
    f32 dirTo; ///< 0x1AC
    u8 unk1b0[16]; ///< 0x1B0
    f32 valFrom; ///< 0x1C0
    f32 valTo; ///< 0x1C4
    u8 unk1c8[16]; ///< 0x1C8
    f32 weightFrom; ///< 0x1D8
    f32 weightTo; ///< 0x1DC
    u8 unk1e0[16]; ///< 0x1E0
    u16 forceTable[10]; ///< 0x1F0
    s16 phase; ///< 0x204
    u8 unk206[7730]; ///< 0x206
    s64 pMiscEffect; ///< 0x2038
} cmpStatusForceWork;
SIZE_ASSERT(cmpStatusForceWork, 8256);
OFFSET_ASSERT(cmpStatusForceWork, unk0, 0);
OFFSET_ASSERT(cmpStatusForceWork, forceMode, 50);
OFFSET_ASSERT(cmpStatusForceWork, unk34, 52);
OFFSET_ASSERT(cmpStatusForceWork, rateFrom, 68);
OFFSET_ASSERT(cmpStatusForceWork, rateTo, 72);
OFFSET_ASSERT(cmpStatusForceWork, unk4c, 76);
OFFSET_ASSERT(cmpStatusForceWork, scaleFrom, 100);
OFFSET_ASSERT(cmpStatusForceWork, scaleTo, 104);
OFFSET_ASSERT(cmpStatusForceWork, unk6c, 108);
OFFSET_ASSERT(cmpStatusForceWork, activeFlag, 120);
OFFSET_ASSERT(cmpStatusForceWork, alphaFrom, 132);
OFFSET_ASSERT(cmpStatusForceWork, alphaTo, 136);
OFFSET_ASSERT(cmpStatusForceWork, unk8c, 140);
OFFSET_ASSERT(cmpStatusForceWork, posFrom, 164);
OFFSET_ASSERT(cmpStatusForceWork, posTo, 168);
OFFSET_ASSERT(cmpStatusForceWork, unkac, 172);
OFFSET_ASSERT(cmpStatusForceWork, sizeFrom, 196);
OFFSET_ASSERT(cmpStatusForceWork, sizeTo, 200);
OFFSET_ASSERT(cmpStatusForceWork, unkcc, 204);
OFFSET_ASSERT(cmpStatusForceWork, angleFrom, 228);
OFFSET_ASSERT(cmpStatusForceWork, angleTo, 232);
OFFSET_ASSERT(cmpStatusForceWork, unkec, 236);
OFFSET_ASSERT(cmpStatusForceWork, offsetFrom, 260);
OFFSET_ASSERT(cmpStatusForceWork, offsetTo, 264);
OFFSET_ASSERT(cmpStatusForceWork, unk10c, 268);
OFFSET_ASSERT(cmpStatusForceWork, speedFrom, 292);
OFFSET_ASSERT(cmpStatusForceWork, speedTo, 296);
OFFSET_ASSERT(cmpStatusForceWork, unk12c, 300);
OFFSET_ASSERT(cmpStatusForceWork, timeFrom, 324);
OFFSET_ASSERT(cmpStatusForceWork, timeTo, 328);
OFFSET_ASSERT(cmpStatusForceWork, unk14c, 332);
OFFSET_ASSERT(cmpStatusForceWork, blendFrom, 352);
OFFSET_ASSERT(cmpStatusForceWork, blendTo, 356);
OFFSET_ASSERT(cmpStatusForceWork, unk168, 360);
OFFSET_ASSERT(cmpStatusForceWork, hueFrom, 376);
OFFSET_ASSERT(cmpStatusForceWork, hueTo, 380);
OFFSET_ASSERT(cmpStatusForceWork, unk180, 384);
OFFSET_ASSERT(cmpStatusForceWork, colorFrom, 400);
OFFSET_ASSERT(cmpStatusForceWork, colorTo, 404);
OFFSET_ASSERT(cmpStatusForceWork, unk198, 408);
OFFSET_ASSERT(cmpStatusForceWork, dirFrom, 424);
OFFSET_ASSERT(cmpStatusForceWork, dirTo, 428);
OFFSET_ASSERT(cmpStatusForceWork, unk1b0, 432);
OFFSET_ASSERT(cmpStatusForceWork, valFrom, 448);
OFFSET_ASSERT(cmpStatusForceWork, valTo, 452);
OFFSET_ASSERT(cmpStatusForceWork, unk1c8, 456);
OFFSET_ASSERT(cmpStatusForceWork, weightFrom, 472);
OFFSET_ASSERT(cmpStatusForceWork, weightTo, 476);
OFFSET_ASSERT(cmpStatusForceWork, unk1e0, 480);
OFFSET_ASSERT(cmpStatusForceWork, forceTable, 496);
OFFSET_ASSERT(cmpStatusForceWork, phase, 516);
OFFSET_ASSERT(cmpStatusForceWork, unk206, 518);
OFFSET_ASSERT(cmpStatusForceWork, pMiscEffect, 8248);

/// Size 0xA.
typedef struct cmpStatusHeroParaCurrent_tag
{
    s16 curHp; ///< 0x0
    s16 curAtk; ///< 0x2
    s16 curDef; ///< 0x4
    s16 curSpd; ///< 0x6
    s16 curLuk; ///< 0x8
} cmpStatusHeroParaCurrent;
SIZE_ASSERT(cmpStatusHeroParaCurrent, 10);
OFFSET_ASSERT(cmpStatusHeroParaCurrent, curHp, 0);
OFFSET_ASSERT(cmpStatusHeroParaCurrent, curAtk, 2);
OFFSET_ASSERT(cmpStatusHeroParaCurrent, curDef, 4);
OFFSET_ASSERT(cmpStatusHeroParaCurrent, curSpd, 6);
OFFSET_ASSERT(cmpStatusHeroParaCurrent, curLuk, 8);

/// Size 0x10.
typedef struct cmpStatusHeroParaTarget_tag
{
    s16 heroId; ///< 0x0
    s16 targetHp; ///< 0x2
    s16 targetAtk; ///< 0x4
    s16 targetDef; ///< 0x6
    s16 targetSpd; ///< 0x8
    u8 unka[6]; ///< 0xA
} cmpStatusHeroParaTarget;
SIZE_ASSERT(cmpStatusHeroParaTarget, 16);
OFFSET_ASSERT(cmpStatusHeroParaTarget, heroId, 0);
OFFSET_ASSERT(cmpStatusHeroParaTarget, targetHp, 2);
OFFSET_ASSERT(cmpStatusHeroParaTarget, targetAtk, 4);
OFFSET_ASSERT(cmpStatusHeroParaTarget, targetDef, 6);
OFFSET_ASSERT(cmpStatusHeroParaTarget, targetSpd, 8);
OFFSET_ASSERT(cmpStatusHeroParaTarget, unka, 10);

/// Size 0x48.
typedef struct cmpStatusInputPair_tag
{
    u8 unk0[56]; ///< 0x0
    s64 inputFirst; ///< 0x38
    s64 inputSecond; ///< 0x40
} cmpStatusInputPair;
SIZE_ASSERT(cmpStatusInputPair, 72);
OFFSET_ASSERT(cmpStatusInputPair, unk0, 0);
OFFSET_ASSERT(cmpStatusInputPair, inputFirst, 56);
OFFSET_ASSERT(cmpStatusInputPair, inputSecond, 64);

/// Size 0x58.
typedef struct cmpStatusInput_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pInputHandle; ///< 0x48
    s64 pEnableHandle; ///< 0x50
} cmpStatusInput;
SIZE_ASSERT(cmpStatusInput, 88);
OFFSET_ASSERT(cmpStatusInput, unk0, 0);
OFFSET_ASSERT(cmpStatusInput, pInputHandle, 72);
OFFSET_ASSERT(cmpStatusInput, pEnableHandle, 80);

/// Size 0x11.
typedef struct cmpStatusList_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpStatusList;
SIZE_ASSERT(cmpStatusList, 17);
OFFSET_ASSERT(cmpStatusList, unk0, 0);
OFFSET_ASSERT(cmpStatusList, unk10, 16);

/// Size 0x1EE.
typedef struct cmpStatusMenuWork_tag
{
    u8 unk0[26]; ///< 0x0
    s16 cursorPos; ///< 0x1A
    u8 unk1c[444]; ///< 0x1C
    u16 linkTable[10]; ///< 0x1D8
    s16 itemNum; ///< 0x1EC
} cmpStatusMenuWork;
SIZE_ASSERT(cmpStatusMenuWork, 494);
OFFSET_ASSERT(cmpStatusMenuWork, unk0, 0);
OFFSET_ASSERT(cmpStatusMenuWork, cursorPos, 26);
OFFSET_ASSERT(cmpStatusMenuWork, unk1c, 28);
OFFSET_ASSERT(cmpStatusMenuWork, linkTable, 472);
OFFSET_ASSERT(cmpStatusMenuWork, itemNum, 492);

/// Size 0xFA0.
typedef struct cmpStatusPanelCtx_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pPanelView; ///< 0x28
    u8 unk30[3944]; ///< 0x30
    s32 flags; ///< 0xF98
    u8 pad_f9c[4]; ///< 0xF9C
} cmpStatusPanelCtx;
SIZE_ASSERT(cmpStatusPanelCtx, 4000);
OFFSET_ASSERT(cmpStatusPanelCtx, unk0, 0);
OFFSET_ASSERT(cmpStatusPanelCtx, pPanelView, 40);
OFFSET_ASSERT(cmpStatusPanelCtx, unk30, 48);
OFFSET_ASSERT(cmpStatusPanelCtx, flags, 3992);

/// Size 0x30.
typedef struct cmpStatusPanelMsgOwner_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pPanelView; ///< 0x28
} cmpStatusPanelMsgOwner;
SIZE_ASSERT(cmpStatusPanelMsgOwner, 48);
OFFSET_ASSERT(cmpStatusPanelMsgOwner, unk0, 0);
OFFSET_ASSERT(cmpStatusPanelMsgOwner, pPanelView, 40);

/// Size 0x206.
typedef struct cmpStatusParam_tag
{
    u8 unk0[516]; ///< 0x0
    s16 listCount; ///< 0x204
} cmpStatusParam;
SIZE_ASSERT(cmpStatusParam, 518);
OFFSET_ASSERT(cmpStatusParam, unk0, 0);
OFFSET_ASSERT(cmpStatusParam, listCount, 516);

/// Size 0x2048.
typedef struct cmpStatusPersona_tag
{
    u8 unk0[8256]; ///< 0x0
    gfdTask *pTask; ///< 0x2040
} cmpStatusPersona;
SIZE_ASSERT(cmpStatusPersona, 8264);
OFFSET_ASSERT(cmpStatusPersona, unk0, 0);
OFFSET_ASSERT(cmpStatusPersona, pTask, 8256);

/// Size 0x38.
typedef struct cmpStatusSelectEntry_tag
{
    u8 unk0[52]; ///< 0x0
    s32 selectIndex; ///< 0x34
} cmpStatusSelectEntry;
SIZE_ASSERT(cmpStatusSelectEntry, 56);
OFFSET_ASSERT(cmpStatusSelectEntry, unk0, 0);
OFFSET_ASSERT(cmpStatusSelectEntry, selectIndex, 52);

/// Size 0x38.
typedef struct cmpStatusSelect_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pHandle; ///< 0x28
    cmpStatusSelectEntry *pEntry; ///< 0x30
} cmpStatusSelect;
SIZE_ASSERT(cmpStatusSelect, 56);
OFFSET_ASSERT(cmpStatusSelect, unk0, 0);
OFFSET_ASSERT(cmpStatusSelect, pHandle, 40);
OFFSET_ASSERT(cmpStatusSelect, pEntry, 48);

/// Size 0x2040.
typedef struct cmpStatusSequenceWork_tag
{
    u8 unk0[8248]; ///< 0x0
    s64 pCampWork; ///< 0x2038
} cmpStatusSequenceWork;
SIZE_ASSERT(cmpStatusSequenceWork, 8256);
OFFSET_ASSERT(cmpStatusSequenceWork, unk0, 0);
OFFSET_ASSERT(cmpStatusSequenceWork, pCampWork, 8248);

/// Size 0x2040.
typedef struct cmpStatusSkillWork_tag
{
    u8 unk0[130]; ///< 0x0
    s16 activeCount; ///< 0x82
    u8 unk84[364]; ///< 0x84
    cmpStatusFlagSlot mainFlags; ///< 0x1F0
    u8 unk1f8[12]; ///< 0x1F8
    s16 skillCount; ///< 0x204
    u8 unk206[4222]; ///< 0x206
    cmpStatusFlagSlot flagSlot1; ///< 0x1284
    u8 unk128c[156]; ///< 0x128C
    cmpStatusFlagSlot flagSlot2; ///< 0x1328
    u8 unk1330[156]; ///< 0x1330
    cmpStatusFlagSlot flagSlot3; ///< 0x13CC
    u8 unk13d4[156]; ///< 0x13D4
    cmpStatusFlagSlot flagSlot4; ///< 0x1470
    u8 unk1478[156]; ///< 0x1478
    cmpStatusFlagSlot flagSlot5; ///< 0x1514
    u8 unk151c[156]; ///< 0x151C
    cmpStatusFlagSlot flagSlot6; ///< 0x15B8
    u8 unk15c0[156]; ///< 0x15C0
    cmpStatusFlagSlot flagSlot7; ///< 0x165C
    u8 unk1664[156]; ///< 0x1664
    cmpStatusFlagSlot flagSlot8; ///< 0x1700
    u8 unk1708[156]; ///< 0x1708
    cmpStatusFlagSlot flagSlot9; ///< 0x17A4
    u8 unk17ac[156]; ///< 0x17AC
    cmpStatusFlagSlot flagSlot10; ///< 0x1848
    u8 unk1850[568]; ///< 0x1850
    u8 entryData[1456]; ///< 0x1A88
    s64 pStatusEffect; ///< 0x2038
} cmpStatusSkillWork;
SIZE_ASSERT(cmpStatusSkillWork, 8256);
OFFSET_ASSERT(cmpStatusSkillWork, unk0, 0);
OFFSET_ASSERT(cmpStatusSkillWork, activeCount, 130);
OFFSET_ASSERT(cmpStatusSkillWork, unk84, 132);
OFFSET_ASSERT(cmpStatusSkillWork, mainFlags, 496);
OFFSET_ASSERT(cmpStatusSkillWork, unk1f8, 504);
OFFSET_ASSERT(cmpStatusSkillWork, skillCount, 516);
OFFSET_ASSERT(cmpStatusSkillWork, unk206, 518);
OFFSET_ASSERT(cmpStatusSkillWork, flagSlot1, 4740);
OFFSET_ASSERT(cmpStatusSkillWork, unk128c, 4748);
OFFSET_ASSERT(cmpStatusSkillWork, flagSlot2, 4904);
OFFSET_ASSERT(cmpStatusSkillWork, unk1330, 4912);
OFFSET_ASSERT(cmpStatusSkillWork, flagSlot3, 5068);
OFFSET_ASSERT(cmpStatusSkillWork, unk13d4, 5076);
OFFSET_ASSERT(cmpStatusSkillWork, flagSlot4, 5232);
OFFSET_ASSERT(cmpStatusSkillWork, unk1478, 5240);
OFFSET_ASSERT(cmpStatusSkillWork, flagSlot5, 5396);
OFFSET_ASSERT(cmpStatusSkillWork, unk151c, 5404);
OFFSET_ASSERT(cmpStatusSkillWork, flagSlot6, 5560);
OFFSET_ASSERT(cmpStatusSkillWork, unk15c0, 5568);
OFFSET_ASSERT(cmpStatusSkillWork, flagSlot7, 5724);
OFFSET_ASSERT(cmpStatusSkillWork, unk1664, 5732);
OFFSET_ASSERT(cmpStatusSkillWork, flagSlot8, 5888);
OFFSET_ASSERT(cmpStatusSkillWork, unk1708, 5896);
OFFSET_ASSERT(cmpStatusSkillWork, flagSlot9, 6052);
OFFSET_ASSERT(cmpStatusSkillWork, unk17ac, 6060);
OFFSET_ASSERT(cmpStatusSkillWork, flagSlot10, 6216);
OFFSET_ASSERT(cmpStatusSkillWork, unk1850, 6224);
OFFSET_ASSERT(cmpStatusSkillWork, entryData, 6792);
OFFSET_ASSERT(cmpStatusSkillWork, pStatusEffect, 8248);

/// Size 0x206.
typedef struct cmpStatusSlots_tag
{
    u16 playerOps[25]; ///< 0x0
    s16 curSlot; ///< 0x32
    u8 unk34[444]; ///< 0x34
    u16 slotOps[10]; ///< 0x1F0
    s16 slotCount; ///< 0x204
} cmpStatusSlots;
SIZE_ASSERT(cmpStatusSlots, 518);
OFFSET_ASSERT(cmpStatusSlots, playerOps, 0);
OFFSET_ASSERT(cmpStatusSlots, curSlot, 50);
OFFSET_ASSERT(cmpStatusSlots, unk34, 52);
OFFSET_ASSERT(cmpStatusSlots, slotOps, 496);
OFFSET_ASSERT(cmpStatusSlots, slotCount, 516);

/// Size 0x194E.
typedef struct cmpStatusState_tag
{
    u8 unk0[6476]; ///< 0x0
    s16 flags; ///< 0x194C
} cmpStatusState;
SIZE_ASSERT(cmpStatusState, 6478);
OFFSET_ASSERT(cmpStatusState, unk0, 0);
OFFSET_ASSERT(cmpStatusState, flags, 6476);

/// Size 0x1C.
typedef struct cmpStatusSync_tag
{
    u8 unk0[24]; ///< 0x0
    s32 state; ///< 0x18
} cmpStatusSync;
SIZE_ASSERT(cmpStatusSync, 28);
OFFSET_ASSERT(cmpStatusSync, unk0, 0);
OFFSET_ASSERT(cmpStatusSync, state, 24);

/// Size 0x2170.
typedef struct cmpStatusTaskWait_tag
{
    u8 unk0[8552]; ///< 0x0
    gfdTask *pTask; ///< 0x2168
} cmpStatusTaskWait;
SIZE_ASSERT(cmpStatusTaskWait, 8560);
OFFSET_ASSERT(cmpStatusTaskWait, unk0, 0);
OFFSET_ASSERT(cmpStatusTaskWait, pTask, 8552);

/// Size 0x11.
typedef struct cmpStatusView_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpStatusView;
SIZE_ASSERT(cmpStatusView, 17);
OFFSET_ASSERT(cmpStatusView, unk0, 0);
OFFSET_ASSERT(cmpStatusView, unk10, 16);

/// Size 0x127C.
typedef struct cmpStatusWork_tag
{
    u8 unk0[52]; ///< 0x0
    s16 enabled; ///< 0x34
    u8 unk36[394]; ///< 0x36
    s32 state; ///< 0x1C0
    s32 unk1c4; ///< 0x1C4
    s32 unk1c8; ///< 0x1C8
    s32 unk1cc; ///< 0x1CC
    u8 unk1d0[4010]; ///< 0x1D0
    s16 index; ///< 0x117A
    f32 barPosX; ///< 0x117C
    f32 field_1180; ///< 0x1180
    s32 scale; ///< 0x1184
    u8 unk1188[8]; ///< 0x1188
    s32 curLeft; ///< 0x1190
    s32 curTop; ///< 0x1194
    s32 curWidth; ///< 0x1198
    s32 curHeight; ///< 0x119C
    s32 curMin; ///< 0x11A0
    s32 curMax; ///< 0x11A4
    s32 curStep; ///< 0x11A8
    s32 curEnd; ///< 0x11AC
    s32 prevLeft; ///< 0x11B0
    s32 prevTop; ///< 0x11B4
    s32 prevWidth; ///< 0x11B8
    s32 prevHeight; ///< 0x11BC
    s32 prevMin; ///< 0x11C0
    s32 prevMax; ///< 0x11C4
    s32 prevStep; ///< 0x11C8
    s32 prevEnd; ///< 0x11CC
    s32 entryId; ///< 0x11D0
    s32 entryFlags; ///< 0x11D4
    s32 entryMin; ///< 0x11D8
    s32 entryMax; ///< 0x11DC
    s32 entryX; ///< 0x11E0
    s32 entryY; ///< 0x11E4
    s32 entryW; ///< 0x11E8
    s32 entryH; ///< 0x11EC
    u8 unk11f0[24]; ///< 0x11F0
    f32 offsetX; ///< 0x1208
    f32 offsetY; ///< 0x120C
    u8 unk1210[8]; ///< 0x1210
    f32 spin; ///< 0x1218
    u8 unk121c[64]; ///< 0x121C
    f32 dotX; ///< 0x125C
    f32 dotY; ///< 0x1260
    f32 beamX; ///< 0x1264
    f32 beamY; ///< 0x1268
    f32 rimX; ///< 0x126C
    f32 rimY; ///< 0x1270
    f32 edgeX; ///< 0x1274
    f32 edgeY; ///< 0x1278
} cmpStatusWork;
SIZE_ASSERT(cmpStatusWork, 4732);
OFFSET_ASSERT(cmpStatusWork, unk0, 0);
OFFSET_ASSERT(cmpStatusWork, enabled, 52);
OFFSET_ASSERT(cmpStatusWork, unk36, 54);
OFFSET_ASSERT(cmpStatusWork, state, 448);
OFFSET_ASSERT(cmpStatusWork, unk1c4, 452);
OFFSET_ASSERT(cmpStatusWork, unk1c8, 456);
OFFSET_ASSERT(cmpStatusWork, unk1cc, 460);
OFFSET_ASSERT(cmpStatusWork, unk1d0, 464);
OFFSET_ASSERT(cmpStatusWork, index, 4474);
OFFSET_ASSERT(cmpStatusWork, barPosX, 4476);
OFFSET_ASSERT(cmpStatusWork, field_1180, 4480);
OFFSET_ASSERT(cmpStatusWork, scale, 4484);
OFFSET_ASSERT(cmpStatusWork, unk1188, 4488);
OFFSET_ASSERT(cmpStatusWork, curLeft, 4496);
OFFSET_ASSERT(cmpStatusWork, curTop, 4500);
OFFSET_ASSERT(cmpStatusWork, curWidth, 4504);
OFFSET_ASSERT(cmpStatusWork, curHeight, 4508);
OFFSET_ASSERT(cmpStatusWork, curMin, 4512);
OFFSET_ASSERT(cmpStatusWork, curMax, 4516);
OFFSET_ASSERT(cmpStatusWork, curStep, 4520);
OFFSET_ASSERT(cmpStatusWork, curEnd, 4524);
OFFSET_ASSERT(cmpStatusWork, prevLeft, 4528);
OFFSET_ASSERT(cmpStatusWork, prevTop, 4532);
OFFSET_ASSERT(cmpStatusWork, prevWidth, 4536);
OFFSET_ASSERT(cmpStatusWork, prevHeight, 4540);
OFFSET_ASSERT(cmpStatusWork, prevMin, 4544);
OFFSET_ASSERT(cmpStatusWork, prevMax, 4548);
OFFSET_ASSERT(cmpStatusWork, prevStep, 4552);
OFFSET_ASSERT(cmpStatusWork, prevEnd, 4556);
OFFSET_ASSERT(cmpStatusWork, entryId, 4560);
OFFSET_ASSERT(cmpStatusWork, entryFlags, 4564);
OFFSET_ASSERT(cmpStatusWork, entryMin, 4568);
OFFSET_ASSERT(cmpStatusWork, entryMax, 4572);
OFFSET_ASSERT(cmpStatusWork, entryX, 4576);
OFFSET_ASSERT(cmpStatusWork, entryY, 4580);
OFFSET_ASSERT(cmpStatusWork, entryW, 4584);
OFFSET_ASSERT(cmpStatusWork, entryH, 4588);
OFFSET_ASSERT(cmpStatusWork, unk11f0, 4592);
OFFSET_ASSERT(cmpStatusWork, offsetX, 4616);
OFFSET_ASSERT(cmpStatusWork, offsetY, 4620);
OFFSET_ASSERT(cmpStatusWork, unk1210, 4624);
OFFSET_ASSERT(cmpStatusWork, spin, 4632);
OFFSET_ASSERT(cmpStatusWork, unk121c, 4636);
OFFSET_ASSERT(cmpStatusWork, dotX, 4700);
OFFSET_ASSERT(cmpStatusWork, dotY, 4704);
OFFSET_ASSERT(cmpStatusWork, beamX, 4708);
OFFSET_ASSERT(cmpStatusWork, beamY, 4712);
OFFSET_ASSERT(cmpStatusWork, rimX, 4716);
OFFSET_ASSERT(cmpStatusWork, rimY, 4720);
OFFSET_ASSERT(cmpStatusWork, edgeX, 4724);
OFFSET_ASSERT(cmpStatusWork, edgeY, 4728);

/// Size 0x58.
typedef struct cmpStatus_tag
{
    u8 unk0[8]; ///< 0x0
    cmpStatusFactory *pFactory; ///< 0x8
    s64 pRef; ///< 0x10
    cmpStatusView *pView; ///< 0x18
    cmpStatusList *pList; ///< 0x20
    s64 pItems; ///< 0x28
    s64 pSlot; ///< 0x30
    s64 pInput; ///< 0x38
    s64 pTable; ///< 0x40
    s64 pSelect; ///< 0x48
    s64 pCursor; ///< 0x50
} cmpStatus;
SIZE_ASSERT(cmpStatus, 88);
OFFSET_ASSERT(cmpStatus, unk0, 0);
OFFSET_ASSERT(cmpStatus, pFactory, 8);
OFFSET_ASSERT(cmpStatus, pRef, 16);
OFFSET_ASSERT(cmpStatus, pView, 24);
OFFSET_ASSERT(cmpStatus, pList, 32);
OFFSET_ASSERT(cmpStatus, pItems, 40);
OFFSET_ASSERT(cmpStatus, pSlot, 48);
OFFSET_ASSERT(cmpStatus, pInput, 56);
OFFSET_ASSERT(cmpStatus, pTable, 64);
OFFSET_ASSERT(cmpStatus, pSelect, 72);
OFFSET_ASSERT(cmpStatus, pCursor, 80);

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpStatusRelease(cmpStatus *a0);
u32 *cmpStatusInit(cmpStatus *a0, cmpStatusParam *a1);
u32 *cmpStatusInitCard(cmpStatus *a0, cmpStatusCardWork *a1);
s64 cmpStatusInitSwitches(cmpStatus *a0);
s64 cmpStatusSetSelect(cmpStatusSelect *a0, s32 a1);
s64 cmpStatusSetInput(cmpStatusInput *a0, char a1);
s64 cmpStatusInputDisableSlot(s64 a1, s64 a2);
s64 cmpStatusInputEnable(cmpStatusInputPair *a0);
s64 cmpStatusInputDisable(cmpStatusInputPair *a0);
f32 *cmpStatusKeyhelpSet(cmpStatusInputPair *a0, char a1);
s64 cmpStatusDrawInit(void *a0);
s64 cmpStatusMenuUpdateFusionFlags(cmpStatusMenuWork *a0, long double a1);
char cmpChgActionCampStatus(_cmp_status_draw_type *cmpStatusDraw, char Action);
s32 cmpStatusSyncOnce(cmpStatusSync *pSync);
s32 cmpStatusSetCursorIndex(cmpStatusCursorWork *a0, s32 a1, u32 a2);
void cmpStatusBgSetup(cmpStatusWork *a0, char a1);
bool cmpStatusIsFlagSet(void);
#ifdef __cplusplus
void cmpPersonaStatusMouseUpdate(cmpPersonaMouseWork *a1, u64 a2);
#else
void cmpPersonaStatusMouseUpdate(void *a1, u64 a2);
#endif
#ifdef __cplusplus
s32 cmpStatusPersonaMouseDraw(cmpPersonaMouseWork *a1);
#else
s32 cmpStatusPersonaMouseDraw(void *a1);
#endif
#ifdef __cplusplus
s64 cmpStatusDetailDraw(cmpPersonaMouseWork *a1, u64 a2);
#else
s64 cmpStatusDetailDraw(void *a1, u64 a2);
#endif
s64 cmpStatusQstScrInitLayout(cmpStatusSequenceWork *a0);
void cmpStatusNoopEnter(void);
s64 cmpStatusCursorMoveUp(cmpStatusCursorWork *a0);
s64 cmpStatusCursorMoveDown(cmpStatusCursorWork *a0);
s32 cmpStatusIsReady(cmpStatusCursorWork *pWork);
void cmpStatusRandomizePos(cmpStatusCursorWork *a0);
void cmpStatusSetFlag(cmpStatusState *pState, char bSet);
void cmpStatusNoopLineup(void);
void cmpStatusNoopChgAct(void);
void cmpUpdateForceCampStatus(cmpStatusForceWork *a0);
char cmpAnimSyncCampStatus(_cmp_status_draw_type *cmpStatusDraw);
gfdTask *cmpStatusPersonaReset(cmpStatusPersona *pPersona);
void cmpDestroyCampItem(cmpCampItemWork *a0);
s32 cmpStatusFusionEffectUpdate(cmpStatusSkillWork *a0, s32 a1);
s32 cmpStatusGetRemain(cmpStatusCounter *pCounter);
s64 cmpStatusSetSlot(cmpStatusSlots *a0, s32 a1);
void cmpStatusBeforeEndProc(_cmp_status_draw_type *cmpStatusDraw);
s32 cmpStatusWaitTaskEnd(cmpStatusTaskWait *a0);
s64 cmpStatusPanelAct(cmpStatusPanelMsgOwner *a0, s16 a1, s64 a2);
void cmpStatusPanelSelect(cmpStatusPanelCtx *pCtx, s32 index, s32 mode);
bool cmpStatusPanelViewUpdate(cmpStatusPanelCtx *pCtx);
gfdTask *cmpStatusHeroParaTaskStart(cmpStatusHeroParaTarget *a0, cmpStatusHeroParaCurrent *a1);
s64 cmpStatusHeroParaTaskStartEmpty(s64 a1, s64 a2);
s32 cmpStatusHeroParaCheckEnd(void);
gfdTask *fldStatusHeroParaSetFlag(void);
s32 fldStatusHeroParaCheckFlag(void);
gfdTask *cmpStatusHeroParaSetBit4(void);
s32 cmpStatusHeroParaCheckBit6(void);
gfdTask *cmpStatusHeroParaSetModeA(void);
gfdTask *cmpStatusHeroParaSetModeB(void);
gfdTask *cmpStatusHeroParaSetBit10(void);
s32 cmpStatusHeroParaIsClosed(void);
s64 cmpMiscQstScrMain(gfdTask *id, f32 deltaTime) HIDDEN;
s64 cmpStatusLevelupTaskExit(gfdTask *a0) HIDDEN;
s64 cmpStatusLevelupStart(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, s64 a9, s64 a10);
s32 cmpStatusLevelupCheckEnd(void);
s64 cmpStatusGetObjectClassName(void);
void cmpFusionEffectUpdate(cmpStatusMenuWork *a0, s32 a1);
s32 cmpStatusCombSkillEffectCreate(cmpStatusEffectWork *a0, s32 a1, f32 a2);
extern f32 cmpStatusKeyBindParam[2] HIDDEN;
extern u32 CMP_STATUS_KEYHELP_SLOTS_A[8] HIDDEN;
extern u32 CMP_STATUS_KEYHELP_SLOTS_B[8] HIDDEN;
extern f32 cmpStatusRowPos[8] HIDDEN;
extern fldWinTextureInfo cmpLevelupTextureInfo HIDDEN;
extern u32 cmpStatusParamTable[11] HIDDEN;
extern u32 cmpRootColorTable[5] HIDDEN;
extern const char *cmpStatusTextPtr00;
extern const char *cmpStatusTextPtr01 HIDDEN;
extern const char *cmpStatusTextPtr02 HIDDEN;
extern const char *cmpStatusTextPtr03 HIDDEN;
extern const char *cmpStatusTextPtr04 HIDDEN;
extern const char *cmpStatusTextPtr05 HIDDEN;
extern const char *cmpStatusTextPtr06;
extern const char *cmpStatusTextPtr07 HIDDEN;
extern const char *cmpStatusTextPtr08 HIDDEN;
extern const char *cmpStatusTextPtr09 HIDDEN;
extern const char *cmpStatusTextPtr10 HIDDEN;
extern const char *cmpStatusTextPtr11 HIDDEN;
extern const char *cmpStatusTextPtr12;
extern const char *cmpStatusTextPtr13 HIDDEN;
extern const char *cmpStatusTextPtr14 HIDDEN;
extern const char *cmpStatusTextPtr15 HIDDEN;
extern const char *cmpStatusTextPtr16 HIDDEN;
extern const char *cmpStatusTextPtr17 HIDDEN;
extern const char *cmpStatusTextPtr18;
extern const char *cmpStatusTextPtr19 HIDDEN;
extern const char *cmpStatusTextPtr20 HIDDEN;
extern const char *cmpStatusTextPtr21 HIDDEN;
extern const char *cmpStatusTextPtr22 HIDDEN;
extern const char *cmpStatusTextPtr23 HIDDEN;
extern const char *cmpStatusTextPtr24;
extern const char *cmpStatusTextPtr25 HIDDEN;
extern const char *cmpStatusTextPtr26 HIDDEN;
extern const char *cmpStatusTextPtr27 HIDDEN;
extern const char *cmpStatusTextPtr28 HIDDEN;
extern const char *cmpStatusTextPtr29 HIDDEN;
extern const char *cmpStatusTextPtr30;
extern const char *cmpStatusTextPtr31 HIDDEN;
extern const char *cmpStatusTextPtr32 HIDDEN;
extern const char *cmpStatusTextPtr33 HIDDEN;
extern const char *cmpStatusTextPtr34 HIDDEN;
extern const char *cmpStatusTextPtr35 HIDDEN;
extern const char *cmpStatusTextPtr36;
extern const char *cmpStatusTextPtr37 HIDDEN;
extern const char *cmpStatusTextPtr38 HIDDEN;
extern const char *cmpStatusTextPtr39 HIDDEN;
extern const char *cmpStatusTextPtr40 HIDDEN;
extern const char *cmpStatusTextPtr41 HIDDEN;
extern const char *cmpStatusTextPtr42;
extern const char *cmpStatusTextPtr43 HIDDEN;
extern const char *cmpStatusTextPtr44 HIDDEN;
extern const char *cmpStatusTextPtr45 HIDDEN;
extern const char *cmpStatusTextPtr46 HIDDEN;
extern const char *cmpStatusTextPtr47 HIDDEN;
extern const char *cmpStatusTextPtr48;
extern const char *cmpStatusTextPtr49 HIDDEN;
extern const char *cmpStatusTextPtr50 HIDDEN;
extern const char *cmpStatusTextPtr51 HIDDEN;
extern const char *cmpStatusTextPtr52 HIDDEN;
extern const char *cmpStatusTextPtr53 HIDDEN;
extern const char *cmpStatusTextPtr54;
extern const char *cmpStatusTextPtr55 HIDDEN;
extern const char *cmpStatusTextPtr56 HIDDEN;
extern const char *cmpStatusTextPtr57 HIDDEN;
extern const char *cmpStatusTextPtr58 HIDDEN;
extern const char *cmpStatusTextPtr59 HIDDEN;
extern const char *cmpStatusTextPtr60;
extern const char *cmpStatusTextPtr61 HIDDEN;
extern const char *cmpStatusTextPtr62 HIDDEN;
extern const char *cmpStatusTextPtr63 HIDDEN;
extern const char *cmpStatusTextPtr64 HIDDEN;
extern const char *cmpStatusTextPtr65 HIDDEN;
extern const char *cmpStatusObjectClassName;
extern const char *cmpStatusNameTable[11] HIDDEN;
extern f32 cmpEquipFloatTable[8] HIDDEN;
extern f32 cmpStatusFloatTableB[8] HIDDEN;
extern f32 cmpFrameBaseQuadUv[8] HIDDEN;
extern s64 cmpRectParamPtrA[0] HIDDEN;
#ifdef __cplusplus
}
#endif
