#pragma once

#include "types.h"
#include "forward.h"

struct cmpMenuState_tag
{
    u8 unk0[293704];
    s32 leadTime;
    u8 leadActive;
    u8 unk47b4d[3];
    s64 barHandle;
    s64 barAnim;
    s64 barWork;
    s64 barTex;
    s32 barTime;
    u8 barActive;
    u8 unk47b75[3];
    s64 railHandle;
    s64 railAnim;
    s64 railWork;
    s64 railTex;
    s32 railTime;
    u8 railActive;
    u8 unk47b9d[3];
    s64 cursorHandle;
    s64 cursorAnim;
    s64 cursorWork;
    s64 cursorTex;
    s32 cursorTime;
    u8 cursorActive;
    u8 unk47bc5[3];
    s64 iconHandle;
    s64 iconAnim;
    s64 iconWork;
    s64 iconTex;
    s32 iconTime;
    u8 iconActive;
    u8 unk47bed[3];
    s64 labelHandle;
    s64 labelAnim;
    s64 labelWork;
    s64 labelTex;
    s32 labelTime;
    u8 labelActive;
    u8 unk47c15[3];
    s64 frameHandle;
    s64 frameAnim;
    s64 frameWork;
    s64 frameTex;
    s32 frameTime;
    u8 frameActive;
    u8 unk47c3d[3];
    s64 tabHandle;
    s64 tabAnim;
    s64 tabWork;
    s64 tabTex;
    s32 tabTime;
    u8 tabActive;
    u8 unk47c65[3];
    s64 rowHandle;
    s64 rowAnim;
    s64 rowWork;
    s64 rowTex;
    s32 rowTime;
    u8 rowActive;
    u8 unk47c8d[3];
    s64 panelHandle;
    s64 panelAnim;
    s64 panelWork;
    s64 panelTex;
    s32 panelTime;
    u8 panelActive;
    u8 unk47cb5[3];
    s64 glowHandle;
    s64 glowAnim;
    s64 glowWork;
    s64 glowTex;
    s32 glowTime;
    u8 glowActive;
    u8 unk47cdd[3];
    s64 trailHandle;
    s64 trailAnim;
    s64 trailWork;
    s64 trailTex;
    s32 trailTime;
    u8 trailActive;
    u8 unk47d05[3];
    s64 flashHandle;
    s64 flashAnim;
    s64 flashWork;
    s64 flashTex;
    s32 flashTime;
    u8 flashActive;
    u8 unk47d2d[3];
    s64 badgeHandle;
    s64 badgeAnim;
    s64 badgeWork;
    s64 badgeTex;
    s32 badgeTime;
    u8 badgeActive;
    u8 unk47d55[3];
    s64 waveHandle;
    s64 waveAnim;
    s64 waveWork;
    s64 waveTex;
    s32 waveTime;
    u8 waveActive;
    u8 unk47d7d[3];
    s64 slotHandle;
    s64 slotAnim;
    s64 slotWork;
    s64 slotTex;
    s32 slotTime;
    u8 slotActive;
    u8 unk47da5[3];
    s64 tipHandle;
    s64 tipAnim;
    s64 tipWork;
    s64 tipTex;
    s32 tipTime;
    u8 unk47dcc[16140];
    u8 isDirty;
    u8 unk4bcd9[35];
    s32 inputPress;
    s32 inputHold;
    s32 inputRelease;
    s32 inputRepeat;
    s32 defaultVal;
    u8 unk4bd10[4081];
    u8 isOpen;
    u8 unk4cd02[11];
    u8 isVisible;
    u8 unk4cd0e[11];
    u8 isEnabled;
    u8 unk4cd1a[2213574];
    s64 unk2693e0;
    u8 unk2693e8[56];
    s64 unk269420;
};
SIZE_ASSERT(cmpMenuState_tag, 2528296);
OFFSET_ASSERT(cmpMenuState_tag, unk0, 0);
OFFSET_ASSERT(cmpMenuState_tag, leadTime, 293704);
OFFSET_ASSERT(cmpMenuState_tag, leadActive, 293708);
OFFSET_ASSERT(cmpMenuState_tag, unk47b4d, 293709);
OFFSET_ASSERT(cmpMenuState_tag, barHandle, 293712);
OFFSET_ASSERT(cmpMenuState_tag, barAnim, 293720);
OFFSET_ASSERT(cmpMenuState_tag, barWork, 293728);
OFFSET_ASSERT(cmpMenuState_tag, barTex, 293736);
OFFSET_ASSERT(cmpMenuState_tag, barTime, 293744);
OFFSET_ASSERT(cmpMenuState_tag, barActive, 293748);
OFFSET_ASSERT(cmpMenuState_tag, unk47b75, 293749);
OFFSET_ASSERT(cmpMenuState_tag, railHandle, 293752);
OFFSET_ASSERT(cmpMenuState_tag, railAnim, 293760);
OFFSET_ASSERT(cmpMenuState_tag, railWork, 293768);
OFFSET_ASSERT(cmpMenuState_tag, railTex, 293776);
OFFSET_ASSERT(cmpMenuState_tag, railTime, 293784);
OFFSET_ASSERT(cmpMenuState_tag, railActive, 293788);
OFFSET_ASSERT(cmpMenuState_tag, unk47b9d, 293789);
OFFSET_ASSERT(cmpMenuState_tag, cursorHandle, 293792);
OFFSET_ASSERT(cmpMenuState_tag, cursorAnim, 293800);
OFFSET_ASSERT(cmpMenuState_tag, cursorWork, 293808);
OFFSET_ASSERT(cmpMenuState_tag, cursorTex, 293816);
OFFSET_ASSERT(cmpMenuState_tag, cursorTime, 293824);
OFFSET_ASSERT(cmpMenuState_tag, cursorActive, 293828);
OFFSET_ASSERT(cmpMenuState_tag, unk47bc5, 293829);
OFFSET_ASSERT(cmpMenuState_tag, iconHandle, 293832);
OFFSET_ASSERT(cmpMenuState_tag, iconAnim, 293840);
OFFSET_ASSERT(cmpMenuState_tag, iconWork, 293848);
OFFSET_ASSERT(cmpMenuState_tag, iconTex, 293856);
OFFSET_ASSERT(cmpMenuState_tag, iconTime, 293864);
OFFSET_ASSERT(cmpMenuState_tag, iconActive, 293868);
OFFSET_ASSERT(cmpMenuState_tag, unk47bed, 293869);
OFFSET_ASSERT(cmpMenuState_tag, labelHandle, 293872);
OFFSET_ASSERT(cmpMenuState_tag, labelAnim, 293880);
OFFSET_ASSERT(cmpMenuState_tag, labelWork, 293888);
OFFSET_ASSERT(cmpMenuState_tag, labelTex, 293896);
OFFSET_ASSERT(cmpMenuState_tag, labelTime, 293904);
OFFSET_ASSERT(cmpMenuState_tag, labelActive, 293908);
OFFSET_ASSERT(cmpMenuState_tag, unk47c15, 293909);
OFFSET_ASSERT(cmpMenuState_tag, frameHandle, 293912);
OFFSET_ASSERT(cmpMenuState_tag, frameAnim, 293920);
OFFSET_ASSERT(cmpMenuState_tag, frameWork, 293928);
OFFSET_ASSERT(cmpMenuState_tag, frameTex, 293936);
OFFSET_ASSERT(cmpMenuState_tag, frameTime, 293944);
OFFSET_ASSERT(cmpMenuState_tag, frameActive, 293948);
OFFSET_ASSERT(cmpMenuState_tag, unk47c3d, 293949);
OFFSET_ASSERT(cmpMenuState_tag, tabHandle, 293952);
OFFSET_ASSERT(cmpMenuState_tag, tabAnim, 293960);
OFFSET_ASSERT(cmpMenuState_tag, tabWork, 293968);
OFFSET_ASSERT(cmpMenuState_tag, tabTex, 293976);
OFFSET_ASSERT(cmpMenuState_tag, tabTime, 293984);
OFFSET_ASSERT(cmpMenuState_tag, tabActive, 293988);
OFFSET_ASSERT(cmpMenuState_tag, unk47c65, 293989);
OFFSET_ASSERT(cmpMenuState_tag, rowHandle, 293992);
OFFSET_ASSERT(cmpMenuState_tag, rowAnim, 294000);
OFFSET_ASSERT(cmpMenuState_tag, rowWork, 294008);
OFFSET_ASSERT(cmpMenuState_tag, rowTex, 294016);
OFFSET_ASSERT(cmpMenuState_tag, rowTime, 294024);
OFFSET_ASSERT(cmpMenuState_tag, rowActive, 294028);
OFFSET_ASSERT(cmpMenuState_tag, unk47c8d, 294029);
OFFSET_ASSERT(cmpMenuState_tag, panelHandle, 294032);
OFFSET_ASSERT(cmpMenuState_tag, panelAnim, 294040);
OFFSET_ASSERT(cmpMenuState_tag, panelWork, 294048);
OFFSET_ASSERT(cmpMenuState_tag, panelTex, 294056);
OFFSET_ASSERT(cmpMenuState_tag, panelTime, 294064);
OFFSET_ASSERT(cmpMenuState_tag, panelActive, 294068);
OFFSET_ASSERT(cmpMenuState_tag, unk47cb5, 294069);
OFFSET_ASSERT(cmpMenuState_tag, glowHandle, 294072);
OFFSET_ASSERT(cmpMenuState_tag, glowAnim, 294080);
OFFSET_ASSERT(cmpMenuState_tag, glowWork, 294088);
OFFSET_ASSERT(cmpMenuState_tag, glowTex, 294096);
OFFSET_ASSERT(cmpMenuState_tag, glowTime, 294104);
OFFSET_ASSERT(cmpMenuState_tag, glowActive, 294108);
OFFSET_ASSERT(cmpMenuState_tag, unk47cdd, 294109);
OFFSET_ASSERT(cmpMenuState_tag, trailHandle, 294112);
OFFSET_ASSERT(cmpMenuState_tag, trailAnim, 294120);
OFFSET_ASSERT(cmpMenuState_tag, trailWork, 294128);
OFFSET_ASSERT(cmpMenuState_tag, trailTex, 294136);
OFFSET_ASSERT(cmpMenuState_tag, trailTime, 294144);
OFFSET_ASSERT(cmpMenuState_tag, trailActive, 294148);
OFFSET_ASSERT(cmpMenuState_tag, unk47d05, 294149);
OFFSET_ASSERT(cmpMenuState_tag, flashHandle, 294152);
OFFSET_ASSERT(cmpMenuState_tag, flashAnim, 294160);
OFFSET_ASSERT(cmpMenuState_tag, flashWork, 294168);
OFFSET_ASSERT(cmpMenuState_tag, flashTex, 294176);
OFFSET_ASSERT(cmpMenuState_tag, flashTime, 294184);
OFFSET_ASSERT(cmpMenuState_tag, flashActive, 294188);
OFFSET_ASSERT(cmpMenuState_tag, unk47d2d, 294189);
OFFSET_ASSERT(cmpMenuState_tag, badgeHandle, 294192);
OFFSET_ASSERT(cmpMenuState_tag, badgeAnim, 294200);
OFFSET_ASSERT(cmpMenuState_tag, badgeWork, 294208);
OFFSET_ASSERT(cmpMenuState_tag, badgeTex, 294216);
OFFSET_ASSERT(cmpMenuState_tag, badgeTime, 294224);
OFFSET_ASSERT(cmpMenuState_tag, badgeActive, 294228);
OFFSET_ASSERT(cmpMenuState_tag, unk47d55, 294229);
OFFSET_ASSERT(cmpMenuState_tag, waveHandle, 294232);
OFFSET_ASSERT(cmpMenuState_tag, waveAnim, 294240);
OFFSET_ASSERT(cmpMenuState_tag, waveWork, 294248);
OFFSET_ASSERT(cmpMenuState_tag, waveTex, 294256);
OFFSET_ASSERT(cmpMenuState_tag, waveTime, 294264);
OFFSET_ASSERT(cmpMenuState_tag, waveActive, 294268);
OFFSET_ASSERT(cmpMenuState_tag, unk47d7d, 294269);
OFFSET_ASSERT(cmpMenuState_tag, slotHandle, 294272);
OFFSET_ASSERT(cmpMenuState_tag, slotAnim, 294280);
OFFSET_ASSERT(cmpMenuState_tag, slotWork, 294288);
OFFSET_ASSERT(cmpMenuState_tag, slotTex, 294296);
OFFSET_ASSERT(cmpMenuState_tag, slotTime, 294304);
OFFSET_ASSERT(cmpMenuState_tag, slotActive, 294308);
OFFSET_ASSERT(cmpMenuState_tag, unk47da5, 294309);
OFFSET_ASSERT(cmpMenuState_tag, tipHandle, 294312);
OFFSET_ASSERT(cmpMenuState_tag, tipAnim, 294320);
OFFSET_ASSERT(cmpMenuState_tag, tipWork, 294328);
OFFSET_ASSERT(cmpMenuState_tag, tipTex, 294336);
OFFSET_ASSERT(cmpMenuState_tag, tipTime, 294344);
OFFSET_ASSERT(cmpMenuState_tag, unk47dcc, 294348);
OFFSET_ASSERT(cmpMenuState_tag, isDirty, 310488);
OFFSET_ASSERT(cmpMenuState_tag, unk4bcd9, 310489);
OFFSET_ASSERT(cmpMenuState_tag, inputPress, 310524);
OFFSET_ASSERT(cmpMenuState_tag, inputHold, 310528);
OFFSET_ASSERT(cmpMenuState_tag, inputRelease, 310532);
OFFSET_ASSERT(cmpMenuState_tag, inputRepeat, 310536);
OFFSET_ASSERT(cmpMenuState_tag, defaultVal, 310540);
OFFSET_ASSERT(cmpMenuState_tag, unk4bd10, 310544);
OFFSET_ASSERT(cmpMenuState_tag, isOpen, 314625);
OFFSET_ASSERT(cmpMenuState_tag, unk4cd02, 314626);
OFFSET_ASSERT(cmpMenuState_tag, isVisible, 314637);
OFFSET_ASSERT(cmpMenuState_tag, unk4cd0e, 314638);
OFFSET_ASSERT(cmpMenuState_tag, isEnabled, 314649);
OFFSET_ASSERT(cmpMenuState_tag, unk4cd1a, 314650);
OFFSET_ASSERT(cmpMenuState_tag, unk2693e0, 2528224);
OFFSET_ASSERT(cmpMenuState_tag, unk2693e8, 2528232);
OFFSET_ASSERT(cmpMenuState_tag, unk269420, 2528288);

struct evtCmdTableMenuContext_tag
{
    u8 unk0[316544];
    u8 isActive;
    u8 unk4d481[59];
    u8 isReady;
    u8 unk4d4bd[3];
};
SIZE_ASSERT(evtCmdTableMenuContext_tag, 316608);
OFFSET_ASSERT(evtCmdTableMenuContext_tag, unk0, 0);
OFFSET_ASSERT(evtCmdTableMenuContext_tag, isActive, 316544);
OFFSET_ASSERT(evtCmdTableMenuContext_tag, unk4d481, 316545);
OFFSET_ASSERT(evtCmdTableMenuContext_tag, isReady, 316604);
OFFSET_ASSERT(evtCmdTableMenuContext_tag, unk4d4bd, 316605);

struct evtCmdTableSerifContext_tag
{
    u8 unk0[316544];
    u8 state;
    u8 unk4d481[7];
    s32 serifValue;
    u8 unk4d48c[4];
};
SIZE_ASSERT(evtCmdTableSerifContext_tag, 316560);
OFFSET_ASSERT(evtCmdTableSerifContext_tag, unk0, 0);
OFFSET_ASSERT(evtCmdTableSerifContext_tag, state, 316544);
OFFSET_ASSERT(evtCmdTableSerifContext_tag, unk4d481, 316545);
OFFSET_ASSERT(evtCmdTableSerifContext_tag, serifValue, 316552);
OFFSET_ASSERT(evtCmdTableSerifContext_tag, unk4d48c, 316556);

struct fclPanelTask_tag
{
    u8 unk0[80];
    s64 pSubTask;
    s64 pChildTask;
    s64 pNextTask;
    s64 pPrevTask;
    s64 pDrawTask;
    s64 pInputTask;
    s64 pMenuTask;
    s64 pViewTask;
    s64 pSoundTask;
    s64 pCamTask;
    s64 pTimerTask;
    s64 pStateTask;
    s64 pNoticeTask;
    s64 pIconTask;
    s64 pTextTask;
};
SIZE_ASSERT(fclPanelTask_tag, 200);
OFFSET_ASSERT(fclPanelTask_tag, unk0, 0);
OFFSET_ASSERT(fclPanelTask_tag, pSubTask, 80);
OFFSET_ASSERT(fclPanelTask_tag, pChildTask, 88);
OFFSET_ASSERT(fclPanelTask_tag, pNextTask, 96);
OFFSET_ASSERT(fclPanelTask_tag, pPrevTask, 104);
OFFSET_ASSERT(fclPanelTask_tag, pDrawTask, 112);
OFFSET_ASSERT(fclPanelTask_tag, pInputTask, 120);
OFFSET_ASSERT(fclPanelTask_tag, pMenuTask, 128);
OFFSET_ASSERT(fclPanelTask_tag, pViewTask, 136);
OFFSET_ASSERT(fclPanelTask_tag, pSoundTask, 144);
OFFSET_ASSERT(fclPanelTask_tag, pCamTask, 152);
OFFSET_ASSERT(fclPanelTask_tag, pTimerTask, 160);
OFFSET_ASSERT(fclPanelTask_tag, pStateTask, 168);
OFFSET_ASSERT(fclPanelTask_tag, pNoticeTask, 176);
OFFSET_ASSERT(fclPanelTask_tag, pIconTask, 184);
OFFSET_ASSERT(fclPanelTask_tag, pTextTask, 192);

struct fguBustupWork_tag
{
    u8 unk0[12984];
    s64 pSprWork;
    fldBustupPos_tag *pPos;
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 pad_32d4[4];
};
SIZE_ASSERT(fguBustupWork_tag, 13016);
OFFSET_ASSERT(fguBustupWork_tag, unk0, 0);
OFFSET_ASSERT(fguBustupWork_tag, pSprWork, 12984);
OFFSET_ASSERT(fguBustupWork_tag, pPos, 12992);
OFFSET_ASSERT(fguBustupWork_tag, posX, 13000);
OFFSET_ASSERT(fguBustupWork_tag, posY, 13004);
OFFSET_ASSERT(fguBustupWork_tag, posZ, 13008);

struct fldBustupPos_tag
{
    u8 unk0[8];
    f32 posX;
    f32 posY;
};
SIZE_ASSERT(fldBustupPos_tag, 16);
OFFSET_ASSERT(fldBustupPos_tag, unk0, 0);
OFFSET_ASSERT(fldBustupPos_tag, posX, 8);
OFFSET_ASSERT(fldBustupPos_tag, posY, 12);

struct fldDaifugouCallbackSlot_tag
{
    u8 unk0[8];
    s64 fnCallback;
};
SIZE_ASSERT(fldDaifugouCallbackSlot_tag, 16);
OFFSET_ASSERT(fldDaifugouCallbackSlot_tag, unk0, 0);
OFFSET_ASSERT(fldDaifugouCallbackSlot_tag, fnCallback, 8);

#ifdef __cplusplus
struct fldDaifugouCard_tag
{
    virtual ~fldDaifugouCard_tag();
};
#else
struct fldDaifugouCard_tag
{
    fldDaifugouCard_tag_vtbl *__vftable;
};
#endif
SIZE_ASSERT(fldDaifugouCard_tag, 8);

struct fldDaifugouCard_tag_vtbl
{
    void *vf0;
    void *vf1;
    s64(*vf2)(fldDaifugouCard_tag *, s64, s64);
};
SIZE_ASSERT(fldDaifugouCard_tag_vtbl, 24);
OFFSET_ASSERT(fldDaifugouCard_tag_vtbl, vf0, 0);
OFFSET_ASSERT(fldDaifugouCard_tag_vtbl, vf1, 8);
OFFSET_ASSERT(fldDaifugouCard_tag_vtbl, vf2, 16);

struct fldDaifugouTableOwnerSlot_tag
{
    u8 unk0[24];
    s64 fnGetTable;
};
SIZE_ASSERT(fldDaifugouTableOwnerSlot_tag, 32);
OFFSET_ASSERT(fldDaifugouTableOwnerSlot_tag, unk0, 0);
OFFSET_ASSERT(fldDaifugouTableOwnerSlot_tag, fnGetTable, 24);

struct fldEmitter_tag
{
    u8 isEnabled;
    u8 unk1[3];
    u8 pad_4[4];
    s64 timer;
    s64 unkc;
    u8 unk14[4];
    u8 posX;
    u8 unk19[3];
    s64 posY;
    s32 flags;
    u8 pad_2c[4];
    s64 animFrame;
    s32 stateId;
    u8 pad_3c[4];
    s64 count;
    s64 delay;
    s16 sortKey;
    u8 unk46[2];
    s32 unk48;
    s16 layerId;
    u8 unk4e[2];
    u8 pad_5c[4];
    s64 sizeX;
    s32 unk58;
    u8 unk5c[4];
    u8 isVisible;
    u8 unk61[3];
    u8 pad_74[4];
    s64 time;
    s32 frameNum;
    u8 pad_84[4];
    s64 index;
    s32 mode;
    u8 pad_94[4];
    s64 endTime;
    s64 tableId;
    s16 kind;
    u8 unk8e[2];
    s32 distMax;
    s16 unk94;
    u8 unk96[2];
    u8 pad_b4[4];
    s64 pTarget;
    s32 priority;
    u8 unka4[4];
    u8 unka8;
    u8 unka9[3];
    u8 pad_cc[4];
    s64 rotY;
    s32 rotZ;
    u8 pad_dc[4];
    s64 scale;
    s32 alpha;
    u8 pad_ec[4];
    s64 speedX;
    s64 colorRgb;
    s16 blendMode;
    u8 unkd6[2];
    s32 unkd8;
    s16 loopNum;
    u8 unkde[2];
    u8 pad_10c[4];
    s64 speedY;
    s32 unke8;
    u8 unkec[4];
    u8 isLoop;
    u8 unkf1[3];
    u8 pad_124[4];
    s64 cullDist;
    s32 layer;
    u8 pad_134[4];
    s64 fogColor;
    s32 lifeTime;
    u8 pad_144[4];
    s64 pEffect;
    s64 speedZ;
    s16 unk11c;
    u8 unk11e[2];
    s32 rateNum;
    s16 unk124;
    u8 unk126[2];
    u8 pad_164[4];
    s64 randSeed;
    s32 spawnRate;
    u8 unk134[4];
    u8 isEmitting;
    u8 unk139[3];
    u8 pad_17c[4];
    s64 unk13c;
    s32 unk144;
    u8 pad_18c[4];
    s64 unk148;
    s32 unk150;
    u8 pad_19c[4];
    s64 unk154;
    s64 unk15c;
    s16 unk164;
    u8 unk166[2];
    s32 unk168;
    s16 unk16c;
    u8 unk16e[2];
    u8 pad_1bc[4];
    s64 unk170;
    s32 ttl;
    u8 unk17c[76];
    s64 unk1c8;
    u8 unk1d0;
    u8 unk1d1[3];
    s32 unk1d4;
    u8 unk1d8[8];
    s64 unk1e0;
    s32 unk1e8;
    u8 unk1ec;
    u8 pad_23d[3];
};
SIZE_ASSERT(fldEmitter_tag, 576);
OFFSET_ASSERT(fldEmitter_tag, isEnabled, 0);
OFFSET_ASSERT(fldEmitter_tag, unk1, 1);
OFFSET_ASSERT(fldEmitter_tag, timer, 8);
OFFSET_ASSERT(fldEmitter_tag, unkc, 16);
OFFSET_ASSERT(fldEmitter_tag, unk14, 24);
OFFSET_ASSERT(fldEmitter_tag, posX, 28);
OFFSET_ASSERT(fldEmitter_tag, unk19, 29);
OFFSET_ASSERT(fldEmitter_tag, posY, 32);
OFFSET_ASSERT(fldEmitter_tag, flags, 40);
OFFSET_ASSERT(fldEmitter_tag, animFrame, 48);
OFFSET_ASSERT(fldEmitter_tag, stateId, 56);
OFFSET_ASSERT(fldEmitter_tag, count, 64);
OFFSET_ASSERT(fldEmitter_tag, delay, 72);
OFFSET_ASSERT(fldEmitter_tag, sortKey, 80);
OFFSET_ASSERT(fldEmitter_tag, unk46, 82);
OFFSET_ASSERT(fldEmitter_tag, unk48, 84);
OFFSET_ASSERT(fldEmitter_tag, layerId, 88);
OFFSET_ASSERT(fldEmitter_tag, unk4e, 90);
OFFSET_ASSERT(fldEmitter_tag, sizeX, 96);
OFFSET_ASSERT(fldEmitter_tag, unk58, 104);
OFFSET_ASSERT(fldEmitter_tag, unk5c, 108);
OFFSET_ASSERT(fldEmitter_tag, isVisible, 112);
OFFSET_ASSERT(fldEmitter_tag, unk61, 113);
OFFSET_ASSERT(fldEmitter_tag, time, 120);
OFFSET_ASSERT(fldEmitter_tag, frameNum, 128);
OFFSET_ASSERT(fldEmitter_tag, index, 136);
OFFSET_ASSERT(fldEmitter_tag, mode, 144);
OFFSET_ASSERT(fldEmitter_tag, endTime, 152);
OFFSET_ASSERT(fldEmitter_tag, tableId, 160);
OFFSET_ASSERT(fldEmitter_tag, kind, 168);
OFFSET_ASSERT(fldEmitter_tag, unk8e, 170);
OFFSET_ASSERT(fldEmitter_tag, distMax, 172);
OFFSET_ASSERT(fldEmitter_tag, unk94, 176);
OFFSET_ASSERT(fldEmitter_tag, unk96, 178);
OFFSET_ASSERT(fldEmitter_tag, pTarget, 184);
OFFSET_ASSERT(fldEmitter_tag, priority, 192);
OFFSET_ASSERT(fldEmitter_tag, unka4, 196);
OFFSET_ASSERT(fldEmitter_tag, unka8, 200);
OFFSET_ASSERT(fldEmitter_tag, unka9, 201);
OFFSET_ASSERT(fldEmitter_tag, rotY, 208);
OFFSET_ASSERT(fldEmitter_tag, rotZ, 216);
OFFSET_ASSERT(fldEmitter_tag, scale, 224);
OFFSET_ASSERT(fldEmitter_tag, alpha, 232);
OFFSET_ASSERT(fldEmitter_tag, speedX, 240);
OFFSET_ASSERT(fldEmitter_tag, colorRgb, 248);
OFFSET_ASSERT(fldEmitter_tag, blendMode, 256);
OFFSET_ASSERT(fldEmitter_tag, unkd6, 258);
OFFSET_ASSERT(fldEmitter_tag, unkd8, 260);
OFFSET_ASSERT(fldEmitter_tag, loopNum, 264);
OFFSET_ASSERT(fldEmitter_tag, unkde, 266);
OFFSET_ASSERT(fldEmitter_tag, speedY, 272);
OFFSET_ASSERT(fldEmitter_tag, unke8, 280);
OFFSET_ASSERT(fldEmitter_tag, unkec, 284);
OFFSET_ASSERT(fldEmitter_tag, isLoop, 288);
OFFSET_ASSERT(fldEmitter_tag, unkf1, 289);
OFFSET_ASSERT(fldEmitter_tag, cullDist, 296);
OFFSET_ASSERT(fldEmitter_tag, layer, 304);
OFFSET_ASSERT(fldEmitter_tag, fogColor, 312);
OFFSET_ASSERT(fldEmitter_tag, lifeTime, 320);
OFFSET_ASSERT(fldEmitter_tag, pEffect, 328);
OFFSET_ASSERT(fldEmitter_tag, speedZ, 336);
OFFSET_ASSERT(fldEmitter_tag, unk11c, 344);
OFFSET_ASSERT(fldEmitter_tag, unk11e, 346);
OFFSET_ASSERT(fldEmitter_tag, rateNum, 348);
OFFSET_ASSERT(fldEmitter_tag, unk124, 352);
OFFSET_ASSERT(fldEmitter_tag, unk126, 354);
OFFSET_ASSERT(fldEmitter_tag, randSeed, 360);
OFFSET_ASSERT(fldEmitter_tag, spawnRate, 368);
OFFSET_ASSERT(fldEmitter_tag, unk134, 372);
OFFSET_ASSERT(fldEmitter_tag, isEmitting, 376);
OFFSET_ASSERT(fldEmitter_tag, unk139, 377);
OFFSET_ASSERT(fldEmitter_tag, unk13c, 384);
OFFSET_ASSERT(fldEmitter_tag, unk144, 392);
OFFSET_ASSERT(fldEmitter_tag, unk148, 400);
OFFSET_ASSERT(fldEmitter_tag, unk150, 408);
OFFSET_ASSERT(fldEmitter_tag, unk154, 416);
OFFSET_ASSERT(fldEmitter_tag, unk15c, 424);
OFFSET_ASSERT(fldEmitter_tag, unk164, 432);
OFFSET_ASSERT(fldEmitter_tag, unk166, 434);
OFFSET_ASSERT(fldEmitter_tag, unk168, 436);
OFFSET_ASSERT(fldEmitter_tag, unk16c, 440);
OFFSET_ASSERT(fldEmitter_tag, unk16e, 442);
OFFSET_ASSERT(fldEmitter_tag, unk170, 448);
OFFSET_ASSERT(fldEmitter_tag, ttl, 456);
OFFSET_ASSERT(fldEmitter_tag, unk17c, 460);
OFFSET_ASSERT(fldEmitter_tag, unk1c8, 536);
OFFSET_ASSERT(fldEmitter_tag, unk1d0, 544);
OFFSET_ASSERT(fldEmitter_tag, unk1d1, 545);
OFFSET_ASSERT(fldEmitter_tag, unk1d4, 548);
OFFSET_ASSERT(fldEmitter_tag, unk1d8, 552);
OFFSET_ASSERT(fldEmitter_tag, unk1e0, 560);
OFFSET_ASSERT(fldEmitter_tag, unk1e8, 568);
OFFSET_ASSERT(fldEmitter_tag, unk1ec, 572);

