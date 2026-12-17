#pragma once

#include "types.h"
#include "forward.h"

struct cmpAutoSaveTask_tag
{
    u8 unk0[208];
    s32 dataA;
    u8 unkd4[32];
    s32 dataB;
    u8 unkf8[32];
    s32 dataC;
    u8 unk11c[32];
    s32 dataD;
    u8 unk140[32];
    s32 dataE;
    u8 unk164[4];
};
SIZE_ASSERT(cmpAutoSaveTask_tag, 360);
OFFSET_ASSERT(cmpAutoSaveTask_tag, unk0, 0);
OFFSET_ASSERT(cmpAutoSaveTask_tag, dataA, 208);
OFFSET_ASSERT(cmpAutoSaveTask_tag, unkd4, 212);
OFFSET_ASSERT(cmpAutoSaveTask_tag, dataB, 244);
OFFSET_ASSERT(cmpAutoSaveTask_tag, unkf8, 248);
OFFSET_ASSERT(cmpAutoSaveTask_tag, dataC, 280);
OFFSET_ASSERT(cmpAutoSaveTask_tag, unk11c, 284);
OFFSET_ASSERT(cmpAutoSaveTask_tag, dataD, 316);
OFFSET_ASSERT(cmpAutoSaveTask_tag, unk140, 320);
OFFSET_ASSERT(cmpAutoSaveTask_tag, dataE, 352);
OFFSET_ASSERT(cmpAutoSaveTask_tag, unk164, 356);

struct cmpCampUi_tag
{
    u8 unk0[8];
    s64 pInputSource;
    u8 unk10[112];
    u8 unk80;
    u8 unk81[7];
    cmpSelectItems_tag *pPersonaStatus;
    cmpSliderData_tag *pPersonaTask;
    void *pRefs;
    s64 unka0;
    s64 unka8;
    s64 unkb0;
    s64 unkb8;
    s64 pRectParam;
    u8 unkc8[8];
    s32 unkd0;
    u8 unkd4[32];
    s32 unkf4;
    u8 unkf8[32];
    s32 unk118;
    u8 unk11c[32];
    s32 unk13c;
    u8 unk140[32];
    s32 unk160;
    u8 unk164[24];
    s32 unk17c;
    s32 unk180;
    s32 unk184;
    s32 unk188;
    s32 unk18c;
    u8 unk190;
    u8 unk191[7];
    s64 unk198;
    u8 unk1a0;
    u8 unk1a1;
    u8 unk1a2;
    u8 unk1a3[1];
    u8 unk1a4;
    u8 unk1a5[3];
    s32 unk1a8;
    u8 pad_1ac[4];
};
SIZE_ASSERT(cmpCampUi_tag, 432);
OFFSET_ASSERT(cmpCampUi_tag, unk0, 0);
OFFSET_ASSERT(cmpCampUi_tag, pInputSource, 8);
OFFSET_ASSERT(cmpCampUi_tag, unk10, 16);
OFFSET_ASSERT(cmpCampUi_tag, unk80, 128);
OFFSET_ASSERT(cmpCampUi_tag, unk81, 129);
OFFSET_ASSERT(cmpCampUi_tag, pPersonaStatus, 136);
OFFSET_ASSERT(cmpCampUi_tag, pPersonaTask, 144);
OFFSET_ASSERT(cmpCampUi_tag, pRefs, 152);
OFFSET_ASSERT(cmpCampUi_tag, unka0, 160);
OFFSET_ASSERT(cmpCampUi_tag, unka8, 168);
OFFSET_ASSERT(cmpCampUi_tag, unkb0, 176);
OFFSET_ASSERT(cmpCampUi_tag, unkb8, 184);
OFFSET_ASSERT(cmpCampUi_tag, pRectParam, 192);
OFFSET_ASSERT(cmpCampUi_tag, unkc8, 200);
OFFSET_ASSERT(cmpCampUi_tag, unkd0, 208);
OFFSET_ASSERT(cmpCampUi_tag, unkd4, 212);
OFFSET_ASSERT(cmpCampUi_tag, unkf4, 244);
OFFSET_ASSERT(cmpCampUi_tag, unkf8, 248);
OFFSET_ASSERT(cmpCampUi_tag, unk118, 280);
OFFSET_ASSERT(cmpCampUi_tag, unk11c, 284);
OFFSET_ASSERT(cmpCampUi_tag, unk13c, 316);
OFFSET_ASSERT(cmpCampUi_tag, unk140, 320);
OFFSET_ASSERT(cmpCampUi_tag, unk160, 352);
OFFSET_ASSERT(cmpCampUi_tag, unk164, 356);
OFFSET_ASSERT(cmpCampUi_tag, unk17c, 380);
OFFSET_ASSERT(cmpCampUi_tag, unk180, 384);
OFFSET_ASSERT(cmpCampUi_tag, unk184, 388);
OFFSET_ASSERT(cmpCampUi_tag, unk188, 392);
OFFSET_ASSERT(cmpCampUi_tag, unk18c, 396);
OFFSET_ASSERT(cmpCampUi_tag, unk190, 400);
OFFSET_ASSERT(cmpCampUi_tag, unk191, 401);
OFFSET_ASSERT(cmpCampUi_tag, unk198, 408);
OFFSET_ASSERT(cmpCampUi_tag, unk1a0, 416);
OFFSET_ASSERT(cmpCampUi_tag, unk1a1, 417);
OFFSET_ASSERT(cmpCampUi_tag, unk1a2, 418);
OFFSET_ASSERT(cmpCampUi_tag, unk1a3, 419);
OFFSET_ASSERT(cmpCampUi_tag, unk1a4, 420);
OFFSET_ASSERT(cmpCampUi_tag, unk1a5, 421);
OFFSET_ASSERT(cmpCampUi_tag, unk1a8, 424);

