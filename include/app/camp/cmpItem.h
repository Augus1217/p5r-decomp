#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/camp/cmpSeqBase.h"
#include "app/camp/cmpStateBase.h"

struct _EX_DATA
{
    s32 flag;
    s32 cnt;
    s32 wait;
    s32 max;
    s32 moveID;
    f32 length;
    f32 rotate;
};
SIZE_ASSERT(_EX_DATA, 28);
OFFSET_ASSERT(_EX_DATA, flag, 0);
OFFSET_ASSERT(_EX_DATA, cnt, 4);
OFFSET_ASSERT(_EX_DATA, wait, 8);
OFFSET_ASSERT(_EX_DATA, max, 12);
OFFSET_ASSERT(_EX_DATA, moveID, 16);
OFFSET_ASSERT(_EX_DATA, length, 20);
OFFSET_ASSERT(_EX_DATA, rotate, 24);

struct _cmpItemBag_t
{
    s16 id;
    s16 num;
};
SIZE_ASSERT(_cmpItemBag_t, 4);
OFFSET_ASSERT(_cmpItemBag_t, id, 0);
OFFSET_ASSERT(_cmpItemBag_t, num, 2);

struct _cmpItemCurPoint_t
{
    s32 cnt;
    s32 max;
    f32 ofsX;
    f32 ofsY;
    f32 stX;
    f32 stY;
    f32 edX;
    f32 edY;
};
SIZE_ASSERT(_cmpItemCurPoint_t, 32);
OFFSET_ASSERT(_cmpItemCurPoint_t, cnt, 0);
OFFSET_ASSERT(_cmpItemCurPoint_t, max, 4);
OFFSET_ASSERT(_cmpItemCurPoint_t, ofsX, 8);
OFFSET_ASSERT(_cmpItemCurPoint_t, ofsY, 12);
OFFSET_ASSERT(_cmpItemCurPoint_t, stX, 16);
OFFSET_ASSERT(_cmpItemCurPoint_t, stY, 20);
OFFSET_ASSERT(_cmpItemCurPoint_t, edX, 24);
OFFSET_ASSERT(_cmpItemCurPoint_t, edY, 28);

struct _cmpItemCurAnime_t
{
    s16 animeType;
    s16 timer;
    gfdCommonVec2_tag pos;
    _cmpItemCurPoint_t point[4];
    _EX_DATA EX_DATA[10];
};
SIZE_ASSERT(_cmpItemCurAnime_t, 420);
OFFSET_ASSERT(_cmpItemCurAnime_t, animeType, 0);
OFFSET_ASSERT(_cmpItemCurAnime_t, timer, 2);
OFFSET_ASSERT(_cmpItemCurAnime_t, pos, 4);
OFFSET_ASSERT(_cmpItemCurAnime_t, point, 12);
OFFSET_ASSERT(_cmpItemCurAnime_t, EX_DATA, 140);

struct _cmpItemPC_t
{
    f32 ofsX;
    f32 sX;
    f32 eX;
    s16 timer;
    s16 reserve;
    u8 alpha;
    u8 sAlpha;
    u8 eAlpha;
    u8 pad;
};
SIZE_ASSERT(_cmpItemPC_t, 20);
OFFSET_ASSERT(_cmpItemPC_t, ofsX, 0);
OFFSET_ASSERT(_cmpItemPC_t, sX, 4);
OFFSET_ASSERT(_cmpItemPC_t, eX, 8);
OFFSET_ASSERT(_cmpItemPC_t, timer, 12);
OFFSET_ASSERT(_cmpItemPC_t, reserve, 14);
OFFSET_ASSERT(_cmpItemPC_t, alpha, 16);
OFFSET_ASSERT(_cmpItemPC_t, sAlpha, 17);
OFFSET_ASSERT(_cmpItemPC_t, eAlpha, 18);
OFFSET_ASSERT(_cmpItemPC_t, pad, 19);

struct _cmpItemPS_t
{
    gfdCommonVec2_tag pos;
    gfdCommonVec2_tag sPos;
    gfdCommonVec2_tag ePos;
    s16 timer;
    s16 maxTime;
    u8 alpha;
    u8 sAlpha;
    u8 eAlpha;
    u8 pad;
};
SIZE_ASSERT(_cmpItemPS_t, 32);
OFFSET_ASSERT(_cmpItemPS_t, pos, 0);
OFFSET_ASSERT(_cmpItemPS_t, sPos, 8);
OFFSET_ASSERT(_cmpItemPS_t, ePos, 16);
OFFSET_ASSERT(_cmpItemPS_t, timer, 24);
OFFSET_ASSERT(_cmpItemPS_t, maxTime, 26);
OFFSET_ASSERT(_cmpItemPS_t, alpha, 28);
OFFSET_ASSERT(_cmpItemPS_t, sAlpha, 29);
OFFSET_ASSERT(_cmpItemPS_t, eAlpha, 30);
OFFSET_ASSERT(_cmpItemPS_t, pad, 31);

struct _cmpItemPos_t
{
    f32 diffX;
    f32 rotate;
};
SIZE_ASSERT(_cmpItemPos_t, 8);
OFFSET_ASSERT(_cmpItemPos_t, diffX, 0);
OFFSET_ASSERT(_cmpItemPos_t, rotate, 4);