#ifdef __cplusplus
struct fldFugouQuestionOwner_tag
{
    virtual ~fldFugouQuestionOwner_tag();
};
#else
struct fldFugouQuestionOwner_tag
{
    fldFugouQuestionOwner_tag_vtbl *__vftable;
};
#endif
SIZE_ASSERT(fldFugouQuestionOwner_tag, 8);

struct fldFugouQuestionOwner_tag_vtbl
{
    void *vf0;
    void *vf1;
    s64(*vf2)(fldFugouQuestionOwner_tag *, s64, s64);
};
SIZE_ASSERT(fldFugouQuestionOwner_tag_vtbl, 24);
OFFSET_ASSERT(fldFugouQuestionOwner_tag_vtbl, vf0, 0);
OFFSET_ASSERT(fldFugouQuestionOwner_tag_vtbl, vf1, 8);
OFFSET_ASSERT(fldFugouQuestionOwner_tag_vtbl, vf2, 16);

struct fldFugouQuestionWork_tag
{
    s64 index;
    gameRefListOwner_tag *pOwner;
    u8 isReady;
    u8 unk11[3];
    s32 selected;
    s64 pRefObject;
    fldInputBinding_tag *pBindings;
    s64 bindingCount;
    u8 unk30[8];
    gameRefListHandler_tag *pHandler;
};
SIZE_ASSERT(fldFugouQuestionWork_tag, 64);
OFFSET_ASSERT(fldFugouQuestionWork_tag, index, 0);
OFFSET_ASSERT(fldFugouQuestionWork_tag, pOwner, 8);
OFFSET_ASSERT(fldFugouQuestionWork_tag, isReady, 16);
OFFSET_ASSERT(fldFugouQuestionWork_tag, unk11, 17);
OFFSET_ASSERT(fldFugouQuestionWork_tag, selected, 20);
OFFSET_ASSERT(fldFugouQuestionWork_tag, pRefObject, 24);
OFFSET_ASSERT(fldFugouQuestionWork_tag, pBindings, 32);
OFFSET_ASSERT(fldFugouQuestionWork_tag, bindingCount, 40);
OFFSET_ASSERT(fldFugouQuestionWork_tag, unk30, 48);
OFFSET_ASSERT(fldFugouQuestionWork_tag, pHandler, 56);

struct fldInputBinding_tag
{
    s32 handle;
};
SIZE_ASSERT(fldInputBinding_tag, 4);
OFFSET_ASSERT(fldInputBinding_tag, handle, 0);

struct fldInputListItem_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldInputListItem_tag, 17);
OFFSET_ASSERT(fldInputListItem_tag, unk0, 0);
OFFSET_ASSERT(fldInputListItem_tag, unk10, 16);

struct fldMenuCursor_tag
{
    u8 unk0[144];
    s32 entryCount;
    u8 unk94[180];
    s32 entryCountB;
    u8 unk14c[180];
    s32 entryCountC;
    u8 unk204[180];
    s32 entryCountD;
    u8 unk2bc[4];
};
SIZE_ASSERT(fldMenuCursor_tag, 704);
OFFSET_ASSERT(fldMenuCursor_tag, unk0, 0);
OFFSET_ASSERT(fldMenuCursor_tag, entryCount, 144);
OFFSET_ASSERT(fldMenuCursor_tag, unk94, 148);
OFFSET_ASSERT(fldMenuCursor_tag, entryCountB, 328);
OFFSET_ASSERT(fldMenuCursor_tag, unk14c, 332);
OFFSET_ASSERT(fldMenuCursor_tag, entryCountC, 512);
OFFSET_ASSERT(fldMenuCursor_tag, unk204, 516);
OFFSET_ASSERT(fldMenuCursor_tag, entryCountD, 696);
OFFSET_ASSERT(fldMenuCursor_tag, unk2bc, 700);

struct fldMenuLabelWork_tag
{
    u8 unk0[13928];
    f32 posX;
    f32 posY;
    u8 unk3670[20];
    s32 drawFlags;
    u8 unk3688[208];
    f32 shiftX;
    f32 shiftY;
    u8 unk3760[20];
    s32 lineFlags;
    u8 unk3778[248];
    f32 glyphX;
    f32 glyphY;
    u8 unk3878[32];
    f32 lineX;
    f32 lineY;
    u8 unk38a0[32];
    f32 tabX;
    f32 tabY;
    u8 unk38c8[72];
    f32 charX;
    f32 charY;
    u8 unk3918[32];
    f32 wordX;
    f32 wordY;
    u8 unk3940[72];
    f32 boxX;
    f32 boxY;
    u8 unk3990[20];
    s32 pageFlags;
    u8 unk39a8[8];
    f32 innerX;
    f32 innerY;
    u8 unk39b8[20];
    s32 frameFlags;
    u8 unk39d0[360];
    s32 index;
    u8 unk3b3c[4];
    f32 rubyX;
    f32 rubyY;
    u8 unk3b48[20];
    s32 clipFlags;
};
SIZE_ASSERT(fldMenuLabelWork_tag, 15200);
OFFSET_ASSERT(fldMenuLabelWork_tag, unk0, 0);
OFFSET_ASSERT(fldMenuLabelWork_tag, posX, 13928);
OFFSET_ASSERT(fldMenuLabelWork_tag, posY, 13932);
OFFSET_ASSERT(fldMenuLabelWork_tag, unk3670, 13936);
OFFSET_ASSERT(fldMenuLabelWork_tag, drawFlags, 13956);
OFFSET_ASSERT(fldMenuLabelWork_tag, unk3688, 13960);
OFFSET_ASSERT(fldMenuLabelWork_tag, shiftX, 14168);
OFFSET_ASSERT(fldMenuLabelWork_tag, shiftY, 14172);
OFFSET_ASSERT(fldMenuLabelWork_tag, unk3760, 14176);
OFFSET_ASSERT(fldMenuLabelWork_tag, lineFlags, 14196);
OFFSET_ASSERT(fldMenuLabelWork_tag, unk3778, 14200);
OFFSET_ASSERT(fldMenuLabelWork_tag, glyphX, 14448);
OFFSET_ASSERT(fldMenuLabelWork_tag, glyphY, 14452);
OFFSET_ASSERT(fldMenuLabelWork_tag, unk3878, 14456);
OFFSET_ASSERT(fldMenuLabelWork_tag, lineX, 14488);
OFFSET_ASSERT(fldMenuLabelWork_tag, lineY, 14492);
OFFSET_ASSERT(fldMenuLabelWork_tag, unk38a0, 14496);
OFFSET_ASSERT(fldMenuLabelWork_tag, tabX, 14528);
OFFSET_ASSERT(fldMenuLabelWork_tag, tabY, 14532);
OFFSET_ASSERT(fldMenuLabelWork_tag, unk38c8, 14536);
OFFSET_ASSERT(fldMenuLabelWork_tag, charX, 14608);
OFFSET_ASSERT(fldMenuLabelWork_tag, charY, 14612);
OFFSET_ASSERT(fldMenuLabelWork_tag, unk3918, 14616);
OFFSET_ASSERT(fldMenuLabelWork_tag, wordX, 14648);
OFFSET_ASSERT(fldMenuLabelWork_tag, wordY, 14652);
OFFSET_ASSERT(fldMenuLabelWork_tag, unk3940, 14656);
OFFSET_ASSERT(fldMenuLabelWork_tag, boxX, 14728);
OFFSET_ASSERT(fldMenuLabelWork_tag, boxY, 14732);
OFFSET_ASSERT(fldMenuLabelWork_tag, unk3990, 14736);
OFFSET_ASSERT(fldMenuLabelWork_tag, pageFlags, 14756);
OFFSET_ASSERT(fldMenuLabelWork_tag, unk39a8, 14760);
OFFSET_ASSERT(fldMenuLabelWork_tag, innerX, 14768);
OFFSET_ASSERT(fldMenuLabelWork_tag, innerY, 14772);
OFFSET_ASSERT(fldMenuLabelWork_tag, unk39b8, 14776);
OFFSET_ASSERT(fldMenuLabelWork_tag, frameFlags, 14796);
OFFSET_ASSERT(fldMenuLabelWork_tag, unk39d0, 14800);
OFFSET_ASSERT(fldMenuLabelWork_tag, index, 15160);
OFFSET_ASSERT(fldMenuLabelWork_tag, unk3b3c, 15164);
OFFSET_ASSERT(fldMenuLabelWork_tag, rubyX, 15168);
OFFSET_ASSERT(fldMenuLabelWork_tag, rubyY, 15172);
OFFSET_ASSERT(fldMenuLabelWork_tag, unk3b48, 15176);
OFFSET_ASSERT(fldMenuLabelWork_tag, clipFlags, 15196);

struct fldMenuPanelWork_tag
{
    u8 unk0[32];
    s64 pPanelState;
};
SIZE_ASSERT(fldMenuPanelWork_tag, 40);
OFFSET_ASSERT(fldMenuPanelWork_tag, unk0, 0);
OFFSET_ASSERT(fldMenuPanelWork_tag, pPanelState, 32);

struct fldMenuTaskContext_tag
{
    u8 unk0[1524];
    s32 timer;
};
SIZE_ASSERT(fldMenuTaskContext_tag, 1528);
OFFSET_ASSERT(fldMenuTaskContext_tag, unk0, 0);
OFFSET_ASSERT(fldMenuTaskContext_tag, timer, 1524);

struct fldMissionAcceEntry_tag
{
    u8 unk0[4];
    s32 id;
    u8 unk8[124];
    s32 value;
};
SIZE_ASSERT(fldMissionAcceEntry_tag, 136);
OFFSET_ASSERT(fldMissionAcceEntry_tag, unk0, 0);
OFFSET_ASSERT(fldMissionAcceEntry_tag, id, 4);
OFFSET_ASSERT(fldMissionAcceEntry_tag, unk8, 8);
OFFSET_ASSERT(fldMissionAcceEntry_tag, value, 132);

struct fldMissionAcceTimerSet_tag
{
    u8 unk0[80];
    s32 timerFirst;
    s32 timerSecond;
    s32 timerThird;
    s32 timerFourth;
    s32 timerFifth;
    s32 timerSixth;
    s32 timerSeventh;
    s32 timerEighth;
    s32 timerNinth;
    s32 timerTenth;
};
SIZE_ASSERT(fldMissionAcceTimerSet_tag, 120);
OFFSET_ASSERT(fldMissionAcceTimerSet_tag, unk0, 0);
OFFSET_ASSERT(fldMissionAcceTimerSet_tag, timerFirst, 80);
OFFSET_ASSERT(fldMissionAcceTimerSet_tag, timerSecond, 84);
OFFSET_ASSERT(fldMissionAcceTimerSet_tag, timerThird, 88);
OFFSET_ASSERT(fldMissionAcceTimerSet_tag, timerFourth, 92);
OFFSET_ASSERT(fldMissionAcceTimerSet_tag, timerFifth, 96);
OFFSET_ASSERT(fldMissionAcceTimerSet_tag, timerSixth, 100);
OFFSET_ASSERT(fldMissionAcceTimerSet_tag, timerSeventh, 104);
OFFSET_ASSERT(fldMissionAcceTimerSet_tag, timerEighth, 108);
OFFSET_ASSERT(fldMissionAcceTimerSet_tag, timerNinth, 112);
OFFSET_ASSERT(fldMissionAcceTimerSet_tag, timerTenth, 116);

struct fldModelInfoList_tag
{
    u8 unk0[8];
    s32 index;
};
SIZE_ASSERT(fldModelInfoList_tag, 12);
OFFSET_ASSERT(fldModelInfoList_tag, unk0, 0);
OFFSET_ASSERT(fldModelInfoList_tag, index, 8);

struct fldParticleState_tag
{
    u8 unk0[416];
    s64 randomXY;
    s64 clearBuf;
};
SIZE_ASSERT(fldParticleState_tag, 432);
OFFSET_ASSERT(fldParticleState_tag, unk0, 0);
OFFSET_ASSERT(fldParticleState_tag, randomXY, 416);
OFFSET_ASSERT(fldParticleState_tag, clearBuf, 424);

struct fldRefListHandlerLink_tag
{
    u8 unk0[16];
    s64 pFnGetBinding;
    s64 pFnRelease;
};
SIZE_ASSERT(fldRefListHandlerLink_tag, 32);
OFFSET_ASSERT(fldRefListHandlerLink_tag, unk0, 0);
OFFSET_ASSERT(fldRefListHandlerLink_tag, pFnGetBinding, 16);
OFFSET_ASSERT(fldRefListHandlerLink_tag, pFnRelease, 24);

struct fldRefListOwnerSlot_tag
{
    u8 unk0[24];
    s64 unk18;
};
SIZE_ASSERT(fldRefListOwnerSlot_tag, 32);
OFFSET_ASSERT(fldRefListOwnerSlot_tag, unk0, 0);
OFFSET_ASSERT(fldRefListOwnerSlot_tag, unk18, 24);

struct fldScene_tag
{
    u8 unk0[8];
    s64 pOwner;
    u8 unk10[4];
    u8 pad_14[4];
    s64 unk14;
    u8 unk1c[8];
    s16 unk24;
    u8 unk26[1494];
    s32 tableSet;
    u8 unk600[293792];
    u8 pad_481a4[4];
};
SIZE_ASSERT(fldScene_tag, 295336);
OFFSET_ASSERT(fldScene_tag, unk0, 0);
OFFSET_ASSERT(fldScene_tag, pOwner, 8);
OFFSET_ASSERT(fldScene_tag, unk10, 16);
OFFSET_ASSERT(fldScene_tag, unk14, 24);
OFFSET_ASSERT(fldScene_tag, unk1c, 32);
OFFSET_ASSERT(fldScene_tag, unk24, 40);
OFFSET_ASSERT(fldScene_tag, unk26, 42);
OFFSET_ASSERT(fldScene_tag, tableSet, 1536);
OFFSET_ASSERT(fldScene_tag, unk600, 1540);

struct fldSubCurveNode_tag
{
    s32 id;
    s32 groupId;
    s32 slotId;
    u8 unkc[24];
    f32 tolerance;
};
SIZE_ASSERT(fldSubCurveNode_tag, 40);
OFFSET_ASSERT(fldSubCurveNode_tag, id, 0);
OFFSET_ASSERT(fldSubCurveNode_tag, groupId, 4);
OFFSET_ASSERT(fldSubCurveNode_tag, slotId, 8);
OFFSET_ASSERT(fldSubCurveNode_tag, unkc, 12);
OFFSET_ASSERT(fldSubCurveNode_tag, tolerance, 36);

struct gameDaifugouCallback_tag
{
    fldDaifugouCallbackSlot_tag *pSlot;
};
SIZE_ASSERT(gameDaifugouCallback_tag, 8);
OFFSET_ASSERT(gameDaifugouCallback_tag, pSlot, 0);

struct gameDaifugouState_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(gameDaifugouState_tag, 17);
OFFSET_ASSERT(gameDaifugouState_tag, unk0, 0);
OFFSET_ASSERT(gameDaifugouState_tag, unk10, 16);

struct gameDaifugouTable_fields
{
    gameDaifugouTableOwner_tag *m_pOwner;
    s64 m_pBuffer;
    gameDaifugouState_tag *m_pState;
    s64 m_pRefFirst;
    gameDaifugouCallback_tag *m_pCallback;
    s64 m_pRefSecond;
    s64 m_pRefThird;
};
SIZE_ASSERT(gameDaifugouTable_fields, 56);
OFFSET_ASSERT(gameDaifugouTable_fields, m_pOwner, 0);
OFFSET_ASSERT(gameDaifugouTable_fields, m_pBuffer, 8);
OFFSET_ASSERT(gameDaifugouTable_fields, m_pState, 16);
OFFSET_ASSERT(gameDaifugouTable_fields, m_pRefFirst, 24);
OFFSET_ASSERT(gameDaifugouTable_fields, m_pCallback, 32);
OFFSET_ASSERT(gameDaifugouTable_fields, m_pRefSecond, 40);
OFFSET_ASSERT(gameDaifugouTable_fields, m_pRefThird, 48);

#ifdef __cplusplus
struct gameDaifugouTable
{
    gameDaifugouTable_fields fields;
    virtual ~gameDaifugouTable();
    virtual u32 *Destroy();
    virtual s64 GetData();
};
#else
struct gameDaifugouTable
{
    gameDaifugouTable_vtbl *__vftable;
    gameDaifugouTable_fields fields;
};
#endif
SIZE_ASSERT(gameDaifugouTable, 64);
OFFSET_ASSERT(gameDaifugouTable, fields, 8);

struct gameDaifugouTableOwner_tag
{
    fldDaifugouTableOwnerSlot_tag *pSlot;
};
SIZE_ASSERT(gameDaifugouTableOwner_tag, 8);
OFFSET_ASSERT(gameDaifugouTableOwner_tag, pSlot, 0);

struct gameDaifugouTable_tag
{
    s64 __vftable;
    gameDaifugouTableOwner_tag *m_pOwner;
    s64 pRefMain;
    gameDaifugouState_tag *pState;
    s64 pRefSub;
    gameDaifugouCallback_tag *pCallback;
    s64 pRefAux;
    s64 pRefLast;
};
SIZE_ASSERT(gameDaifugouTable_tag, 64);
OFFSET_ASSERT(gameDaifugouTable_tag, __vftable, 0);
OFFSET_ASSERT(gameDaifugouTable_tag, m_pOwner, 8);
OFFSET_ASSERT(gameDaifugouTable_tag, pRefMain, 16);
OFFSET_ASSERT(gameDaifugouTable_tag, pState, 24);
OFFSET_ASSERT(gameDaifugouTable_tag, pRefSub, 32);
OFFSET_ASSERT(gameDaifugouTable_tag, pCallback, 40);
OFFSET_ASSERT(gameDaifugouTable_tag, pRefAux, 48);
OFFSET_ASSERT(gameDaifugouTable_tag, pRefLast, 56);

struct gameDaifugouTable_vtbl
{
    u32 *(*dtor)(void);
    u32 *(*Destroy)(void);
    s64(*GetData)(void);
};
SIZE_ASSERT(gameDaifugouTable_vtbl, 24);
OFFSET_ASSERT(gameDaifugouTable_vtbl, dtor, 0);
OFFSET_ASSERT(gameDaifugouTable_vtbl, Destroy, 8);
OFFSET_ASSERT(gameDaifugouTable_vtbl, GetData, 16);

#ifdef __cplusplus
struct gameFugouCardMenu
{
    virtual ~gameFugouCardMenu();
    gameFugouCardMenu(utlAllocator_tag*a0);
};
#else
struct gameFugouCardMenu
{
    gameFugouCardMenu_vtbl *__vftable;
};
#endif
SIZE_ASSERT(gameFugouCardMenu, 8);

#ifdef __cplusplus
struct gameFugouCardMenuParam_tag
{
    virtual ~gameFugouCardMenuParam_tag();
};
#else
struct gameFugouCardMenuParam_tag
{
    gameFugouCardMenuParam_tag_vtbl *__vftable;
};
#endif
SIZE_ASSERT(gameFugouCardMenuParam_tag, 8);

struct gameFugouCardMenuParam_tag_vtbl
{
    void *vf0;
    void *vf1;
    s64(*vf2)(gameFugouCardMenuParam_tag *, s64, s64);
};
SIZE_ASSERT(gameFugouCardMenuParam_tag_vtbl, 24);
OFFSET_ASSERT(gameFugouCardMenuParam_tag_vtbl, vf0, 0);
OFFSET_ASSERT(gameFugouCardMenuParam_tag_vtbl, vf1, 8);
OFFSET_ASSERT(gameFugouCardMenuParam_tag_vtbl, vf2, 16);

struct gameFugouCardMenu_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(gameFugouCardMenu_vtbl, 16);
OFFSET_ASSERT(gameFugouCardMenu_vtbl, dtor, 0);
OFFSET_ASSERT(gameFugouCardMenu_vtbl, dtor_del, 8);

struct gameFugouInputSource_tag
{
    itfFugouInputSlot_tag *pInputSlot;
};
SIZE_ASSERT(gameFugouInputSource_tag, 8);
OFFSET_ASSERT(gameFugouInputSource_tag, pInputSlot, 0);

struct gameFugouKeyList_tag
{
    u8 unk0[16];
    u8 isActive;
};
SIZE_ASSERT(gameFugouKeyList_tag, 17);
OFFSET_ASSERT(gameFugouKeyList_tag, unk0, 0);
OFFSET_ASSERT(gameFugouKeyList_tag, isActive, 16);

#ifdef __cplusplus
struct gameRefList
{
    virtual ~gameRefList();
};
#else
struct gameRefList
{
    gameRefList_vtbl *__vftable;
};
#endif
SIZE_ASSERT(gameRefList, 8);

struct gameRefListHandler_tag
{
    fldRefListHandlerLink_tag *pLink;
};
SIZE_ASSERT(gameRefListHandler_tag, 8);
OFFSET_ASSERT(gameRefListHandler_tag, pLink, 0);

struct gameRefListOwner_tag
{
    fldRefListOwnerSlot_tag *unk0;
};
SIZE_ASSERT(gameRefListOwner_tag, 8);
OFFSET_ASSERT(gameRefListOwner_tag, unk0, 0);

struct gameRefList_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(gameRefList_vtbl, 16);
OFFSET_ASSERT(gameRefList_vtbl, dtor, 0);
OFFSET_ASSERT(gameRefList_vtbl, dtor_del, 8);

struct itfBalloonDrawWork_tag
{
    u8 unk0[424];
    s64 pSpr;
};
SIZE_ASSERT(itfBalloonDrawWork_tag, 432);
OFFSET_ASSERT(itfBalloonDrawWork_tag, unk0, 0);
OFFSET_ASSERT(itfBalloonDrawWork_tag, pSpr, 424);

struct itfBalloonFrameParam_tag
{
    u8 unk0[12];
    f32 scale;
    f32 posX;
    f32 posY;
    u8 unk18[8];
    s32 spriteIndex;
};
SIZE_ASSERT(itfBalloonFrameParam_tag, 36);
OFFSET_ASSERT(itfBalloonFrameParam_tag, unk0, 0);
OFFSET_ASSERT(itfBalloonFrameParam_tag, scale, 12);
OFFSET_ASSERT(itfBalloonFrameParam_tag, posX, 16);
OFFSET_ASSERT(itfBalloonFrameParam_tag, posY, 20);
OFFSET_ASSERT(itfBalloonFrameParam_tag, unk18, 24);
OFFSET_ASSERT(itfBalloonFrameParam_tag, spriteIndex, 32);