struct cmpConfigDisplayAllocator_tag
{
    s32 allocMode;
};
SIZE_ASSERT(cmpConfigDisplayAllocator_tag, 4);
OFFSET_ASSERT(cmpConfigDisplayAllocator_tag, allocMode, 0);

struct cmpConfigDisplayWork_tag
{
    u8 unk0[8];
    s64 pAllocator;
    u8 unk10[112];
    u8 flags;
    u8 unk81[7];
    s64 pRefObject;
    s64 pRefCounted;
    s64 pScrollBarFirst;
    s64 pScrollBarSecond;
    s64 pScrollBarThird;
    s64 pScrollBarFourth;
    s64 pScrollBarFifth;
    s64 pMenuPanel;
    u8 unkc8[8];
    s32 menuCursor;
    u8 unkd4[32];
    s32 menuState;
    u8 unkf8[32];
    s32 menuPage;
    u8 unk11c[32];
    s32 menuDepth;
    u8 unk140[32];
    s32 menuIndex;
    u8 unk164[24];
    s32 menuCursorNew;
    s32 menuStateNew;
    s32 menuPageNew;
    s32 menuDepthNew;
    s32 menuIndexNew;
    u8 msgId;
    u8 unk191[7];
    s64 pStatusPanel;
    u8 isActive;
    u8 isDirty;
    u8 isVisible;
    u8 isHeld;
    u8 isReady;
    u8 unk1a5[3];
    s32 state;
    u8 unk1ac[410];
    s16 unk346;
};
SIZE_ASSERT(cmpConfigDisplayWork_tag, 840);
OFFSET_ASSERT(cmpConfigDisplayWork_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigDisplayWork_tag, pAllocator, 8);
OFFSET_ASSERT(cmpConfigDisplayWork_tag, unk10, 16);
OFFSET_ASSERT(cmpConfigDisplayWork_tag, flags, 128);
OFFSET_ASSERT(cmpConfigDisplayWork_tag, unk81, 129);
OFFSET_ASSERT(cmpConfigDisplayWork_tag, pRefObject, 136);
OFFSET_ASSERT(cmpConfigDisplayWork_tag, pRefCounted, 144);
OFFSET_ASSERT(cmpConfigDisplayWork_tag, pScrollBarFirst, 152);
OFFSET_ASSERT(cmpConfigDisplayWork_tag, pScrollBarSecond, 160);
OFFSET_ASSERT(cmpConfigDisplayWork_tag, pScrollBarThird, 168);
OFFSET_ASSERT(cmpConfigDisplayWork_tag, pScrollBarFourth, 176);
OFFSET_ASSERT(cmpConfigDisplayWork_tag, pScrollBarFifth, 184);
OFFSET_ASSERT(cmpConfigDisplayWork_tag, pMenuPanel, 192);
OFFSET_ASSERT(cmpConfigDisplayWork_tag, unkc8, 200);
OFFSET_ASSERT(cmpConfigDisplayWork_tag, menuCursor, 208);
OFFSET_ASSERT(cmpConfigDisplayWork_tag, unkd4, 212);
OFFSET_ASSERT(cmpConfigDisplayWork_tag, menuState, 244);
OFFSET_ASSERT(cmpConfigDisplayWork_tag, unkf8, 248);
OFFSET_ASSERT(cmpConfigDisplayWork_tag, menuPage, 280);
OFFSET_ASSERT(cmpConfigDisplayWork_tag, unk11c, 284);
OFFSET_ASSERT(cmpConfigDisplayWork_tag, menuDepth, 316);
OFFSET_ASSERT(cmpConfigDisplayWork_tag, unk140, 320);
OFFSET_ASSERT(cmpConfigDisplayWork_tag, menuIndex, 352);
OFFSET_ASSERT(cmpConfigDisplayWork_tag, unk164, 356);
OFFSET_ASSERT(cmpConfigDisplayWork_tag, menuCursorNew, 380);
OFFSET_ASSERT(cmpConfigDisplayWork_tag, menuStateNew, 384);
OFFSET_ASSERT(cmpConfigDisplayWork_tag, menuPageNew, 388);
OFFSET_ASSERT(cmpConfigDisplayWork_tag, menuDepthNew, 392);
OFFSET_ASSERT(cmpConfigDisplayWork_tag, menuIndexNew, 396);
OFFSET_ASSERT(cmpConfigDisplayWork_tag, msgId, 400);
OFFSET_ASSERT(cmpConfigDisplayWork_tag, unk191, 401);
OFFSET_ASSERT(cmpConfigDisplayWork_tag, pStatusPanel, 408);
OFFSET_ASSERT(cmpConfigDisplayWork_tag, isActive, 416);
OFFSET_ASSERT(cmpConfigDisplayWork_tag, isDirty, 417);
OFFSET_ASSERT(cmpConfigDisplayWork_tag, isVisible, 418);
OFFSET_ASSERT(cmpConfigDisplayWork_tag, isHeld, 419);
OFFSET_ASSERT(cmpConfigDisplayWork_tag, isReady, 420);
OFFSET_ASSERT(cmpConfigDisplayWork_tag, unk1a5, 421);
OFFSET_ASSERT(cmpConfigDisplayWork_tag, state, 424);
OFFSET_ASSERT(cmpConfigDisplayWork_tag, unk1ac, 428);
OFFSET_ASSERT(cmpConfigDisplayWork_tag, unk346, 838);