struct _cmp_item_type
{
    s32 mode;
    s32 Action;
    s32 DispFlag;
    s16 cursor[4];
    s16 kep_cursor[4];
    _cmpItemBag_t itemList[36863];
    s16 ItemListMax;
    u8 unk2401a[2];
    _cmpItemPos_t itemPos[9];
    s16 psList[12];
    s16 psListMax;
    s16 keyHelpType;
    void *pSprM;
    _cmpSeqBase_t seqBase[12];
    _cmpStateBase_t stateBase[6];
    _cmpItemPC_t pcParts[9];
    _cmpItemPS_t psParts[12];
    u8 unk244cc[4];
    void *pSHelp;
    void *psProc;
    void *skcProc;
    u8 partyPnl[3060];
    s16 memberList[9];
    s16 memberListMax;
    _cmpItemCurAnime_t curAnime[4];
    f32 helpRot;
    u8 unk25784[4];
};
SIZE_ASSERT(_cmp_item_type, 153480);
OFFSET_ASSERT(_cmp_item_type, mode, 0);
OFFSET_ASSERT(_cmp_item_type, Action, 4);
OFFSET_ASSERT(_cmp_item_type, DispFlag, 8);
OFFSET_ASSERT(_cmp_item_type, cursor, 12);
OFFSET_ASSERT(_cmp_item_type, kep_cursor, 20);
OFFSET_ASSERT(_cmp_item_type, itemList, 28);
OFFSET_ASSERT(_cmp_item_type, ItemListMax, 147480);
OFFSET_ASSERT(_cmp_item_type, unk2401a, 147482);
OFFSET_ASSERT(_cmp_item_type, itemPos, 147484);
OFFSET_ASSERT(_cmp_item_type, psList, 147556);
OFFSET_ASSERT(_cmp_item_type, psListMax, 147580);
OFFSET_ASSERT(_cmp_item_type, keyHelpType, 147582);
OFFSET_ASSERT(_cmp_item_type, pSprM, 147584);
OFFSET_ASSERT(_cmp_item_type, seqBase, 147592);
OFFSET_ASSERT(_cmp_item_type, stateBase, 147976);
OFFSET_ASSERT(_cmp_item_type, pcParts, 148120);
OFFSET_ASSERT(_cmp_item_type, psParts, 148300);
OFFSET_ASSERT(_cmp_item_type, unk244cc, 148684);
OFFSET_ASSERT(_cmp_item_type, pSHelp, 148688);
OFFSET_ASSERT(_cmp_item_type, psProc, 148696);
OFFSET_ASSERT(_cmp_item_type, skcProc, 148704);
OFFSET_ASSERT(_cmp_item_type, partyPnl, 148712);
OFFSET_ASSERT(_cmp_item_type, memberList, 151772);
OFFSET_ASSERT(_cmp_item_type, memberListMax, 151790);
OFFSET_ASSERT(_cmp_item_type, curAnime, 151792);
OFFSET_ASSERT(_cmp_item_type, helpRot, 153472);
OFFSET_ASSERT(_cmp_item_type, unk25784, 153476);

struct _cmp_item_draw_type
{
    u8 mulAlpha;
    u8 dmy[3];
    gfdCommonVec2_tag basePos;
    s16 exitTimer;
    u8 unke[2];
    s32 nLineNum;
    u8 unk14[4];
    _cmp_item_type cmpItem;
    u8 unk257a0[143392];
};
SIZE_ASSERT(_cmp_item_draw_type, 296896);
OFFSET_ASSERT(_cmp_item_draw_type, mulAlpha, 0);
OFFSET_ASSERT(_cmp_item_draw_type, dmy, 1);
OFFSET_ASSERT(_cmp_item_draw_type, basePos, 4);
OFFSET_ASSERT(_cmp_item_draw_type, exitTimer, 12);
OFFSET_ASSERT(_cmp_item_draw_type, unke, 14);
OFFSET_ASSERT(_cmp_item_draw_type, nLineNum, 16);
OFFSET_ASSERT(_cmp_item_draw_type, unk14, 20);
OFFSET_ASSERT(_cmp_item_draw_type, cmpItem, 24);
OFFSET_ASSERT(_cmp_item_draw_type, unk257a0, 153504);

struct cmpCampItemEntry_tag
{
    u8 unk0[32];
    s32 kind;
    u8 unk24[4];
};
SIZE_ASSERT(cmpCampItemEntry_tag, 40);
OFFSET_ASSERT(cmpCampItemEntry_tag, unk0, 0);
OFFSET_ASSERT(cmpCampItemEntry_tag, kind, 32);
OFFSET_ASSERT(cmpCampItemEntry_tag, unk24, 36);