struct itfBustupInitWork_tag
{
    u8 unk0[293040];
    u8 faderTable;
    u8 unk478b1[671];
    s64 resHandle;
    s64 resTimer;
    s64 resState;
    s64 resCount;
    u8 unk47b70[8];
    s64 eyeHandle;
    s64 eyeTimer;
    s64 eyeState;
    s64 eyeCount;
    u8 unk47b98[8];
    s64 mouthHandle;
    s64 mouthTimer;
    s64 mouthState;
    s64 mouthCount;
    u8 unk47bc0[8];
    s64 browHandle;
    s64 browTimer;
    s64 browState;
    s64 browCount;
    u8 unk47be8[8];
    s64 cheekHandle;
    s64 cheekTimer;
    s64 cheekState;
    s64 cheekCount;
    u8 unk47c10[8];
    s64 hairHandle;
    s64 hairTimer;
    s64 hairState;
    s64 hairCount;
    u8 unk47c38[8];
    s64 bodyHandle;
    s64 bodyTimer;
    s64 bodyState;
    s64 bodyCount;
    u8 unk47c60[8];
    s64 capHandle;
    s64 capTimer;
    s64 capState;
    s64 capCount;
    u8 unk47c88[8];
    s64 tailHandle;
    s64 tailTimer;
    s64 tailState;
    s64 tailCount;
    u8 unk47cb0[8];
    s64 sleeveHandle;
    s64 sleeveTimer;
    s64 sleeveState;
    s64 sleeveCount;
    u8 unk47cd8[8];
    s64 skirtHandle;
    s64 skirtTimer;
    s64 skirtState;
    s64 skirtCount;
    u8 unk47d00[8];
    s64 ribbonHandle;
    s64 ribbonTimer;
    s64 ribbonState;
    s64 ribbonCount;
    u8 unk47d28[8];
    s64 bagHandle;
    s64 bagTimer;
    s64 bagState;
    s64 bagCount;
    u8 unk47d50[8];
    s64 hatHandle;
    s64 hatTimer;
    s64 hatState;
    s64 hatCount;
    u8 unk47d78[8];
    s64 scarfHandle;
    s64 scarfTimer;
    s64 scarfState;
    s64 scarfCount;
    u8 unk47da0[8];
    s64 pendantHandle;
    s64 pendantTimer;
    s64 pendantState;
    s64 pendantCount;
    u8 unk47dc8[15992];
    s64 pendingFrame;
    s64 pendingSeq;
    u8 unk4bc50[3768];
    u8 ready;
    u8 unk4cb09[7];
};
SIZE_ASSERT(itfBustupInitWork_tag, 314128);
OFFSET_ASSERT(itfBustupInitWork_tag, unk0, 0);
OFFSET_ASSERT(itfBustupInitWork_tag, faderTable, 293040);
OFFSET_ASSERT(itfBustupInitWork_tag, unk478b1, 293041);
OFFSET_ASSERT(itfBustupInitWork_tag, resHandle, 293712);
OFFSET_ASSERT(itfBustupInitWork_tag, resTimer, 293720);
OFFSET_ASSERT(itfBustupInitWork_tag, resState, 293728);
OFFSET_ASSERT(itfBustupInitWork_tag, resCount, 293736);
OFFSET_ASSERT(itfBustupInitWork_tag, unk47b70, 293744);
OFFSET_ASSERT(itfBustupInitWork_tag, eyeHandle, 293752);
OFFSET_ASSERT(itfBustupInitWork_tag, eyeTimer, 293760);
OFFSET_ASSERT(itfBustupInitWork_tag, eyeState, 293768);
OFFSET_ASSERT(itfBustupInitWork_tag, eyeCount, 293776);
OFFSET_ASSERT(itfBustupInitWork_tag, unk47b98, 293784);
OFFSET_ASSERT(itfBustupInitWork_tag, mouthHandle, 293792);
OFFSET_ASSERT(itfBustupInitWork_tag, mouthTimer, 293800);
OFFSET_ASSERT(itfBustupInitWork_tag, mouthState, 293808);
OFFSET_ASSERT(itfBustupInitWork_tag, mouthCount, 293816);
OFFSET_ASSERT(itfBustupInitWork_tag, unk47bc0, 293824);
OFFSET_ASSERT(itfBustupInitWork_tag, browHandle, 293832);
OFFSET_ASSERT(itfBustupInitWork_tag, browTimer, 293840);
OFFSET_ASSERT(itfBustupInitWork_tag, browState, 293848);
OFFSET_ASSERT(itfBustupInitWork_tag, browCount, 293856);
OFFSET_ASSERT(itfBustupInitWork_tag, unk47be8, 293864);
OFFSET_ASSERT(itfBustupInitWork_tag, cheekHandle, 293872);
OFFSET_ASSERT(itfBustupInitWork_tag, cheekTimer, 293880);
OFFSET_ASSERT(itfBustupInitWork_tag, cheekState, 293888);
OFFSET_ASSERT(itfBustupInitWork_tag, cheekCount, 293896);
OFFSET_ASSERT(itfBustupInitWork_tag, unk47c10, 293904);
OFFSET_ASSERT(itfBustupInitWork_tag, hairHandle, 293912);
OFFSET_ASSERT(itfBustupInitWork_tag, hairTimer, 293920);
OFFSET_ASSERT(itfBustupInitWork_tag, hairState, 293928);
OFFSET_ASSERT(itfBustupInitWork_tag, hairCount, 293936);
OFFSET_ASSERT(itfBustupInitWork_tag, unk47c38, 293944);
OFFSET_ASSERT(itfBustupInitWork_tag, bodyHandle, 293952);
OFFSET_ASSERT(itfBustupInitWork_tag, bodyTimer, 293960);
OFFSET_ASSERT(itfBustupInitWork_tag, bodyState, 293968);
OFFSET_ASSERT(itfBustupInitWork_tag, bodyCount, 293976);
OFFSET_ASSERT(itfBustupInitWork_tag, unk47c60, 293984);
OFFSET_ASSERT(itfBustupInitWork_tag, capHandle, 293992);
OFFSET_ASSERT(itfBustupInitWork_tag, capTimer, 294000);
OFFSET_ASSERT(itfBustupInitWork_tag, capState, 294008);
OFFSET_ASSERT(itfBustupInitWork_tag, capCount, 294016);
OFFSET_ASSERT(itfBustupInitWork_tag, unk47c88, 294024);
OFFSET_ASSERT(itfBustupInitWork_tag, tailHandle, 294032);
OFFSET_ASSERT(itfBustupInitWork_tag, tailTimer, 294040);
OFFSET_ASSERT(itfBustupInitWork_tag, tailState, 294048);
OFFSET_ASSERT(itfBustupInitWork_tag, tailCount, 294056);
OFFSET_ASSERT(itfBustupInitWork_tag, unk47cb0, 294064);
OFFSET_ASSERT(itfBustupInitWork_tag, sleeveHandle, 294072);
OFFSET_ASSERT(itfBustupInitWork_tag, sleeveTimer, 294080);
OFFSET_ASSERT(itfBustupInitWork_tag, sleeveState, 294088);
OFFSET_ASSERT(itfBustupInitWork_tag, sleeveCount, 294096);
OFFSET_ASSERT(itfBustupInitWork_tag, unk47cd8, 294104);
OFFSET_ASSERT(itfBustupInitWork_tag, skirtHandle, 294112);
OFFSET_ASSERT(itfBustupInitWork_tag, skirtTimer, 294120);
OFFSET_ASSERT(itfBustupInitWork_tag, skirtState, 294128);
OFFSET_ASSERT(itfBustupInitWork_tag, skirtCount, 294136);
OFFSET_ASSERT(itfBustupInitWork_tag, unk47d00, 294144);
OFFSET_ASSERT(itfBustupInitWork_tag, ribbonHandle, 294152);
OFFSET_ASSERT(itfBustupInitWork_tag, ribbonTimer, 294160);
OFFSET_ASSERT(itfBustupInitWork_tag, ribbonState, 294168);
OFFSET_ASSERT(itfBustupInitWork_tag, ribbonCount, 294176);
OFFSET_ASSERT(itfBustupInitWork_tag, unk47d28, 294184);
OFFSET_ASSERT(itfBustupInitWork_tag, bagHandle, 294192);
OFFSET_ASSERT(itfBustupInitWork_tag, bagTimer, 294200);
OFFSET_ASSERT(itfBustupInitWork_tag, bagState, 294208);
OFFSET_ASSERT(itfBustupInitWork_tag, bagCount, 294216);
OFFSET_ASSERT(itfBustupInitWork_tag, unk47d50, 294224);
OFFSET_ASSERT(itfBustupInitWork_tag, hatHandle, 294232);
OFFSET_ASSERT(itfBustupInitWork_tag, hatTimer, 294240);
OFFSET_ASSERT(itfBustupInitWork_tag, hatState, 294248);
OFFSET_ASSERT(itfBustupInitWork_tag, hatCount, 294256);
OFFSET_ASSERT(itfBustupInitWork_tag, unk47d78, 294264);
OFFSET_ASSERT(itfBustupInitWork_tag, scarfHandle, 294272);
OFFSET_ASSERT(itfBustupInitWork_tag, scarfTimer, 294280);
OFFSET_ASSERT(itfBustupInitWork_tag, scarfState, 294288);
OFFSET_ASSERT(itfBustupInitWork_tag, scarfCount, 294296);
OFFSET_ASSERT(itfBustupInitWork_tag, unk47da0, 294304);
OFFSET_ASSERT(itfBustupInitWork_tag, pendantHandle, 294312);
OFFSET_ASSERT(itfBustupInitWork_tag, pendantTimer, 294320);
OFFSET_ASSERT(itfBustupInitWork_tag, pendantState, 294328);
OFFSET_ASSERT(itfBustupInitWork_tag, pendantCount, 294336);
OFFSET_ASSERT(itfBustupInitWork_tag, unk47dc8, 294344);
OFFSET_ASSERT(itfBustupInitWork_tag, pendingFrame, 310336);
OFFSET_ASSERT(itfBustupInitWork_tag, pendingSeq, 310344);
OFFSET_ASSERT(itfBustupInitWork_tag, unk4bc50, 310352);
OFFSET_ASSERT(itfBustupInitWork_tag, ready, 314120);
OFFSET_ASSERT(itfBustupInitWork_tag, unk4cb09, 314121);

struct itfBustupParticleWork_tag
{
    u8 unk0[294792];
    u8 particleSet;
    u8 unk47f89[43];
    s32 spawnTimer;
    u8 unk47fb8[752];
    s64 emitter;
    s32 maxNum;
    u8 unk482b4[8];
    s32 scale;
};
SIZE_ASSERT(itfBustupParticleWork_tag, 295616);
OFFSET_ASSERT(itfBustupParticleWork_tag, unk0, 0);
OFFSET_ASSERT(itfBustupParticleWork_tag, particleSet, 294792);
OFFSET_ASSERT(itfBustupParticleWork_tag, unk47f89, 294793);
OFFSET_ASSERT(itfBustupParticleWork_tag, spawnTimer, 294836);
OFFSET_ASSERT(itfBustupParticleWork_tag, unk47fb8, 294840);
OFFSET_ASSERT(itfBustupParticleWork_tag, emitter, 295592);
OFFSET_ASSERT(itfBustupParticleWork_tag, maxNum, 295600);
OFFSET_ASSERT(itfBustupParticleWork_tag, unk482b4, 295604);
OFFSET_ASSERT(itfBustupParticleWork_tag, scale, 295612);

struct itfButtonIconCharaState_tag
{
    u8 unk0[108];
    s32 charaId;
    u8 unk70[1372];
    u8 isVisible;
    u8 unk5cd[3];
};
SIZE_ASSERT(itfButtonIconCharaState_tag, 1488);
OFFSET_ASSERT(itfButtonIconCharaState_tag, unk0, 0);
OFFSET_ASSERT(itfButtonIconCharaState_tag, charaId, 108);
OFFSET_ASSERT(itfButtonIconCharaState_tag, unk70, 112);
OFFSET_ASSERT(itfButtonIconCharaState_tag, isVisible, 1484);
OFFSET_ASSERT(itfButtonIconCharaState_tag, unk5cd, 1485);

struct itfButtonIconLayout_tag
{
    u8 unk0[11520];
    s32 anchor;
    u8 unk2d04[4];
    f32 posX;
    f32 posY;
    u8 unk2d10[20];
    s32 flags;
    s32 sizeId;
    u8 unk2d2c[4];
    f32 sizeX;
    f32 sizeY;
    u8 unk2d38[20];
    s32 colorId;
    s32 texId;
    u8 unk2d54[4];
    f32 scaleX;
    f32 scaleY;
    u8 unk2d60[20];
    s32 rotId;
    s32 frameId;
    u8 unk2d7c[4];
    f32 offsetX;
    f32 offsetY;
    u8 unk2d88[20];
    s32 order;
};
SIZE_ASSERT(itfButtonIconLayout_tag, 11680);
OFFSET_ASSERT(itfButtonIconLayout_tag, unk0, 0);
OFFSET_ASSERT(itfButtonIconLayout_tag, anchor, 11520);
OFFSET_ASSERT(itfButtonIconLayout_tag, unk2d04, 11524);
OFFSET_ASSERT(itfButtonIconLayout_tag, posX, 11528);
OFFSET_ASSERT(itfButtonIconLayout_tag, posY, 11532);
OFFSET_ASSERT(itfButtonIconLayout_tag, unk2d10, 11536);
OFFSET_ASSERT(itfButtonIconLayout_tag, flags, 11556);
OFFSET_ASSERT(itfButtonIconLayout_tag, sizeId, 11560);
OFFSET_ASSERT(itfButtonIconLayout_tag, unk2d2c, 11564);
OFFSET_ASSERT(itfButtonIconLayout_tag, sizeX, 11568);
OFFSET_ASSERT(itfButtonIconLayout_tag, sizeY, 11572);
OFFSET_ASSERT(itfButtonIconLayout_tag, unk2d38, 11576);
OFFSET_ASSERT(itfButtonIconLayout_tag, colorId, 11596);
OFFSET_ASSERT(itfButtonIconLayout_tag, texId, 11600);
OFFSET_ASSERT(itfButtonIconLayout_tag, unk2d54, 11604);
OFFSET_ASSERT(itfButtonIconLayout_tag, scaleX, 11608);
OFFSET_ASSERT(itfButtonIconLayout_tag, scaleY, 11612);
OFFSET_ASSERT(itfButtonIconLayout_tag, unk2d60, 11616);
OFFSET_ASSERT(itfButtonIconLayout_tag, rotId, 11636);
OFFSET_ASSERT(itfButtonIconLayout_tag, frameId, 11640);
OFFSET_ASSERT(itfButtonIconLayout_tag, unk2d7c, 11644);
OFFSET_ASSERT(itfButtonIconLayout_tag, offsetX, 11648);
OFFSET_ASSERT(itfButtonIconLayout_tag, offsetY, 11652);
OFFSET_ASSERT(itfButtonIconLayout_tag, unk2d88, 11656);
OFFSET_ASSERT(itfButtonIconLayout_tag, order, 11676);

struct itfButtonIconWork_tag
{
    u8 unk0[416];
    s64 pSprite;
    u8 unk1a8[32];
    itfButtonIconLayout_tag *pLayout;
};
SIZE_ASSERT(itfButtonIconWork_tag, 464);
OFFSET_ASSERT(itfButtonIconWork_tag, unk0, 0);
OFFSET_ASSERT(itfButtonIconWork_tag, pSprite, 416);
OFFSET_ASSERT(itfButtonIconWork_tag, unk1a8, 424);
OFFSET_ASSERT(itfButtonIconWork_tag, pLayout, 456);

struct itfCharaPanelWork_tag
{
    u8 unk0[298320];
    u8 enabled;
    u8 unk48d51[12159];
    s32 state;
    u8 unk4bcd4[4];
    u8 locked;
    u8 unk4bcd9[7];
};
SIZE_ASSERT(itfCharaPanelWork_tag, 310496);
OFFSET_ASSERT(itfCharaPanelWork_tag, unk0, 0);
OFFSET_ASSERT(itfCharaPanelWork_tag, enabled, 298320);
OFFSET_ASSERT(itfCharaPanelWork_tag, unk48d51, 298321);
OFFSET_ASSERT(itfCharaPanelWork_tag, state, 310480);
OFFSET_ASSERT(itfCharaPanelWork_tag, unk4bcd4, 310484);
OFFSET_ASSERT(itfCharaPanelWork_tag, locked, 310488);
OFFSET_ASSERT(itfCharaPanelWork_tag, unk4bcd9, 310489);

struct itfCharaState_tag
{
    u8 unk0[4];
    s32 state;
    u8 unk8[16];
    s32 active;
    u8 unk1c[8];
    s32 phase;
    u8 unk28[16];
    s32 param;
    u8 unk3c[4];
    s32 unk40;
    u8 unk44[16];
    s32 locked;
    s32 mode;
    s32 unk5c;
    s32 unk60;
    u8 unk64[8];
    s32 entryId;
    s32 extra;
    u8 unk74[28];
    s32 num;
    u8 unk94[1300];
    s32 bonus;
    u8 unk5ac[8];
    u8 pad_5b4[4];
    s64 savedA;
    s64 savedB;
    s64 flagBits;
};
SIZE_ASSERT(itfCharaState_tag, 1488);
OFFSET_ASSERT(itfCharaState_tag, unk0, 0);
OFFSET_ASSERT(itfCharaState_tag, state, 4);
OFFSET_ASSERT(itfCharaState_tag, unk8, 8);
OFFSET_ASSERT(itfCharaState_tag, active, 24);
OFFSET_ASSERT(itfCharaState_tag, unk1c, 28);
OFFSET_ASSERT(itfCharaState_tag, phase, 36);
OFFSET_ASSERT(itfCharaState_tag, unk28, 40);
OFFSET_ASSERT(itfCharaState_tag, param, 56);
OFFSET_ASSERT(itfCharaState_tag, unk3c, 60);
OFFSET_ASSERT(itfCharaState_tag, unk40, 64);
OFFSET_ASSERT(itfCharaState_tag, unk44, 68);
OFFSET_ASSERT(itfCharaState_tag, locked, 84);
OFFSET_ASSERT(itfCharaState_tag, mode, 88);
OFFSET_ASSERT(itfCharaState_tag, unk5c, 92);
OFFSET_ASSERT(itfCharaState_tag, unk60, 96);
OFFSET_ASSERT(itfCharaState_tag, unk64, 100);
OFFSET_ASSERT(itfCharaState_tag, entryId, 108);
OFFSET_ASSERT(itfCharaState_tag, extra, 112);
OFFSET_ASSERT(itfCharaState_tag, unk74, 116);
OFFSET_ASSERT(itfCharaState_tag, num, 144);
OFFSET_ASSERT(itfCharaState_tag, unk94, 148);
OFFSET_ASSERT(itfCharaState_tag, bonus, 1448);
OFFSET_ASSERT(itfCharaState_tag, unk5ac, 1452);
OFFSET_ASSERT(itfCharaState_tag, savedA, 1464);
OFFSET_ASSERT(itfCharaState_tag, savedB, 1472);
OFFSET_ASSERT(itfCharaState_tag, flagBits, 1480);

struct itfCutInState_tag
{
    u8 unk0[316048];
    u8 fadeActive;
    u8 unk4d291[3];
    s32 phase;
    f32 fadeSpd;
    u8 unk4d29c[4];
    s32 cutInId;
    u8 unk4d2a4[4];
};
SIZE_ASSERT(itfCutInState_tag, 316072);
OFFSET_ASSERT(itfCutInState_tag, unk0, 0);
OFFSET_ASSERT(itfCutInState_tag, fadeActive, 316048);
OFFSET_ASSERT(itfCutInState_tag, unk4d291, 316049);
OFFSET_ASSERT(itfCutInState_tag, phase, 316052);
OFFSET_ASSERT(itfCutInState_tag, fadeSpd, 316056);
OFFSET_ASSERT(itfCutInState_tag, unk4d29c, 316060);
OFFSET_ASSERT(itfCutInState_tag, cutInId, 316064);
OFFSET_ASSERT(itfCutInState_tag, unk4d2a4, 316068);

struct itfCutInWork_tag
{
    u8 unk0[316064];
    s32 cutInId;
    u8 unk4d2a4[4];
};
SIZE_ASSERT(itfCutInWork_tag, 316072);
OFFSET_ASSERT(itfCutInWork_tag, unk0, 0);
OFFSET_ASSERT(itfCutInWork_tag, cutInId, 316064);
OFFSET_ASSERT(itfCutInWork_tag, unk4d2a4, 316068);

struct itfEffectParamWork_tag
{
    u8 unk0[314020];
    u8 isActive;
    u8 unk4caa5[3];
    s64 threshold;
    s32 scale;
    u8 unk4cab4[4];
};
SIZE_ASSERT(itfEffectParamWork_tag, 314040);
OFFSET_ASSERT(itfEffectParamWork_tag, unk0, 0);
OFFSET_ASSERT(itfEffectParamWork_tag, isActive, 314020);
OFFSET_ASSERT(itfEffectParamWork_tag, unk4caa5, 314021);
OFFSET_ASSERT(itfEffectParamWork_tag, threshold, 314024);
OFFSET_ASSERT(itfEffectParamWork_tag, scale, 314032);
OFFSET_ASSERT(itfEffectParamWork_tag, unk4cab4, 314036);

struct itfEntryListWork_tag
{
    u8 unk0[294308];
    u8 isOpen;
    u8 unk47da5[3];
    s64 pHead;
    u8 unk47db0[24];
    s32 num;
    u8 unk47dcc[4];
};
SIZE_ASSERT(itfEntryListWork_tag, 294352);
OFFSET_ASSERT(itfEntryListWork_tag, unk0, 0);
OFFSET_ASSERT(itfEntryListWork_tag, isOpen, 294308);
OFFSET_ASSERT(itfEntryListWork_tag, unk47da5, 294309);
OFFSET_ASSERT(itfEntryListWork_tag, pHead, 294312);
OFFSET_ASSERT(itfEntryListWork_tag, unk47db0, 294320);
OFFSET_ASSERT(itfEntryListWork_tag, num, 294344);
OFFSET_ASSERT(itfEntryListWork_tag, unk47dcc, 294348);

struct itfEntryParamWork_tag
{
    u8 unk0[294672];
    u8 isReady;
    u8 unk47f11[27];
    s32 phase;
    s32 alpha;
    s32 angle;
    s32 rate;
    s32 mode;
    u8 isVisible;
    u8 unk47f41[7];
};
SIZE_ASSERT(itfEntryParamWork_tag, 294728);
OFFSET_ASSERT(itfEntryParamWork_tag, unk0, 0);
OFFSET_ASSERT(itfEntryParamWork_tag, isReady, 294672);
OFFSET_ASSERT(itfEntryParamWork_tag, unk47f11, 294673);
OFFSET_ASSERT(itfEntryParamWork_tag, phase, 294700);
OFFSET_ASSERT(itfEntryParamWork_tag, alpha, 294704);
OFFSET_ASSERT(itfEntryParamWork_tag, angle, 294708);
OFFSET_ASSERT(itfEntryParamWork_tag, rate, 294712);
OFFSET_ASSERT(itfEntryParamWork_tag, mode, 294716);
OFFSET_ASSERT(itfEntryParamWork_tag, isVisible, 294720);
OFFSET_ASSERT(itfEntryParamWork_tag, unk47f41, 294721);

struct itfFugouInputSlot_tag
{
    u8 unk0[24];
    s64 pCallback;
};
SIZE_ASSERT(itfFugouInputSlot_tag, 32);
OFFSET_ASSERT(itfFugouInputSlot_tag, unk0, 0);
OFFSET_ASSERT(itfFugouInputSlot_tag, pCallback, 24);

struct itfFugouWork_tag
{
    u8 unk0[295128];
    s64 pWidgetPak;
};
SIZE_ASSERT(itfFugouWork_tag, 295136);
OFFSET_ASSERT(itfFugouWork_tag, unk0, 0);
OFFSET_ASSERT(itfFugouWork_tag, pWidgetPak, 295128);

struct itfInputEntryList_tag
{
    u8 unk0[40];
    fldInputListItem_tag *pEntries;
    s64 entryCount;
};
SIZE_ASSERT(itfInputEntryList_tag, 56);
OFFSET_ASSERT(itfInputEntryList_tag, unk0, 0);
OFFSET_ASSERT(itfInputEntryList_tag, pEntries, 40);
OFFSET_ASSERT(itfInputEntryList_tag, entryCount, 48);

struct itfLayerWork_tag
{
    u8 unk0[8];
    s32 neuronNum;
    u8 unkc[247404];
    s32 curIndex;
    u8 unk3c67c[3860800];
    s32 prevIndex;
    s32 nextIndex;
    u8 unk3eafc4[4];
};
SIZE_ASSERT(itfLayerWork_tag, 4108232);
OFFSET_ASSERT(itfLayerWork_tag, unk0, 0);
OFFSET_ASSERT(itfLayerWork_tag, neuronNum, 8);
OFFSET_ASSERT(itfLayerWork_tag, unkc, 12);
OFFSET_ASSERT(itfLayerWork_tag, curIndex, 247416);
OFFSET_ASSERT(itfLayerWork_tag, unk3c67c, 247420);
OFFSET_ASSERT(itfLayerWork_tag, prevIndex, 4108220);
OFFSET_ASSERT(itfLayerWork_tag, nextIndex, 4108224);
OFFSET_ASSERT(itfLayerWork_tag, unk3eafc4, 4108228);

struct itfMainWork_tag
{
    u8 unk0[448];
    s64 unk1c0;
    s64 pSparks;
};
SIZE_ASSERT(itfMainWork_tag, 464);
OFFSET_ASSERT(itfMainWork_tag, unk0, 0);
OFFSET_ASSERT(itfMainWork_tag, unk1c0, 448);
OFFSET_ASSERT(itfMainWork_tag, pSparks, 456);

struct itfMenuBarValueWork_tag
{
    u8 unk0[293368];
    s32 num;
    u8 unk479fc[23132];
    s64 frameCount;
    u8 unk4d460[28];
    u8 isOptionSet;
    u8 unk4d47d[3];
};
SIZE_ASSERT(itfMenuBarValueWork_tag, 316544);
OFFSET_ASSERT(itfMenuBarValueWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuBarValueWork_tag, num, 293368);
OFFSET_ASSERT(itfMenuBarValueWork_tag, unk479fc, 293372);
OFFSET_ASSERT(itfMenuBarValueWork_tag, frameCount, 316504);
OFFSET_ASSERT(itfMenuBarValueWork_tag, unk4d460, 316512);
OFFSET_ASSERT(itfMenuBarValueWork_tag, isOptionSet, 316540);
OFFSET_ASSERT(itfMenuBarValueWork_tag, unk4d47d, 316541);

struct itfMenuBarWork_tag
{
    u8 unk0[316048];
    u8 isHidden;
    u8 unk4d291[7];
};
SIZE_ASSERT(itfMenuBarWork_tag, 316056);
OFFSET_ASSERT(itfMenuBarWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuBarWork_tag, isHidden, 316048);
OFFSET_ASSERT(itfMenuBarWork_tag, unk4d291, 316049);

struct itfMenuBustupInfoWork_tag
{
    u8 unk0[424];
    s64 pSpr;
    u8 unk1b0[24];
    khFontOverlayWork_tag *pFont;
};
SIZE_ASSERT(itfMenuBustupInfoWork_tag, 464);
OFFSET_ASSERT(itfMenuBustupInfoWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuBustupInfoWork_tag, pSpr, 424);
OFFSET_ASSERT(itfMenuBustupInfoWork_tag, unk1b0, 432);
OFFSET_ASSERT(itfMenuBustupInfoWork_tag, pFont, 456);

#ifdef __cplusplus
struct itfMenuCallback
{
    // layout unknown: no IDB struct
    ~itfMenuCallback();
};
#else
#endif

struct itfMenuCallbackTable_tag
{
    s64 pVtbl;
    gameFugouInputSource_tag *pInputSource;
    u8 isActive;
    u8 unk11[15];
    s64 pRefCounted;
    void *pInputHandles;
    s64 inputHandleA;
    s64 inputHandleB;
    s64 inputHandleC;
    s64 inputHandleD;
    s64 inputHandleE;
    s64 inputHandleF;
    s64 inputHandleG;
    s64 inputHandleH;
    s64 inputHandleI;
    s64 inputHandleJ;
    s64 inputHandleK;
    s64 inputHandleL;
    s64 inputHandleM;
    gameFugouKeyList_tag *pKeyList;
};
SIZE_ASSERT(itfMenuCallbackTable_tag, 160);
OFFSET_ASSERT(itfMenuCallbackTable_tag, pVtbl, 0);
OFFSET_ASSERT(itfMenuCallbackTable_tag, pInputSource, 8);
OFFSET_ASSERT(itfMenuCallbackTable_tag, isActive, 16);
OFFSET_ASSERT(itfMenuCallbackTable_tag, unk11, 17);
OFFSET_ASSERT(itfMenuCallbackTable_tag, pRefCounted, 32);
OFFSET_ASSERT(itfMenuCallbackTable_tag, pInputHandles, 40);
OFFSET_ASSERT(itfMenuCallbackTable_tag, inputHandleA, 48);
OFFSET_ASSERT(itfMenuCallbackTable_tag, inputHandleB, 56);
OFFSET_ASSERT(itfMenuCallbackTable_tag, inputHandleC, 64);
OFFSET_ASSERT(itfMenuCallbackTable_tag, inputHandleD, 72);
OFFSET_ASSERT(itfMenuCallbackTable_tag, inputHandleE, 80);
OFFSET_ASSERT(itfMenuCallbackTable_tag, inputHandleF, 88);
OFFSET_ASSERT(itfMenuCallbackTable_tag, inputHandleG, 96);
OFFSET_ASSERT(itfMenuCallbackTable_tag, inputHandleH, 104);
OFFSET_ASSERT(itfMenuCallbackTable_tag, inputHandleI, 112);
OFFSET_ASSERT(itfMenuCallbackTable_tag, inputHandleJ, 120);
OFFSET_ASSERT(itfMenuCallbackTable_tag, inputHandleK, 128);
OFFSET_ASSERT(itfMenuCallbackTable_tag, inputHandleL, 136);
OFFSET_ASSERT(itfMenuCallbackTable_tag, inputHandleM, 144);
OFFSET_ASSERT(itfMenuCallbackTable_tag, pKeyList, 152);