struct cmpConfigKeyMenuState_tag
{
    u8 unk0[2254];
    u8 pressedKey;
};
SIZE_ASSERT(cmpConfigKeyMenuState_tag, 2255);
OFFSET_ASSERT(cmpConfigKeyMenuState_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigKeyMenuState_tag, pressedKey, 2254);

struct cmpConfigKeyMenuWork_tag
{
    s64 pVtbl;
    cmpItemMenuOwner_tag *pOwner;
    u8 unk10[112];
    u8 flags;
    u8 unk81[7];
    s64 pRefA;
    s64 pRefB;
    s64 pRefC;
    s64 pRefD;
    s64 pRefE;
    s64 pRefF;
    s64 pRefG;
    cmpConfigKeyMenuState_tag *pState;
    s16 keyCode;
    u8 pad_ca[6];
    s64 keyBindA;
    s64 keyBindB;
    s64 keyBindC;
    s64 keyBindD;
    s16 unkea;
    s16 keyBindE;
    u8 pad_f4[4];
    s64 keyBindF;
    s64 keyBindG;
    s64 keyBindH;
    s64 keyBindI;
    s16 unk10e;
    s16 keyBindJ;
    u8 pad_11c[4];
    s64 keyBindK;
    s64 keyBindL;
    s64 keyBindM;
    s64 keyBindN;
    s16 unk132;
    s16 keyBindO;
    u8 pad_144[4];
    s64 keyBindP;
    s64 keyBindQ;
    s64 keyBindR;
    s64 keyBindS;
    s16 unk156;
    s16 keyBindT;
    u8 pad_16c[4];
    s64 keyBindU;
    s64 keyBindV;
    s64 unk16a;
    s64 unk172;
    s16 cursorIdx;
    u8 unk17c[20];
    u8 unk190;
    u8 unk191[7];
    u8 pad_1ae[2];
    s64 unk198;
    s32 unk1a0;
    u8 unk1a4;
    u8 unk1a5[3];
    s32 unk1a8;
    u8 pad_1c4[4];
};
SIZE_ASSERT(cmpConfigKeyMenuWork_tag, 456);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, pVtbl, 0);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, pOwner, 8);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, unk10, 16);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, flags, 128);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, unk81, 129);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, pRefA, 136);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, pRefB, 144);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, pRefC, 152);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, pRefD, 160);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, pRefE, 168);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, pRefF, 176);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, pRefG, 184);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, pState, 192);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, keyCode, 200);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, keyBindA, 208);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, keyBindB, 216);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, keyBindC, 224);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, keyBindD, 232);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, unkea, 240);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, keyBindE, 242);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, keyBindF, 248);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, keyBindG, 256);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, keyBindH, 264);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, keyBindI, 272);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, unk10e, 280);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, keyBindJ, 282);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, keyBindK, 288);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, keyBindL, 296);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, keyBindM, 304);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, keyBindN, 312);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, unk132, 320);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, keyBindO, 322);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, keyBindP, 328);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, keyBindQ, 336);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, keyBindR, 344);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, keyBindS, 352);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, unk156, 360);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, keyBindT, 362);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, keyBindU, 368);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, keyBindV, 376);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, unk16a, 384);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, unk172, 392);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, cursorIdx, 400);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, unk17c, 402);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, unk190, 422);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, unk191, 423);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, unk198, 432);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, unk1a0, 440);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, unk1a4, 444);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, unk1a5, 445);
OFFSET_ASSERT(cmpConfigKeyMenuWork_tag, unk1a8, 448);