struct cmpForceCampItemWork_tag
{
    u8 unk0[76];
    f32 zoomStart;
    f32 zoomEnd;
    u8 unk54[24];
    f32 panStart;
    f32 panEnd;
    u8 unk74[24];
    f32 tiltStart;
    f32 tiltEnd;
    u8 unk94[24];
    f32 rollStart;
    f32 rollEnd;
    u8 unkb4[24];
    f32 slideStart;
    f32 slideEnd;
    u8 unkd4[24];
    f32 spinStart;
    f32 spinEnd;
    u8 unkf4[24];
    f32 driftStart;
    f32 driftEnd;
    u8 unk114[24];
    f32 liftStart;
    f32 liftEnd;
    u8 unk134[24];
    f32 swayStart;
    f32 swayEnd;
    u8 unk154[24];
    f32 fadeStart;
    f32 fadeEnd;
    u8 unk174[24];
    f32 shakeStart;
    f32 shakeEnd;
    u8 unk194[20];
    f32 brightCur;
    f32 brightGoal;
    u8 unk1b0[16];
    f32 contrastCur;
    f32 contrastGoal;
    u8 unk1c8[16];
    f32 saturateCur;
    f32 saturateGoal;
    u8 unk1e0[16];
    f32 glossCur;
    f32 glossGoal;
    u8 unk1f8[16];
    f32 hazeCur;
    f32 hazeGoal;
    u8 unk210[16];
    f32 bloomCur;
    f32 bloomGoal;
    u8 unk228[16];
    f32 grainCur;
    f32 grainGoal;
    u8 unk240[16];
    f32 vignetteCur;
    f32 vignetteGoal;
    u8 unk258[16];
    f32 sharpCur;
    f32 sharpGoal;
};
SIZE_ASSERT(cmpForceCampItemWork_tag, 624);
OFFSET_ASSERT(cmpForceCampItemWork_tag, unk0, 0);
OFFSET_ASSERT(cmpForceCampItemWork_tag, zoomStart, 76);
OFFSET_ASSERT(cmpForceCampItemWork_tag, zoomEnd, 80);
OFFSET_ASSERT(cmpForceCampItemWork_tag, unk54, 84);
OFFSET_ASSERT(cmpForceCampItemWork_tag, panStart, 108);
OFFSET_ASSERT(cmpForceCampItemWork_tag, panEnd, 112);
OFFSET_ASSERT(cmpForceCampItemWork_tag, unk74, 116);
OFFSET_ASSERT(cmpForceCampItemWork_tag, tiltStart, 140);
OFFSET_ASSERT(cmpForceCampItemWork_tag, tiltEnd, 144);
OFFSET_ASSERT(cmpForceCampItemWork_tag, unk94, 148);
OFFSET_ASSERT(cmpForceCampItemWork_tag, rollStart, 172);
OFFSET_ASSERT(cmpForceCampItemWork_tag, rollEnd, 176);
OFFSET_ASSERT(cmpForceCampItemWork_tag, unkb4, 180);
OFFSET_ASSERT(cmpForceCampItemWork_tag, slideStart, 204);
OFFSET_ASSERT(cmpForceCampItemWork_tag, slideEnd, 208);
OFFSET_ASSERT(cmpForceCampItemWork_tag, unkd4, 212);
OFFSET_ASSERT(cmpForceCampItemWork_tag, spinStart, 236);
OFFSET_ASSERT(cmpForceCampItemWork_tag, spinEnd, 240);
OFFSET_ASSERT(cmpForceCampItemWork_tag, unkf4, 244);
OFFSET_ASSERT(cmpForceCampItemWork_tag, driftStart, 268);
OFFSET_ASSERT(cmpForceCampItemWork_tag, driftEnd, 272);
OFFSET_ASSERT(cmpForceCampItemWork_tag, unk114, 276);
OFFSET_ASSERT(cmpForceCampItemWork_tag, liftStart, 300);
OFFSET_ASSERT(cmpForceCampItemWork_tag, liftEnd, 304);
OFFSET_ASSERT(cmpForceCampItemWork_tag, unk134, 308);
OFFSET_ASSERT(cmpForceCampItemWork_tag, swayStart, 332);
OFFSET_ASSERT(cmpForceCampItemWork_tag, swayEnd, 336);
OFFSET_ASSERT(cmpForceCampItemWork_tag, unk154, 340);
OFFSET_ASSERT(cmpForceCampItemWork_tag, fadeStart, 364);
OFFSET_ASSERT(cmpForceCampItemWork_tag, fadeEnd, 368);
OFFSET_ASSERT(cmpForceCampItemWork_tag, unk174, 372);
OFFSET_ASSERT(cmpForceCampItemWork_tag, shakeStart, 396);
OFFSET_ASSERT(cmpForceCampItemWork_tag, shakeEnd, 400);
OFFSET_ASSERT(cmpForceCampItemWork_tag, unk194, 404);
OFFSET_ASSERT(cmpForceCampItemWork_tag, brightCur, 424);
OFFSET_ASSERT(cmpForceCampItemWork_tag, brightGoal, 428);
OFFSET_ASSERT(cmpForceCampItemWork_tag, unk1b0, 432);
OFFSET_ASSERT(cmpForceCampItemWork_tag, contrastCur, 448);
OFFSET_ASSERT(cmpForceCampItemWork_tag, contrastGoal, 452);
OFFSET_ASSERT(cmpForceCampItemWork_tag, unk1c8, 456);
OFFSET_ASSERT(cmpForceCampItemWork_tag, saturateCur, 472);
OFFSET_ASSERT(cmpForceCampItemWork_tag, saturateGoal, 476);
OFFSET_ASSERT(cmpForceCampItemWork_tag, unk1e0, 480);
OFFSET_ASSERT(cmpForceCampItemWork_tag, glossCur, 496);
OFFSET_ASSERT(cmpForceCampItemWork_tag, glossGoal, 500);
OFFSET_ASSERT(cmpForceCampItemWork_tag, unk1f8, 504);
OFFSET_ASSERT(cmpForceCampItemWork_tag, hazeCur, 520);
OFFSET_ASSERT(cmpForceCampItemWork_tag, hazeGoal, 524);
OFFSET_ASSERT(cmpForceCampItemWork_tag, unk210, 528);
OFFSET_ASSERT(cmpForceCampItemWork_tag, bloomCur, 544);
OFFSET_ASSERT(cmpForceCampItemWork_tag, bloomGoal, 548);
OFFSET_ASSERT(cmpForceCampItemWork_tag, unk228, 552);
OFFSET_ASSERT(cmpForceCampItemWork_tag, grainCur, 568);
OFFSET_ASSERT(cmpForceCampItemWork_tag, grainGoal, 572);
OFFSET_ASSERT(cmpForceCampItemWork_tag, unk240, 576);
OFFSET_ASSERT(cmpForceCampItemWork_tag, vignetteCur, 592);
OFFSET_ASSERT(cmpForceCampItemWork_tag, vignetteGoal, 596);
OFFSET_ASSERT(cmpForceCampItemWork_tag, unk258, 600);
OFFSET_ASSERT(cmpForceCampItemWork_tag, sharpCur, 616);
OFFSET_ASSERT(cmpForceCampItemWork_tag, sharpGoal, 620);