struct itfMenuCursorFlagWork_tag
{
    u8 unk0[294672];
    u8 isActive;
    u8 unk47f11[7];
};
SIZE_ASSERT(itfMenuCursorFlagWork_tag, 294680);
OFFSET_ASSERT(itfMenuCursorFlagWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuCursorFlagWork_tag, isActive, 294672);
OFFSET_ASSERT(itfMenuCursorFlagWork_tag, unk47f11, 294673);

struct itfMenuCursorFrameWork_tag
{
    u8 unk0[464];
    s64 pPoints;
    u8 unk1d8[248];
    s64 pTexture;
    u8 unk2d8[315260];
    s32 mode;
};
SIZE_ASSERT(itfMenuCursorFrameWork_tag, 315992);
OFFSET_ASSERT(itfMenuCursorFrameWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuCursorFrameWork_tag, pPoints, 464);
OFFSET_ASSERT(itfMenuCursorFrameWork_tag, unk1d8, 472);
OFFSET_ASSERT(itfMenuCursorFrameWork_tag, pTexture, 720);
OFFSET_ASSERT(itfMenuCursorFrameWork_tag, unk2d8, 728);
OFFSET_ASSERT(itfMenuCursorFrameWork_tag, mode, 315988);

struct itfMenuCursorMoveWork_tag
{
    u8 unk0[294352];
    s32 entryNum;
    u8 unk47dd4[172];
    u8 isActive;
    u8 unk47e81[3];
    f32 curPos;
    f32 minPos;
    f32 itemLen;
    f32 gap;
    f32 limitGap;
    u8 unk47e98[8];
    s32 moveFlag;
    u8 unk47ea4[4];
};
SIZE_ASSERT(itfMenuCursorMoveWork_tag, 294568);
OFFSET_ASSERT(itfMenuCursorMoveWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuCursorMoveWork_tag, entryNum, 294352);
OFFSET_ASSERT(itfMenuCursorMoveWork_tag, unk47dd4, 294356);
OFFSET_ASSERT(itfMenuCursorMoveWork_tag, isActive, 294528);
OFFSET_ASSERT(itfMenuCursorMoveWork_tag, unk47e81, 294529);
OFFSET_ASSERT(itfMenuCursorMoveWork_tag, curPos, 294532);
OFFSET_ASSERT(itfMenuCursorMoveWork_tag, minPos, 294536);
OFFSET_ASSERT(itfMenuCursorMoveWork_tag, itemLen, 294540);
OFFSET_ASSERT(itfMenuCursorMoveWork_tag, gap, 294544);
OFFSET_ASSERT(itfMenuCursorMoveWork_tag, limitGap, 294548);
OFFSET_ASSERT(itfMenuCursorMoveWork_tag, unk47e98, 294552);
OFFSET_ASSERT(itfMenuCursorMoveWork_tag, moveFlag, 294560);
OFFSET_ASSERT(itfMenuCursorMoveWork_tag, unk47ea4, 294564);

struct itfMenuCursorStateWork_tag
{
    u8 unk0[294528];
    u8 isEnabled;
    u8 unk47e81[143];
    u8 isVisible;
    u8 unk47f11[7];
};
SIZE_ASSERT(itfMenuCursorStateWork_tag, 294680);
OFFSET_ASSERT(itfMenuCursorStateWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuCursorStateWork_tag, isEnabled, 294528);
OFFSET_ASSERT(itfMenuCursorStateWork_tag, unk47e81, 294529);
OFFSET_ASSERT(itfMenuCursorStateWork_tag, isVisible, 294672);
OFFSET_ASSERT(itfMenuCursorStateWork_tag, unk47f11, 294673);

struct itfMenuDetailPageWork_tag
{
    u8 unk0[314660];
    u8 isActive;
    u8 unk4cd25[3];
    s32 pageState;
    u8 unk4cd2c[4];
    s64 pTask;
    u8 unk4cd38[700];
    s32 scaleX;
    u8 unk4cff8[364];
    s32 scaleY;
    u8 unk4d168[2208312];
    s64 unk2683a0;
    u8 unk2683a8[1464];
    s64 unk268960;
};
SIZE_ASSERT(itfMenuDetailPageWork_tag, 2525544);
OFFSET_ASSERT(itfMenuDetailPageWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuDetailPageWork_tag, isActive, 314660);
OFFSET_ASSERT(itfMenuDetailPageWork_tag, unk4cd25, 314661);
OFFSET_ASSERT(itfMenuDetailPageWork_tag, pageState, 314664);
OFFSET_ASSERT(itfMenuDetailPageWork_tag, unk4cd2c, 314668);
OFFSET_ASSERT(itfMenuDetailPageWork_tag, pTask, 314672);
OFFSET_ASSERT(itfMenuDetailPageWork_tag, unk4cd38, 314680);
OFFSET_ASSERT(itfMenuDetailPageWork_tag, scaleX, 315380);
OFFSET_ASSERT(itfMenuDetailPageWork_tag, unk4cff8, 315384);
OFFSET_ASSERT(itfMenuDetailPageWork_tag, scaleY, 315748);
OFFSET_ASSERT(itfMenuDetailPageWork_tag, unk4d168, 315752);
OFFSET_ASSERT(itfMenuDetailPageWork_tag, unk2683a0, 2524064);
OFFSET_ASSERT(itfMenuDetailPageWork_tag, unk2683a8, 2524072);
OFFSET_ASSERT(itfMenuDetailPageWork_tag, unk268960, 2525536);

struct itfMenuDetailWork_tag
{
    u8 unk0[314660];
    u8 isActive;
    u8 unk4cd25[3];
    s64 pEffect;
    s64 pParam;
    u8 unk4cd38[720];
    s64 pSpr;
    s64 pSprShadow;
    s64 pTex;
    s64 pTexShadow;
    s64 pMdl;
    s64 pMdlShadow;
    s64 pAnim;
    s64 pAnimShadow;
    s64 pSeq;
    u8 unk4d050[276];
    s32 scale;
    u8 isEnd;
    u8 unk4d169[7];
    u8 isDirty;
    u8 unk4d171[7];
};
SIZE_ASSERT(itfMenuDetailWork_tag, 315768);
OFFSET_ASSERT(itfMenuDetailWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuDetailWork_tag, isActive, 314660);
OFFSET_ASSERT(itfMenuDetailWork_tag, unk4cd25, 314661);
OFFSET_ASSERT(itfMenuDetailWork_tag, pEffect, 314664);
OFFSET_ASSERT(itfMenuDetailWork_tag, pParam, 314672);
OFFSET_ASSERT(itfMenuDetailWork_tag, unk4cd38, 314680);
OFFSET_ASSERT(itfMenuDetailWork_tag, pSpr, 315400);
OFFSET_ASSERT(itfMenuDetailWork_tag, pSprShadow, 315408);
OFFSET_ASSERT(itfMenuDetailWork_tag, pTex, 315416);
OFFSET_ASSERT(itfMenuDetailWork_tag, pTexShadow, 315424);
OFFSET_ASSERT(itfMenuDetailWork_tag, pMdl, 315432);
OFFSET_ASSERT(itfMenuDetailWork_tag, pMdlShadow, 315440);
OFFSET_ASSERT(itfMenuDetailWork_tag, pAnim, 315448);
OFFSET_ASSERT(itfMenuDetailWork_tag, pAnimShadow, 315456);
OFFSET_ASSERT(itfMenuDetailWork_tag, pSeq, 315464);
OFFSET_ASSERT(itfMenuDetailWork_tag, unk4d050, 315472);
OFFSET_ASSERT(itfMenuDetailWork_tag, scale, 315748);
OFFSET_ASSERT(itfMenuDetailWork_tag, isEnd, 315752);
OFFSET_ASSERT(itfMenuDetailWork_tag, unk4d169, 315753);
OFFSET_ASSERT(itfMenuDetailWork_tag, isDirty, 315760);
OFFSET_ASSERT(itfMenuDetailWork_tag, unk4d171, 315761);

struct itfMenuDrawParam_tag
{
    s64 pDrawWork;
};
SIZE_ASSERT(itfMenuDrawParam_tag, 8);
OFFSET_ASSERT(itfMenuDrawParam_tag, pDrawWork, 0);

struct itfMenuFadeFlagWork_tag
{
    u8 unk0[1008];
    s32 messageSetId;
};
SIZE_ASSERT(itfMenuFadeFlagWork_tag, 1012);
OFFSET_ASSERT(itfMenuFadeFlagWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuFadeFlagWork_tag, messageSetId, 1008);

struct itfMenuFadeValueWork_tag
{
    u8 unk0[1008];
    s32 messageSetId;
};
SIZE_ASSERT(itfMenuFadeValueWork_tag, 1012);
OFFSET_ASSERT(itfMenuFadeValueWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuFadeValueWork_tag, messageSetId, 1008);

struct itfMenuFadeWork_tag
{
    u8 unk0[1008];
    s32 messageSetId;
};
SIZE_ASSERT(itfMenuFadeWork_tag, 1012);
OFFSET_ASSERT(itfMenuFadeWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuFadeWork_tag, messageSetId, 1008);

struct itfMenuFooterFlagWork_tag
{
    u8 unk0[314660];
    u8 isHidden;
    u8 unk4cd25[3];
};
SIZE_ASSERT(itfMenuFooterFlagWork_tag, 314664);
OFFSET_ASSERT(itfMenuFooterFlagWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuFooterFlagWork_tag, isHidden, 314660);
OFFSET_ASSERT(itfMenuFooterFlagWork_tag, unk4cd25, 314661);

struct itfMenuFooterPosWork_tag
{
    u8 unk0[315756];
    s32 pos;
};
SIZE_ASSERT(itfMenuFooterPosWork_tag, 315760);
OFFSET_ASSERT(itfMenuFooterPosWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuFooterPosWork_tag, pos, 315756);

struct itfMenuFooterValueWork_tag
{
    u8 unk0[314668];
    s32 value;
};
SIZE_ASSERT(itfMenuFooterValueWork_tag, 314672);
OFFSET_ASSERT(itfMenuFooterValueWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuFooterValueWork_tag, value, 314668);

struct itfMenuFrameFlagWork_tag
{
    u8 unk0[16];
    s64 pDrawState;
};
SIZE_ASSERT(itfMenuFrameFlagWork_tag, 24);
OFFSET_ASSERT(itfMenuFrameFlagWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuFrameFlagWork_tag, pDrawState, 16);

struct itfMenuFrameWork_tag
{
    u8 unk0[24];
    s64 pInputHandle;
};
SIZE_ASSERT(itfMenuFrameWork_tag, 32);
OFFSET_ASSERT(itfMenuFrameWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuFrameWork_tag, pInputHandle, 24);

struct itfMenuGaugeButtonState_tag
{
    u8 unk0[192];
    s32 state;
};
SIZE_ASSERT(itfMenuGaugeButtonState_tag, 196);
OFFSET_ASSERT(itfMenuGaugeButtonState_tag, unk0, 0);
OFFSET_ASSERT(itfMenuGaugeButtonState_tag, state, 192);

struct itfMenuGaugeColorWork_tag
{
    u8 unk0[32];
    s64 pPanelState;
};
SIZE_ASSERT(itfMenuGaugeColorWork_tag, 40);
OFFSET_ASSERT(itfMenuGaugeColorWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuGaugeColorWork_tag, pPanelState, 32);

struct itfMenuGaugeFlagWork_tag
{
    u8 unk0[32];
    itfMenuGaugeButtonState_tag *pButtonState;
};
SIZE_ASSERT(itfMenuGaugeFlagWork_tag, 40);
OFFSET_ASSERT(itfMenuGaugeFlagWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuGaugeFlagWork_tag, pButtonState, 32);

struct itfMenuGaugePosButtonState_tag
{
    u8 unk0[192];
    s32 state;
};
SIZE_ASSERT(itfMenuGaugePosButtonState_tag, 196);
OFFSET_ASSERT(itfMenuGaugePosButtonState_tag, unk0, 0);
OFFSET_ASSERT(itfMenuGaugePosButtonState_tag, state, 192);

struct itfMenuGaugePosWork_tag
{
    u8 unk0[32];
    itfMenuGaugePosButtonState_tag *pButtonState;
};
SIZE_ASSERT(itfMenuGaugePosWork_tag, 40);
OFFSET_ASSERT(itfMenuGaugePosWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuGaugePosWork_tag, pButtonState, 32);

struct itfMenuGaugeWork_tag
{
    u8 unk0[24];
    s32 handleCount;
};
SIZE_ASSERT(itfMenuGaugeWork_tag, 28);
OFFSET_ASSERT(itfMenuGaugeWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuGaugeWork_tag, handleCount, 24);

struct itfMenuHelpFlagWork_tag
{
    u8 unk0[314080];
    u8 isShown;
    u8 unk4cae1[11];
    s32 scale;
};
SIZE_ASSERT(itfMenuHelpFlagWork_tag, 314096);
OFFSET_ASSERT(itfMenuHelpFlagWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuHelpFlagWork_tag, isShown, 314080);
OFFSET_ASSERT(itfMenuHelpFlagWork_tag, unk4cae1, 314081);
OFFSET_ASSERT(itfMenuHelpFlagWork_tag, scale, 314092);

struct itfMenuHelpPosWork_tag
{
    u8 unk0[314060];
    u8 isShown;
    u8 unk4cacd[3];
    s64 alpha;
    s32 scale;
    u8 unk4cadc[4];
};
SIZE_ASSERT(itfMenuHelpPosWork_tag, 314080);
OFFSET_ASSERT(itfMenuHelpPosWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuHelpPosWork_tag, isShown, 314060);
OFFSET_ASSERT(itfMenuHelpPosWork_tag, unk4cacd, 314061);
OFFSET_ASSERT(itfMenuHelpPosWork_tag, alpha, 314064);
OFFSET_ASSERT(itfMenuHelpPosWork_tag, scale, 314072);
OFFSET_ASSERT(itfMenuHelpPosWork_tag, unk4cadc, 314076);

struct itfMenuHelpTextWork_tag
{
    u8 unk0[314100];
    u8 isShown;
    u8 unk4caf5[3];
    s64 speed;
    s32 scale;
    u8 unk4cb04[4];
};
SIZE_ASSERT(itfMenuHelpTextWork_tag, 314120);
OFFSET_ASSERT(itfMenuHelpTextWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuHelpTextWork_tag, isShown, 314100);
OFFSET_ASSERT(itfMenuHelpTextWork_tag, unk4caf5, 314101);
OFFSET_ASSERT(itfMenuHelpTextWork_tag, speed, 314104);
OFFSET_ASSERT(itfMenuHelpTextWork_tag, scale, 314112);
OFFSET_ASSERT(itfMenuHelpTextWork_tag, unk4cb04, 314116);

struct itfMenuIconFlagWork_tag
{
    u8 unk0[310488];
    u8 isHidden;
    u8 unk4bcd9[7];
};
SIZE_ASSERT(itfMenuIconFlagWork_tag, 310496);
OFFSET_ASSERT(itfMenuIconFlagWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuIconFlagWork_tag, isHidden, 310488);
OFFSET_ASSERT(itfMenuIconFlagWork_tag, unk4bcd9, 310489);

struct itfMenuIconListWork_tag
{
    u8 unk0[308928];
    u8 isActive;
    u8 unk4b6c1[303];
    s32 activeNum;
    u8 unk4b7f4[44];
    u8 isFree;
    u8 unk4b821[303];
    s32 freeNum;
    u8 unk4b954[44];
    u8 isDone;
    u8 unk4b981[303];
    s32 doneNum;
    u8 unk4bab4[44];
    u8 isWait;
    u8 unk4bae1[303];
    s32 waitNum;
    u8 unk4bc14[60];
    s32 particleIndex;
    f32 timer;
    s32 phase;
    u8 unk4bc5c[4];
};
SIZE_ASSERT(itfMenuIconListWork_tag, 310368);
OFFSET_ASSERT(itfMenuIconListWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuIconListWork_tag, isActive, 308928);
OFFSET_ASSERT(itfMenuIconListWork_tag, unk4b6c1, 308929);
OFFSET_ASSERT(itfMenuIconListWork_tag, activeNum, 309232);
OFFSET_ASSERT(itfMenuIconListWork_tag, unk4b7f4, 309236);
OFFSET_ASSERT(itfMenuIconListWork_tag, isFree, 309280);
OFFSET_ASSERT(itfMenuIconListWork_tag, unk4b821, 309281);
OFFSET_ASSERT(itfMenuIconListWork_tag, freeNum, 309584);
OFFSET_ASSERT(itfMenuIconListWork_tag, unk4b954, 309588);
OFFSET_ASSERT(itfMenuIconListWork_tag, isDone, 309632);
OFFSET_ASSERT(itfMenuIconListWork_tag, unk4b981, 309633);
OFFSET_ASSERT(itfMenuIconListWork_tag, doneNum, 309936);
OFFSET_ASSERT(itfMenuIconListWork_tag, unk4bab4, 309940);
OFFSET_ASSERT(itfMenuIconListWork_tag, isWait, 309984);
OFFSET_ASSERT(itfMenuIconListWork_tag, unk4bae1, 309985);
OFFSET_ASSERT(itfMenuIconListWork_tag, waitNum, 310288);
OFFSET_ASSERT(itfMenuIconListWork_tag, unk4bc14, 310292);
OFFSET_ASSERT(itfMenuIconListWork_tag, particleIndex, 310352);
OFFSET_ASSERT(itfMenuIconListWork_tag, timer, 310356);
OFFSET_ASSERT(itfMenuIconListWork_tag, phase, 310360);
OFFSET_ASSERT(itfMenuIconListWork_tag, unk4bc5c, 310364);

struct itfMenuIconParam_tag
{
    u8 unk0[108];
    s32 entryIndex;
    u8 unk70[1288];
};
SIZE_ASSERT(itfMenuIconParam_tag, 1400);
OFFSET_ASSERT(itfMenuIconParam_tag, unk0, 0);
OFFSET_ASSERT(itfMenuIconParam_tag, entryIndex, 108);
OFFSET_ASSERT(itfMenuIconParam_tag, unk70, 112);

struct itfMenuIconTableWork_tag
{
    u8 unk0[304704];
    u8 iconFlag0;
    u8 unk4a641[303];
    s32 iconReady0;
    u8 unk4a774[44];
    u8 iconFlag1;
    u8 unk4a7a1[303];
    s32 iconReady1;
    u8 unk4a8d4[44];
    u8 iconFlag2;
    u8 unk4a901[303];
    s32 iconReady2;
    u8 unk4aa34[44];
    u8 iconFlag3;
    u8 unk4aa61[303];
    s32 iconReady3;
    u8 unk4ab94[44];
    u8 iconFlag4;
    u8 unk4abc1[303];
    s32 iconReady4;
    u8 unk4acf4[44];
    u8 iconFlag5;
    u8 unk4ad21[303];
    s32 iconReady5;
    u8 unk4ae54[44];
    u8 iconFlag6;
    u8 unk4ae81[303];
    s32 iconReady6;
    u8 unk4afb4[44];
    u8 iconFlag7;
    u8 unk4afe1[303];
    s32 iconReady7;
    u8 unk4b114[44];
    u8 iconFlag8;
    u8 unk4b141[303];
    s32 iconReady8;
    u8 unk4b274[44];
    u8 iconFlag9;
    u8 unk4b2a1[303];
    s32 iconReady9;
    u8 unk4b3d4[44];
    u8 iconFlag10;
    u8 unk4b401[303];
    s32 iconReady10;
    u8 unk4b534[44];
    u8 iconFlag11;
    u8 unk4b561[303];
    s32 iconReady11;
    u8 unk4b694[44];
    u8 iconFlag12;
    u8 unk4b6c1[303];
    s32 iconReady12;
    u8 unk4b7f4[44];
    u8 iconFlag13;
    u8 unk4b821[303];
    s32 iconReady13;
    u8 unk4b954[44];
    u8 iconFlag14;
    u8 unk4b981[303];
    s32 iconReady14;
    u8 unk4bab4[44];
    u8 iconFlag15;
    u8 unk4bae1[303];
    s32 iconReady15;
    u8 unk4bc14[60];
    s32 iconNum;
    u8 unk4bc54[4];
    s32 iconMode;
    u8 unk4bc5c[4];
};
SIZE_ASSERT(itfMenuIconTableWork_tag, 310368);
OFFSET_ASSERT(itfMenuIconTableWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuIconTableWork_tag, iconFlag0, 304704);
OFFSET_ASSERT(itfMenuIconTableWork_tag, unk4a641, 304705);
OFFSET_ASSERT(itfMenuIconTableWork_tag, iconReady0, 305008);
OFFSET_ASSERT(itfMenuIconTableWork_tag, unk4a774, 305012);
OFFSET_ASSERT(itfMenuIconTableWork_tag, iconFlag1, 305056);
OFFSET_ASSERT(itfMenuIconTableWork_tag, unk4a7a1, 305057);
OFFSET_ASSERT(itfMenuIconTableWork_tag, iconReady1, 305360);
OFFSET_ASSERT(itfMenuIconTableWork_tag, unk4a8d4, 305364);
OFFSET_ASSERT(itfMenuIconTableWork_tag, iconFlag2, 305408);
OFFSET_ASSERT(itfMenuIconTableWork_tag, unk4a901, 305409);
OFFSET_ASSERT(itfMenuIconTableWork_tag, iconReady2, 305712);
OFFSET_ASSERT(itfMenuIconTableWork_tag, unk4aa34, 305716);
OFFSET_ASSERT(itfMenuIconTableWork_tag, iconFlag3, 305760);
OFFSET_ASSERT(itfMenuIconTableWork_tag, unk4aa61, 305761);
OFFSET_ASSERT(itfMenuIconTableWork_tag, iconReady3, 306064);
OFFSET_ASSERT(itfMenuIconTableWork_tag, unk4ab94, 306068);
OFFSET_ASSERT(itfMenuIconTableWork_tag, iconFlag4, 306112);
OFFSET_ASSERT(itfMenuIconTableWork_tag, unk4abc1, 306113);
OFFSET_ASSERT(itfMenuIconTableWork_tag, iconReady4, 306416);
OFFSET_ASSERT(itfMenuIconTableWork_tag, unk4acf4, 306420);
OFFSET_ASSERT(itfMenuIconTableWork_tag, iconFlag5, 306464);
OFFSET_ASSERT(itfMenuIconTableWork_tag, unk4ad21, 306465);
OFFSET_ASSERT(itfMenuIconTableWork_tag, iconReady5, 306768);
OFFSET_ASSERT(itfMenuIconTableWork_tag, unk4ae54, 306772);
OFFSET_ASSERT(itfMenuIconTableWork_tag, iconFlag6, 306816);
OFFSET_ASSERT(itfMenuIconTableWork_tag, unk4ae81, 306817);
OFFSET_ASSERT(itfMenuIconTableWork_tag, iconReady6, 307120);
OFFSET_ASSERT(itfMenuIconTableWork_tag, unk4afb4, 307124);
OFFSET_ASSERT(itfMenuIconTableWork_tag, iconFlag7, 307168);
OFFSET_ASSERT(itfMenuIconTableWork_tag, unk4afe1, 307169);
OFFSET_ASSERT(itfMenuIconTableWork_tag, iconReady7, 307472);
OFFSET_ASSERT(itfMenuIconTableWork_tag, unk4b114, 307476);
OFFSET_ASSERT(itfMenuIconTableWork_tag, iconFlag8, 307520);
OFFSET_ASSERT(itfMenuIconTableWork_tag, unk4b141, 307521);
OFFSET_ASSERT(itfMenuIconTableWork_tag, iconReady8, 307824);
OFFSET_ASSERT(itfMenuIconTableWork_tag, unk4b274, 307828);
OFFSET_ASSERT(itfMenuIconTableWork_tag, iconFlag9, 307872);
OFFSET_ASSERT(itfMenuIconTableWork_tag, unk4b2a1, 307873);
OFFSET_ASSERT(itfMenuIconTableWork_tag, iconReady9, 308176);
OFFSET_ASSERT(itfMenuIconTableWork_tag, unk4b3d4, 308180);
OFFSET_ASSERT(itfMenuIconTableWork_tag, iconFlag10, 308224);
OFFSET_ASSERT(itfMenuIconTableWork_tag, unk4b401, 308225);
OFFSET_ASSERT(itfMenuIconTableWork_tag, iconReady10, 308528);
OFFSET_ASSERT(itfMenuIconTableWork_tag, unk4b534, 308532);
OFFSET_ASSERT(itfMenuIconTableWork_tag, iconFlag11, 308576);
OFFSET_ASSERT(itfMenuIconTableWork_tag, unk4b561, 308577);
OFFSET_ASSERT(itfMenuIconTableWork_tag, iconReady11, 308880);
OFFSET_ASSERT(itfMenuIconTableWork_tag, unk4b694, 308884);
OFFSET_ASSERT(itfMenuIconTableWork_tag, iconFlag12, 308928);
OFFSET_ASSERT(itfMenuIconTableWork_tag, unk4b6c1, 308929);
OFFSET_ASSERT(itfMenuIconTableWork_tag, iconReady12, 309232);
OFFSET_ASSERT(itfMenuIconTableWork_tag, unk4b7f4, 309236);
OFFSET_ASSERT(itfMenuIconTableWork_tag, iconFlag13, 309280);
OFFSET_ASSERT(itfMenuIconTableWork_tag, unk4b821, 309281);
OFFSET_ASSERT(itfMenuIconTableWork_tag, iconReady13, 309584);
OFFSET_ASSERT(itfMenuIconTableWork_tag, unk4b954, 309588);
OFFSET_ASSERT(itfMenuIconTableWork_tag, iconFlag14, 309632);
OFFSET_ASSERT(itfMenuIconTableWork_tag, unk4b981, 309633);
OFFSET_ASSERT(itfMenuIconTableWork_tag, iconReady14, 309936);
OFFSET_ASSERT(itfMenuIconTableWork_tag, unk4bab4, 309940);
OFFSET_ASSERT(itfMenuIconTableWork_tag, iconFlag15, 309984);
OFFSET_ASSERT(itfMenuIconTableWork_tag, unk4bae1, 309985);
OFFSET_ASSERT(itfMenuIconTableWork_tag, iconReady15, 310288);
OFFSET_ASSERT(itfMenuIconTableWork_tag, unk4bc14, 310292);
OFFSET_ASSERT(itfMenuIconTableWork_tag, iconNum, 310352);
OFFSET_ASSERT(itfMenuIconTableWork_tag, unk4bc54, 310356);
OFFSET_ASSERT(itfMenuIconTableWork_tag, iconMode, 310360);
OFFSET_ASSERT(itfMenuIconTableWork_tag, unk4bc5c, 310364);

struct itfMenuInputList_tag
{
    u8 unk0[24];
    s64 pTask;
};
SIZE_ASSERT(itfMenuInputList_tag, 32);
OFFSET_ASSERT(itfMenuInputList_tag, unk0, 0);
OFFSET_ASSERT(itfMenuInputList_tag, pTask, 24);

#ifdef __cplusplus
struct itfMenuItemList
{
    virtual ~itfMenuItemList();
    itfMenuItemList(long a0);
};
#else
struct itfMenuItemList
{
    itfMenuItemList_vtbl *__vftable;
};
#endif
SIZE_ASSERT(itfMenuItemList, 8);

struct itfMenuItemList_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(itfMenuItemList_vtbl, 16);
OFFSET_ASSERT(itfMenuItemList_vtbl, dtor, 0);
OFFSET_ASSERT(itfMenuItemList_vtbl, dtor_del, 8);

