#pragma once

#include "types.h"
#include "forward.h"

struct _cmp_status_draw_type
{
    u8 entryIdx;
    u8 unk1[23];
    s64 state;
    u8 unk20[18];
    s16 curIdx;
    s16 showFlag;
    s16 opCode;
    u8 unk38[4];
    s16 opNext;
    u8 unk3e[238];
    s16 listKind;
    u8 unk12e[42];
    s64 pPanel;
    u8 unk160[164];
    s16 tabIdx;
    u8 unk206[66];
    s64 pMsgPanel;
    u8 unk250[3396];
    f32 seqTime;
    u8 unkf98[2486];
    s16 stepIdx;
    s16 stepPrev;
    s16 cycleIdx;
    s16 cycleSub;
    u8 unk1956[2];
    s64 scrollXY;
    s32 scrollW;
    u8 unk1964[16];
    f32 cursorX;
    s32 cursorMode;
    f32 cursorY;
    s32 cursorFrame;
    s32 cursorSpd;
    u8 unk1988[196];
    s16 pcLvFirst;
    s16 pcLvSecond;
    s16 pcLvThird;
    s16 pcLvFourth;
    s16 pcLvSum;
    u8 unk1a56[2];
    s64 bgX;
    s64 bgY;
    s32 bgScale;
    u8 unk1a6c[1484];
    s64 pEffect;
    u8 unk2040[132];
    s16 effectId;
    u8 unk20c6[162];
    s64 pResTask;
    u8 unk2170[17352];
    s32 unk6538;
    u8 unk653c[26084];
    s64 unkcb20;
    u8 unkcb28[56];
    s64 unkcb60;
    u8 unkcb68[56];
    s64 unkcba0;
    u8 unkcba8[56];
    s64 unkcbe0;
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
OFFSET_ASSERT(_cmp_status_draw_type, listKind, 300);
OFFSET_ASSERT(_cmp_status_draw_type, unk12e, 302);
OFFSET_ASSERT(_cmp_status_draw_type, pPanel, 344);
OFFSET_ASSERT(_cmp_status_draw_type, unk160, 352);
OFFSET_ASSERT(_cmp_status_draw_type, tabIdx, 516);
OFFSET_ASSERT(_cmp_status_draw_type, unk206, 518);
OFFSET_ASSERT(_cmp_status_draw_type, pMsgPanel, 584);
OFFSET_ASSERT(_cmp_status_draw_type, unk250, 592);
OFFSET_ASSERT(_cmp_status_draw_type, seqTime, 3988);
OFFSET_ASSERT(_cmp_status_draw_type, unkf98, 3992);
OFFSET_ASSERT(_cmp_status_draw_type, stepIdx, 6478);
OFFSET_ASSERT(_cmp_status_draw_type, stepPrev, 6480);
OFFSET_ASSERT(_cmp_status_draw_type, cycleIdx, 6482);
OFFSET_ASSERT(_cmp_status_draw_type, cycleSub, 6484);
OFFSET_ASSERT(_cmp_status_draw_type, unk1956, 6486);
OFFSET_ASSERT(_cmp_status_draw_type, scrollXY, 6488);
OFFSET_ASSERT(_cmp_status_draw_type, scrollW, 6496);
OFFSET_ASSERT(_cmp_status_draw_type, unk1964, 6500);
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

struct cmpCampItemWork_tag
{
    u8 unk0[32];
    s32 itemNum;
    u8 unk24[4];
    s64 handle;
    u8 unk30[6880];
    s64 pSlotA;
    u8 unk1b18[136];
    s64 pSlotB;
    u8 unk1ba8[136];
    s64 pSlotC;
    u8 unk1c38[136];
    s64 pSlotD;
    u8 unk1cc8[136];
    s64 pSlotE;
    u8 unk1d58[136];
    s64 pSlotF;
    u8 unk1de8[136];
    s64 pSlotG;
    u8 unk1e78[136];
    s64 pSlotH;
    u8 unk1f08[136];
    s64 pSlotI;
    u8 unk1f98[136];
    s64 pSlotJ;
    u8 unk2028[16];
    s64 pCtx;
    s64 pTask;
};
SIZE_ASSERT(cmpCampItemWork_tag, 8264);
OFFSET_ASSERT(cmpCampItemWork_tag, unk0, 0);
OFFSET_ASSERT(cmpCampItemWork_tag, itemNum, 32);
OFFSET_ASSERT(cmpCampItemWork_tag, unk24, 36);
OFFSET_ASSERT(cmpCampItemWork_tag, handle, 40);
OFFSET_ASSERT(cmpCampItemWork_tag, unk30, 48);
OFFSET_ASSERT(cmpCampItemWork_tag, pSlotA, 6928);
OFFSET_ASSERT(cmpCampItemWork_tag, unk1b18, 6936);
OFFSET_ASSERT(cmpCampItemWork_tag, pSlotB, 7072);
OFFSET_ASSERT(cmpCampItemWork_tag, unk1ba8, 7080);
OFFSET_ASSERT(cmpCampItemWork_tag, pSlotC, 7216);
OFFSET_ASSERT(cmpCampItemWork_tag, unk1c38, 7224);
OFFSET_ASSERT(cmpCampItemWork_tag, pSlotD, 7360);
OFFSET_ASSERT(cmpCampItemWork_tag, unk1cc8, 7368);
OFFSET_ASSERT(cmpCampItemWork_tag, pSlotE, 7504);
OFFSET_ASSERT(cmpCampItemWork_tag, unk1d58, 7512);
OFFSET_ASSERT(cmpCampItemWork_tag, pSlotF, 7648);
OFFSET_ASSERT(cmpCampItemWork_tag, unk1de8, 7656);
OFFSET_ASSERT(cmpCampItemWork_tag, pSlotG, 7792);
OFFSET_ASSERT(cmpCampItemWork_tag, unk1e78, 7800);
OFFSET_ASSERT(cmpCampItemWork_tag, pSlotH, 7936);
OFFSET_ASSERT(cmpCampItemWork_tag, unk1f08, 7944);
OFFSET_ASSERT(cmpCampItemWork_tag, pSlotI, 8080);
OFFSET_ASSERT(cmpCampItemWork_tag, unk1f98, 8088);
OFFSET_ASSERT(cmpCampItemWork_tag, pSlotJ, 8224);
OFFSET_ASSERT(cmpCampItemWork_tag, unk2028, 8232);
OFFSET_ASSERT(cmpCampItemWork_tag, pCtx, 8248);
OFFSET_ASSERT(cmpCampItemWork_tag, pTask, 8256);

struct cmpPersonaStatusPanelRef_tag
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(cmpPersonaStatusPanelRef_tag, 24);
OFFSET_ASSERT(cmpPersonaStatusPanelRef_tag, unk0, 0);
OFFSET_ASSERT(cmpPersonaStatusPanelRef_tag, unk10, 16);

struct cmpPersonaStatusPanelRefs_tag
{
    cmpPersonaStatusPanelRef_tag *unk0;
};
SIZE_ASSERT(cmpPersonaStatusPanelRefs_tag, 8);
OFFSET_ASSERT(cmpPersonaStatusPanelRefs_tag, unk0, 0);

struct cmpPersonaStatusPanel_tag
{
    u8 unk0[80];
    cmpPersonaStatusPanelRefs_tag *pRefs;
};
SIZE_ASSERT(cmpPersonaStatusPanel_tag, 88);
OFFSET_ASSERT(cmpPersonaStatusPanel_tag, unk0, 0);
OFFSET_ASSERT(cmpPersonaStatusPanel_tag, pRefs, 80);

struct cmpStatusCardWork_tag
{
    u8 unk0[50];
    s16 cardIndex;
    u8 unk34[464];
    u8 pad_204[4];
    f64 unk204;
    u8 unk206[3970];
    u8 pad_1192[2];
    f32 unk1188;
    f32 unk118c;
    u8 pad_119c[4];
};
SIZE_ASSERT(cmpStatusCardWork_tag, 4512);
OFFSET_ASSERT(cmpStatusCardWork_tag, unk0, 0);
OFFSET_ASSERT(cmpStatusCardWork_tag, cardIndex, 50);
OFFSET_ASSERT(cmpStatusCardWork_tag, unk34, 52);
OFFSET_ASSERT(cmpStatusCardWork_tag, unk204, 520);
OFFSET_ASSERT(cmpStatusCardWork_tag, unk206, 528);
OFFSET_ASSERT(cmpStatusCardWork_tag, unk1188, 4500);
OFFSET_ASSERT(cmpStatusCardWork_tag, unk118c, 4504);

struct cmpStatusCounter_tag
{
    u8 unk0[8386];
    s16 count;
    u8 unk20c4[4];
};
SIZE_ASSERT(cmpStatusCounter_tag, 8392);
OFFSET_ASSERT(cmpStatusCounter_tag, unk0, 0);
OFFSET_ASSERT(cmpStatusCounter_tag, count, 8386);
OFFSET_ASSERT(cmpStatusCounter_tag, unk20c4, 8388);

struct cmpStatusCursorWork_tag
{
    u8 unk0[50];
    s16 skillIndex;
    u8 unk34[464];
    s16 cursorIndex;
    u8 unk206[3866];
    s32 phase;
    f32 posX;
    f32 posY;
    f32 moveX;
    f32 moveY;
    f32 moveDist;
    s32 moveSpd;
    s32 moveFrame;
    s32 moveDone;
    f32 moveLen;
    u8 unk1148[28];
    s32 dirty;
    f32 scrollPos;
    u8 unk116c[1936];
    s16 stateFlags;
    s16 subState;
    s32 lastIndex;
    u8 unk1904[28];
    s32 slideX;
    s32 slideY;
    f32 slideDist;
    f32 rowLeft;
    s32 rowIndex;
    f32 rowTop;
    f32 rowBottom;
    u8 unk193c[16];
    s16 itemFlags;
    u8 unk194e[4];
    s16 columnIndex;
    s16 paneIndex;
    u8 unk1956[2];
    s32 cursorMode;
    u8 unk195c[4];
    s32 cellWidth;
    u8 unk1964[32];
    s32 alpha;
    u8 unk1988[1712];
    s64 pStatusEffect;
    cmpPersonaStatusPanel_tag *pPanel;
    u8 unk2048[8];
    s64 statusDisp;
    s64 statusDispAux;
    s64 savedDisp;
    s64 savedDispAux;
    s64 tempDisp;
    s64 tempDispAux;
    s64 prevDisp;
    s64 prevDispAux;
    s64 backupDisp;
    s64 backupDispAux;
    s64 swapDisp;
    s64 swapDispAux;
    s64 nextDisp;
};
SIZE_ASSERT(cmpStatusCursorWork_tag, 8376);
OFFSET_ASSERT(cmpStatusCursorWork_tag, unk0, 0);
OFFSET_ASSERT(cmpStatusCursorWork_tag, skillIndex, 50);
OFFSET_ASSERT(cmpStatusCursorWork_tag, unk34, 52);
OFFSET_ASSERT(cmpStatusCursorWork_tag, cursorIndex, 516);
OFFSET_ASSERT(cmpStatusCursorWork_tag, unk206, 518);
OFFSET_ASSERT(cmpStatusCursorWork_tag, phase, 4384);
OFFSET_ASSERT(cmpStatusCursorWork_tag, posX, 4388);
OFFSET_ASSERT(cmpStatusCursorWork_tag, posY, 4392);
OFFSET_ASSERT(cmpStatusCursorWork_tag, moveX, 4396);
OFFSET_ASSERT(cmpStatusCursorWork_tag, moveY, 4400);
OFFSET_ASSERT(cmpStatusCursorWork_tag, moveDist, 4404);
OFFSET_ASSERT(cmpStatusCursorWork_tag, moveSpd, 4408);
OFFSET_ASSERT(cmpStatusCursorWork_tag, moveFrame, 4412);
OFFSET_ASSERT(cmpStatusCursorWork_tag, moveDone, 4416);
OFFSET_ASSERT(cmpStatusCursorWork_tag, moveLen, 4420);
OFFSET_ASSERT(cmpStatusCursorWork_tag, unk1148, 4424);
OFFSET_ASSERT(cmpStatusCursorWork_tag, dirty, 4452);
OFFSET_ASSERT(cmpStatusCursorWork_tag, scrollPos, 4456);
OFFSET_ASSERT(cmpStatusCursorWork_tag, unk116c, 4460);
OFFSET_ASSERT(cmpStatusCursorWork_tag, stateFlags, 6396);
OFFSET_ASSERT(cmpStatusCursorWork_tag, subState, 6398);
OFFSET_ASSERT(cmpStatusCursorWork_tag, lastIndex, 6400);
OFFSET_ASSERT(cmpStatusCursorWork_tag, unk1904, 6404);
OFFSET_ASSERT(cmpStatusCursorWork_tag, slideX, 6432);
OFFSET_ASSERT(cmpStatusCursorWork_tag, slideY, 6436);
OFFSET_ASSERT(cmpStatusCursorWork_tag, slideDist, 6440);
OFFSET_ASSERT(cmpStatusCursorWork_tag, rowLeft, 6444);
OFFSET_ASSERT(cmpStatusCursorWork_tag, rowIndex, 6448);
OFFSET_ASSERT(cmpStatusCursorWork_tag, rowTop, 6452);
OFFSET_ASSERT(cmpStatusCursorWork_tag, rowBottom, 6456);
OFFSET_ASSERT(cmpStatusCursorWork_tag, unk193c, 6460);
OFFSET_ASSERT(cmpStatusCursorWork_tag, itemFlags, 6476);
OFFSET_ASSERT(cmpStatusCursorWork_tag, unk194e, 6478);
OFFSET_ASSERT(cmpStatusCursorWork_tag, columnIndex, 6482);
OFFSET_ASSERT(cmpStatusCursorWork_tag, paneIndex, 6484);
OFFSET_ASSERT(cmpStatusCursorWork_tag, unk1956, 6486);
OFFSET_ASSERT(cmpStatusCursorWork_tag, cursorMode, 6488);
OFFSET_ASSERT(cmpStatusCursorWork_tag, unk195c, 6492);
OFFSET_ASSERT(cmpStatusCursorWork_tag, cellWidth, 6496);
OFFSET_ASSERT(cmpStatusCursorWork_tag, unk1964, 6500);
OFFSET_ASSERT(cmpStatusCursorWork_tag, alpha, 6532);
OFFSET_ASSERT(cmpStatusCursorWork_tag, unk1988, 6536);
OFFSET_ASSERT(cmpStatusCursorWork_tag, pStatusEffect, 8248);
OFFSET_ASSERT(cmpStatusCursorWork_tag, pPanel, 8256);
OFFSET_ASSERT(cmpStatusCursorWork_tag, unk2048, 8264);
OFFSET_ASSERT(cmpStatusCursorWork_tag, statusDisp, 8272);
OFFSET_ASSERT(cmpStatusCursorWork_tag, statusDispAux, 8280);
OFFSET_ASSERT(cmpStatusCursorWork_tag, savedDisp, 8288);
OFFSET_ASSERT(cmpStatusCursorWork_tag, savedDispAux, 8296);
OFFSET_ASSERT(cmpStatusCursorWork_tag, tempDisp, 8304);
OFFSET_ASSERT(cmpStatusCursorWork_tag, tempDispAux, 8312);
OFFSET_ASSERT(cmpStatusCursorWork_tag, prevDisp, 8320);
OFFSET_ASSERT(cmpStatusCursorWork_tag, prevDispAux, 8328);
OFFSET_ASSERT(cmpStatusCursorWork_tag, backupDisp, 8336);
OFFSET_ASSERT(cmpStatusCursorWork_tag, backupDispAux, 8344);
OFFSET_ASSERT(cmpStatusCursorWork_tag, swapDisp, 8352);
OFFSET_ASSERT(cmpStatusCursorWork_tag, swapDispAux, 8360);
OFFSET_ASSERT(cmpStatusCursorWork_tag, nextDisp, 8368);

struct cmpStatusEffectWork_tag
{
    u8 unk0[6768];
    s16 mainFlags;
    s16 mainPrio;
    s32 mainId;
    u8 unk1a78[136];
    s16 subFlags;
    s16 subPrio;
    s32 subId;
    u8 unk1b08[136];
    s16 auxFlags;
    s16 auxPrio;
    s32 auxId;
    u8 unk1b98[136];
    s16 bgFlags;
    s16 bgPrio;
    s32 bgId;
    u8 unk1c28[136];
    s16 fgFlags;
    s16 fgPrio;
    s32 fgId;
    u8 unk1cb8[136];
    s16 effFlags;
    s16 effPrio;
    s32 effId;
    u8 unk1d48[136];
    s16 hitFlags;
    s16 hitPrio;
    s32 hitId;
    u8 unk1dd8[136];
    s16 dmgFlags;
    s16 dmgPrio;
    s32 dmgId;
    u8 unk1e68[136];
    s16 hudFlags;
    s16 hudPrio;
    s32 hudId;
    u8 unk1ef8[136];
    s16 popFlags;
    s16 popPrio;
    s32 popId;
};
SIZE_ASSERT(cmpStatusEffectWork_tag, 8072);
OFFSET_ASSERT(cmpStatusEffectWork_tag, unk0, 0);
OFFSET_ASSERT(cmpStatusEffectWork_tag, mainFlags, 6768);
OFFSET_ASSERT(cmpStatusEffectWork_tag, mainPrio, 6770);
OFFSET_ASSERT(cmpStatusEffectWork_tag, mainId, 6772);
OFFSET_ASSERT(cmpStatusEffectWork_tag, unk1a78, 6776);
OFFSET_ASSERT(cmpStatusEffectWork_tag, subFlags, 6912);
OFFSET_ASSERT(cmpStatusEffectWork_tag, subPrio, 6914);
OFFSET_ASSERT(cmpStatusEffectWork_tag, subId, 6916);
OFFSET_ASSERT(cmpStatusEffectWork_tag, unk1b08, 6920);
OFFSET_ASSERT(cmpStatusEffectWork_tag, auxFlags, 7056);
OFFSET_ASSERT(cmpStatusEffectWork_tag, auxPrio, 7058);
OFFSET_ASSERT(cmpStatusEffectWork_tag, auxId, 7060);
OFFSET_ASSERT(cmpStatusEffectWork_tag, unk1b98, 7064);
OFFSET_ASSERT(cmpStatusEffectWork_tag, bgFlags, 7200);
OFFSET_ASSERT(cmpStatusEffectWork_tag, bgPrio, 7202);
OFFSET_ASSERT(cmpStatusEffectWork_tag, bgId, 7204);
OFFSET_ASSERT(cmpStatusEffectWork_tag, unk1c28, 7208);
OFFSET_ASSERT(cmpStatusEffectWork_tag, fgFlags, 7344);
OFFSET_ASSERT(cmpStatusEffectWork_tag, fgPrio, 7346);
OFFSET_ASSERT(cmpStatusEffectWork_tag, fgId, 7348);
OFFSET_ASSERT(cmpStatusEffectWork_tag, unk1cb8, 7352);
OFFSET_ASSERT(cmpStatusEffectWork_tag, effFlags, 7488);
OFFSET_ASSERT(cmpStatusEffectWork_tag, effPrio, 7490);
OFFSET_ASSERT(cmpStatusEffectWork_tag, effId, 7492);
OFFSET_ASSERT(cmpStatusEffectWork_tag, unk1d48, 7496);
OFFSET_ASSERT(cmpStatusEffectWork_tag, hitFlags, 7632);
OFFSET_ASSERT(cmpStatusEffectWork_tag, hitPrio, 7634);
OFFSET_ASSERT(cmpStatusEffectWork_tag, hitId, 7636);
OFFSET_ASSERT(cmpStatusEffectWork_tag, unk1dd8, 7640);
OFFSET_ASSERT(cmpStatusEffectWork_tag, dmgFlags, 7776);
OFFSET_ASSERT(cmpStatusEffectWork_tag, dmgPrio, 7778);
OFFSET_ASSERT(cmpStatusEffectWork_tag, dmgId, 7780);
OFFSET_ASSERT(cmpStatusEffectWork_tag, unk1e68, 7784);
OFFSET_ASSERT(cmpStatusEffectWork_tag, hudFlags, 7920);
OFFSET_ASSERT(cmpStatusEffectWork_tag, hudPrio, 7922);
OFFSET_ASSERT(cmpStatusEffectWork_tag, hudId, 7924);
OFFSET_ASSERT(cmpStatusEffectWork_tag, unk1ef8, 7928);
OFFSET_ASSERT(cmpStatusEffectWork_tag, popFlags, 8064);
OFFSET_ASSERT(cmpStatusEffectWork_tag, popPrio, 8066);
OFFSET_ASSERT(cmpStatusEffectWork_tag, popId, 8068);

struct cmpStatusFactorySlot_tag
{
    u8 unk0[16];
    s64 pCallback;
};
SIZE_ASSERT(cmpStatusFactorySlot_tag, 24);
OFFSET_ASSERT(cmpStatusFactorySlot_tag, unk0, 0);
OFFSET_ASSERT(cmpStatusFactorySlot_tag, pCallback, 16);

struct cmpStatusFactory_tag
{
    cmpStatusFactorySlot_tag *pSlot;
};
SIZE_ASSERT(cmpStatusFactory_tag, 8);
OFFSET_ASSERT(cmpStatusFactory_tag, pSlot, 0);

struct cmpStatusForceWork_tag
{
    u8 unk0[50];
    s16 forceMode;
    u8 unk34[16];
    f32 rateFrom;
    f32 rateTo;
    u8 unk4c[24];
    f32 scaleFrom;
    f32 scaleTo;
    u8 unk6c[24];
    f32 alphaFrom;
    f32 alphaTo;
    u8 unk8c[24];
    f32 posFrom;
    f32 posTo;
    u8 unkac[24];
    f32 sizeFrom;
    f32 sizeTo;
    u8 unkcc[24];
    f32 angleFrom;
    f32 angleTo;
    u8 unkec[24];
    f32 offsetFrom;
    f32 offsetTo;
    u8 unk10c[24];
    f32 speedFrom;
    f32 speedTo;
    u8 unk12c[24];
    f32 timeFrom;
    f32 timeTo;
    u8 unk14c[20];
    f32 blendFrom;
    f32 blendTo;
    u8 unk168[16];
    f32 hueFrom;
    f32 hueTo;
    u8 unk180[16];
    f32 colorFrom;
    f32 colorTo;
    u8 unk198[16];
    f32 dirFrom;
    f32 dirTo;
    u8 unk1b0[16];
    f32 valFrom;
    f32 valTo;
    u8 unk1c8[16];
    f32 weightFrom;
    f32 weightTo;
    u8 unk1e0[36];
    s16 phase;
    u8 unk206[7730];
    s64 pMiscEffect;
};
SIZE_ASSERT(cmpStatusForceWork_tag, 8256);
OFFSET_ASSERT(cmpStatusForceWork_tag, unk0, 0);
OFFSET_ASSERT(cmpStatusForceWork_tag, forceMode, 50);
OFFSET_ASSERT(cmpStatusForceWork_tag, unk34, 52);
OFFSET_ASSERT(cmpStatusForceWork_tag, rateFrom, 68);
OFFSET_ASSERT(cmpStatusForceWork_tag, rateTo, 72);
OFFSET_ASSERT(cmpStatusForceWork_tag, unk4c, 76);
OFFSET_ASSERT(cmpStatusForceWork_tag, scaleFrom, 100);
OFFSET_ASSERT(cmpStatusForceWork_tag, scaleTo, 104);
OFFSET_ASSERT(cmpStatusForceWork_tag, unk6c, 108);
OFFSET_ASSERT(cmpStatusForceWork_tag, alphaFrom, 132);
OFFSET_ASSERT(cmpStatusForceWork_tag, alphaTo, 136);
OFFSET_ASSERT(cmpStatusForceWork_tag, unk8c, 140);
OFFSET_ASSERT(cmpStatusForceWork_tag, posFrom, 164);
OFFSET_ASSERT(cmpStatusForceWork_tag, posTo, 168);
OFFSET_ASSERT(cmpStatusForceWork_tag, unkac, 172);
OFFSET_ASSERT(cmpStatusForceWork_tag, sizeFrom, 196);
OFFSET_ASSERT(cmpStatusForceWork_tag, sizeTo, 200);
OFFSET_ASSERT(cmpStatusForceWork_tag, unkcc, 204);
OFFSET_ASSERT(cmpStatusForceWork_tag, angleFrom, 228);
OFFSET_ASSERT(cmpStatusForceWork_tag, angleTo, 232);
OFFSET_ASSERT(cmpStatusForceWork_tag, unkec, 236);
OFFSET_ASSERT(cmpStatusForceWork_tag, offsetFrom, 260);
OFFSET_ASSERT(cmpStatusForceWork_tag, offsetTo, 264);
OFFSET_ASSERT(cmpStatusForceWork_tag, unk10c, 268);
OFFSET_ASSERT(cmpStatusForceWork_tag, speedFrom, 292);
OFFSET_ASSERT(cmpStatusForceWork_tag, speedTo, 296);
OFFSET_ASSERT(cmpStatusForceWork_tag, unk12c, 300);
OFFSET_ASSERT(cmpStatusForceWork_tag, timeFrom, 324);
OFFSET_ASSERT(cmpStatusForceWork_tag, timeTo, 328);
OFFSET_ASSERT(cmpStatusForceWork_tag, unk14c, 332);
OFFSET_ASSERT(cmpStatusForceWork_tag, blendFrom, 352);
OFFSET_ASSERT(cmpStatusForceWork_tag, blendTo, 356);
OFFSET_ASSERT(cmpStatusForceWork_tag, unk168, 360);
OFFSET_ASSERT(cmpStatusForceWork_tag, hueFrom, 376);
OFFSET_ASSERT(cmpStatusForceWork_tag, hueTo, 380);
OFFSET_ASSERT(cmpStatusForceWork_tag, unk180, 384);
OFFSET_ASSERT(cmpStatusForceWork_tag, colorFrom, 400);
OFFSET_ASSERT(cmpStatusForceWork_tag, colorTo, 404);
OFFSET_ASSERT(cmpStatusForceWork_tag, unk198, 408);
OFFSET_ASSERT(cmpStatusForceWork_tag, dirFrom, 424);
OFFSET_ASSERT(cmpStatusForceWork_tag, dirTo, 428);
OFFSET_ASSERT(cmpStatusForceWork_tag, unk1b0, 432);
OFFSET_ASSERT(cmpStatusForceWork_tag, valFrom, 448);
OFFSET_ASSERT(cmpStatusForceWork_tag, valTo, 452);
OFFSET_ASSERT(cmpStatusForceWork_tag, unk1c8, 456);
OFFSET_ASSERT(cmpStatusForceWork_tag, weightFrom, 472);
OFFSET_ASSERT(cmpStatusForceWork_tag, weightTo, 476);
OFFSET_ASSERT(cmpStatusForceWork_tag, unk1e0, 480);
OFFSET_ASSERT(cmpStatusForceWork_tag, phase, 516);
OFFSET_ASSERT(cmpStatusForceWork_tag, unk206, 518);
OFFSET_ASSERT(cmpStatusForceWork_tag, pMiscEffect, 8248);

struct cmpStatusHeroParaCurrent_tag
{
    s16 curHp;
    s16 curAtk;
    s16 curDef;
    s16 curSpd;
    s16 curLuk;
};
SIZE_ASSERT(cmpStatusHeroParaCurrent_tag, 10);
OFFSET_ASSERT(cmpStatusHeroParaCurrent_tag, curHp, 0);
OFFSET_ASSERT(cmpStatusHeroParaCurrent_tag, curAtk, 2);
OFFSET_ASSERT(cmpStatusHeroParaCurrent_tag, curDef, 4);
OFFSET_ASSERT(cmpStatusHeroParaCurrent_tag, curSpd, 6);
OFFSET_ASSERT(cmpStatusHeroParaCurrent_tag, curLuk, 8);

struct cmpStatusHeroParaTarget_tag
{
    u8 unk0[2];
    s16 targetHp;
    s16 targetAtk;
    s16 targetDef;
    s16 targetSpd;
    u8 unka[6];
};
SIZE_ASSERT(cmpStatusHeroParaTarget_tag, 16);
OFFSET_ASSERT(cmpStatusHeroParaTarget_tag, unk0, 0);
OFFSET_ASSERT(cmpStatusHeroParaTarget_tag, targetHp, 2);
OFFSET_ASSERT(cmpStatusHeroParaTarget_tag, targetAtk, 4);
OFFSET_ASSERT(cmpStatusHeroParaTarget_tag, targetDef, 6);
OFFSET_ASSERT(cmpStatusHeroParaTarget_tag, targetSpd, 8);
OFFSET_ASSERT(cmpStatusHeroParaTarget_tag, unka, 10);

struct cmpStatusInputPair_tag
{
    u8 unk0[56];
    s64 inputFirst;
    s64 inputSecond;
};
SIZE_ASSERT(cmpStatusInputPair_tag, 72);
OFFSET_ASSERT(cmpStatusInputPair_tag, unk0, 0);
OFFSET_ASSERT(cmpStatusInputPair_tag, inputFirst, 56);
OFFSET_ASSERT(cmpStatusInputPair_tag, inputSecond, 64);

struct cmpStatusInput_tag
{
    u8 unk0[72];
    s64 pInputHandle;
    s64 pEnableHandle;
};
SIZE_ASSERT(cmpStatusInput_tag, 88);
OFFSET_ASSERT(cmpStatusInput_tag, unk0, 0);
OFFSET_ASSERT(cmpStatusInput_tag, pInputHandle, 72);
OFFSET_ASSERT(cmpStatusInput_tag, pEnableHandle, 80);

struct cmpStatusList_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpStatusList_tag, 17);
OFFSET_ASSERT(cmpStatusList_tag, unk0, 0);
OFFSET_ASSERT(cmpStatusList_tag, unk10, 16);