struct cmpItemHelpResetArg_tag
{
    u8 unk0[48];
    s16 posX;
    u8 unk32[8];
    s16 posY;
};
SIZE_ASSERT(cmpItemHelpResetArg_tag, 60);
OFFSET_ASSERT(cmpItemHelpResetArg_tag, unk0, 0);
OFFSET_ASSERT(cmpItemHelpResetArg_tag, posX, 48);
OFFSET_ASSERT(cmpItemHelpResetArg_tag, unk32, 50);
OFFSET_ASSERT(cmpItemHelpResetArg_tag, posY, 58);

struct cmpItemLatchRecord_tag
{
    u8 unk0[28];
    s32 state;
};
SIZE_ASSERT(cmpItemLatchRecord_tag, 32);
OFFSET_ASSERT(cmpItemLatchRecord_tag, unk0, 0);
OFFSET_ASSERT(cmpItemLatchRecord_tag, state, 28);

struct cmpItemListDrawContext_tag
{
    u8 flags;
    u8 unk1[31];
    s32 state;
    u8 drawFlags;
    u8 unk28[8];
    u8 pad_2d[1];
    s16 unk30;
    s16 slotBase;
    u8 unk34[2];
    s16 unk36;
    s16 scrollPos;
    u8 unk3a[142];
    u8 unkc8;
    u8 unkc9[63];
    u8 unk108;
    u8 unk109[31];
    u8 unk128;
    u8 unk129[3];
    u8 pad_12a[2];
    f32 listX;
    u8 unk130[24];
    u8 seqWorkA;
    u8 unk149[3];
    f32 seqSpeed;
    u8 unk150[24];
    u8 seqWorkB;
    u8 unk169[31];
    u8 seqWorkC;
    u8 unk189[159];
    s32 pageNum;
    u8 unk22c[40];
    s32 selIndex;
    s32 slideNext;
    s32 slidePrev;
    u8 unk260[16];
    s32 pageIndex;
    u8 unk274[294938];
    s16 slotNum;
    u8 unk48290[24];
    s16 slotLimit;
    u8 unk482aa[50];
    f32 frontX;
    f32 frontY;
    u8 unk482e4[32];
    f32 pageX;
    f32 pageY;
    u8 unk4830c[332];
    u8 alpha;
    u8 unk48459[191];
    s64 pPanel;
    u8 unk48520[2];
    s16 rowNum;
    u8 unk48524[276];
    s64 pFrontPage;
    u8 unk48640[368];
    f32 scale;
    u8 unk487b4[4];
};
SIZE_ASSERT(cmpItemListDrawContext_tag, 296888);
OFFSET_ASSERT(cmpItemListDrawContext_tag, flags, 0);
OFFSET_ASSERT(cmpItemListDrawContext_tag, unk1, 1);
OFFSET_ASSERT(cmpItemListDrawContext_tag, state, 32);
OFFSET_ASSERT(cmpItemListDrawContext_tag, drawFlags, 36);
OFFSET_ASSERT(cmpItemListDrawContext_tag, unk28, 37);
OFFSET_ASSERT(cmpItemListDrawContext_tag, unk30, 46);
OFFSET_ASSERT(cmpItemListDrawContext_tag, slotBase, 48);
OFFSET_ASSERT(cmpItemListDrawContext_tag, unk34, 50);
OFFSET_ASSERT(cmpItemListDrawContext_tag, unk36, 52);
OFFSET_ASSERT(cmpItemListDrawContext_tag, scrollPos, 54);
OFFSET_ASSERT(cmpItemListDrawContext_tag, unk3a, 56);
OFFSET_ASSERT(cmpItemListDrawContext_tag, unkc8, 198);
OFFSET_ASSERT(cmpItemListDrawContext_tag, unkc9, 199);
OFFSET_ASSERT(cmpItemListDrawContext_tag, unk108, 262);
OFFSET_ASSERT(cmpItemListDrawContext_tag, unk109, 263);
OFFSET_ASSERT(cmpItemListDrawContext_tag, unk128, 294);
OFFSET_ASSERT(cmpItemListDrawContext_tag, unk129, 295);
OFFSET_ASSERT(cmpItemListDrawContext_tag, listX, 300);
OFFSET_ASSERT(cmpItemListDrawContext_tag, unk130, 304);
OFFSET_ASSERT(cmpItemListDrawContext_tag, seqWorkA, 328);
OFFSET_ASSERT(cmpItemListDrawContext_tag, unk149, 329);
OFFSET_ASSERT(cmpItemListDrawContext_tag, seqSpeed, 332);
OFFSET_ASSERT(cmpItemListDrawContext_tag, unk150, 336);
OFFSET_ASSERT(cmpItemListDrawContext_tag, seqWorkB, 360);
OFFSET_ASSERT(cmpItemListDrawContext_tag, unk169, 361);
OFFSET_ASSERT(cmpItemListDrawContext_tag, seqWorkC, 392);
OFFSET_ASSERT(cmpItemListDrawContext_tag, unk189, 393);
OFFSET_ASSERT(cmpItemListDrawContext_tag, pageNum, 552);
OFFSET_ASSERT(cmpItemListDrawContext_tag, unk22c, 556);
OFFSET_ASSERT(cmpItemListDrawContext_tag, selIndex, 596);
OFFSET_ASSERT(cmpItemListDrawContext_tag, slideNext, 600);
OFFSET_ASSERT(cmpItemListDrawContext_tag, slidePrev, 604);
OFFSET_ASSERT(cmpItemListDrawContext_tag, unk260, 608);
OFFSET_ASSERT(cmpItemListDrawContext_tag, pageIndex, 624);
OFFSET_ASSERT(cmpItemListDrawContext_tag, unk274, 628);
OFFSET_ASSERT(cmpItemListDrawContext_tag, slotNum, 295566);
OFFSET_ASSERT(cmpItemListDrawContext_tag, unk48290, 295568);
OFFSET_ASSERT(cmpItemListDrawContext_tag, slotLimit, 295592);
OFFSET_ASSERT(cmpItemListDrawContext_tag, unk482aa, 295594);
OFFSET_ASSERT(cmpItemListDrawContext_tag, frontX, 295644);
OFFSET_ASSERT(cmpItemListDrawContext_tag, frontY, 295648);
OFFSET_ASSERT(cmpItemListDrawContext_tag, unk482e4, 295652);
OFFSET_ASSERT(cmpItemListDrawContext_tag, pageX, 295684);
OFFSET_ASSERT(cmpItemListDrawContext_tag, pageY, 295688);
OFFSET_ASSERT(cmpItemListDrawContext_tag, unk4830c, 295692);
OFFSET_ASSERT(cmpItemListDrawContext_tag, alpha, 296024);
OFFSET_ASSERT(cmpItemListDrawContext_tag, unk48459, 296025);
OFFSET_ASSERT(cmpItemListDrawContext_tag, pPanel, 296216);
OFFSET_ASSERT(cmpItemListDrawContext_tag, unk48520, 296224);
OFFSET_ASSERT(cmpItemListDrawContext_tag, rowNum, 296226);
OFFSET_ASSERT(cmpItemListDrawContext_tag, unk48524, 296228);
OFFSET_ASSERT(cmpItemListDrawContext_tag, pFrontPage, 296504);
OFFSET_ASSERT(cmpItemListDrawContext_tag, unk48640, 296512);
OFFSET_ASSERT(cmpItemListDrawContext_tag, scale, 296880);
OFFSET_ASSERT(cmpItemListDrawContext_tag, unk487b4, 296884);