struct itfMenuLabelWidthWork_tag
{
    s32 labelCount;
    u8 unk4[24];
};
SIZE_ASSERT(itfMenuLabelWidthWork_tag, 28);
OFFSET_ASSERT(itfMenuLabelWidthWork_tag, labelCount, 0);
OFFSET_ASSERT(itfMenuLabelWidthWork_tag, unk4, 4);

struct itfMenuLabelWork_tag
{
    u8 unk0[416];
    s64 pSpr;
    u8 unk1a8[32];
    fldMenuLabelWork_tag *pLayout;
};
SIZE_ASSERT(itfMenuLabelWork_tag, 464);
OFFSET_ASSERT(itfMenuLabelWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuLabelWork_tag, pSpr, 416);
OFFSET_ASSERT(itfMenuLabelWork_tag, unk1a8, 424);
OFFSET_ASSERT(itfMenuLabelWork_tag, pLayout, 456);

struct itfMenuListWork_tag
{
    u8 unk0[1304];
    s32 totalNum;
    u8 unk51c[56];
    s32 curNum;
    s64 pHead;
    s64 pTail;
    s64 pFree;
    s64 pCur;
    u8 unk578[48];
    s32 dataSize;
    u8 pad_5ac[4];
};
SIZE_ASSERT(itfMenuListWork_tag, 1456);
OFFSET_ASSERT(itfMenuListWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuListWork_tag, totalNum, 1304);
OFFSET_ASSERT(itfMenuListWork_tag, unk51c, 1308);
OFFSET_ASSERT(itfMenuListWork_tag, curNum, 1364);
OFFSET_ASSERT(itfMenuListWork_tag, pHead, 1368);
OFFSET_ASSERT(itfMenuListWork_tag, pTail, 1376);
OFFSET_ASSERT(itfMenuListWork_tag, pFree, 1384);
OFFSET_ASSERT(itfMenuListWork_tag, pCur, 1392);
OFFSET_ASSERT(itfMenuListWork_tag, unk578, 1400);
OFFSET_ASSERT(itfMenuListWork_tag, dataSize, 1448);

struct itfMenuMainContext_tag
{
    itfMenuMainPage_tag *pPage;
    s32 state;
    u8 unkc[4];
    s32 pageIdx;
    s32 focusIdx;
    s32 unk18;
    u8 unk1c[10];
    u8 unk26;
    u8 unk27[1];
    s32 unk28;
    s32 unk2c;
    u8 unk30[8];
    u8 unk38;
    u8 unk39;
    u8 unk3a;
    u8 unk3b[1];
    s32 unk3c;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4c;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5c;
    s32 unk60;
    s32 unk64;
    s32 unk68;
    s32 unk6c;
    s32 unk70;
    s32 unk74;
    s32 unk78;
    s32 unk7c;
    u8 unk80;
    u8 unk81[3];
    f32 unk84;
    s32 unk88;
    s32 unk8c;
    u8 unk90[8];
    s32 itemNum;
    s32 unk9c;
    u8 unka0[112];
    u8 unk110;
    u8 unk111[11];
    u8 pad_11c[4];
    s64 unk11c;
    u8 unk124[36];
    s32 unk148;
    s32 unk14c;
    s32 unk150;
    s32 unk154;
    u8 unk158[112];
    u8 unk1c8;
    u8 unk1c9[11];
    s64 unk1d4;
    s64 unk1dc;
    u8 unk1e4[28];
    s32 unk200;
    s32 unk204;
    s32 unk208;
    s32 unk20c;
    u8 unk210[112];
    u8 unk280;
    u8 unk281[11];
    s64 unk28c;
    s64 unk294;
    u8 unk29c[28];
    s32 unk2b8;
    s32 unk2bc;
    s32 unk2c0;
    s32 unk2c4;
    u8 unk2c8[112];
    u8 unk338;
    u8 unk339[11];
    s64 unk344;
    s64 unk34c;
    u8 unk354[460];
    s32 unk520;
    u8 unk524[72];
    s64 unk56c;
    s64 unk574;
    s32 unk57c;
    u8 pad_584[4];
    s64 unk580;
    u8 unk588[16];
    s32 unk598;
    u8 unk59c[16];
    u8 unk5ac;
    u8 unk5ad[35];
    s32 unk5d0;
    u8 unk5d4[16];
    u8 pad_5ec[4];
    s64 unk5e4;
    s32 unk5ec;
    u8 unk5f0;
    u8 unk5f1[3];
    s32 unk5f4;
    s32 unk5f8;
    s32 unk5fc;
    u8 pad_60c[4];
};
SIZE_ASSERT(itfMenuMainContext_tag, 1552);
OFFSET_ASSERT(itfMenuMainContext_tag, pPage, 0);
OFFSET_ASSERT(itfMenuMainContext_tag, state, 8);
OFFSET_ASSERT(itfMenuMainContext_tag, unkc, 12);
OFFSET_ASSERT(itfMenuMainContext_tag, pageIdx, 16);
OFFSET_ASSERT(itfMenuMainContext_tag, focusIdx, 20);
OFFSET_ASSERT(itfMenuMainContext_tag, unk18, 24);
OFFSET_ASSERT(itfMenuMainContext_tag, unk1c, 28);
OFFSET_ASSERT(itfMenuMainContext_tag, unk26, 38);
OFFSET_ASSERT(itfMenuMainContext_tag, unk27, 39);
OFFSET_ASSERT(itfMenuMainContext_tag, unk28, 40);
OFFSET_ASSERT(itfMenuMainContext_tag, unk2c, 44);
OFFSET_ASSERT(itfMenuMainContext_tag, unk30, 48);
OFFSET_ASSERT(itfMenuMainContext_tag, unk38, 56);
OFFSET_ASSERT(itfMenuMainContext_tag, unk39, 57);
OFFSET_ASSERT(itfMenuMainContext_tag, unk3a, 58);
OFFSET_ASSERT(itfMenuMainContext_tag, unk3b, 59);
OFFSET_ASSERT(itfMenuMainContext_tag, unk3c, 60);
OFFSET_ASSERT(itfMenuMainContext_tag, unk40, 64);
OFFSET_ASSERT(itfMenuMainContext_tag, unk44, 68);
OFFSET_ASSERT(itfMenuMainContext_tag, unk48, 72);
OFFSET_ASSERT(itfMenuMainContext_tag, unk4c, 76);
OFFSET_ASSERT(itfMenuMainContext_tag, unk50, 80);
OFFSET_ASSERT(itfMenuMainContext_tag, unk54, 84);
OFFSET_ASSERT(itfMenuMainContext_tag, unk58, 88);
OFFSET_ASSERT(itfMenuMainContext_tag, unk5c, 92);
OFFSET_ASSERT(itfMenuMainContext_tag, unk60, 96);
OFFSET_ASSERT(itfMenuMainContext_tag, unk64, 100);
OFFSET_ASSERT(itfMenuMainContext_tag, unk68, 104);
OFFSET_ASSERT(itfMenuMainContext_tag, unk6c, 108);
OFFSET_ASSERT(itfMenuMainContext_tag, unk70, 112);
OFFSET_ASSERT(itfMenuMainContext_tag, unk74, 116);
OFFSET_ASSERT(itfMenuMainContext_tag, unk78, 120);
OFFSET_ASSERT(itfMenuMainContext_tag, unk7c, 124);
OFFSET_ASSERT(itfMenuMainContext_tag, unk80, 128);
OFFSET_ASSERT(itfMenuMainContext_tag, unk81, 129);
OFFSET_ASSERT(itfMenuMainContext_tag, unk84, 132);
OFFSET_ASSERT(itfMenuMainContext_tag, unk88, 136);
OFFSET_ASSERT(itfMenuMainContext_tag, unk8c, 140);
OFFSET_ASSERT(itfMenuMainContext_tag, unk90, 144);
OFFSET_ASSERT(itfMenuMainContext_tag, itemNum, 152);
OFFSET_ASSERT(itfMenuMainContext_tag, unk9c, 156);
OFFSET_ASSERT(itfMenuMainContext_tag, unka0, 160);
OFFSET_ASSERT(itfMenuMainContext_tag, unk110, 272);
OFFSET_ASSERT(itfMenuMainContext_tag, unk111, 273);
OFFSET_ASSERT(itfMenuMainContext_tag, unk11c, 288);
OFFSET_ASSERT(itfMenuMainContext_tag, unk124, 296);
OFFSET_ASSERT(itfMenuMainContext_tag, unk148, 332);
OFFSET_ASSERT(itfMenuMainContext_tag, unk14c, 336);
OFFSET_ASSERT(itfMenuMainContext_tag, unk150, 340);
OFFSET_ASSERT(itfMenuMainContext_tag, unk154, 344);
OFFSET_ASSERT(itfMenuMainContext_tag, unk158, 348);
OFFSET_ASSERT(itfMenuMainContext_tag, unk1c8, 460);
OFFSET_ASSERT(itfMenuMainContext_tag, unk1c9, 461);
OFFSET_ASSERT(itfMenuMainContext_tag, unk1d4, 472);
OFFSET_ASSERT(itfMenuMainContext_tag, unk1dc, 480);
OFFSET_ASSERT(itfMenuMainContext_tag, unk1e4, 488);
OFFSET_ASSERT(itfMenuMainContext_tag, unk200, 516);
OFFSET_ASSERT(itfMenuMainContext_tag, unk204, 520);
OFFSET_ASSERT(itfMenuMainContext_tag, unk208, 524);
OFFSET_ASSERT(itfMenuMainContext_tag, unk20c, 528);
OFFSET_ASSERT(itfMenuMainContext_tag, unk210, 532);
OFFSET_ASSERT(itfMenuMainContext_tag, unk280, 644);
OFFSET_ASSERT(itfMenuMainContext_tag, unk281, 645);
OFFSET_ASSERT(itfMenuMainContext_tag, unk28c, 656);
OFFSET_ASSERT(itfMenuMainContext_tag, unk294, 664);
OFFSET_ASSERT(itfMenuMainContext_tag, unk29c, 672);
OFFSET_ASSERT(itfMenuMainContext_tag, unk2b8, 700);
OFFSET_ASSERT(itfMenuMainContext_tag, unk2bc, 704);
OFFSET_ASSERT(itfMenuMainContext_tag, unk2c0, 708);
OFFSET_ASSERT(itfMenuMainContext_tag, unk2c4, 712);
OFFSET_ASSERT(itfMenuMainContext_tag, unk2c8, 716);
OFFSET_ASSERT(itfMenuMainContext_tag, unk338, 828);
OFFSET_ASSERT(itfMenuMainContext_tag, unk339, 829);
OFFSET_ASSERT(itfMenuMainContext_tag, unk344, 840);
OFFSET_ASSERT(itfMenuMainContext_tag, unk34c, 848);
OFFSET_ASSERT(itfMenuMainContext_tag, unk354, 856);
OFFSET_ASSERT(itfMenuMainContext_tag, unk520, 1316);
OFFSET_ASSERT(itfMenuMainContext_tag, unk524, 1320);
OFFSET_ASSERT(itfMenuMainContext_tag, unk56c, 1392);
OFFSET_ASSERT(itfMenuMainContext_tag, unk574, 1400);
OFFSET_ASSERT(itfMenuMainContext_tag, unk57c, 1408);
OFFSET_ASSERT(itfMenuMainContext_tag, unk580, 1416);
OFFSET_ASSERT(itfMenuMainContext_tag, unk588, 1424);
OFFSET_ASSERT(itfMenuMainContext_tag, unk598, 1440);
OFFSET_ASSERT(itfMenuMainContext_tag, unk59c, 1444);
OFFSET_ASSERT(itfMenuMainContext_tag, unk5ac, 1460);
OFFSET_ASSERT(itfMenuMainContext_tag, unk5ad, 1461);
OFFSET_ASSERT(itfMenuMainContext_tag, unk5d0, 1496);
OFFSET_ASSERT(itfMenuMainContext_tag, unk5d4, 1500);
OFFSET_ASSERT(itfMenuMainContext_tag, unk5e4, 1520);
OFFSET_ASSERT(itfMenuMainContext_tag, unk5ec, 1528);
OFFSET_ASSERT(itfMenuMainContext_tag, unk5f0, 1532);
OFFSET_ASSERT(itfMenuMainContext_tag, unk5f1, 1533);
OFFSET_ASSERT(itfMenuMainContext_tag, unk5f4, 1536);
OFFSET_ASSERT(itfMenuMainContext_tag, unk5f8, 1540);
OFFSET_ASSERT(itfMenuMainContext_tag, unk5fc, 1544);

struct itfMenuMainData_tag
{
    u8 unk0[32];
    s32 mode;
    s32 pageIdx;
    s32 isReady;
    s32 flags;
    s16 selIdx;
    u8 subIdx;
    u8 unk33[1];
    u8 pad_34[4];
    s64 cursorPos;
    s64 cursorPrev;
    s64 listNum;
    s32 unk4c;
    u8 unk50[4];
    s64 listIdx;
    s32 nextIdx;
    s32 altIdx;
    s32 prevIdx;
    s32 keyMask;
    s64 scrollPos;
    s32 unk74;
    u8 unk78[8];
    u8 pad_84[4];
    s64 dispState;
    s32 timer;
    u8 unk8c[4];
    s32 outVal;
    s32 outCount;
    u8 unk98[112];
    u8 unk108;
    u8 unk109[27];
    s32 unk124;
    u8 unk128[24];
    s32 itemCount;
    u8 unk144[4];
    s32 slotInfo;
    s32 slotCount;
    u8 unk150[112];
    u8 unk1c0;
    u8 unk1c1[27];
    s32 unk1dc;
    u8 unk1e0[24];
    s32 bustupMode;
    u8 unk1fc[4];
    s32 bustupInfo;
    s32 bustupCount;
    u8 unk208[112];
    u8 unk278;
    u8 unk279[27];
    s32 unk294;
    u8 unk298[24];
    s32 subState;
    u8 unk2b4[4];
    s32 subSlot;
    s32 subCount;
    u8 unk2c0[112];
    u8 unk330;
    u8 unk331[27];
    s32 unk34c;
    u8 unk350[440];
    s64 kindId;
    s32 itemFlag;
    u8 pad_51c[4];
    s64 itemState;
    s64 itemTimer;
    s64 itemPos;
    s64 itemAnim;
    s64 itemAlpha;
    s64 itemScale;
    s64 itemColor;
    s64 itemOffset;
    s64 itemSound;
    s64 itemIcon;
    s64 itemText;
    s64 unk56c;
    s32 unk574;
    u8 unk578[44];
    u8 unk5a4;
    u8 unk5a5[3];
    s32 extFlag;
    s64 extPos;
    s64 extTimer;
    s64 unk5bc;
    s64 unk5c4;
    u8 unk5cc[28];
    u8 unk5e8;
    u8 unk5e9[7];
    s32 unk5f0;
};
SIZE_ASSERT(itfMenuMainData_tag, 1536);
OFFSET_ASSERT(itfMenuMainData_tag, unk0, 0);
OFFSET_ASSERT(itfMenuMainData_tag, mode, 32);
OFFSET_ASSERT(itfMenuMainData_tag, pageIdx, 36);
OFFSET_ASSERT(itfMenuMainData_tag, isReady, 40);
OFFSET_ASSERT(itfMenuMainData_tag, flags, 44);
OFFSET_ASSERT(itfMenuMainData_tag, selIdx, 48);
OFFSET_ASSERT(itfMenuMainData_tag, subIdx, 50);
OFFSET_ASSERT(itfMenuMainData_tag, unk33, 51);
OFFSET_ASSERT(itfMenuMainData_tag, cursorPos, 56);
OFFSET_ASSERT(itfMenuMainData_tag, cursorPrev, 64);
OFFSET_ASSERT(itfMenuMainData_tag, listNum, 72);
OFFSET_ASSERT(itfMenuMainData_tag, unk4c, 80);
OFFSET_ASSERT(itfMenuMainData_tag, unk50, 84);
OFFSET_ASSERT(itfMenuMainData_tag, listIdx, 88);
OFFSET_ASSERT(itfMenuMainData_tag, nextIdx, 96);
OFFSET_ASSERT(itfMenuMainData_tag, altIdx, 100);
OFFSET_ASSERT(itfMenuMainData_tag, prevIdx, 104);
OFFSET_ASSERT(itfMenuMainData_tag, keyMask, 108);
OFFSET_ASSERT(itfMenuMainData_tag, scrollPos, 112);
OFFSET_ASSERT(itfMenuMainData_tag, unk74, 120);
OFFSET_ASSERT(itfMenuMainData_tag, unk78, 124);
OFFSET_ASSERT(itfMenuMainData_tag, dispState, 136);
OFFSET_ASSERT(itfMenuMainData_tag, timer, 144);
OFFSET_ASSERT(itfMenuMainData_tag, unk8c, 148);
OFFSET_ASSERT(itfMenuMainData_tag, outVal, 152);
OFFSET_ASSERT(itfMenuMainData_tag, outCount, 156);
OFFSET_ASSERT(itfMenuMainData_tag, unk98, 160);
OFFSET_ASSERT(itfMenuMainData_tag, unk108, 272);
OFFSET_ASSERT(itfMenuMainData_tag, unk109, 273);
OFFSET_ASSERT(itfMenuMainData_tag, unk124, 300);
OFFSET_ASSERT(itfMenuMainData_tag, unk128, 304);
OFFSET_ASSERT(itfMenuMainData_tag, itemCount, 328);
OFFSET_ASSERT(itfMenuMainData_tag, unk144, 332);
OFFSET_ASSERT(itfMenuMainData_tag, slotInfo, 336);
OFFSET_ASSERT(itfMenuMainData_tag, slotCount, 340);
OFFSET_ASSERT(itfMenuMainData_tag, unk150, 344);
OFFSET_ASSERT(itfMenuMainData_tag, unk1c0, 456);
OFFSET_ASSERT(itfMenuMainData_tag, unk1c1, 457);
OFFSET_ASSERT(itfMenuMainData_tag, unk1dc, 484);
OFFSET_ASSERT(itfMenuMainData_tag, unk1e0, 488);
OFFSET_ASSERT(itfMenuMainData_tag, bustupMode, 512);
OFFSET_ASSERT(itfMenuMainData_tag, unk1fc, 516);
OFFSET_ASSERT(itfMenuMainData_tag, bustupInfo, 520);
OFFSET_ASSERT(itfMenuMainData_tag, bustupCount, 524);
OFFSET_ASSERT(itfMenuMainData_tag, unk208, 528);
OFFSET_ASSERT(itfMenuMainData_tag, unk278, 640);
OFFSET_ASSERT(itfMenuMainData_tag, unk279, 641);
OFFSET_ASSERT(itfMenuMainData_tag, unk294, 668);
OFFSET_ASSERT(itfMenuMainData_tag, unk298, 672);
OFFSET_ASSERT(itfMenuMainData_tag, subState, 696);
OFFSET_ASSERT(itfMenuMainData_tag, unk2b4, 700);
OFFSET_ASSERT(itfMenuMainData_tag, subSlot, 704);
OFFSET_ASSERT(itfMenuMainData_tag, subCount, 708);
OFFSET_ASSERT(itfMenuMainData_tag, unk2c0, 712);
OFFSET_ASSERT(itfMenuMainData_tag, unk330, 824);
OFFSET_ASSERT(itfMenuMainData_tag, unk331, 825);
OFFSET_ASSERT(itfMenuMainData_tag, unk34c, 852);
OFFSET_ASSERT(itfMenuMainData_tag, unk350, 856);
OFFSET_ASSERT(itfMenuMainData_tag, kindId, 1296);
OFFSET_ASSERT(itfMenuMainData_tag, itemFlag, 1304);
OFFSET_ASSERT(itfMenuMainData_tag, itemState, 1312);
OFFSET_ASSERT(itfMenuMainData_tag, itemTimer, 1320);
OFFSET_ASSERT(itfMenuMainData_tag, itemPos, 1328);
OFFSET_ASSERT(itfMenuMainData_tag, itemAnim, 1336);
OFFSET_ASSERT(itfMenuMainData_tag, itemAlpha, 1344);
OFFSET_ASSERT(itfMenuMainData_tag, itemScale, 1352);
OFFSET_ASSERT(itfMenuMainData_tag, itemColor, 1360);
OFFSET_ASSERT(itfMenuMainData_tag, itemOffset, 1368);
OFFSET_ASSERT(itfMenuMainData_tag, itemSound, 1376);
OFFSET_ASSERT(itfMenuMainData_tag, itemIcon, 1384);
OFFSET_ASSERT(itfMenuMainData_tag, itemText, 1392);
OFFSET_ASSERT(itfMenuMainData_tag, unk56c, 1400);
OFFSET_ASSERT(itfMenuMainData_tag, unk574, 1408);
OFFSET_ASSERT(itfMenuMainData_tag, unk578, 1412);
OFFSET_ASSERT(itfMenuMainData_tag, unk5a4, 1456);
OFFSET_ASSERT(itfMenuMainData_tag, unk5a5, 1457);
OFFSET_ASSERT(itfMenuMainData_tag, extFlag, 1460);
OFFSET_ASSERT(itfMenuMainData_tag, extPos, 1464);
OFFSET_ASSERT(itfMenuMainData_tag, extTimer, 1472);
OFFSET_ASSERT(itfMenuMainData_tag, unk5bc, 1480);
OFFSET_ASSERT(itfMenuMainData_tag, unk5c4, 1488);
OFFSET_ASSERT(itfMenuMainData_tag, unk5cc, 1496);
OFFSET_ASSERT(itfMenuMainData_tag, unk5e8, 1524);
OFFSET_ASSERT(itfMenuMainData_tag, unk5e9, 1525);
OFFSET_ASSERT(itfMenuMainData_tag, unk5f0, 1532);

struct itfMenuMainPageDetail_tag
{
    u8 unk0[16];
    s64 pItems;
};
SIZE_ASSERT(itfMenuMainPageDetail_tag, 24);
OFFSET_ASSERT(itfMenuMainPageDetail_tag, unk0, 0);
OFFSET_ASSERT(itfMenuMainPageDetail_tag, pItems, 16);

struct itfMenuMainPageItem_tag
{
    itfMenuMainPageDetail_tag *pDetail;
    u8 unk8[24];
    s64 pWidget;
};
SIZE_ASSERT(itfMenuMainPageItem_tag, 40);
OFFSET_ASSERT(itfMenuMainPageItem_tag, pDetail, 0);
OFFSET_ASSERT(itfMenuMainPageItem_tag, unk8, 8);
OFFSET_ASSERT(itfMenuMainPageItem_tag, pWidget, 32);

struct itfMenuMainPage_tag
{
    u8 unk0[80];
    itfMenuMainPageItem_tag *pItem;
};
SIZE_ASSERT(itfMenuMainPage_tag, 88);
OFFSET_ASSERT(itfMenuMainPage_tag, unk0, 0);
OFFSET_ASSERT(itfMenuMainPage_tag, pItem, 80);

struct itfMenuMainWork_tag
{
    u8 unk0[295112];
    s64 pHelpPos;
    s64 pMenuState;
};
SIZE_ASSERT(itfMenuMainWork_tag, 295128);
OFFSET_ASSERT(itfMenuMainWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuMainWork_tag, pHelpPos, 295112);
OFFSET_ASSERT(itfMenuMainWork_tag, pMenuState, 295120);

struct itfMenuMemberDrawParam_tag
{
    u8 unk0[32];
    s64 pPanel;
    itfMenuInputList_tag *pInputList;
};
SIZE_ASSERT(itfMenuMemberDrawParam_tag, 48);
OFFSET_ASSERT(itfMenuMemberDrawParam_tag, unk0, 0);
OFFSET_ASSERT(itfMenuMemberDrawParam_tag, pPanel, 32);
OFFSET_ASSERT(itfMenuMemberDrawParam_tag, pInputList, 40);

struct itfMenuMemberDrawWork_tag
{
    u8 unk0[416];
    s64 pSprite;
    u8 unk1a8[32];
    itfMenuMemberSlotList_tag *pSlotList;
    u8 unk1d0[568];
    s32 messageNo;
    u8 pad_40c[4];
};
SIZE_ASSERT(itfMenuMemberDrawWork_tag, 1040);
OFFSET_ASSERT(itfMenuMemberDrawWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuMemberDrawWork_tag, pSprite, 416);
OFFSET_ASSERT(itfMenuMemberDrawWork_tag, unk1a8, 424);
OFFSET_ASSERT(itfMenuMemberDrawWork_tag, pSlotList, 456);
OFFSET_ASSERT(itfMenuMemberDrawWork_tag, unk1d0, 464);
OFFSET_ASSERT(itfMenuMemberDrawWork_tag, messageNo, 1032);

struct itfMenuMemberParam_tag
{
    u8 unk0[40];
    s64 pSelectMenu;
};
SIZE_ASSERT(itfMenuMemberParam_tag, 48);
OFFSET_ASSERT(itfMenuMemberParam_tag, unk0, 0);
OFFSET_ASSERT(itfMenuMemberParam_tag, pSelectMenu, 40);

struct itfMenuMemberSlotList_tag
{
    u8 unk0[15600];
    s32 slotState;
    u8 unk3cf4[4];
    f32 slotPosX;
    f32 slotPosY;
    u8 unk3d00[152];
    f32 slotSpeed;
    f32 slotBaseY;
};
SIZE_ASSERT(itfMenuMemberSlotList_tag, 15776);
OFFSET_ASSERT(itfMenuMemberSlotList_tag, unk0, 0);
OFFSET_ASSERT(itfMenuMemberSlotList_tag, slotState, 15600);
OFFSET_ASSERT(itfMenuMemberSlotList_tag, unk3cf4, 15604);
OFFSET_ASSERT(itfMenuMemberSlotList_tag, slotPosX, 15608);
OFFSET_ASSERT(itfMenuMemberSlotList_tag, slotPosY, 15612);
OFFSET_ASSERT(itfMenuMemberSlotList_tag, unk3d00, 15616);
OFFSET_ASSERT(itfMenuMemberSlotList_tag, slotSpeed, 15768);
OFFSET_ASSERT(itfMenuMemberSlotList_tag, slotBaseY, 15772);

struct itfMenuMemberWork_tag
{
    u8 unk0[1032];
    s32 messageNo;
};
SIZE_ASSERT(itfMenuMemberWork_tag, 1036);
OFFSET_ASSERT(itfMenuMemberWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuMemberWork_tag, messageNo, 1032);

struct itfMenuPageFlagWork_tag
{
    u8 unk0[317280];
    s16 pageFlag;
    s16 pageState;
    u8 unk4d764[4];
};
SIZE_ASSERT(itfMenuPageFlagWork_tag, 317288);
OFFSET_ASSERT(itfMenuPageFlagWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuPageFlagWork_tag, pageFlag, 317280);
OFFSET_ASSERT(itfMenuPageFlagWork_tag, pageState, 317282);
OFFSET_ASSERT(itfMenuPageFlagWork_tag, unk4d764, 317284);

struct itfMenuPageIndexWork_tag
{
    u8 unk0[317282];
    s16 pageIndex;
    u8 unk4d764[4];
};
SIZE_ASSERT(itfMenuPageIndexWork_tag, 317288);
OFFSET_ASSERT(itfMenuPageIndexWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuPageIndexWork_tag, pageIndex, 317282);
OFFSET_ASSERT(itfMenuPageIndexWork_tag, unk4d764, 317284);

struct itfMenuPageList_tag
{
    u8 unk0[4];
    s32 pageIdx;
    s32 pageCount;
    u8 unkc[4];
};
SIZE_ASSERT(itfMenuPageList_tag, 16);
OFFSET_ASSERT(itfMenuPageList_tag, unk0, 0);
OFFSET_ASSERT(itfMenuPageList_tag, pageIdx, 4);
OFFSET_ASSERT(itfMenuPageList_tag, pageCount, 8);
OFFSET_ASSERT(itfMenuPageList_tag, unkc, 12);