struct cmpStatusMenuWork_tag
{
    u8 unk0[26];
    s16 cursorPos;
    u8 unk1c[464];
    s16 itemNum;
};
SIZE_ASSERT(cmpStatusMenuWork_tag, 494);
OFFSET_ASSERT(cmpStatusMenuWork_tag, unk0, 0);
OFFSET_ASSERT(cmpStatusMenuWork_tag, cursorPos, 26);
OFFSET_ASSERT(cmpStatusMenuWork_tag, unk1c, 28);
OFFSET_ASSERT(cmpStatusMenuWork_tag, itemNum, 492);

struct cmpStatusPanelCtx_tag
{
    u8 unk0[40];
    s64 pPanelView;
    u8 unk30[3944];
    s32 flags;
    u8 pad_f9c[4];
};
SIZE_ASSERT(cmpStatusPanelCtx_tag, 4000);
OFFSET_ASSERT(cmpStatusPanelCtx_tag, unk0, 0);
OFFSET_ASSERT(cmpStatusPanelCtx_tag, pPanelView, 40);
OFFSET_ASSERT(cmpStatusPanelCtx_tag, unk30, 48);
OFFSET_ASSERT(cmpStatusPanelCtx_tag, flags, 3992);

struct cmpStatusPanelMsgOwner_tag
{
    u8 unk0[40];
    s64 pPanelView;
};
SIZE_ASSERT(cmpStatusPanelMsgOwner_tag, 48);
OFFSET_ASSERT(cmpStatusPanelMsgOwner_tag, unk0, 0);
OFFSET_ASSERT(cmpStatusPanelMsgOwner_tag, pPanelView, 40);