struct cmpItemListFrontPageDraw_tag
{
    u8 unk0[32];
    s64 pPage;
};
SIZE_ASSERT(cmpItemListFrontPageDraw_tag, 40);
OFFSET_ASSERT(cmpItemListFrontPageDraw_tag, unk0, 0);
OFFSET_ASSERT(cmpItemListFrontPageDraw_tag, pPage, 32);

struct cmpItemListWork_tag
{
    u8 flags;
    u8 unk1[23];
    s32 bitFlags;
    u8 unk1c[8];
    u8 stateFlags;
    u8 unk25[11];
    s16 row;
    s16 column;
    s16 paramIndex;
    u8 unk36[18];
    u8 slotFlags;
    u8 unk49[63];
    u8 seqState;
    u8 unk89[31];
    u8 pairFlags;
    u8 unka9[31];
    u8 gridFlags;
    u8 unkc9[31];
    u8 sideState;
    u8 unke9[31];
    u8 lockFlags;
    u8 unk109[187];
    f32 scrollPos;
    s32 scrollStep;
    s32 scrollMax;
    u8 unk1d0[64];
    s32 cursorIdx;
    u8 unk214[16];
    f32 lastPos;
    s32 flagIdx;
    s32 subFlagIdx;
    u8 unk230[12];
    s32 listCount;
    s32 listMax;
    u8 unk244[295036];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 alpha;
    u8 unk482cd[15];
    f32 baseX;
    f32 baseY;
    u8 unk482e4[8];
    f32 offsetX;
    f32 offsetY;
    f32 scale;
    u8 blendMode;
    u8 unk482f9[3];
    f32 spriteX;
    f32 cursorX;
    f32 itemX;
    f32 itemY;
    u8 itemFlags;
    u8 unk4830d[119];
    f32 drawX;
    f32 drawY;
    s32 quadParam;
    u8 unk48390[184];
    f32 fadeTime;
    u8 unk4844c[12];
    u8 fadeAlpha;
    u8 spriteFrame;
    u8 unk4845a[6];
};
SIZE_ASSERT(cmpItemListWork_tag, 296032);
OFFSET_ASSERT(cmpItemListWork_tag, flags, 0);
OFFSET_ASSERT(cmpItemListWork_tag, unk1, 1);
OFFSET_ASSERT(cmpItemListWork_tag, bitFlags, 24);
OFFSET_ASSERT(cmpItemListWork_tag, unk1c, 28);
OFFSET_ASSERT(cmpItemListWork_tag, stateFlags, 36);
OFFSET_ASSERT(cmpItemListWork_tag, unk25, 37);
OFFSET_ASSERT(cmpItemListWork_tag, row, 48);
OFFSET_ASSERT(cmpItemListWork_tag, column, 50);
OFFSET_ASSERT(cmpItemListWork_tag, paramIndex, 52);
OFFSET_ASSERT(cmpItemListWork_tag, unk36, 54);
OFFSET_ASSERT(cmpItemListWork_tag, slotFlags, 72);
OFFSET_ASSERT(cmpItemListWork_tag, unk49, 73);
OFFSET_ASSERT(cmpItemListWork_tag, seqState, 136);
OFFSET_ASSERT(cmpItemListWork_tag, unk89, 137);
OFFSET_ASSERT(cmpItemListWork_tag, pairFlags, 168);
OFFSET_ASSERT(cmpItemListWork_tag, unka9, 169);
OFFSET_ASSERT(cmpItemListWork_tag, gridFlags, 200);
OFFSET_ASSERT(cmpItemListWork_tag, unkc9, 201);
OFFSET_ASSERT(cmpItemListWork_tag, sideState, 232);
OFFSET_ASSERT(cmpItemListWork_tag, unke9, 233);
OFFSET_ASSERT(cmpItemListWork_tag, lockFlags, 264);
OFFSET_ASSERT(cmpItemListWork_tag, unk109, 265);
OFFSET_ASSERT(cmpItemListWork_tag, scrollPos, 452);
OFFSET_ASSERT(cmpItemListWork_tag, scrollStep, 456);
OFFSET_ASSERT(cmpItemListWork_tag, scrollMax, 460);
OFFSET_ASSERT(cmpItemListWork_tag, unk1d0, 464);
OFFSET_ASSERT(cmpItemListWork_tag, cursorIdx, 528);
OFFSET_ASSERT(cmpItemListWork_tag, unk214, 532);
OFFSET_ASSERT(cmpItemListWork_tag, lastPos, 548);
OFFSET_ASSERT(cmpItemListWork_tag, flagIdx, 552);
OFFSET_ASSERT(cmpItemListWork_tag, subFlagIdx, 556);
OFFSET_ASSERT(cmpItemListWork_tag, unk230, 560);
OFFSET_ASSERT(cmpItemListWork_tag, listCount, 572);
OFFSET_ASSERT(cmpItemListWork_tag, listMax, 576);
OFFSET_ASSERT(cmpItemListWork_tag, unk244, 580);
OFFSET_ASSERT(cmpItemListWork_tag, posX, 295616);
OFFSET_ASSERT(cmpItemListWork_tag, posY, 295620);
OFFSET_ASSERT(cmpItemListWork_tag, posZ, 295624);
OFFSET_ASSERT(cmpItemListWork_tag, alpha, 295628);
OFFSET_ASSERT(cmpItemListWork_tag, unk482cd, 295629);
OFFSET_ASSERT(cmpItemListWork_tag, baseX, 295644);
OFFSET_ASSERT(cmpItemListWork_tag, baseY, 295648);
OFFSET_ASSERT(cmpItemListWork_tag, unk482e4, 295652);
OFFSET_ASSERT(cmpItemListWork_tag, offsetX, 295660);
OFFSET_ASSERT(cmpItemListWork_tag, offsetY, 295664);
OFFSET_ASSERT(cmpItemListWork_tag, scale, 295668);
OFFSET_ASSERT(cmpItemListWork_tag, blendMode, 295672);
OFFSET_ASSERT(cmpItemListWork_tag, unk482f9, 295673);
OFFSET_ASSERT(cmpItemListWork_tag, spriteX, 295676);
OFFSET_ASSERT(cmpItemListWork_tag, cursorX, 295680);
OFFSET_ASSERT(cmpItemListWork_tag, itemX, 295684);
OFFSET_ASSERT(cmpItemListWork_tag, itemY, 295688);
OFFSET_ASSERT(cmpItemListWork_tag, itemFlags, 295692);
OFFSET_ASSERT(cmpItemListWork_tag, unk4830d, 295693);
OFFSET_ASSERT(cmpItemListWork_tag, drawX, 295812);
OFFSET_ASSERT(cmpItemListWork_tag, drawY, 295816);
OFFSET_ASSERT(cmpItemListWork_tag, quadParam, 295820);
OFFSET_ASSERT(cmpItemListWork_tag, unk48390, 295824);
OFFSET_ASSERT(cmpItemListWork_tag, fadeTime, 296008);
OFFSET_ASSERT(cmpItemListWork_tag, unk4844c, 296012);
OFFSET_ASSERT(cmpItemListWork_tag, fadeAlpha, 296024);
OFFSET_ASSERT(cmpItemListWork_tag, spriteFrame, 296025);
OFFSET_ASSERT(cmpItemListWork_tag, unk4845a, 296026);