struct itfMenuPanelCountWork_tag
{
    u8 unk0[456];
    s64 pTarget;
};
SIZE_ASSERT(itfMenuPanelCountWork_tag, 464);
OFFSET_ASSERT(itfMenuPanelCountWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuPanelCountWork_tag, pTarget, 456);

struct itfMenuPanelFlagWork_tag
{
    u8 unk0[316800];
    u8 active;
    u8 unk4d581[7];
};
SIZE_ASSERT(itfMenuPanelFlagWork_tag, 316808);
OFFSET_ASSERT(itfMenuPanelFlagWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuPanelFlagWork_tag, active, 316800);
OFFSET_ASSERT(itfMenuPanelFlagWork_tag, unk4d581, 316801);

struct itfMenuPanelPosWork_tag
{
    u8 unk0[316828];
    f32 scrollA;
    f32 scrollB;
    f32 scrollC;
    f32 scrollD;
    f32 scrollE;
    f32 limitA;
    f32 limitB;
    f32 limitC;
    f32 limitD;
    f32 limitE;
    u8 unk4d5c4[4];
};
SIZE_ASSERT(itfMenuPanelPosWork_tag, 316872);
OFFSET_ASSERT(itfMenuPanelPosWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuPanelPosWork_tag, scrollA, 316828);
OFFSET_ASSERT(itfMenuPanelPosWork_tag, scrollB, 316832);
OFFSET_ASSERT(itfMenuPanelPosWork_tag, scrollC, 316836);
OFFSET_ASSERT(itfMenuPanelPosWork_tag, scrollD, 316840);
OFFSET_ASSERT(itfMenuPanelPosWork_tag, scrollE, 316844);
OFFSET_ASSERT(itfMenuPanelPosWork_tag, limitA, 316848);
OFFSET_ASSERT(itfMenuPanelPosWork_tag, limitB, 316852);
OFFSET_ASSERT(itfMenuPanelPosWork_tag, limitC, 316856);
OFFSET_ASSERT(itfMenuPanelPosWork_tag, limitD, 316860);
OFFSET_ASSERT(itfMenuPanelPosWork_tag, limitE, 316864);
OFFSET_ASSERT(itfMenuPanelPosWork_tag, unk4d5c4, 316868);

struct itfMenuPartyListWork_tag
{
    u8 unk0[293080];
    s64 pItemA;
    s64 pItemB;
    s64 pItemC;
    s64 pItemD;
    u8 unk478f8[32];
    s64 pItemE;
    s64 pItemF;
    s64 pItemG;
    s64 pItemH;
    u8 unk47938[176];
    s64 pItemI;
    u8 unk479f0[8];
    s32 selIdx;
    u8 unk479fc[268];
    s64 pItemJ;
    s64 pItemK;
    s64 pItemL;
    s64 pItemM;
};
SIZE_ASSERT(itfMenuPartyListWork_tag, 293672);
OFFSET_ASSERT(itfMenuPartyListWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuPartyListWork_tag, pItemA, 293080);
OFFSET_ASSERT(itfMenuPartyListWork_tag, pItemB, 293088);
OFFSET_ASSERT(itfMenuPartyListWork_tag, pItemC, 293096);
OFFSET_ASSERT(itfMenuPartyListWork_tag, pItemD, 293104);
OFFSET_ASSERT(itfMenuPartyListWork_tag, unk478f8, 293112);
OFFSET_ASSERT(itfMenuPartyListWork_tag, pItemE, 293144);
OFFSET_ASSERT(itfMenuPartyListWork_tag, pItemF, 293152);
OFFSET_ASSERT(itfMenuPartyListWork_tag, pItemG, 293160);
OFFSET_ASSERT(itfMenuPartyListWork_tag, pItemH, 293168);
OFFSET_ASSERT(itfMenuPartyListWork_tag, unk47938, 293176);
OFFSET_ASSERT(itfMenuPartyListWork_tag, pItemI, 293352);
OFFSET_ASSERT(itfMenuPartyListWork_tag, unk479f0, 293360);
OFFSET_ASSERT(itfMenuPartyListWork_tag, selIdx, 293368);
OFFSET_ASSERT(itfMenuPartyListWork_tag, unk479fc, 293372);
OFFSET_ASSERT(itfMenuPartyListWork_tag, pItemJ, 293640);
OFFSET_ASSERT(itfMenuPartyListWork_tag, pItemK, 293648);
OFFSET_ASSERT(itfMenuPartyListWork_tag, pItemL, 293656);
OFFSET_ASSERT(itfMenuPartyListWork_tag, pItemM, 293664);

struct itfMenuPartyWork_tag
{
    u8 unk0[416];
    s64 pSprMain;
    s64 pSprSub;
};
SIZE_ASSERT(itfMenuPartyWork_tag, 432);
OFFSET_ASSERT(itfMenuPartyWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuPartyWork_tag, pSprMain, 416);
OFFSET_ASSERT(itfMenuPartyWork_tag, pSprSub, 424);

struct itfMenuResultWork_tag
{
    u8 unk0[295112];
    s64 pFugouPak;
};
SIZE_ASSERT(itfMenuResultWork_tag, 295120);
OFFSET_ASSERT(itfMenuResultWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuResultWork_tag, pFugouPak, 295112);

struct itfMenuScrollPosWork_tag
{
    u8 unk0[315648];
    f32 scrollPos;
    f32 scrollEnd;
};
SIZE_ASSERT(itfMenuScrollPosWork_tag, 315656);
OFFSET_ASSERT(itfMenuScrollPosWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuScrollPosWork_tag, scrollPos, 315648);
OFFSET_ASSERT(itfMenuScrollPosWork_tag, scrollEnd, 315652);

struct itfMenuScrollWork_tag
{
    u8 unk0[315648];
    s32 scrollCur;
    s32 scrollTarget;
    u8 unk4d108[24];
    s64 flags;
    s32 flagsHi;
    u8 unk4d12c[4];
};
SIZE_ASSERT(itfMenuScrollWork_tag, 315696);
OFFSET_ASSERT(itfMenuScrollWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuScrollWork_tag, scrollCur, 315648);
OFFSET_ASSERT(itfMenuScrollWork_tag, scrollTarget, 315652);
OFFSET_ASSERT(itfMenuScrollWork_tag, unk4d108, 315656);
OFFSET_ASSERT(itfMenuScrollWork_tag, flags, 315680);
OFFSET_ASSERT(itfMenuScrollWork_tag, flagsHi, 315688);
OFFSET_ASSERT(itfMenuScrollWork_tag, unk4d12c, 315692);

struct itfMenuSelectWork_tag
{
    u8 unk0[1032];
    s32 selIdx;
};
SIZE_ASSERT(itfMenuSelectWork_tag, 1036);
OFFSET_ASSERT(itfMenuSelectWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuSelectWork_tag, selIdx, 1032);

struct itfMenuSkillListWork_tag
{
    u8 unk0[304704];
    u8 isFocus;
    u8 unk4a641[307];
    f32 focusPos;
    f32 focusTarget;
    u8 unk4a77c[36];
    u8 isHover;
    u8 unk4a7a1[307];
    f32 hoverPos;
    f32 hoverTarget;
    u8 unk4a8dc[36];
    u8 isSelect;
    u8 unk4a901[307];
    f32 selectPos;
    f32 selectTarget;
    u8 unk4aa3c[36];
    u8 isCursor;
    u8 unk4aa61[307];
    f32 cursorPos;
    f32 cursorTarget;
    u8 unk4ab9c[36];
    u8 isLearn;
    u8 unk4abc1[307];
    f32 learnPos;
    f32 learnTarget;
    u8 unk4acfc[36];
    u8 isEquip;
    u8 unk4ad21[307];
    f32 equipPos;
    f32 equipTarget;
    u8 unk4ae5c[36];
    u8 isDetail;
    u8 unk4ae81[307];
    f32 detailPos;
    f32 detailTarget;
    u8 unk4afbc[36];
    u8 isRemove;
    u8 unk4afe1[307];
    f32 removePos;
    f32 removeTarget;
    u8 unk4b11c[36];
    u8 isAdd;
    u8 unk4b141[307];
    f32 addPos;
    f32 addTarget;
    u8 unk4b27c[36];
    u8 isSwap;
    u8 unk4b2a1[307];
    f32 swapPos;
    f32 swapTarget;
    u8 unk4b3dc[36];
    u8 isScroll;
    u8 unk4b401[307];
    f32 scrollPos;
    f32 scrollTarget;
    u8 unk4b53c[36];
    u8 isFade;
    u8 unk4b561[307];
    f32 fadePos;
    f32 fadeTarget;
    u8 unk4b69c[36];
    u8 isSlide;
    u8 unk4b6c1[307];
    f32 slidePos;
    f32 slideTarget;
    u8 unk4b7fc[36];
    u8 isGlow;
    u8 unk4b821[307];
    f32 glowPos;
    f32 glowTarget;
    u8 unk4b95c[36];
    u8 isBounce;
    u8 unk4b981[307];
    f32 bouncePos;
    f32 bounceTarget;
    u8 unk4babc[36];
    u8 isMark;
    u8 unk4bae1[307];
    f32 markPos;
    f32 markTarget;
    u8 unk4bc1c[4];
};
SIZE_ASSERT(itfMenuSkillListWork_tag, 310304);
OFFSET_ASSERT(itfMenuSkillListWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuSkillListWork_tag, isFocus, 304704);
OFFSET_ASSERT(itfMenuSkillListWork_tag, unk4a641, 304705);
OFFSET_ASSERT(itfMenuSkillListWork_tag, focusPos, 305012);
OFFSET_ASSERT(itfMenuSkillListWork_tag, focusTarget, 305016);
OFFSET_ASSERT(itfMenuSkillListWork_tag, unk4a77c, 305020);
OFFSET_ASSERT(itfMenuSkillListWork_tag, isHover, 305056);
OFFSET_ASSERT(itfMenuSkillListWork_tag, unk4a7a1, 305057);
OFFSET_ASSERT(itfMenuSkillListWork_tag, hoverPos, 305364);
OFFSET_ASSERT(itfMenuSkillListWork_tag, hoverTarget, 305368);
OFFSET_ASSERT(itfMenuSkillListWork_tag, unk4a8dc, 305372);
OFFSET_ASSERT(itfMenuSkillListWork_tag, isSelect, 305408);
OFFSET_ASSERT(itfMenuSkillListWork_tag, unk4a901, 305409);
OFFSET_ASSERT(itfMenuSkillListWork_tag, selectPos, 305716);
OFFSET_ASSERT(itfMenuSkillListWork_tag, selectTarget, 305720);
OFFSET_ASSERT(itfMenuSkillListWork_tag, unk4aa3c, 305724);
OFFSET_ASSERT(itfMenuSkillListWork_tag, isCursor, 305760);
OFFSET_ASSERT(itfMenuSkillListWork_tag, unk4aa61, 305761);
OFFSET_ASSERT(itfMenuSkillListWork_tag, cursorPos, 306068);
OFFSET_ASSERT(itfMenuSkillListWork_tag, cursorTarget, 306072);
OFFSET_ASSERT(itfMenuSkillListWork_tag, unk4ab9c, 306076);
OFFSET_ASSERT(itfMenuSkillListWork_tag, isLearn, 306112);
OFFSET_ASSERT(itfMenuSkillListWork_tag, unk4abc1, 306113);
OFFSET_ASSERT(itfMenuSkillListWork_tag, learnPos, 306420);
OFFSET_ASSERT(itfMenuSkillListWork_tag, learnTarget, 306424);
OFFSET_ASSERT(itfMenuSkillListWork_tag, unk4acfc, 306428);
OFFSET_ASSERT(itfMenuSkillListWork_tag, isEquip, 306464);
OFFSET_ASSERT(itfMenuSkillListWork_tag, unk4ad21, 306465);
OFFSET_ASSERT(itfMenuSkillListWork_tag, equipPos, 306772);
OFFSET_ASSERT(itfMenuSkillListWork_tag, equipTarget, 306776);
OFFSET_ASSERT(itfMenuSkillListWork_tag, unk4ae5c, 306780);
OFFSET_ASSERT(itfMenuSkillListWork_tag, isDetail, 306816);
OFFSET_ASSERT(itfMenuSkillListWork_tag, unk4ae81, 306817);
OFFSET_ASSERT(itfMenuSkillListWork_tag, detailPos, 307124);
OFFSET_ASSERT(itfMenuSkillListWork_tag, detailTarget, 307128);
OFFSET_ASSERT(itfMenuSkillListWork_tag, unk4afbc, 307132);
OFFSET_ASSERT(itfMenuSkillListWork_tag, isRemove, 307168);
OFFSET_ASSERT(itfMenuSkillListWork_tag, unk4afe1, 307169);
OFFSET_ASSERT(itfMenuSkillListWork_tag, removePos, 307476);
OFFSET_ASSERT(itfMenuSkillListWork_tag, removeTarget, 307480);
OFFSET_ASSERT(itfMenuSkillListWork_tag, unk4b11c, 307484);
OFFSET_ASSERT(itfMenuSkillListWork_tag, isAdd, 307520);
OFFSET_ASSERT(itfMenuSkillListWork_tag, unk4b141, 307521);
OFFSET_ASSERT(itfMenuSkillListWork_tag, addPos, 307828);
OFFSET_ASSERT(itfMenuSkillListWork_tag, addTarget, 307832);
OFFSET_ASSERT(itfMenuSkillListWork_tag, unk4b27c, 307836);
OFFSET_ASSERT(itfMenuSkillListWork_tag, isSwap, 307872);
OFFSET_ASSERT(itfMenuSkillListWork_tag, unk4b2a1, 307873);
OFFSET_ASSERT(itfMenuSkillListWork_tag, swapPos, 308180);
OFFSET_ASSERT(itfMenuSkillListWork_tag, swapTarget, 308184);
OFFSET_ASSERT(itfMenuSkillListWork_tag, unk4b3dc, 308188);
OFFSET_ASSERT(itfMenuSkillListWork_tag, isScroll, 308224);
OFFSET_ASSERT(itfMenuSkillListWork_tag, unk4b401, 308225);
OFFSET_ASSERT(itfMenuSkillListWork_tag, scrollPos, 308532);
OFFSET_ASSERT(itfMenuSkillListWork_tag, scrollTarget, 308536);
OFFSET_ASSERT(itfMenuSkillListWork_tag, unk4b53c, 308540);
OFFSET_ASSERT(itfMenuSkillListWork_tag, isFade, 308576);
OFFSET_ASSERT(itfMenuSkillListWork_tag, unk4b561, 308577);
OFFSET_ASSERT(itfMenuSkillListWork_tag, fadePos, 308884);
OFFSET_ASSERT(itfMenuSkillListWork_tag, fadeTarget, 308888);
OFFSET_ASSERT(itfMenuSkillListWork_tag, unk4b69c, 308892);
OFFSET_ASSERT(itfMenuSkillListWork_tag, isSlide, 308928);
OFFSET_ASSERT(itfMenuSkillListWork_tag, unk4b6c1, 308929);
OFFSET_ASSERT(itfMenuSkillListWork_tag, slidePos, 309236);
OFFSET_ASSERT(itfMenuSkillListWork_tag, slideTarget, 309240);
OFFSET_ASSERT(itfMenuSkillListWork_tag, unk4b7fc, 309244);
OFFSET_ASSERT(itfMenuSkillListWork_tag, isGlow, 309280);
OFFSET_ASSERT(itfMenuSkillListWork_tag, unk4b821, 309281);
OFFSET_ASSERT(itfMenuSkillListWork_tag, glowPos, 309588);
OFFSET_ASSERT(itfMenuSkillListWork_tag, glowTarget, 309592);
OFFSET_ASSERT(itfMenuSkillListWork_tag, unk4b95c, 309596);
OFFSET_ASSERT(itfMenuSkillListWork_tag, isBounce, 309632);
OFFSET_ASSERT(itfMenuSkillListWork_tag, unk4b981, 309633);
OFFSET_ASSERT(itfMenuSkillListWork_tag, bouncePos, 309940);
OFFSET_ASSERT(itfMenuSkillListWork_tag, bounceTarget, 309944);
OFFSET_ASSERT(itfMenuSkillListWork_tag, unk4babc, 309948);
OFFSET_ASSERT(itfMenuSkillListWork_tag, isMark, 309984);
OFFSET_ASSERT(itfMenuSkillListWork_tag, unk4bae1, 309985);
OFFSET_ASSERT(itfMenuSkillListWork_tag, markPos, 310292);
OFFSET_ASSERT(itfMenuSkillListWork_tag, markTarget, 310296);
OFFSET_ASSERT(itfMenuSkillListWork_tag, unk4bc1c, 310300);

struct itfMenuSkillParam_tag
{
    u8 unk0[108];
    s32 paramVal;
};
SIZE_ASSERT(itfMenuSkillParam_tag, 112);
OFFSET_ASSERT(itfMenuSkillParam_tag, unk0, 0);
OFFSET_ASSERT(itfMenuSkillParam_tag, paramVal, 108);

struct itfMenuSkillWork_tag
{
    u8 unk0[448];
    s64 pNext;
};
SIZE_ASSERT(itfMenuSkillWork_tag, 456);
OFFSET_ASSERT(itfMenuSkillWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuSkillWork_tag, pNext, 448);

struct itfMenuSlotListWork_tag
{
    u8 unk0[294788];
    u8 isActive;
    u8 unk47f85[15699];
    u8 isOpen;
    u8 unk4bcd9[51];
    s32 cursorIndex;
    u8 unk4bd10[6068];
    u8 isDone;
    u8 unk4d4c5[3];
    s64 pSlotList;
    s32 slotCount;
    u8 unk4d4d4[2167564];
    s64 unk25e7e0;
    u8 unk25e7e8[56];
    s64 unk25e820;
};
SIZE_ASSERT(itfMenuSlotListWork_tag, 2484264);
OFFSET_ASSERT(itfMenuSlotListWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuSlotListWork_tag, isActive, 294788);
OFFSET_ASSERT(itfMenuSlotListWork_tag, unk47f85, 294789);
OFFSET_ASSERT(itfMenuSlotListWork_tag, isOpen, 310488);
OFFSET_ASSERT(itfMenuSlotListWork_tag, unk4bcd9, 310489);
OFFSET_ASSERT(itfMenuSlotListWork_tag, cursorIndex, 310540);
OFFSET_ASSERT(itfMenuSlotListWork_tag, unk4bd10, 310544);
OFFSET_ASSERT(itfMenuSlotListWork_tag, isDone, 316612);
OFFSET_ASSERT(itfMenuSlotListWork_tag, unk4d4c5, 316613);
OFFSET_ASSERT(itfMenuSlotListWork_tag, pSlotList, 316616);
OFFSET_ASSERT(itfMenuSlotListWork_tag, slotCount, 316624);
OFFSET_ASSERT(itfMenuSlotListWork_tag, unk4d4d4, 316628);
OFFSET_ASSERT(itfMenuSlotListWork_tag, unk25e7e0, 2484192);
OFFSET_ASSERT(itfMenuSlotListWork_tag, unk25e7e8, 2484200);
OFFSET_ASSERT(itfMenuSlotListWork_tag, unk25e820, 2484256);

struct itfMenuStateWork_tag
{
    u8 unk0[40];
    s32 stateId;
    u8 unk2c[64];
    s32 playerNo;
    u8 unk70[16];
    s32 seqNo;
    u8 unk84[1316];
    s32 itemCount;
    s32 cursorIndex;
    s32 selectIndex;
};
SIZE_ASSERT(itfMenuStateWork_tag, 1460);
OFFSET_ASSERT(itfMenuStateWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuStateWork_tag, stateId, 40);
OFFSET_ASSERT(itfMenuStateWork_tag, unk2c, 44);
OFFSET_ASSERT(itfMenuStateWork_tag, playerNo, 108);
OFFSET_ASSERT(itfMenuStateWork_tag, unk70, 112);
OFFSET_ASSERT(itfMenuStateWork_tag, seqNo, 128);
OFFSET_ASSERT(itfMenuStateWork_tag, unk84, 132);
OFFSET_ASSERT(itfMenuStateWork_tag, itemCount, 1448);
OFFSET_ASSERT(itfMenuStateWork_tag, cursorIndex, 1452);
OFFSET_ASSERT(itfMenuStateWork_tag, selectIndex, 1456);

struct itfMenuState_tag
{
    u8 unk0[315984];
    u8 isFading;
    u8 unk4d251[7];
};
SIZE_ASSERT(itfMenuState_tag, 315992);
OFFSET_ASSERT(itfMenuState_tag, unk0, 0);
OFFSET_ASSERT(itfMenuState_tag, isFading, 315984);
OFFSET_ASSERT(itfMenuState_tag, unk4d251, 315985);

struct itfMenuStatusValueWork_tag
{
    u8 unk0[728];
    s64 pName;
};
SIZE_ASSERT(itfMenuStatusValueWork_tag, 736);
OFFSET_ASSERT(itfMenuStatusValueWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuStatusValueWork_tag, pName, 728);

struct itfMenuStatusWork_tag
{
    u8 unk0[294788];
    u8 isOpen;
    u8 unk47f85[3];
    u8 isLocked;
    u8 unk47f89[823];
    u8 isDone;
    u8 unk482c1[823];
    u8 isHidden;
    u8 unk485f9[823];
    u8 isFaded;
    u8 unk48931[19347];
    u8 isReset;
    u8 unk4d4c5[3];
    s64 pSlotList;
    s32 slotCount;
    u8 unk4d4d4[4];
};
SIZE_ASSERT(itfMenuStatusWork_tag, 316632);
OFFSET_ASSERT(itfMenuStatusWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuStatusWork_tag, isOpen, 294788);
OFFSET_ASSERT(itfMenuStatusWork_tag, unk47f85, 294789);
OFFSET_ASSERT(itfMenuStatusWork_tag, isLocked, 294792);
OFFSET_ASSERT(itfMenuStatusWork_tag, unk47f89, 294793);
OFFSET_ASSERT(itfMenuStatusWork_tag, isDone, 295616);
OFFSET_ASSERT(itfMenuStatusWork_tag, unk482c1, 295617);
OFFSET_ASSERT(itfMenuStatusWork_tag, isHidden, 296440);
OFFSET_ASSERT(itfMenuStatusWork_tag, unk485f9, 296441);
OFFSET_ASSERT(itfMenuStatusWork_tag, isFaded, 297264);
OFFSET_ASSERT(itfMenuStatusWork_tag, unk48931, 297265);
OFFSET_ASSERT(itfMenuStatusWork_tag, isReset, 316612);
OFFSET_ASSERT(itfMenuStatusWork_tag, unk4d4c5, 316613);
OFFSET_ASSERT(itfMenuStatusWork_tag, pSlotList, 316616);
OFFSET_ASSERT(itfMenuStatusWork_tag, slotCount, 316624);
OFFSET_ASSERT(itfMenuStatusWork_tag, unk4d4d4, 316628);

struct itfMenuTabWork_tag
{
    u8 unk0[317008];
    u8 isActive;
    u8 unk4d651[7];
};
SIZE_ASSERT(itfMenuTabWork_tag, 317016);
OFFSET_ASSERT(itfMenuTabWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuTabWork_tag, isActive, 317008);
OFFSET_ASSERT(itfMenuTabWork_tag, unk4d651, 317009);

struct itfMenuTimerCountWork_tag
{
    u8 unk0[1008];
    s32 msgHandle;
};
SIZE_ASSERT(itfMenuTimerCountWork_tag, 1012);
OFFSET_ASSERT(itfMenuTimerCountWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuTimerCountWork_tag, msgHandle, 1008);

struct itfMenuTimerFlagWork_tag
{
    u8 unk0[1008];
    s32 msgHandle;
};
SIZE_ASSERT(itfMenuTimerFlagWork_tag, 1012);
OFFSET_ASSERT(itfMenuTimerFlagWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuTimerFlagWork_tag, msgHandle, 1008);

struct itfMenuTimerWork_tag
{
    u8 unk0[1008];
    s32 msgHandle;
    s32 msgNo;
    u8 messageStarted;
    u8 pad_3f9[3];
};
SIZE_ASSERT(itfMenuTimerWork_tag, 1020);
OFFSET_ASSERT(itfMenuTimerWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuTimerWork_tag, msgHandle, 1008);
OFFSET_ASSERT(itfMenuTimerWork_tag, msgNo, 1012);
OFFSET_ASSERT(itfMenuTimerWork_tag, messageStarted, 1016);

struct itfMenuTitleFlagWork_tag
{
    u8 unk0[314040];
    u8 isActive;
    u8 unk4cab9[11];
    s32 scale;
};
SIZE_ASSERT(itfMenuTitleFlagWork_tag, 314056);
OFFSET_ASSERT(itfMenuTitleFlagWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuTitleFlagWork_tag, isActive, 314040);
OFFSET_ASSERT(itfMenuTitleFlagWork_tag, unk4cab9, 314041);
OFFSET_ASSERT(itfMenuTitleFlagWork_tag, scale, 314052);

struct itfMenuTitleStateWork_tag
{
    u8 unk0[314000];
    u8 isShown;
    u8 unk4ca91[11];
    s32 scale;
};
SIZE_ASSERT(itfMenuTitleStateWork_tag, 314016);
OFFSET_ASSERT(itfMenuTitleStateWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuTitleStateWork_tag, isShown, 314000);
OFFSET_ASSERT(itfMenuTitleStateWork_tag, unk4ca91, 314001);
OFFSET_ASSERT(itfMenuTitleStateWork_tag, scale, 314012);

struct itfMenuWidgetSlotData_tag
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(itfMenuWidgetSlotData_tag, 24);
OFFSET_ASSERT(itfMenuWidgetSlotData_tag, unk0, 0);
OFFSET_ASSERT(itfMenuWidgetSlotData_tag, unk10, 16);

struct itfMenuWidgetSlot_tag
{
    itfMenuWidgetSlotData_tag *unk0;
};
SIZE_ASSERT(itfMenuWidgetSlot_tag, 8);
OFFSET_ASSERT(itfMenuWidgetSlot_tag, unk0, 0);

struct itfMenuWidgetWork_tag
{
    u8 unk0[8];
    itfMenuWidgetSlot_tag *pSlot;
    u8 unk10[8];
    u8 helpType;
    u8 unk19[7];
    s64 pRefObj;
    s64 pEntries;
    s64 entryCount;
    u8 unk38[8];
    s64 pAlloc;
};
SIZE_ASSERT(itfMenuWidgetWork_tag, 72);
OFFSET_ASSERT(itfMenuWidgetWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuWidgetWork_tag, pSlot, 8);
OFFSET_ASSERT(itfMenuWidgetWork_tag, unk10, 16);
OFFSET_ASSERT(itfMenuWidgetWork_tag, helpType, 24);
OFFSET_ASSERT(itfMenuWidgetWork_tag, unk19, 25);
OFFSET_ASSERT(itfMenuWidgetWork_tag, pRefObj, 32);
OFFSET_ASSERT(itfMenuWidgetWork_tag, pEntries, 40);
OFFSET_ASSERT(itfMenuWidgetWork_tag, entryCount, 48);
OFFSET_ASSERT(itfMenuWidgetWork_tag, unk38, 56);
OFFSET_ASSERT(itfMenuWidgetWork_tag, pAlloc, 64);

struct itfMenuWindowFlagWork_tag
{
    u8 unk0[24];
    s64 pDrawState;
};
SIZE_ASSERT(itfMenuWindowFlagWork_tag, 32);
OFFSET_ASSERT(itfMenuWindowFlagWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuWindowFlagWork_tag, pDrawState, 24);