struct cmpStatusParam_tag
{
    u8 unk0[516];
    s16 listCount;
};
SIZE_ASSERT(cmpStatusParam_tag, 518);
OFFSET_ASSERT(cmpStatusParam_tag, unk0, 0);
OFFSET_ASSERT(cmpStatusParam_tag, listCount, 516);

struct cmpStatusPersona_tag
{
    u8 unk0[8256];
    s64 pTask;
};
SIZE_ASSERT(cmpStatusPersona_tag, 8264);
OFFSET_ASSERT(cmpStatusPersona_tag, unk0, 0);
OFFSET_ASSERT(cmpStatusPersona_tag, pTask, 8256);

struct cmpStatusSelectEntry_tag
{
    u8 unk0[52];
    s32 selectIndex;
};
SIZE_ASSERT(cmpStatusSelectEntry_tag, 56);
OFFSET_ASSERT(cmpStatusSelectEntry_tag, unk0, 0);
OFFSET_ASSERT(cmpStatusSelectEntry_tag, selectIndex, 52);

struct cmpStatusSelect_tag
{
    u8 unk0[40];
    s64 pHandle;
    cmpStatusSelectEntry_tag *pEntry;
};
SIZE_ASSERT(cmpStatusSelect_tag, 56);
OFFSET_ASSERT(cmpStatusSelect_tag, unk0, 0);
OFFSET_ASSERT(cmpStatusSelect_tag, pHandle, 40);
OFFSET_ASSERT(cmpStatusSelect_tag, pEntry, 48);