struct cmpItemPanelRecord_tag
{
    u8 unk0[32];
    s64 pTaskState;
};
SIZE_ASSERT(cmpItemPanelRecord_tag, 40);
OFFSET_ASSERT(cmpItemPanelRecord_tag, unk0, 0);
OFFSET_ASSERT(cmpItemPanelRecord_tag, pTaskState, 32);

struct cmpItemPanelResetRange_tag
{
    u8 unk0[50];
    s16 minIndex;
    u8 unk34[8];
    s16 maxIndex;
};
SIZE_ASSERT(cmpItemPanelResetRange_tag, 62);
OFFSET_ASSERT(cmpItemPanelResetRange_tag, unk0, 0);
OFFSET_ASSERT(cmpItemPanelResetRange_tag, minIndex, 50);
OFFSET_ASSERT(cmpItemPanelResetRange_tag, unk34, 52);
OFFSET_ASSERT(cmpItemPanelResetRange_tag, maxIndex, 60);

struct cmpItemPanelWait_tag
{
    u8 unk0[24];
    s32 waitFlags;
    u8 unk1c[12];
    s64 pView;
};
SIZE_ASSERT(cmpItemPanelWait_tag, 48);
OFFSET_ASSERT(cmpItemPanelWait_tag, unk0, 0);
OFFSET_ASSERT(cmpItemPanelWait_tag, waitFlags, 24);
OFFSET_ASSERT(cmpItemPanelWait_tag, unk1c, 28);
OFFSET_ASSERT(cmpItemPanelWait_tag, pView, 40);