struct cmpConfigSequenceWork_tag
{
    u8 unk0[20];
    s32 state;
    u8 unk18[48];
    s32 listSel;
    u8 unk4c[428];
    s32 listFirst;
    s32 listLast;
    u8 unk200[840];
    u8 isDone;
    u8 unk549[719];
    s64 pPanelView;
    u8 unk820[152];
    u8 isActive;
    u8 unk8b9[21];
    u8 messageId;
    u8 unk8cf[1];
    f32 timer;
    u8 pad_8d4[4];
};
SIZE_ASSERT(cmpConfigSequenceWork_tag, 2264);
OFFSET_ASSERT(cmpConfigSequenceWork_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigSequenceWork_tag, state, 20);
OFFSET_ASSERT(cmpConfigSequenceWork_tag, unk18, 24);
OFFSET_ASSERT(cmpConfigSequenceWork_tag, listSel, 72);
OFFSET_ASSERT(cmpConfigSequenceWork_tag, unk4c, 76);
OFFSET_ASSERT(cmpConfigSequenceWork_tag, listFirst, 504);
OFFSET_ASSERT(cmpConfigSequenceWork_tag, listLast, 508);
OFFSET_ASSERT(cmpConfigSequenceWork_tag, unk200, 512);
OFFSET_ASSERT(cmpConfigSequenceWork_tag, isDone, 1352);
OFFSET_ASSERT(cmpConfigSequenceWork_tag, unk549, 1353);
OFFSET_ASSERT(cmpConfigSequenceWork_tag, pPanelView, 2072);
OFFSET_ASSERT(cmpConfigSequenceWork_tag, unk820, 2080);
OFFSET_ASSERT(cmpConfigSequenceWork_tag, isActive, 2232);
OFFSET_ASSERT(cmpConfigSequenceWork_tag, unk8b9, 2233);
OFFSET_ASSERT(cmpConfigSequenceWork_tag, messageId, 2254);
OFFSET_ASSERT(cmpConfigSequenceWork_tag, unk8cf, 2255);
OFFSET_ASSERT(cmpConfigSequenceWork_tag, timer, 2256);

struct cmpConfigSoundMenuState_tag
{
    u8 unk0[2252];
    s16 cursor;
    u8 msgId;
    u8 pad_8cf[1];
};
SIZE_ASSERT(cmpConfigSoundMenuState_tag, 2256);
OFFSET_ASSERT(cmpConfigSoundMenuState_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigSoundMenuState_tag, cursor, 2252);
OFFSET_ASSERT(cmpConfigSoundMenuState_tag, msgId, 2254);