struct cmpStatusSequenceWork_tag
{
    u8 unk0[8248];
    s64 pCampWork;
};
SIZE_ASSERT(cmpStatusSequenceWork_tag, 8256);
OFFSET_ASSERT(cmpStatusSequenceWork_tag, unk0, 0);
OFFSET_ASSERT(cmpStatusSequenceWork_tag, pCampWork, 8248);

struct cmpStatusSkillWork_tag
{
    u8 unk0[516];
    s16 skillCount;
    u8 unk206[7730];
    s64 pStatusEffect;
};
SIZE_ASSERT(cmpStatusSkillWork_tag, 8256);
OFFSET_ASSERT(cmpStatusSkillWork_tag, unk0, 0);
OFFSET_ASSERT(cmpStatusSkillWork_tag, skillCount, 516);
OFFSET_ASSERT(cmpStatusSkillWork_tag, unk206, 518);
OFFSET_ASSERT(cmpStatusSkillWork_tag, pStatusEffect, 8248);

struct cmpStatusSlots_tag
{
    u8 unk0[50];
    s16 curSlot;
    u8 unk34[464];
    s16 slotCount;
};
SIZE_ASSERT(cmpStatusSlots_tag, 518);
OFFSET_ASSERT(cmpStatusSlots_tag, unk0, 0);
OFFSET_ASSERT(cmpStatusSlots_tag, curSlot, 50);
OFFSET_ASSERT(cmpStatusSlots_tag, unk34, 52);
OFFSET_ASSERT(cmpStatusSlots_tag, slotCount, 516);