struct cmpItemSeqState_tag
{
    u8 unk0[32];
    s64 pSequence;
    cmpItemPanelRecord_tag *pPanel;
    s64 pItem;
    u8 unk38[56];
    s64 panelMode;
};
SIZE_ASSERT(cmpItemSeqState_tag, 120);
OFFSET_ASSERT(cmpItemSeqState_tag, unk0, 0);
OFFSET_ASSERT(cmpItemSeqState_tag, pSequence, 32);
OFFSET_ASSERT(cmpItemSeqState_tag, pPanel, 40);
OFFSET_ASSERT(cmpItemSeqState_tag, pItem, 48);
OFFSET_ASSERT(cmpItemSeqState_tag, unk38, 56);
OFFSET_ASSERT(cmpItemSeqState_tag, panelMode, 112);

struct cmpItemState_tag
{
    u8 unk0[296216];
    s64 pPartyPanel;
};
SIZE_ASSERT(cmpItemState_tag, 296224);
OFFSET_ASSERT(cmpItemState_tag, unk0, 0);
OFFSET_ASSERT(cmpItemState_tag, pPartyPanel, 296216);

struct cmpItem_tag
{
    f64 lastValue;
    u8 unk1[23];
    u8 unk18;
    u8 unk19[11];
    u8 unk24;
    u8 unk25[11];
    u8 pad_37[1];
    f64 valueBits;
    u8 unk32[8];
    f64 timer;
    u8 unk3c[12];
    u8 unk48;
    u8 unk49[3];
    f32 unk4c;
    u8 unk50[88];
    u8 unka8;
    u8 unka9[31];
    u8 dirty;
    u8 unkc9[63];
    u8 hidden;
    u8 unk109[163];
    f32 unk1ac;
    s32 unk1b0;
    s32 unk1b4;
    u8 unk1b8[36];
    f32 moveSpd;
    s32 moveStep;
    s32 moveCount;
    u8 unk1e8[8];
    f32 unk1f0;
    s32 unk1f4;
    s32 unk1f8;
    u8 unk1fc[44];
    s32 unk228;
};
SIZE_ASSERT(cmpItem_tag, 576);
OFFSET_ASSERT(cmpItem_tag, lastValue, 0);
OFFSET_ASSERT(cmpItem_tag, unk1, 8);
OFFSET_ASSERT(cmpItem_tag, unk18, 31);
OFFSET_ASSERT(cmpItem_tag, unk19, 32);
OFFSET_ASSERT(cmpItem_tag, unk24, 43);
OFFSET_ASSERT(cmpItem_tag, unk25, 44);
OFFSET_ASSERT(cmpItem_tag, valueBits, 56);
OFFSET_ASSERT(cmpItem_tag, unk32, 64);
OFFSET_ASSERT(cmpItem_tag, timer, 72);
OFFSET_ASSERT(cmpItem_tag, unk3c, 80);
OFFSET_ASSERT(cmpItem_tag, unk48, 92);
OFFSET_ASSERT(cmpItem_tag, unk49, 93);
OFFSET_ASSERT(cmpItem_tag, unk4c, 96);
OFFSET_ASSERT(cmpItem_tag, unk50, 100);
OFFSET_ASSERT(cmpItem_tag, unka8, 188);
OFFSET_ASSERT(cmpItem_tag, unka9, 189);
OFFSET_ASSERT(cmpItem_tag, dirty, 220);
OFFSET_ASSERT(cmpItem_tag, unkc9, 221);
OFFSET_ASSERT(cmpItem_tag, hidden, 284);
OFFSET_ASSERT(cmpItem_tag, unk109, 285);
OFFSET_ASSERT(cmpItem_tag, unk1ac, 448);
OFFSET_ASSERT(cmpItem_tag, unk1b0, 452);
OFFSET_ASSERT(cmpItem_tag, unk1b4, 456);
OFFSET_ASSERT(cmpItem_tag, unk1b8, 460);
OFFSET_ASSERT(cmpItem_tag, moveSpd, 496);
OFFSET_ASSERT(cmpItem_tag, moveStep, 500);
OFFSET_ASSERT(cmpItem_tag, moveCount, 504);
OFFSET_ASSERT(cmpItem_tag, unk1e8, 508);
OFFSET_ASSERT(cmpItem_tag, unk1f0, 516);
OFFSET_ASSERT(cmpItem_tag, unk1f4, 520);
OFFSET_ASSERT(cmpItem_tag, unk1f8, 524);
OFFSET_ASSERT(cmpItem_tag, unk1fc, 528);
OFFSET_ASSERT(cmpItem_tag, unk228, 572);