struct cmpConfigSoundMenu_tag
{
    u8 unk0[56];
    s64 callbackSet;
    s64 unk40;
    s64 unk48;
    u8 unk50;
    u8 unk51[7];
    s64 unk58;
    s64 unk60;
    s64 unk68;
    u8 unk70;
    u8 unk71[7];
    u8 unk78;
    u8 unk79[71];
    cmpConfigSoundMenuState_tag *pState;
    u8 unkc8[180];
    s32 volMusic;
    s32 volSe;
    s32 volVoice;
    s32 volAmb;
    s32 volMaster;
    u8 msgId;
    u8 unk191[7];
    s64 pTask;
};
SIZE_ASSERT(cmpConfigSoundMenu_tag, 416);
OFFSET_ASSERT(cmpConfigSoundMenu_tag, unk0, 0);
OFFSET_ASSERT(cmpConfigSoundMenu_tag, callbackSet, 56);
OFFSET_ASSERT(cmpConfigSoundMenu_tag, unk40, 64);
OFFSET_ASSERT(cmpConfigSoundMenu_tag, unk48, 72);
OFFSET_ASSERT(cmpConfigSoundMenu_tag, unk50, 80);
OFFSET_ASSERT(cmpConfigSoundMenu_tag, unk51, 81);
OFFSET_ASSERT(cmpConfigSoundMenu_tag, unk58, 88);
OFFSET_ASSERT(cmpConfigSoundMenu_tag, unk60, 96);
OFFSET_ASSERT(cmpConfigSoundMenu_tag, unk68, 104);
OFFSET_ASSERT(cmpConfigSoundMenu_tag, unk70, 112);
OFFSET_ASSERT(cmpConfigSoundMenu_tag, unk71, 113);
OFFSET_ASSERT(cmpConfigSoundMenu_tag, unk78, 120);
OFFSET_ASSERT(cmpConfigSoundMenu_tag, unk79, 121);
OFFSET_ASSERT(cmpConfigSoundMenu_tag, pState, 192);
OFFSET_ASSERT(cmpConfigSoundMenu_tag, unkc8, 200);
OFFSET_ASSERT(cmpConfigSoundMenu_tag, volMusic, 380);
OFFSET_ASSERT(cmpConfigSoundMenu_tag, volSe, 384);
OFFSET_ASSERT(cmpConfigSoundMenu_tag, volVoice, 388);
OFFSET_ASSERT(cmpConfigSoundMenu_tag, volAmb, 392);
OFFSET_ASSERT(cmpConfigSoundMenu_tag, volMaster, 396);
OFFSET_ASSERT(cmpConfigSoundMenu_tag, msgId, 400);
OFFSET_ASSERT(cmpConfigSoundMenu_tag, unk191, 401);
OFFSET_ASSERT(cmpConfigSoundMenu_tag, pTask, 408);

struct cmpDifficultyPanelRefs_tag
{
    u8 unk0[8];
    cmpSizedAllocator_tag *pAllocator;
    s64 pRefObj;
    cmpSelectListRef_tag *pSelectList;
};
SIZE_ASSERT(cmpDifficultyPanelRefs_tag, 32);
OFFSET_ASSERT(cmpDifficultyPanelRefs_tag, unk0, 0);
OFFSET_ASSERT(cmpDifficultyPanelRefs_tag, pAllocator, 8);
OFFSET_ASSERT(cmpDifficultyPanelRefs_tag, pRefObj, 16);
OFFSET_ASSERT(cmpDifficultyPanelRefs_tag, pSelectList, 24);