struct cmpStatusState_tag
{
    u8 unk0[6476];
    s16 flags;
};
SIZE_ASSERT(cmpStatusState_tag, 6478);
OFFSET_ASSERT(cmpStatusState_tag, unk0, 0);
OFFSET_ASSERT(cmpStatusState_tag, flags, 6476);

struct cmpStatusSync_tag
{
    u8 unk0[24];
    s32 state;
};
SIZE_ASSERT(cmpStatusSync_tag, 28);
OFFSET_ASSERT(cmpStatusSync_tag, unk0, 0);
OFFSET_ASSERT(cmpStatusSync_tag, state, 24);

struct cmpStatusTaskWait_tag
{
    u8 unk0[8552];
    s64 pTask;
};
SIZE_ASSERT(cmpStatusTaskWait_tag, 8560);
OFFSET_ASSERT(cmpStatusTaskWait_tag, unk0, 0);
OFFSET_ASSERT(cmpStatusTaskWait_tag, pTask, 8552);

struct cmpStatusView_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpStatusView_tag, 17);
OFFSET_ASSERT(cmpStatusView_tag, unk0, 0);
OFFSET_ASSERT(cmpStatusView_tag, unk10, 16);

struct cmpStatusWork_tag
{
    u8 unk0[52];
    s16 enabled;
    u8 unk36[394];
    s32 state;
    s32 unk1c4;
    s32 unk1c8;
    s32 unk1cc;
    u8 unk1d0[4010];
    s16 index;
    u8 unk117c[8];
    s32 scale;
    u8 unk1188[8];
    s32 curLeft;
    s32 curTop;
    s32 curWidth;
    s32 curHeight;
    s32 curMin;
    s32 curMax;
    s32 curStep;
    s32 curEnd;
    s32 prevLeft;
    s32 prevTop;
    s32 prevWidth;
    s32 prevHeight;
    s32 prevMin;
    s32 prevMax;
    s32 prevStep;
    s32 prevEnd;
    s32 entryId;
    s32 entryFlags;
    s32 entryMin;
    s32 entryMax;
    s32 entryX;
    s32 entryY;
    s32 entryW;
    s32 entryH;
    u8 unk11f0[24];
    f32 offsetX;
    f32 offsetY;
    u8 unk1210[8];
    f32 spin;
    u8 unk121c[64];
    f32 dotX;
    f32 dotY;
    f32 beamX;
    f32 beamY;
    f32 rimX;
    f32 rimY;
    f32 edgeX;
    f32 edgeY;
};
SIZE_ASSERT(cmpStatusWork_tag, 4732);
OFFSET_ASSERT(cmpStatusWork_tag, unk0, 0);
OFFSET_ASSERT(cmpStatusWork_tag, enabled, 52);
OFFSET_ASSERT(cmpStatusWork_tag, unk36, 54);
OFFSET_ASSERT(cmpStatusWork_tag, state, 448);
OFFSET_ASSERT(cmpStatusWork_tag, unk1c4, 452);
OFFSET_ASSERT(cmpStatusWork_tag, unk1c8, 456);
OFFSET_ASSERT(cmpStatusWork_tag, unk1cc, 460);
OFFSET_ASSERT(cmpStatusWork_tag, unk1d0, 464);
OFFSET_ASSERT(cmpStatusWork_tag, index, 4474);
OFFSET_ASSERT(cmpStatusWork_tag, unk117c, 4476);
OFFSET_ASSERT(cmpStatusWork_tag, scale, 4484);
OFFSET_ASSERT(cmpStatusWork_tag, unk1188, 4488);
OFFSET_ASSERT(cmpStatusWork_tag, curLeft, 4496);
OFFSET_ASSERT(cmpStatusWork_tag, curTop, 4500);
OFFSET_ASSERT(cmpStatusWork_tag, curWidth, 4504);
OFFSET_ASSERT(cmpStatusWork_tag, curHeight, 4508);
OFFSET_ASSERT(cmpStatusWork_tag, curMin, 4512);
OFFSET_ASSERT(cmpStatusWork_tag, curMax, 4516);
OFFSET_ASSERT(cmpStatusWork_tag, curStep, 4520);
OFFSET_ASSERT(cmpStatusWork_tag, curEnd, 4524);
OFFSET_ASSERT(cmpStatusWork_tag, prevLeft, 4528);
OFFSET_ASSERT(cmpStatusWork_tag, prevTop, 4532);
OFFSET_ASSERT(cmpStatusWork_tag, prevWidth, 4536);
OFFSET_ASSERT(cmpStatusWork_tag, prevHeight, 4540);
OFFSET_ASSERT(cmpStatusWork_tag, prevMin, 4544);
OFFSET_ASSERT(cmpStatusWork_tag, prevMax, 4548);
OFFSET_ASSERT(cmpStatusWork_tag, prevStep, 4552);
OFFSET_ASSERT(cmpStatusWork_tag, prevEnd, 4556);
OFFSET_ASSERT(cmpStatusWork_tag, entryId, 4560);
OFFSET_ASSERT(cmpStatusWork_tag, entryFlags, 4564);
OFFSET_ASSERT(cmpStatusWork_tag, entryMin, 4568);
OFFSET_ASSERT(cmpStatusWork_tag, entryMax, 4572);
OFFSET_ASSERT(cmpStatusWork_tag, entryX, 4576);
OFFSET_ASSERT(cmpStatusWork_tag, entryY, 4580);
OFFSET_ASSERT(cmpStatusWork_tag, entryW, 4584);
OFFSET_ASSERT(cmpStatusWork_tag, entryH, 4588);
OFFSET_ASSERT(cmpStatusWork_tag, unk11f0, 4592);
OFFSET_ASSERT(cmpStatusWork_tag, offsetX, 4616);
OFFSET_ASSERT(cmpStatusWork_tag, offsetY, 4620);
OFFSET_ASSERT(cmpStatusWork_tag, unk1210, 4624);
OFFSET_ASSERT(cmpStatusWork_tag, spin, 4632);
OFFSET_ASSERT(cmpStatusWork_tag, unk121c, 4636);
OFFSET_ASSERT(cmpStatusWork_tag, dotX, 4700);
OFFSET_ASSERT(cmpStatusWork_tag, dotY, 4704);
OFFSET_ASSERT(cmpStatusWork_tag, beamX, 4708);
OFFSET_ASSERT(cmpStatusWork_tag, beamY, 4712);
OFFSET_ASSERT(cmpStatusWork_tag, rimX, 4716);
OFFSET_ASSERT(cmpStatusWork_tag, rimY, 4720);
OFFSET_ASSERT(cmpStatusWork_tag, edgeX, 4724);
OFFSET_ASSERT(cmpStatusWork_tag, edgeY, 4728);