struct itfMenuWindowWork_tag
{
    u8 unk0[32];
    s64 pItems;
    s64 itemCount;
};
SIZE_ASSERT(itfMenuWindowWork_tag, 48);
OFFSET_ASSERT(itfMenuWindowWork_tag, unk0, 0);
OFFSET_ASSERT(itfMenuWindowWork_tag, pItems, 32);
OFFSET_ASSERT(itfMenuWindowWork_tag, itemCount, 40);

struct itfMessageIconWork_tag
{
    u8 unk0[416];
    s64 pSprite;
    u8 unk1a8[32];
    s64 pLayout;
    u8 unk1d0[568];
    s32 iconId;
    u8 pad_40c[4];
};
SIZE_ASSERT(itfMessageIconWork_tag, 1040);
OFFSET_ASSERT(itfMessageIconWork_tag, unk0, 0);
OFFSET_ASSERT(itfMessageIconWork_tag, pSprite, 416);
OFFSET_ASSERT(itfMessageIconWork_tag, unk1a8, 424);
OFFSET_ASSERT(itfMessageIconWork_tag, pLayout, 456);
OFFSET_ASSERT(itfMessageIconWork_tag, unk1d0, 464);
OFFSET_ASSERT(itfMessageIconWork_tag, iconId, 1032);

struct itfNetConv_tag
{
    u8 unk0[96592];
    s32 inputCount;
    s32 outputCount;
    s32 hiddenCount;
    s32 batchSize;
    s32 rowSize;
    u8 unk17964[4];
};
SIZE_ASSERT(itfNetConv_tag, 96616);
OFFSET_ASSERT(itfNetConv_tag, unk0, 0);
OFFSET_ASSERT(itfNetConv_tag, inputCount, 96592);
OFFSET_ASSERT(itfNetConv_tag, outputCount, 96596);
OFFSET_ASSERT(itfNetConv_tag, hiddenCount, 96600);
OFFSET_ASSERT(itfNetConv_tag, batchSize, 96604);
OFFSET_ASSERT(itfNetConv_tag, rowSize, 96608);
OFFSET_ASSERT(itfNetConv_tag, unk17964, 96612);

struct itfNetMlp_tag
{
    u8 unk0[4];
    s32 outputCount;
    s32 layerCount;
    u8 unkc[32];
    s32 inputCount;
};
SIZE_ASSERT(itfNetMlp_tag, 48);
OFFSET_ASSERT(itfNetMlp_tag, unk0, 0);
OFFSET_ASSERT(itfNetMlp_tag, outputCount, 4);
OFFSET_ASSERT(itfNetMlp_tag, layerCount, 8);
OFFSET_ASSERT(itfNetMlp_tag, unkc, 12);
OFFSET_ASSERT(itfNetMlp_tag, inputCount, 44);

struct itfNetOutput_tag
{
    u8 unk0[247412];
    s32 curIndex;
    s32 prevIndex;
    u8 unk3c67c[4];
};
SIZE_ASSERT(itfNetOutput_tag, 247424);
OFFSET_ASSERT(itfNetOutput_tag, unk0, 0);
OFFSET_ASSERT(itfNetOutput_tag, curIndex, 247412);
OFFSET_ASSERT(itfNetOutput_tag, prevIndex, 247416);
OFFSET_ASSERT(itfNetOutput_tag, unk3c67c, 247420);

struct itfParticleTimerWork_tag
{
    u8 unk0[294792];
    u8 timerState;
    u8 unk47f89[3];
    f32 timer;
    f32 period;
    f32 fade;
    u8 unk47f98[808];
    u8 triggerB;
    u8 unk482c1[3];
    f32 timerB;
    f32 periodB;
    f32 fadeB;
    u8 unk482d0[808];
    u8 triggerC;
    u8 unk485f9[3];
    f32 timerC;
    f32 periodC;
    f32 fadeC;
    u8 unk48608[808];
    u8 triggerD;
    u8 unk48931[3];
    f32 timerD;
    f32 periodD;
    f32 fadeD;
};
SIZE_ASSERT(itfParticleTimerWork_tag, 297280);
OFFSET_ASSERT(itfParticleTimerWork_tag, unk0, 0);
OFFSET_ASSERT(itfParticleTimerWork_tag, timerState, 294792);
OFFSET_ASSERT(itfParticleTimerWork_tag, unk47f89, 294793);
OFFSET_ASSERT(itfParticleTimerWork_tag, timer, 294796);
OFFSET_ASSERT(itfParticleTimerWork_tag, period, 294800);
OFFSET_ASSERT(itfParticleTimerWork_tag, fade, 294804);
OFFSET_ASSERT(itfParticleTimerWork_tag, unk47f98, 294808);
OFFSET_ASSERT(itfParticleTimerWork_tag, triggerB, 295616);
OFFSET_ASSERT(itfParticleTimerWork_tag, unk482c1, 295617);
OFFSET_ASSERT(itfParticleTimerWork_tag, timerB, 295620);
OFFSET_ASSERT(itfParticleTimerWork_tag, periodB, 295624);
OFFSET_ASSERT(itfParticleTimerWork_tag, fadeB, 295628);
OFFSET_ASSERT(itfParticleTimerWork_tag, unk482d0, 295632);
OFFSET_ASSERT(itfParticleTimerWork_tag, triggerC, 296440);
OFFSET_ASSERT(itfParticleTimerWork_tag, unk485f9, 296441);
OFFSET_ASSERT(itfParticleTimerWork_tag, timerC, 296444);
OFFSET_ASSERT(itfParticleTimerWork_tag, periodC, 296448);
OFFSET_ASSERT(itfParticleTimerWork_tag, fadeC, 296452);
OFFSET_ASSERT(itfParticleTimerWork_tag, unk48608, 296456);
OFFSET_ASSERT(itfParticleTimerWork_tag, triggerD, 297264);
OFFSET_ASSERT(itfParticleTimerWork_tag, unk48931, 297265);
OFFSET_ASSERT(itfParticleTimerWork_tag, timerD, 297268);
OFFSET_ASSERT(itfParticleTimerWork_tag, periodD, 297272);
OFFSET_ASSERT(itfParticleTimerWork_tag, fadeD, 297276);

struct itfPopupWork_tag
{
    u8 unk0[316800];
    u8 isOpen;
    u8 isClosing;
    u8 unk4d582[2];
    f32 fadeTimer;
    u8 unk4d588[4];
    f32 elapsed;
    f32 startTime;
    u8 isDone;
    u8 unk4d595[7];
    f32 slideTimer;
    u8 unk4d5a0[16];
    f32 slideLimit;
    u8 unk4d5b4[16];
    f32 fadeAlpha;
};
SIZE_ASSERT(itfPopupWork_tag, 316872);
OFFSET_ASSERT(itfPopupWork_tag, unk0, 0);
OFFSET_ASSERT(itfPopupWork_tag, isOpen, 316800);
OFFSET_ASSERT(itfPopupWork_tag, isClosing, 316801);
OFFSET_ASSERT(itfPopupWork_tag, unk4d582, 316802);
OFFSET_ASSERT(itfPopupWork_tag, fadeTimer, 316804);
OFFSET_ASSERT(itfPopupWork_tag, unk4d588, 316808);
OFFSET_ASSERT(itfPopupWork_tag, elapsed, 316812);
OFFSET_ASSERT(itfPopupWork_tag, startTime, 316816);
OFFSET_ASSERT(itfPopupWork_tag, isDone, 316820);
OFFSET_ASSERT(itfPopupWork_tag, unk4d595, 316821);
OFFSET_ASSERT(itfPopupWork_tag, slideTimer, 316828);
OFFSET_ASSERT(itfPopupWork_tag, unk4d5a0, 316832);
OFFSET_ASSERT(itfPopupWork_tag, slideLimit, 316848);
OFFSET_ASSERT(itfPopupWork_tag, unk4d5b4, 316852);
OFFSET_ASSERT(itfPopupWork_tag, fadeAlpha, 316868);

struct itfRefHandlePair_tag
{
    u8 unk0[16];
    s64 pRefHandleA;
    s64 pRefHandleB;
};
SIZE_ASSERT(itfRefHandlePair_tag, 32);
OFFSET_ASSERT(itfRefHandlePair_tag, unk0, 0);
OFFSET_ASSERT(itfRefHandlePair_tag, pRefHandleA, 16);
OFFSET_ASSERT(itfRefHandlePair_tag, pRefHandleB, 24);

struct itfResrcVisibleWork_tag
{
    u8 unk0[293080];
    s64 group;
    u8 unk478e0[16];
    s64 pResrcHead;
    u8 unk478f8[40];
    s64 pResrcBody;
    s64 pResrcLegs;
    s64 pResrcArms;
    u8 unk47938[472];
    s64 pResrcFace;
    s64 pResrcHair;
    s64 pResrcCloth;
};
SIZE_ASSERT(itfResrcVisibleWork_tag, 293672);
OFFSET_ASSERT(itfResrcVisibleWork_tag, unk0, 0);
OFFSET_ASSERT(itfResrcVisibleWork_tag, group, 293080);
OFFSET_ASSERT(itfResrcVisibleWork_tag, unk478e0, 293088);
OFFSET_ASSERT(itfResrcVisibleWork_tag, pResrcHead, 293104);
OFFSET_ASSERT(itfResrcVisibleWork_tag, unk478f8, 293112);
OFFSET_ASSERT(itfResrcVisibleWork_tag, pResrcBody, 293152);
OFFSET_ASSERT(itfResrcVisibleWork_tag, pResrcLegs, 293160);
OFFSET_ASSERT(itfResrcVisibleWork_tag, pResrcArms, 293168);
OFFSET_ASSERT(itfResrcVisibleWork_tag, unk47938, 293176);
OFFSET_ASSERT(itfResrcVisibleWork_tag, pResrcFace, 293648);
OFFSET_ASSERT(itfResrcVisibleWork_tag, pResrcHair, 293656);
OFFSET_ASSERT(itfResrcVisibleWork_tag, pResrcCloth, 293664);

struct itfSelectMenu_tag
{
    u8 unk0[8];
    s64 pAllocator;
    s64 pViewItems;
    s64 pSelectList;
};
SIZE_ASSERT(itfSelectMenu_tag, 32);
OFFSET_ASSERT(itfSelectMenu_tag, unk0, 0);
OFFSET_ASSERT(itfSelectMenu_tag, pAllocator, 8);
OFFSET_ASSERT(itfSelectMenu_tag, pViewItems, 16);
OFFSET_ASSERT(itfSelectMenu_tag, pSelectList, 24);

struct itfSerifContext_tag
{
    u8 unk0[316048];
    u8 hasTimer;
    u8 unk4d291[455];
    s64 pCurSlot;
    u8 isReady;
    u8 unk4d461[7];
};
SIZE_ASSERT(itfSerifContext_tag, 316520);
OFFSET_ASSERT(itfSerifContext_tag, unk0, 0);
OFFSET_ASSERT(itfSerifContext_tag, hasTimer, 316048);
OFFSET_ASSERT(itfSerifContext_tag, unk4d291, 316049);
OFFSET_ASSERT(itfSerifContext_tag, pCurSlot, 316504);
OFFSET_ASSERT(itfSerifContext_tag, isReady, 316512);
OFFSET_ASSERT(itfSerifContext_tag, unk4d461, 316513);

struct itfSerifState_tag
{
    u8 unk0[77];
    u8 active;
    u8 unk4e[2];
    s64 pVoice;
    s32 voiceId;
    u8 unk5c[57];
    u8 isPaused;
    u8 unk96[2];
    s64 pSlot;
    s32 slotIndex;
    u8 unka4[57];
    u8 isDone;
    u8 unkde[2];
    s64 pEntry;
    s32 entryIndex;
    u8 unkec[57];
    u8 isSkip;
    u8 unk126[2];
    s64 pParam;
    s32 paramIndex;
    u8 unk134[57];
    u8 isReady;
    u8 unk16e[2];
    s64 pRequest;
    s32 requestIndex;
    u8 unk17c[68];
    s64 pWork;
    u8 unk1c8[8];
    u8 mode;
    u8 unk1d1[7];
    s32 curIndex;
    u8 lastIndex;
    u8 unk1dd[3];
    s32 flags;
    u8 pad_1e4[4];
    s64 enabled;
    u8 unk1ec;
    u8 pad_1f1[7];
};
SIZE_ASSERT(itfSerifState_tag, 504);
OFFSET_ASSERT(itfSerifState_tag, unk0, 0);
OFFSET_ASSERT(itfSerifState_tag, active, 77);
OFFSET_ASSERT(itfSerifState_tag, unk4e, 78);
OFFSET_ASSERT(itfSerifState_tag, pVoice, 80);
OFFSET_ASSERT(itfSerifState_tag, voiceId, 88);
OFFSET_ASSERT(itfSerifState_tag, unk5c, 92);
OFFSET_ASSERT(itfSerifState_tag, isPaused, 149);
OFFSET_ASSERT(itfSerifState_tag, unk96, 150);
OFFSET_ASSERT(itfSerifState_tag, pSlot, 152);
OFFSET_ASSERT(itfSerifState_tag, slotIndex, 160);
OFFSET_ASSERT(itfSerifState_tag, unka4, 164);
OFFSET_ASSERT(itfSerifState_tag, isDone, 221);
OFFSET_ASSERT(itfSerifState_tag, unkde, 222);
OFFSET_ASSERT(itfSerifState_tag, pEntry, 224);
OFFSET_ASSERT(itfSerifState_tag, entryIndex, 232);
OFFSET_ASSERT(itfSerifState_tag, unkec, 236);
OFFSET_ASSERT(itfSerifState_tag, isSkip, 293);
OFFSET_ASSERT(itfSerifState_tag, unk126, 294);
OFFSET_ASSERT(itfSerifState_tag, pParam, 296);
OFFSET_ASSERT(itfSerifState_tag, paramIndex, 304);
OFFSET_ASSERT(itfSerifState_tag, unk134, 308);
OFFSET_ASSERT(itfSerifState_tag, isReady, 365);
OFFSET_ASSERT(itfSerifState_tag, unk16e, 366);
OFFSET_ASSERT(itfSerifState_tag, pRequest, 368);
OFFSET_ASSERT(itfSerifState_tag, requestIndex, 376);
OFFSET_ASSERT(itfSerifState_tag, unk17c, 380);
OFFSET_ASSERT(itfSerifState_tag, pWork, 448);
OFFSET_ASSERT(itfSerifState_tag, unk1c8, 456);
OFFSET_ASSERT(itfSerifState_tag, mode, 464);
OFFSET_ASSERT(itfSerifState_tag, unk1d1, 465);
OFFSET_ASSERT(itfSerifState_tag, curIndex, 472);
OFFSET_ASSERT(itfSerifState_tag, lastIndex, 476);
OFFSET_ASSERT(itfSerifState_tag, unk1dd, 477);
OFFSET_ASSERT(itfSerifState_tag, flags, 480);
OFFSET_ASSERT(itfSerifState_tag, enabled, 488);
OFFSET_ASSERT(itfSerifState_tag, unk1ec, 496);

struct itfSerifVoiceTable_tag
{
    u8 unk0[316024];
    u8 isEnabled;
    u8 unk4d279[7];
};
SIZE_ASSERT(itfSerifVoiceTable_tag, 316032);
OFFSET_ASSERT(itfSerifVoiceTable_tag, unk0, 0);
OFFSET_ASSERT(itfSerifVoiceTable_tag, isEnabled, 316024);
OFFSET_ASSERT(itfSerifVoiceTable_tag, unk4d279, 316025);

struct itfSerifVoiceWork_tag
{
    u8 unk0[456];
    s64 pSprites;
};
SIZE_ASSERT(itfSerifVoiceWork_tag, 464);
OFFSET_ASSERT(itfSerifVoiceWork_tag, unk0, 0);
OFFSET_ASSERT(itfSerifVoiceWork_tag, pSprites, 456);

struct itfSlotInitWork_tag
{
    u8 unk0[448];
    s64 pEntry;
};
SIZE_ASSERT(itfSlotInitWork_tag, 456);
OFFSET_ASSERT(itfSlotInitWork_tag, unk0, 0);
OFFSET_ASSERT(itfSlotInitWork_tag, pEntry, 448);

struct itfSoundSlots_tag
{
    u8 unk0[316072];
    u8 isSlotA;
    u8 unk4d2a9[71];
    u8 isSlotB;
    u8 unk4d2f1[71];
    u8 isSlotC;
    u8 unk4d339[71];
    u8 isSlotD;
    u8 unk4d381[71];
    u8 mode;
    u8 unk4d3c9[7];
};
SIZE_ASSERT(itfSoundSlots_tag, 316368);
OFFSET_ASSERT(itfSoundSlots_tag, unk0, 0);
OFFSET_ASSERT(itfSoundSlots_tag, isSlotA, 316072);
OFFSET_ASSERT(itfSoundSlots_tag, unk4d2a9, 316073);
OFFSET_ASSERT(itfSoundSlots_tag, isSlotB, 316144);
OFFSET_ASSERT(itfSoundSlots_tag, unk4d2f1, 316145);
OFFSET_ASSERT(itfSoundSlots_tag, isSlotC, 316216);
OFFSET_ASSERT(itfSoundSlots_tag, unk4d339, 316217);
OFFSET_ASSERT(itfSoundSlots_tag, isSlotD, 316288);
OFFSET_ASSERT(itfSoundSlots_tag, unk4d381, 316289);
OFFSET_ASSERT(itfSoundSlots_tag, mode, 316360);
OFFSET_ASSERT(itfSoundSlots_tag, unk4d3c9, 316361);

struct itfSpriteListWork_tag
{
    u8 unk0[416];
    s64 pSprite;
};
SIZE_ASSERT(itfSpriteListWork_tag, 424);
OFFSET_ASSERT(itfSpriteListWork_tag, unk0, 0);
OFFSET_ASSERT(itfSpriteListWork_tag, pSprite, 416);

struct itfSpritePivot_tag
{
    f32 x;
    f32 y;
};
SIZE_ASSERT(itfSpritePivot_tag, 8);
OFFSET_ASSERT(itfSpritePivot_tag, x, 0);
OFFSET_ASSERT(itfSpritePivot_tag, y, 4);

struct itfTextWork_tag
{
    u8 unk0[295232];
    s32 state;
    u8 unk48144[4];
};
SIZE_ASSERT(itfTextWork_tag, 295240);
OFFSET_ASSERT(itfTextWork_tag, unk0, 0);
OFFSET_ASSERT(itfTextWork_tag, state, 295232);
OFFSET_ASSERT(itfTextWork_tag, unk48144, 295236);

struct itfTimerSlots_tag
{
    u8 unk0[80];
    s32 frameNum;
    s32 loopNum;
    s32 waitNum;
    s32 hitNum;
    s32 stepNum;
    s32 repeatNum;
    s32 skipNum;
    s32 delayNum;
    s32 lastNum;
    s32 nextNum;
    f32 timerFade;
    f32 timerPulse;
    f32 timerWave;
    f32 timerSpin;
    f32 timerBlink;
    f32 timerSwing;
    f32 timerDrift;
    f32 timerShake;
    f32 timerPop;
    f32 timerSpark;
    f32 prevFade;
    f32 prevPulse;
    f32 prevWave;
    f32 prevSpin;
    f32 prevBlink;
    f32 prevSwing;
    f32 prevDrift;
    f32 prevShake;
    f32 prevPop;
    f32 prevSpark;
};
SIZE_ASSERT(itfTimerSlots_tag, 200);
OFFSET_ASSERT(itfTimerSlots_tag, unk0, 0);
OFFSET_ASSERT(itfTimerSlots_tag, frameNum, 80);
OFFSET_ASSERT(itfTimerSlots_tag, loopNum, 84);
OFFSET_ASSERT(itfTimerSlots_tag, waitNum, 88);
OFFSET_ASSERT(itfTimerSlots_tag, hitNum, 92);
OFFSET_ASSERT(itfTimerSlots_tag, stepNum, 96);
OFFSET_ASSERT(itfTimerSlots_tag, repeatNum, 100);
OFFSET_ASSERT(itfTimerSlots_tag, skipNum, 104);
OFFSET_ASSERT(itfTimerSlots_tag, delayNum, 108);
OFFSET_ASSERT(itfTimerSlots_tag, lastNum, 112);
OFFSET_ASSERT(itfTimerSlots_tag, nextNum, 116);
OFFSET_ASSERT(itfTimerSlots_tag, timerFade, 120);
OFFSET_ASSERT(itfTimerSlots_tag, timerPulse, 124);
OFFSET_ASSERT(itfTimerSlots_tag, timerWave, 128);
OFFSET_ASSERT(itfTimerSlots_tag, timerSpin, 132);
OFFSET_ASSERT(itfTimerSlots_tag, timerBlink, 136);
OFFSET_ASSERT(itfTimerSlots_tag, timerSwing, 140);
OFFSET_ASSERT(itfTimerSlots_tag, timerDrift, 144);
OFFSET_ASSERT(itfTimerSlots_tag, timerShake, 148);
OFFSET_ASSERT(itfTimerSlots_tag, timerPop, 152);
OFFSET_ASSERT(itfTimerSlots_tag, timerSpark, 156);
OFFSET_ASSERT(itfTimerSlots_tag, prevFade, 160);
OFFSET_ASSERT(itfTimerSlots_tag, prevPulse, 164);
OFFSET_ASSERT(itfTimerSlots_tag, prevWave, 168);
OFFSET_ASSERT(itfTimerSlots_tag, prevSpin, 172);
OFFSET_ASSERT(itfTimerSlots_tag, prevBlink, 176);
OFFSET_ASSERT(itfTimerSlots_tag, prevSwing, 180);
OFFSET_ASSERT(itfTimerSlots_tag, prevDrift, 184);
OFFSET_ASSERT(itfTimerSlots_tag, prevShake, 188);
OFFSET_ASSERT(itfTimerSlots_tag, prevPop, 192);
OFFSET_ASSERT(itfTimerSlots_tag, prevSpark, 196);

struct itfVertexAllocatorBlock_tag
{
    u8 unk0[16];
    s64 pBuffer;
    s64 pAllocator;
};
SIZE_ASSERT(itfVertexAllocatorBlock_tag, 32);
OFFSET_ASSERT(itfVertexAllocatorBlock_tag, unk0, 0);
OFFSET_ASSERT(itfVertexAllocatorBlock_tag, pBuffer, 16);
OFFSET_ASSERT(itfVertexAllocatorBlock_tag, pAllocator, 24);

struct itfVertexAllocator_tag
{
    itfVertexAllocatorBlock_tag *pBlock;
};
SIZE_ASSERT(itfVertexAllocator_tag, 8);
OFFSET_ASSERT(itfVertexAllocator_tag, pBlock, 0);

struct itfVertexList_tag
{
    s64 pData;
    s64 vertNum;
    u8 unk10[8];
    itfVertexAllocator_tag *pAllocator;
};
SIZE_ASSERT(itfVertexList_tag, 32);
OFFSET_ASSERT(itfVertexList_tag, pData, 0);
OFFSET_ASSERT(itfVertexList_tag, vertNum, 8);
OFFSET_ASSERT(itfVertexList_tag, unk10, 16);
OFFSET_ASSERT(itfVertexList_tag, pAllocator, 24);

struct itfWork_tag
{
    u8 unk0[416];
    s64 pSprWork;
    s64 pSprWorkSub;
    u8 unk1b0[16];
    s64 pBufMain;
    s64 pBufSub;
    s64 pBufTail;
    s64 pPlgHandle;
    s64 pPlgHandleSub;
    s64 pNameFace;
    s64 pNameMouth;
    s64 pNameEye;
    s64 pNameBrow;
    s64 pNameHair;
    s64 pNameBody;
    s64 pNameHand;
    s64 pNameFoot;
    s64 pNameCloth;
    s64 pNameAcc;
    s64 pNameProp;
    s64 pNameBg;
    s64 pNameFx;
    s64 pNameShadow;
    s64 pNameLight;
    s64 pNameCam;
    s64 pNameIcon;
    s64 pNameBtn;
    s64 pNameTxt;
    s64 pNameMark;
    s64 pNameCursor;
    s64 pNameFrame;
    s64 pNameLabel;
    s64 pNameTitle;
    s64 pNameTop;
    s64 pNameBottom;
    s64 pNameLeft;
    s64 pNameRight;
    s64 pNameMid;
    s64 pNameEnd;
    u8 unk2d8[256];
    s64 pBufLast;
    u8 unk3e0[8];
    s64 pMemBlock;
    s32 mesSetId;
    u8 unk3f4[12];
    s64 pMemExtra;
    s32 mesMngId;
    u8 unk40c[44];
    s64 pBlkMain;
    s64 pBlkSub;
    s64 pBlkAux;
    s64 pBlkTemp;
    s64 pBlkHead;
    s64 pBlkTail;
    s64 pBlkList;
    s64 pBlkRing;
    s64 pBlkPool;
    s64 pBlkSlot;
    s32 mesMngKey;
    s32 mesMngSlot;
    s32 mesMngIndex;
    s32 mesMngCode;
    s32 mesMngKind;
    s32 mesMngTag;
    s32 mesMngRef;
    s32 mesMngSeq;
    s32 mesMngNo;
    s32 mesMngHandle;
};
SIZE_ASSERT(itfWork_tag, 1200);
OFFSET_ASSERT(itfWork_tag, unk0, 0);
OFFSET_ASSERT(itfWork_tag, pSprWork, 416);
OFFSET_ASSERT(itfWork_tag, pSprWorkSub, 424);
OFFSET_ASSERT(itfWork_tag, unk1b0, 432);
OFFSET_ASSERT(itfWork_tag, pBufMain, 448);
OFFSET_ASSERT(itfWork_tag, pBufSub, 456);
OFFSET_ASSERT(itfWork_tag, pBufTail, 464);
OFFSET_ASSERT(itfWork_tag, pPlgHandle, 472);
OFFSET_ASSERT(itfWork_tag, pPlgHandleSub, 480);
OFFSET_ASSERT(itfWork_tag, pNameFace, 488);
OFFSET_ASSERT(itfWork_tag, pNameMouth, 496);
OFFSET_ASSERT(itfWork_tag, pNameEye, 504);
OFFSET_ASSERT(itfWork_tag, pNameBrow, 512);
OFFSET_ASSERT(itfWork_tag, pNameHair, 520);
OFFSET_ASSERT(itfWork_tag, pNameBody, 528);
OFFSET_ASSERT(itfWork_tag, pNameHand, 536);
OFFSET_ASSERT(itfWork_tag, pNameFoot, 544);
OFFSET_ASSERT(itfWork_tag, pNameCloth, 552);
OFFSET_ASSERT(itfWork_tag, pNameAcc, 560);
OFFSET_ASSERT(itfWork_tag, pNameProp, 568);
OFFSET_ASSERT(itfWork_tag, pNameBg, 576);
OFFSET_ASSERT(itfWork_tag, pNameFx, 584);
OFFSET_ASSERT(itfWork_tag, pNameShadow, 592);
OFFSET_ASSERT(itfWork_tag, pNameLight, 600);
OFFSET_ASSERT(itfWork_tag, pNameCam, 608);
OFFSET_ASSERT(itfWork_tag, pNameIcon, 616);
OFFSET_ASSERT(itfWork_tag, pNameBtn, 624);
OFFSET_ASSERT(itfWork_tag, pNameTxt, 632);
OFFSET_ASSERT(itfWork_tag, pNameMark, 640);
OFFSET_ASSERT(itfWork_tag, pNameCursor, 648);
OFFSET_ASSERT(itfWork_tag, pNameFrame, 656);
OFFSET_ASSERT(itfWork_tag, pNameLabel, 664);
OFFSET_ASSERT(itfWork_tag, pNameTitle, 672);
OFFSET_ASSERT(itfWork_tag, pNameTop, 680);
OFFSET_ASSERT(itfWork_tag, pNameBottom, 688);
OFFSET_ASSERT(itfWork_tag, pNameLeft, 696);
OFFSET_ASSERT(itfWork_tag, pNameRight, 704);
OFFSET_ASSERT(itfWork_tag, pNameMid, 712);
OFFSET_ASSERT(itfWork_tag, pNameEnd, 720);
OFFSET_ASSERT(itfWork_tag, unk2d8, 728);
OFFSET_ASSERT(itfWork_tag, pBufLast, 984);
OFFSET_ASSERT(itfWork_tag, unk3e0, 992);
OFFSET_ASSERT(itfWork_tag, pMemBlock, 1000);
OFFSET_ASSERT(itfWork_tag, mesSetId, 1008);
OFFSET_ASSERT(itfWork_tag, unk3f4, 1012);
OFFSET_ASSERT(itfWork_tag, pMemExtra, 1024);
OFFSET_ASSERT(itfWork_tag, mesMngId, 1032);
OFFSET_ASSERT(itfWork_tag, unk40c, 1036);
OFFSET_ASSERT(itfWork_tag, pBlkMain, 1080);
OFFSET_ASSERT(itfWork_tag, pBlkSub, 1088);
OFFSET_ASSERT(itfWork_tag, pBlkAux, 1096);
OFFSET_ASSERT(itfWork_tag, pBlkTemp, 1104);
OFFSET_ASSERT(itfWork_tag, pBlkHead, 1112);
OFFSET_ASSERT(itfWork_tag, pBlkTail, 1120);
OFFSET_ASSERT(itfWork_tag, pBlkList, 1128);
OFFSET_ASSERT(itfWork_tag, pBlkRing, 1136);
OFFSET_ASSERT(itfWork_tag, pBlkPool, 1144);
OFFSET_ASSERT(itfWork_tag, pBlkSlot, 1152);
OFFSET_ASSERT(itfWork_tag, mesMngKey, 1160);
OFFSET_ASSERT(itfWork_tag, mesMngSlot, 1164);
OFFSET_ASSERT(itfWork_tag, mesMngIndex, 1168);
OFFSET_ASSERT(itfWork_tag, mesMngCode, 1172);
OFFSET_ASSERT(itfWork_tag, mesMngKind, 1176);
OFFSET_ASSERT(itfWork_tag, mesMngTag, 1180);
OFFSET_ASSERT(itfWork_tag, mesMngRef, 1184);
OFFSET_ASSERT(itfWork_tag, mesMngSeq, 1188);
OFFSET_ASSERT(itfWork_tag, mesMngNo, 1192);
OFFSET_ASSERT(itfWork_tag, mesMngHandle, 1196);