#ifdef __cplusplus
extern "C" {
#endif
u32 *cmpItemListInit(_cmp_item_draw_type *a1, _cmp_item_draw_type *a1_);
u32 *cmpSetItemRefs(u32 **a1, s64 *a1_);
s64 cmpItemSetActive(_cmp_item_draw_type *a0, char a1);
u64 *cmpItemGetListRef(u64 *a1, _cmp_item_draw_type *a1_);
s64 cmpItemGetDispRef(_cmp_item_draw_type *result, u64 *a1);
s64 cmpInitCampItem(_cmp_item_draw_type *a1, cmpItemSeqState_tag *a1_);
s64 cmpItemCreateItemList(_cmp_item_draw_type *a0, _cmp_item_draw_type *a1);
s64 cmpChgActionCampItem(_cmp_item_draw_type *a0, u64 a1);
void cmpItemStub(void);
s64 cmpItemLatch(cmpItemLatchRecord_tag *a0);
s64 cmpItemUpdate(cmpItem_tag *a0, long double a1);
void cmpPersonaSkillRowDraw(cmpPersonaMouseWork_tag *a1, __n128 a1_);
char cmpCampItemDraw(cmpCampItemEntry_tag *a0);
void cmpItemListDraw(cmpItemListWork_tag *a0);
void cmpItemDrawFrontPage(cmpItemListDrawContext_tag *a0, cmpItemListFrontPageDraw_tag *a1);
char cmpChgCursorCampItem(_cmp_item_draw_type *cmpItemDraw, s32 type, s32 num);
char cmpSyncCampItem(_cmp_item_draw_type *cmpItemDraw);
void cmpItemResetPanels(cmpItemPanelResetRange_tag *a0);
void cmpItemResetHelp(cmpItemHelpResetArg_tag *a0);
s64 cmpItemInitRandomOrder(_cmp_item_draw_type *a1, char a1_);
s64 cmpItemSetEffectLevel(cmpItemState_tag *a0, s32 a1);
bool cmpItemEffectDone(cmpItemState_tag *a0);
void cmpItemNoop(void);
void cmpUpdateForceCampItem(cmpForceCampItemWork_tag *a0);
char cmpAnimSyncCampConfig(_cmp_config_draw_type *cmpConfigDraw);
gfdTask_tag *cmpPersonaWorkEnd(cmpPersonaMouseWork_tag *a1, s64 *a1_);
s64 cmpItemPanelStart(cmpItemPanelWait_tag *a0, char a1, char a2);
bool cmpItemPanelIsDone(cmpItemPanelWait_tag *a0);
s64 cmpItemClassifyResult(s64 a1);
void cmpItemRandomizeDirs(s64 a0, u16 a1, s32 a2);
s64 cmpItemGetPanelMode(s64 a1, s64 a1_);
#ifdef __cplusplus
}
#endif