struct cmpDifficultyWork_tag
{
    s16 flags;
    u8 unk2[3];
    u8 choiceIdx;
    u8 unk6[14];
    s16 level;
    u8 unk16[114];
    s16 displayFlags;
    u8 unk8a[2];
    u8 active;
    u8 unk8d[3];
    s64 posX;
    s32 posY;
    u8 pad_9c[4];
    s64 ofsX;
    s64 ofsY;
    s64 dstX;
    s64 dstY;
    u8 pivotX;
    u8 unkbd[11];
    s32 pivotY;
    s64 cellX;
    s64 cellY;
    s64 cellW;
    s64 cellH;
    u8 slotW;
    u8 unked[11];
    s32 slotX;
    s64 slotY;
    s64 listX;
    s64 listY;
    s64 listW;
    u8 listH;
    u8 unk11d[11];
    s32 isFocused;
    u8 drawFlags;
    u8 unk12d[3];
    s16 unk130;
    u8 unk132[146];
    u8 frameX;
    u8 unk1c5[3];
    u8 pad_1cc[4];
    s64 frameY;
    s32 unk1d0;
    u8 unk1d4[8];
    u8 pad_1e4[4];
    s64 unk1dc;
    u8 unk1e4[224];
    u8 labelX;
    u8 unk2c5[3];
    u8 pad_2d4[4];
    s64 labelY;
    u8 unk2d0[8];
    s32 unk2d8;
    u8 marginX;
    u8 unk2dd[3];
    s16 unk2e0;
    u8 unk2e2;
    u8 unk2e3[1];
    u8 pad_2f4[4];
    s64 unk2e4;
    s32 unk2ec;
    u8 pad_304[4];
};
SIZE_ASSERT(cmpDifficultyWork_tag, 776);
OFFSET_ASSERT(cmpDifficultyWork_tag, flags, 0);
OFFSET_ASSERT(cmpDifficultyWork_tag, unk2, 2);
OFFSET_ASSERT(cmpDifficultyWork_tag, choiceIdx, 5);
OFFSET_ASSERT(cmpDifficultyWork_tag, unk6, 6);
OFFSET_ASSERT(cmpDifficultyWork_tag, level, 20);
OFFSET_ASSERT(cmpDifficultyWork_tag, unk16, 22);
OFFSET_ASSERT(cmpDifficultyWork_tag, displayFlags, 136);
OFFSET_ASSERT(cmpDifficultyWork_tag, unk8a, 138);
OFFSET_ASSERT(cmpDifficultyWork_tag, active, 140);
OFFSET_ASSERT(cmpDifficultyWork_tag, unk8d, 141);
OFFSET_ASSERT(cmpDifficultyWork_tag, posX, 144);
OFFSET_ASSERT(cmpDifficultyWork_tag, posY, 152);
OFFSET_ASSERT(cmpDifficultyWork_tag, ofsX, 160);
OFFSET_ASSERT(cmpDifficultyWork_tag, ofsY, 168);
OFFSET_ASSERT(cmpDifficultyWork_tag, dstX, 176);
OFFSET_ASSERT(cmpDifficultyWork_tag, dstY, 184);
OFFSET_ASSERT(cmpDifficultyWork_tag, pivotX, 192);
OFFSET_ASSERT(cmpDifficultyWork_tag, unkbd, 193);
OFFSET_ASSERT(cmpDifficultyWork_tag, pivotY, 204);
OFFSET_ASSERT(cmpDifficultyWork_tag, cellX, 208);
OFFSET_ASSERT(cmpDifficultyWork_tag, cellY, 216);
OFFSET_ASSERT(cmpDifficultyWork_tag, cellW, 224);
OFFSET_ASSERT(cmpDifficultyWork_tag, cellH, 232);
OFFSET_ASSERT(cmpDifficultyWork_tag, slotW, 240);
OFFSET_ASSERT(cmpDifficultyWork_tag, unked, 241);
OFFSET_ASSERT(cmpDifficultyWork_tag, slotX, 252);
OFFSET_ASSERT(cmpDifficultyWork_tag, slotY, 256);
OFFSET_ASSERT(cmpDifficultyWork_tag, listX, 264);
OFFSET_ASSERT(cmpDifficultyWork_tag, listY, 272);
OFFSET_ASSERT(cmpDifficultyWork_tag, listW, 280);
OFFSET_ASSERT(cmpDifficultyWork_tag, listH, 288);
OFFSET_ASSERT(cmpDifficultyWork_tag, unk11d, 289);
OFFSET_ASSERT(cmpDifficultyWork_tag, isFocused, 300);
OFFSET_ASSERT(cmpDifficultyWork_tag, drawFlags, 304);
OFFSET_ASSERT(cmpDifficultyWork_tag, unk12d, 305);
OFFSET_ASSERT(cmpDifficultyWork_tag, unk130, 308);
OFFSET_ASSERT(cmpDifficultyWork_tag, unk132, 310);
OFFSET_ASSERT(cmpDifficultyWork_tag, frameX, 456);
OFFSET_ASSERT(cmpDifficultyWork_tag, unk1c5, 457);
OFFSET_ASSERT(cmpDifficultyWork_tag, frameY, 464);
OFFSET_ASSERT(cmpDifficultyWork_tag, unk1d0, 472);
OFFSET_ASSERT(cmpDifficultyWork_tag, unk1d4, 476);
OFFSET_ASSERT(cmpDifficultyWork_tag, unk1dc, 488);
OFFSET_ASSERT(cmpDifficultyWork_tag, unk1e4, 496);
OFFSET_ASSERT(cmpDifficultyWork_tag, labelX, 720);
OFFSET_ASSERT(cmpDifficultyWork_tag, unk2c5, 721);
OFFSET_ASSERT(cmpDifficultyWork_tag, labelY, 728);
OFFSET_ASSERT(cmpDifficultyWork_tag, unk2d0, 736);
OFFSET_ASSERT(cmpDifficultyWork_tag, unk2d8, 744);
OFFSET_ASSERT(cmpDifficultyWork_tag, marginX, 748);
OFFSET_ASSERT(cmpDifficultyWork_tag, unk2dd, 749);
OFFSET_ASSERT(cmpDifficultyWork_tag, unk2e0, 752);
OFFSET_ASSERT(cmpDifficultyWork_tag, unk2e2, 754);
OFFSET_ASSERT(cmpDifficultyWork_tag, unk2e3, 755);
OFFSET_ASSERT(cmpDifficultyWork_tag, unk2e4, 760);
OFFSET_ASSERT(cmpDifficultyWork_tag, unk2ec, 768);