struct khFontOverlayWork_tag
{
    u8 unk0[11800];
    s32 mode;
    u8 unk2e1c[4];
    f32 posX;
    f32 posY;
};
SIZE_ASSERT(khFontOverlayWork_tag, 11816);
OFFSET_ASSERT(khFontOverlayWork_tag, unk0, 0);
OFFSET_ASSERT(khFontOverlayWork_tag, mode, 11800);
OFFSET_ASSERT(khFontOverlayWork_tag, unk2e1c, 11804);
OFFSET_ASSERT(khFontOverlayWork_tag, posX, 11808);
OFFSET_ASSERT(khFontOverlayWork_tag, posY, 11812);

struct khPanelCellWork_tag
{
    u8 unk0[488];
    s64 pTexture;
    u8 unk1f0[240];
    f32 texWidth;
    f32 texHeight;
};
SIZE_ASSERT(khPanelCellWork_tag, 744);
OFFSET_ASSERT(khPanelCellWork_tag, unk0, 0);
OFFSET_ASSERT(khPanelCellWork_tag, pTexture, 488);
OFFSET_ASSERT(khPanelCellWork_tag, unk1f0, 496);
OFFSET_ASSERT(khPanelCellWork_tag, texWidth, 736);
OFFSET_ASSERT(khPanelCellWork_tag, texHeight, 740);

struct khPanelDrawWork_tag
{
    u8 unk0[488];
    s64 pTexture;
    u8 unk1f0[240];
    f32 texWidth;
    f32 texHeight;
};
SIZE_ASSERT(khPanelDrawWork_tag, 744);
OFFSET_ASSERT(khPanelDrawWork_tag, unk0, 0);
OFFSET_ASSERT(khPanelDrawWork_tag, pTexture, 488);
OFFSET_ASSERT(khPanelDrawWork_tag, unk1f0, 496);
OFFSET_ASSERT(khPanelDrawWork_tag, texWidth, 736);
OFFSET_ASSERT(khPanelDrawWork_tag, texHeight, 740);

struct khTestMenuItem_tag
{
    u8 unk0[80];
    s64 pView;
};
SIZE_ASSERT(khTestMenuItem_tag, 88);
OFFSET_ASSERT(khTestMenuItem_tag, unk0, 0);
OFFSET_ASSERT(khTestMenuItem_tag, pView, 80);

#ifdef __cplusplus
struct royalMypalaceRefHolder
{
    virtual ~royalMypalaceRefHolder();
    static s64 GetData();
};
#else
struct royalMypalaceRefHolder
{
    royalMypalaceRefHolder_vtbl *__vftable;
};
#endif
SIZE_ASSERT(royalMypalaceRefHolder, 8);

struct royalMypalaceRefHolder_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetData)(void);
};
SIZE_ASSERT(royalMypalaceRefHolder_vtbl, 24);
OFFSET_ASSERT(royalMypalaceRefHolder_vtbl, dtor, 0);
OFFSET_ASSERT(royalMypalaceRefHolder_vtbl, dtor_del, 8);
OFFSET_ASSERT(royalMypalaceRefHolder_vtbl, GetData, 16);

struct sprMenuPanelLayout_tag
{
    u8 unk0[2840];
    s32 panelId;
    u8 unkb1c[4];
    f32 posX;
    f32 posY;
};
SIZE_ASSERT(sprMenuPanelLayout_tag, 2856);
OFFSET_ASSERT(sprMenuPanelLayout_tag, unk0, 0);
OFFSET_ASSERT(sprMenuPanelLayout_tag, panelId, 2840);
OFFSET_ASSERT(sprMenuPanelLayout_tag, unkb1c, 2844);
OFFSET_ASSERT(sprMenuPanelLayout_tag, posX, 2848);
OFFSET_ASSERT(sprMenuPanelLayout_tag, posY, 2852);

struct sprMenuPanelParam_tag
{
    u8 unk0[36];
    s32 mode;
};
SIZE_ASSERT(sprMenuPanelParam_tag, 40);
OFFSET_ASSERT(sprMenuPanelParam_tag, unk0, 0);
OFFSET_ASSERT(sprMenuPanelParam_tag, mode, 36);

struct sprMenuPanelWork_tag
{
    u8 unk0[416];
    s64 pWork;
    u8 unk1a8[24];
    sprMenuPanelLayout_tag *pLayout;
    u8 unk1c8[24];
    s64 pRectColor;
};
SIZE_ASSERT(sprMenuPanelWork_tag, 488);
OFFSET_ASSERT(sprMenuPanelWork_tag, unk0, 0);
OFFSET_ASSERT(sprMenuPanelWork_tag, pWork, 416);
OFFSET_ASSERT(sprMenuPanelWork_tag, unk1a8, 424);
OFFSET_ASSERT(sprMenuPanelWork_tag, pLayout, 448);
OFFSET_ASSERT(sprMenuPanelWork_tag, unk1c8, 456);
OFFSET_ASSERT(sprMenuPanelWork_tag, pRectColor, 480);

struct testMenuWork_tag
{
    khTestMenuItem_tag *pItem;
    u8 unk8[295104];
    s64 pViewAb;
};
SIZE_ASSERT(testMenuWork_tag, 295120);
OFFSET_ASSERT(testMenuWork_tag, pItem, 0);
OFFSET_ASSERT(testMenuWork_tag, unk8, 8);
OFFSET_ASSERT(testMenuWork_tag, pViewAb, 295112);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask_tag *fguBustupSetBaseParam(s64 a1, s64 a1_, f32 a3, f32 a4, f32 a5);
void fguBustupSetSlotState(fguBustupWork_tag *a0, u32 a1, s32 a2, s32 a3, f32 a4, f32 a5, f32 a6);
gfdTask_tag *fguBustupRequestSlotChange(u32 a1, u32 a1_, long double a3, long double a4, long double a5);
gfdTask_tag *itfBustupSetSlotMode(u32 *a1);
void itfModelInfoClear(u64 *a0);
bool itfModelInfoIsTarget(fldModelInfo_tag *a0);
s64 itfMenuMirrorIndex(s64 index);
s64 itfCharaStateGetState(itfCharaState_tag *a0);
s64 itfCharaGetDisplayState(itfCharaState_tag *a0);
bool itfCharaStateIsEnabled(itfCharaState_tag *a0);
fldMissionAcceEntry_tag *itfMissionAcceGetEntry(s64 a0, s64 a1);
s64 itfCharaGetEntryField(s64 pTable, s64 index);
s64 itfModelInfoListGetCount(fldModelInfoList_tag *a0);
s64 itfMenuMainDataInit(itfMenuMainData_tag *a0, s64 a1);
void itfMenuCursorSortLists(fldMenuCursor_tag *a0);
s64 itfMenuGaugeCheckDiscard(itfGaugeSource_tag *a0, s32 a1, s64 *a2);
s64 itfGaugeSourceFindLevelIndex(itfGaugeSource_tag *a0, u32 a1);
s64 itfGaugeSourceCheckLevelOrder(itfGaugeSource_tag *a0, u32 *a1);
s64 itfGaugeSourceSelectLevels(itfGaugeSource_tag *a0, u32 a1);
void itfMenuListCompact(itfMenuListWork_tag *a0, s32 a1);
s64 subSceneInit(fldScene_tag *a0);
s64 itfMenuMainUpdate(itfMenuMainWork_tag *a0, gfdTask_tag *a1, long double a2);
void subSetSelectionNo(s64 a0);
s64 itfMenuMainCheckStartInput(itfMenuMainContext_tag *a0, s32 a1);
s64 itfMenuResultBonusAdd(u32 a0, fldMenuTaskContext_tag *a1, s64 a2);
void itfMenuGaugeFormatLog(itfMenuStateWork_tag *a0);
void itfMenuOptionCountUp(s64 a0, s32 a1, s64 a2, s64 a3);
s64 itfStateIsInRange(itfCharaState_tag *a0);
bool itfStateIsWaiting(itfCharaState_tag *a0);
s64 itfGaugeTypeGetName(s64 a1);
s64 itfGaugeGetLevelName(s64 a1);
s64 fldProcOptionSumValues(void);
s64 itfMemberGetTableValue(s64 a1);
fldSubCurveNode_tag *subCurveNew(s32 a1, s32 a1_, s32 a3, s32 *a4, f32 a5);
void soundFreeIfSetA(void *p);
s64 itfNetMlpForward(itfNetMlp_tag *a0, s64 a1, s64 a2);
s64 subBufferNew(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6);
void soundFreeIfSetB(void *p);
s64 itfNetConvForward(itfNetConv_tag *a0, s64 a1);
s64 itfNetOutputForward(itfNetOutput_tag *a0);
s64 itfLayerForward(itfLayerWork_tag *a0, s64 a1, void *a2);
s64 itfMenuPageFlagSet(itfMenuPageFlagWork_tag *a0, s64 a1);
void itfMenuPageIndexSet(itfMenuPageIndexWork_tag *a0);
s64 itfMenuMainResetSub(void);
void itfMenuGetSelectState(itfMenuSelectWork_tag *a0);
void itfSparkEffectStart(itfMainWork_tag *a0, s32 a1, f32 a2);
bool itfMenuTabCheckIdle(itfMenuTabWork_tag *a0);
void itfSparkEffectUpdate(itfMainWork_tag *a0, s64 a1, f32 a2);
void itfMenuPanelFlagStart(itfMenuPanelFlagWork_tag *a0);
s64 itfMenuPanelPosCheckDone(itfMenuPanelPosWork_tag *a0);
void itfMenuPanelCountStart(itfMenuPanelCountWork_tag *a0);
bool itfMenuPanelFlagCheckIdle(itfMenuPanelFlagWork_tag *a0);
void itfPopupAnimUpdate(itfPopupWork_tag *a0, f32 a1);
s64 evtCmdTableSetSerif(evtCmdTableSerifContext_tag *a0, s64 a1, s64 a3, s64 a4);
void evtCmdTableSetMenuFlag(evtCmdTableMenuContext_tag *a0, char a1);
s64 itfBustupInitState(itfMenuState_tag *a0, s64 a1);
void itfMenuPageListReset(itfMenuPageList_tag *a1, s64 a1_);
s64 itfEntryListAdd(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5);
void itfEntryListCompact(itfEntryListWork_tag *a0);
void itfEffectRelease(s64 a1);
void itfMenuSlotListSetup(itfMenuSlotListWork_tag *a0);
void itfMenuCursorMoveUpdate(itfMenuCursorMoveWork_tag *a0, s64 a1, s64 a3, f32 a4);
s64 itfEntryParamInit(itfEntryParamWork_tag *a0, s64 a1, s64 a2);
s64 itfMenuGetTrue(void);
void itfMenuCursorFlagUpdate(itfMenuCursorFlagWork_tag *a0, s64 a1, s64 a2, f32 a3);
s64 itfMenuCursorStateCheckIdle(itfMenuCursorStateWork_tag *a0, s64 a1);
s64 itfMenuIconListAdd(itfMenuIconListWork_tag *a0, s64 a1, itfMenuIconParam_tag *a2);
s64 itfMenuIconTableReset(itfMenuIconTableWork_tag *a0, s64 a1);
void itfMenuIconTimerStart(void *a0, s64 a1, u32 a2, char a3);
void cmpMenuModeSetup(cmpMenuState_tag *a0, u32 *a1, s64 a2, u32 a3);
bool itfMenuIconFlagCheckIdle(itfMenuIconFlagWork_tag *a0);
void itfMenuHelpPosStart(itfMenuHelpPosWork_tag *a0);
void itfMenuHelpFlagStart(itfMenuHelpFlagWork_tag *a0);
s64 itfMenuHelpTextInit(itfMenuHelpTextWork_tag *a0, s64 a1);
void itfEffectParamInit(itfEffectParamWork_tag *a0);
s64 itfMenuTitleFlagInit(itfMenuTitleFlagWork_tag *a0, s64 a1, s64 a3);
s64 itfMenuTitleStateInit(itfMenuTitleStateWork_tag *a0);
bool itfMenuDetailIsInactive(itfMenuFooterFlagWork_tag *a0);
void itfMenuDetailSetValue(itfMenuFooterValueWork_tag *a0, s32 a1);
void itfMenuDetailSetPos(itfMenuFooterPosWork_tag *a0, s32 a1);
fldMissionAcceEntry_tag *itfMenuDetailStart(itfMenuDetailWork_tag *a0, s64 a1, s64 a3);
void itfMenuScrollReset(itfMenuScrollWork_tag *a0);
s64 itfMenuScrollIsDone(itfMenuScrollPosWork_tag *a0);
void itfMenuDetailPageStart(itfMenuDetailPageWork_tag *a0, s64 a1);
void itfMenuUpdateNop(void);
s64 itfMenuReturnTrue(void);
gfdEPL_tag *royalMinigameFugouRequestFiles(itfMenuResultWork_tag *a0);
s64 royalMinigameFugouCheckFilesReady(itfMenuResultWork_tag *a0);
gfdTask_tag *royalDaihugoCreateResources(itfMenuMainContext_tag *a0);
s64 royalDaihugoCheckResourcesReady(itfMenuPartyWork_tag *a0);
s64 royalDaihugoCreateCharaModels(s64 a1, s64 a1_);
s64 itfMenuPartyListIsReady(itfMenuPartyListWork_tag *a0);
void itfResrcSetVisible(itfResrcVisibleWork_tag *a0, char a1);
s64 royalDaihugoAttachCardModels(s64 a1, s64 a1_);
s64 royalDaihugoReleaseCharaModels(s64 a1);
s64 itfMenuMemberBustupLoad(s64 a1);
void itfMenuMemberBustupPrepare(s64 a0);
s64 itfMenuMemberBustupShow(s64 a1, s64 a1_);
s64 itfMenuBustupVoiceSlotClearAll(void);
s64 itfMenuBustupStopAll(void);
s64 itfMenuMemberSelectClear(void);
s64 itfMenuBustupRemoveAll(s64 a1);
s64 itfSpriteInit(sprWork_s *a1, s32 a1_, s32 a3, u32 a4, s32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
void itfSpriteDrawRotated(sprWork_s *a0, s32 a1, f32 *a2, itfSpritePivot_tag *a3, s32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
s64 sprMainInitSpriteTransform(sprWork_s *a1, s32 a1_, s32 a3, u32 a4, s32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
s64 itfMenuMemberCreate(itfMenuMemberWork_tag *a0, itfMenuMemberParam_tag *a1);
s64 itfMenuMemberIsReady(void);
void itfMenuMemberUpdate(itfMenuMemberDrawWork_tag *a0, u32 a1, long double a2, f32 a3, long double a4, s64 a5, char a6);
void itfMenuMemberDraw(cmpItemListText_tag *a0, f32 a1, f32 a2, f64 a3, f32 a4, s64 a5, u8 a6);
s64 itfJumpStub(void);
void itfListCtrlUpdate(void *a0, itfMenuMemberDrawParam_tag *a1, f32 a2);
s64 itfBustupParticleParamInit(itfBustupParticleWork_tag *a0);
void itfSerifSlotRequestMessage(itfSerifVoiceWork_tag *a0, u32 a1);
void itfParticleTimerUpdate(itfParticleTimerWork_tag *a0, f32 a1);
void itfBalloonFrameDraw(itfBalloonDrawWork_tag *a0, itfBalloonFrameParam_tag *a1);
void itfBalloonDrawAll(itfBalloonDrawWork_tag *a0);
s64 itfButtonIconDraw(itfButtonIconWork_tag *a0, itfButtonIconCharaState_tag *a1, f32 *a2);
void sprDrawMenuPanel(sprMenuPanelWork_tag *a0, sprMenuPanelParam_tag *a1);
void itfSpriteDrawPositionList(itfSpriteListWork_tag *a0);
s64 khScreenFadeDraw(s64 a1, f64 a1_);
void itfCharaPanelUpdate(itfCharaPanelWork_tag *a0, itfCharaState_tag *a1, long double a2);
s64 itfFadeOverlayDraw(s64 a1, f64 a1_);
void khGaugeSpriteDrawRotated(itfButtonIconWork_tag *a0);
void itfMenuImageSlotsDraw(s64 a1, f64 a1_, f64 a3, f64 a4);
void itfDrawRotatedTexture(s32 a1, gfdTexture_tag *a1_, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
void khAlphaMaskPanelDraw(khPanelDrawWork_tag *a0);
void khPanelCellDraw(khPanelDrawWork_tag *a0, s32 *a1, s32 a2, s32 *a3, f32 *a4, f32 *a5, f32 a6, f32 a7, f32 a8);
long double itfMenuCursorFrameDraw(itfMenuCursorFrameWork_tag *a0, void *a1);
void itfMenuBustupInfoDraw(itfMenuBustupInfoWork_tag *a0);
void khFontOverlayDraw(itfMenuBustupInfoWork_tag *a0);
void itfMenuDrawQuadSlots(sprWork_s *a0, s32 *a1, s32 a2, char a3, f32 a4, f32 a5, f32 a6);
s64 itfMenuDrawLevelDigits(itfMenuLabelWork_tag *a0, s32 a1, u32 a2, s32 a3, f32 a4, f32 a5, f32 a6);
s64 itfMenuDrawLabelDigits(itfMenuLabelWork_tag *a0, s32 a1, char *a2, s32 a3, s32 a4, s32 a5, s32 a6, f32 a7, f32 a8, long double a9, f32 a10);
s64 itfMenuDrawNumber(itfMenuLabelWork_tag *a0, s32 a1, f32 a2, f32 a3, long double a4, f32 a5);
sprWork_s *itfMenuDrawCommandPanels(sprWork_s *result, f32 *a1);
void itfMessageIconDraw(itfMessageIconWork_tag *a0);
s64 testMenuUpdate(s64 x0_0, testMenuWork_tag *a1);
void itfMenuDraw(s64 a0, itfMenuDrawParam_tag *a1);
s64 subParticleInit(fldParticleState_tag *a0);
s64 itfBustupInit(itfBustupInitWork_tag *a0, itfMenuMainData_tag *a1);
s64 itfMenuIconTableInit(s64 a1);
void itfMenuStatusClearFlags(itfMenuStatusWork_tag *a0);
void itfMenuStatusValueRelease(itfMenuStatusValueWork_tag *a0);
void itfSlotEffectInit(itfSlotInitWork_tag *a0);
void itfSlotAnimUpdate(s64 a1, f32 a1_);
s64 itfMenuSkillUpdate(itfMenuSkillWork_tag *a0, itfMenuSkillParam_tag *a1, u64 a2, u64 a3, long double a4);
void itfMenuEffectParticleUpdate(s64 a0, s64 a1, f32 a2);
s64 itfMenuSkillListCompact(itfMenuSkillListWork_tag *a0);
void itfWorkDestroy(itfWork_tag *a0);
s64 itfMenuTimerSerifStart(itfMenuTimerWork_tag *a0, s64 a1, s64 a2, s32 a3);
s64 itfMenuTimerSerifUpdate(itfMenuTimerWork_tag *a0, s64 a1);
s64 itfMenuTimerMessageEnd(itfMenuTimerFlagWork_tag *a0);
s64 itfMenuTimerEndMessageStart(itfMenuTimerCountWork_tag *a0);
s64 itfMenuFadeMessageSetUpdate(itfMenuFadeWork_tag *a0);
s64 itfMenuFadeMessageSetEnd(itfMenuFadeFlagWork_tag *a0);
s64 itfMenuFadeMessageSetGetLastSelPos(itfMenuFadeValueWork_tag *a0);
void itfMenuLabelWidthInit(itfMenuLabelWidthWork_tag *a0, itfMenuMainContext_tag *a1);
s64 itfTextPrint(itfTextWork_tag *a0, s32 a1, s32 a2, u8 a3, long double a4, f32 a5, long double a6, long double a7);
void subFrameAppendRotated(s32 a0, itfVertexList_tag *a1, f32 a2, f32 a3, f32 a4);
void khPanelCellDrawTinted(khPanelCellWork_tag *a0, s32 *a1, char a2, f32 a3, f32 a4, f32 a5);
void frFontDrawTwoLines(s64 a1, s64 a1_, f64 a3, f32 a4);
gfdTask_tag *fldDaifugouTaskCreate(gfdTask_tag *a0, u64 a1);
s64 itfMenuMainTaskUpdate(gfdTask_tag *a0, f32 a1);
void **sndWorkDestroy(gfdTask_tag *a0);
s64 subFugouPaksLoad(s64 a1);
s64 subFugouPaksIsReady(itfFugouWork_tag *a0);
s64 itfRoyalCardTableLoad(s64 a1);
s64 subEmitterInit(fldEmitter_tag *a0);
s64 itfSerifStateInit(itfSerifState_tag *a0);
s64 itfSerifVoiceSkipIndex(s64 a1, s64 a1_, s64 a3);
void subSoundSlotStart(u32 *a0, void *a1, s32 a2, s32 a3, u8 a4, char a5, char a6, f32 a7);
void itfSerifVoiceRequest(itfSerifVoiceTable_tag *a0, void *a1, s32 a2, s32 a3, s32 a4, char a5, char a6, f32 a7);
s64 itfSerifVoiceRequestDefault(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5);
s64 subSoundSlotIsHeld(s64 a1, s64 a1_, s64 a3);
s64 itfSerifCutInStart(s64 a1, s64 a1_, s64 a3);
s64 itfCutInStartDefault(s64 a1, s64 a1_, s64 a3, s64 a4);
s64 subSoundSlotsIdle(itfSoundSlots_tag *a0);
s64 itfGetSoundSlotDone(s64 a0, void *a1, s32 a2);
void subSoundSlotReleaseHold(s64 a0, s64 a1, s32 a2);
s64 itfSerifUpdate(itfSerifContext_tag *a0, itfCharaState_tag *a1, void *a2, f32 a3);
bool itfMenuBarIsInactive(itfMenuBarWork_tag *a0);
s64 subCutInGetType(itfCutInWork_tag *a0);
s64 subCutInStart(itfCutInState_tag *a0, s64 a1, s64 a3, s64 a4, f32 a5);
s64 itfMenuBarValueUpdate(itfMenuBarValueWork_tag *a0, itfCharaState_tag *a1, s64 a2);
void subDaifugouLoadSound(fclPanelTask_tag *a0, long double a1);
s64 sndRoyalCardCheckBankRead(long double a1);
s64 sndPakClose(void);
s64 itfMenuSoundPlayerCreate(sndAppPlayer_tag **a1);
s64 sndAppReleaseArray(sndAppPlayer_tag **ppList);
void subTimerSlotsUpdate(itfTimerSlots_tag *a0, f32 a1);
void itfSoundPlayMenuSe(s64 a1, s64 a1_);
void itfSoundQueueMenuSe(fldMissionAcceTimerSet_tag *a0, s32 a1, f32 a2);
s64 itfMenuCallbackTableSetInputActive(itfMenuCallbackTable_tag *a0, char a1);
u32 *subRefsRelease(u32 **pRefs);
s64 itfMenuGaugeSetHandleCount(itfMenuGaugeWork_tag *a0, s32 a1);
s64 subSlotInvoke(s64 a1, s64 a1_, s64 a3);
s64 itfMenuGaugeGetButtonIndex(itfMenuGaugeFlagWork_tag *a0);
s64 itfMenuGaugeCheckButtonState(itfMenuGaugePosWork_tag *a0);
bool itfMenuGaugeColorCheckPanel(itfMenuGaugeColorWork_tag *a0);
s64 itfMenuKeyHelpSetType(itfMenuWidgetWork_tag *a0, s64 a1);
void itfInputEntryListApplyByType(itfInputEntryList_tag *a0, s64 a1, s64 a2);
s64 itfInputEntryListSetEnableByType(itfInputEntryList_tag *a0, u8 a1, char a2);
bool itfMenuWidgetCheckPersonaStatusInput(itfMenuWidgetWork_tag *a0, char a1);
bool itfMenuPanelCheckPersonaStatus(fldMenuPanelWork_tag *a0);
u32 *fldFugouQuestionWorkInit(fldFugouQuestionWork_tag *a0, fldFugouQuestionOwner_tag *a1);
s64 itfMenuMemberDrawParamClearInput(itfMenuMemberDrawParam_tag *a0);
s64 itfMenuWindowSelectItem(itfMenuWindowWork_tag *a0, s64 a1);
s64 subSelectItemApply(itfMenuWindowWork_tag *a0, s64 a1, s64 a3);
bool itfMenuWindowCheckDrawState(itfMenuWindowFlagWork_tag *a0, s32 a1);
s64 fldFugouMouseWorkInit(gameDaifugouTable_tag *a0, fldDaifugouCard_tag *a1);
s64 itfMenuFrameSetInputActive(itfMenuFrameWork_tag *a0, char a1);
bool itfMenuFrameCheckDrawState(itfMenuFrameFlagWork_tag *a0);
void gameScreenSizeStore(void);
void fldFugouKeyWorkInit(royalMypalaceRefHolder *a0, s64 a1);
s64 subSelectMenuBuild(itfSelectMenu_tag *a0, gfdTask_tag *a1, long double a2);
u32 *itfRefHandlePairRelease(itfRefHandlePair_tag *a0);
#ifdef __cplusplus
}
#endif