struct cmpStatus_tag
{
    u8 unk0[8];
    cmpStatusFactory_tag *pFactory;
    s64 pRef;
    cmpStatusView_tag *pView;
    cmpStatusList_tag *pList;
    s64 pItems;
    s64 pSlot;
    s64 pInput;
    s64 pTable;
    s64 pSelect;
    s64 pCursor;
};
SIZE_ASSERT(cmpStatus_tag, 88);
OFFSET_ASSERT(cmpStatus_tag, unk0, 0);
OFFSET_ASSERT(cmpStatus_tag, pFactory, 8);
OFFSET_ASSERT(cmpStatus_tag, pRef, 16);
OFFSET_ASSERT(cmpStatus_tag, pView, 24);
OFFSET_ASSERT(cmpStatus_tag, pList, 32);
OFFSET_ASSERT(cmpStatus_tag, pItems, 40);
OFFSET_ASSERT(cmpStatus_tag, pSlot, 48);
OFFSET_ASSERT(cmpStatus_tag, pInput, 56);
OFFSET_ASSERT(cmpStatus_tag, pTable, 64);
OFFSET_ASSERT(cmpStatus_tag, pSelect, 72);
OFFSET_ASSERT(cmpStatus_tag, pCursor, 80);

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpStatusRelease(cmpStatus_tag *a0);
u32 *cmpStatusInit(cmpStatus_tag *a0, cmpStatusParam_tag *a1);
u32 *cmpStatusInitCard(cmpStatus_tag *a0, cmpStatusCardWork_tag *a1);
s64 cmpStatusInitSwitches(cmpStatus_tag *a0);
s64 cmpStatusSetSelect(cmpStatusSelect_tag *a0, s32 a1);
s64 cmpStatusSetInput(cmpStatusInput_tag *a0, char a1);
s64 cmpStatusInputDisableSlot(s64 a1, s64 a1_);
s64 cmpStatusInputEnable(cmpStatusInputPair_tag *a0);
s64 cmpStatusInputDisable(cmpStatusInputPair_tag *a0);
f32 *cmpStatusKeyhelpSet(cmpStatusInputPair_tag *a0, char a1);
s64 cmpStatusDrawInit(void *a0);
s64 cmpStatusMenuUpdateFusionFlags(cmpStatusMenuWork_tag *a0, long double a1);
char cmpChgActionCampStatus(_cmp_status_draw_type *cmpStatusDraw, char Action);
s64 cmpStatusSyncOnce(cmpStatusSync_tag *a0);
s64 cmpStatusSetCursorIndex(cmpStatusCursorWork_tag *a0, s32 a1, u32 a2);
void cmpStatusBgSetup(cmpStatusWork_tag *a0, char a1);
s64 cmpStatusIsFlagSet(void);
void cmpPersonaStatusMouseUpdate(cmpPersonaMouseWork_tag *a1, u64 a1_);
s64 cmpStatusPersonaMouseDraw(cmpPersonaMouseWork_tag *a1);
s64 cmpStatusDetailDraw(cmpPersonaMouseWork_tag *a1, u64 a1_);
s64 cmpStatusQstScrInitLayout(cmpStatusSequenceWork_tag *a0);
void cmpStatusNoopEnter(void);
s64 cmpStatusCursorMoveUp(cmpStatusCursorWork_tag *a0);
s64 cmpStatusCursorMoveDown(cmpStatusCursorWork_tag *a0);
s64 cmpStatusIsReady(cmpStatusCursorWork_tag *a0);
void cmpStatusRandomizePos(cmpStatusCursorWork_tag *a0);
void cmpStatusSetFlag(cmpStatusState_tag *a0, char a1);
void cmpStatusNoopLineup(void);
void cmpStatusNoopChgAct(void);
void cmpUpdateForceCampStatus(cmpStatusForceWork_tag *a0);
char cmpAnimSyncCampStatus(_cmp_status_draw_type *cmpStatusDraw);
gfdTask_tag *cmpStatusPersonaReset(cmpStatusPersona_tag *a0);
void cmpDestroyCampItem(cmpCampItemWork_tag *a0);
s64 cmpStatusFusionEffectUpdate(cmpStatusSkillWork_tag *a0, s32 a1);
s64 cmpStatusGetRemain(cmpStatusCounter_tag *a0);
s64 cmpStatusSetSlot(cmpStatusSlots_tag *a0, s32 a1);
void cmpStatusBeforeEndProc(_cmp_status_draw_type *cmpStatusDraw);
s64 cmpStatusWaitTaskEnd(cmpStatusTaskWait_tag *a0);
s64 cmpStatusPanelAct(cmpStatusPanelMsgOwner_tag *a0, s16 a1, s64 a2);
void cmpStatusPanelSelect(cmpStatusPanelCtx_tag *a0, char a1, char a2);
bool cmpStatusPanelViewUpdate(cmpStatusPanelCtx_tag *a0);
gfdTask_tag *cmpStatusHeroParaTaskStart(cmpStatusHeroParaTarget_tag *a0, cmpStatusHeroParaCurrent_tag *a1);
s64 cmpStatusHeroParaTaskStartEmpty(s64 a1, s64 a1_);
s64 cmpStatusHeroParaCheckEnd(void);
gfdTask_tag *fldStatusHeroParaSetFlag(void);
s64 fldStatusHeroParaCheckFlag(void);
gfdTask_tag *cmpStatusHeroParaSetBit4(void);
s64 cmpStatusHeroParaCheckBit6(void);
gfdTask_tag *cmpStatusHeroParaSetModeA(void);
gfdTask_tag *cmpStatusHeroParaSetModeB(void);
gfdTask_tag *cmpStatusHeroParaSetBit10(void);
s64 cmpStatusHeroParaIsClosed(void);
s64 cmpMiscQstScrMain(gfdTask_tag *id, f32 deltaTime);
s64 cmpStatusLevelupTaskExit(gfdTask_tag *a0);
s64 cmpStatusLevelupStart(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, s64 a9, s64 a10);
s64 cmpStatusLevelupCheckEnd(void);
s64 cmpStatusGetObjectClassName(void);
void cmpFusionEffectUpdate(cmpStatusMenuWork_tag *a0, s32 a1);
s64 cmpStatusCombSkillEffectCreate(cmpStatusEffectWork_tag *a0, s32 a1, f32 a2);
#ifdef __cplusplus
}
#endif