struct cmpIconWork_tag
{
    u8 unk0[8];
    s32 index;
};
SIZE_ASSERT(cmpIconWork_tag, 12);
OFFSET_ASSERT(cmpIconWork_tag, unk0, 0);
OFFSET_ASSERT(cmpIconWork_tag, index, 8);

struct cmpItemMenuItem_tag
{
    u8 unk0[24];
    s64 pTarget;
};
SIZE_ASSERT(cmpItemMenuItem_tag, 32);
OFFSET_ASSERT(cmpItemMenuItem_tag, unk0, 0);
OFFSET_ASSERT(cmpItemMenuItem_tag, pTarget, 24);

struct cmpItemMenuOwner_tag
{
    cmpItemMenuItem_tag *pItem;
};
SIZE_ASSERT(cmpItemMenuOwner_tag, 8);
OFFSET_ASSERT(cmpItemMenuOwner_tag, pItem, 0);

struct cmpPanelPosition_tag
{
    f32 posX;
    f32 posY;
};
SIZE_ASSERT(cmpPanelPosition_tag, 8);
OFFSET_ASSERT(cmpPanelPosition_tag, posX, 0);
OFFSET_ASSERT(cmpPanelPosition_tag, posY, 4);

struct cmpSelectItems_tag
{
    u8 unk0[192];
    s32 statusFlags;
};
SIZE_ASSERT(cmpSelectItems_tag, 196);
OFFSET_ASSERT(cmpSelectItems_tag, unk0, 0);
OFFSET_ASSERT(cmpSelectItems_tag, statusFlags, 192);

struct cmpSelectListRef_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpSelectListRef_tag, 17);
OFFSET_ASSERT(cmpSelectListRef_tag, unk0, 0);
OFFSET_ASSERT(cmpSelectListRef_tag, unk10, 16);

struct cmpSizedAllocBlock_tag
{
    u8 unk0[16];
    s64 pfnAlloc;
};
SIZE_ASSERT(cmpSizedAllocBlock_tag, 24);
OFFSET_ASSERT(cmpSizedAllocBlock_tag, unk0, 0);
OFFSET_ASSERT(cmpSizedAllocBlock_tag, pfnAlloc, 16);

struct cmpSizedAllocator_tag
{
    cmpSizedAllocBlock_tag *pBlock;
};
SIZE_ASSERT(cmpSizedAllocator_tag, 8);
OFFSET_ASSERT(cmpSizedAllocator_tag, pBlock, 0);

struct cmpSliderData_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpSliderData_tag, 17);
OFFSET_ASSERT(cmpSliderData_tag, unk0, 0);
OFFSET_ASSERT(cmpSliderData_tag, unk10, 16);

struct cmpStatusPanelHead_tag
{
    cmpMenuHeadVtable_tag *__vftable;
};
SIZE_ASSERT(cmpStatusPanelHead_tag, 8);
OFFSET_ASSERT(cmpStatusPanelHead_tag, __vftable, 0);

struct cmpStatusPanel_tag
{
    u8 unk0[192];
    s64 pWork;
};
SIZE_ASSERT(cmpStatusPanel_tag, 200);
OFFSET_ASSERT(cmpStatusPanel_tag, unk0, 0);
OFFSET_ASSERT(cmpStatusPanel_tag, pWork, 192);

struct cmpTaskState_tag
{
    u8 unk0[128];
    u8 flags;
    u8 unk81[7];
};
SIZE_ASSERT(cmpTaskState_tag, 136);
OFFSET_ASSERT(cmpTaskState_tag, unk0, 0);
OFFSET_ASSERT(cmpTaskState_tag, flags, 128);
OFFSET_ASSERT(cmpTaskState_tag, unk81, 129);

#ifdef __cplusplus
struct gameDifficultMenu
{
    virtual ~gameDifficultMenu();
    virtual s64 GetPositions();
};
#else
struct gameDifficultMenu
{
    gameDifficultMenu_vtbl *__vftable;
};
#endif
SIZE_ASSERT(gameDifficultMenu, 8);

struct gameDifficultMenu_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetPositions)(void);
};
SIZE_ASSERT(gameDifficultMenu_vtbl, 24);
OFFSET_ASSERT(gameDifficultMenu_vtbl, dtor, 0);
OFFSET_ASSERT(gameDifficultMenu_vtbl, dtor_del, 8);
OFFSET_ASSERT(gameDifficultMenu_vtbl, GetPositions, 16);

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpConfigSequence(u32 *a0, u8 *a1, cmpConfigSequenceWork_tag *a2, cmpConfigScrollKeys_tag *a3);
s64 cmpConfigKeyMenuInit(cmpConfigKeyMenuWork_tag *a0, s64 a1);
s64 cmpItemMenuFinalize(cmpConfigKeyMenuWork_tag *a0);
s64 cmpItemMenuDelete(cmpConfigKeyMenuWork_tag *a0);
s64 cmpCampStateQuery(cmpCampUi_tag *a0, utlListCtrlWork_s *a1, s64 a3, s64 a4);
s64 cmpConfigSoundMenuInit(cmpConfigSoundMenu_tag *a0, cmpMenuInitParam_tag *a1);
void cmpConfigDisplayMenuUpdate(cmpConfigDisplayWork_tag *a0, cmpConfigDisplayAllocator_tag *a1, s64 a2);
s64 cmpDrawStatusPanel(cmpStatusPanel_tag *a0);
void cmpApplyStatusParamsByMode(void *a0, s32 a1, s32 a2);
s64 cmpStatusPanelUpdate(cmpStatusPanelHead_tag *a1, f32 a1_);
s64 cmpStatusPanelDrawSubmit(cmpConfigKeyMenuWork_tag *a0, u32 a1, char *a2, u32 a3);
s64 cmpStructGetFlagBit1(cmpConfigKeyMenuWork_tag *a0);
s64 cmpStructGetFlagBit2(cmpConfigKeyMenuWork_tag *a0);
s64 cmpDrawStatusPanelEntry(s64 a1, s64 a1_);
s64 cmpSliderMenuInit(cmpCampUi_tag *a0);
u32 *cmpRefArraySet(u32 **a1, s64 *a1_);
s64 cmpTaskEventHandle(cmpTaskState_tag *a1, fldTaskEvent_tag *a1_, s64 a3);
void cmpAutoSaveTaskHandle(cmpAutoSaveTask_tag *a1, s32 *a1_, s64 a3);
s64 cmpConfigSoundVolumeSave(void);
s64 cmpCallMemberPtr(s64 a0, char **a1, void *a2);
s64 cmpIconDraw(cmpDetailPageAltWork_tag *a0, cmpIconWork_tag *a1);
s64 cmpListPageDrawRows(cmpDetailPageWork_tag *a0, s32 *a1);
void cmpListPageUpdateRows(s64 a0, cmpPanelPosition_tag *a1, char a2);
void cmpNoOp(void);
u32 *cmpDifficultySelectMenuCreate(cmpDifficultyPanelRefs_tag *a0, s32 a1);
s64 cmpDifficultMenuStart(gfdTask_tag *a1);
s64 cmpDifficultySelectTaskUpdate(gfdTask_tag *a1);
void **cmpMesTaskFree(gfdTask_tag *a0);
s64 fclScript_CALL_DIFFICULT_SET(void);
void cmpConfigKeyMenuUpdate(cmpDifficultyWork_tag *a0, u8 a1);
#ifdef __cplusplus
}
#endif
