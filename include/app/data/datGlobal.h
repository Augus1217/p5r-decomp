#pragma once

#include "types.h"
#include "forward.h"

struct btlChallengeRecord_tag
{
    u32 value;
    u16 flag;
    u8 unk6[2];
};
SIZE_ASSERT(btlChallengeRecord_tag, 8);
OFFSET_ASSERT(btlChallengeRecord_tag, value, 0);
OFFSET_ASSERT(btlChallengeRecord_tag, flag, 4);
OFFSET_ASSERT(btlChallengeRecord_tag, unk6, 6);

struct cmmChatEntry_tag
{
    u8 unk0[8];
    s16 id;
    u8 unka[6];
};
SIZE_ASSERT(cmmChatEntry_tag, 16);
OFFSET_ASSERT(cmmChatEntry_tag, unk0, 0);
OFFSET_ASSERT(cmmChatEntry_tag, id, 8);
OFFSET_ASSERT(cmmChatEntry_tag, unka, 10);

struct cmmChatWork_tag
{
    u8 unk0[8];
    u32 arrival[32];
    cmmChatEntry_tag entry[50];
};
SIZE_ASSERT(cmmChatWork_tag, 936);
OFFSET_ASSERT(cmmChatWork_tag, unk0, 0);
OFFSET_ASSERT(cmmChatWork_tag, arrival, 8);
OFFSET_ASSERT(cmmChatWork_tag, entry, 136);

struct cmmCommunity_s
{
    s32 State;
    u16 ID;
    u16 Lv;
    u16 Point;
    u16 ReversePoint;
    u16 LastEventDay;
    u16 ReverseRECounter;
};
SIZE_ASSERT(cmmCommunity_s, 16);
OFFSET_ASSERT(cmmCommunity_s, State, 0);
OFFSET_ASSERT(cmmCommunity_s, ID, 4);
OFFSET_ASSERT(cmmCommunity_s, Lv, 6);
OFFSET_ASSERT(cmmCommunity_s, Point, 8);
OFFSET_ASSERT(cmmCommunity_s, ReversePoint, 10);
OFFSET_ASSERT(cmmCommunity_s, LastEventDay, 12);
OFFSET_ASSERT(cmmCommunity_s, ReverseRECounter, 14);

struct PACKED cmmWork_s
{
    u16 PromiseID;
    cmmCommunity_s Community[24];
    u8 pad182[2];
    s32 ArbeitPay;
};
SIZE_ASSERT(cmmWork_s, 392);
OFFSET_ASSERT(cmmWork_s, PromiseID, 0);
OFFSET_ASSERT(cmmWork_s, Community, 2);
OFFSET_ASSERT(cmmWork_s, pad182, 386);
OFFSET_ASSERT(cmmWork_s, ArbeitPay, 388);

struct cmpQuestEntry_tag
{
    u8 flag;
    u8 state;
    u16 param;
    u16 order;
    u8 unk6[2];
};
SIZE_ASSERT(cmpQuestEntry_tag, 8);
OFFSET_ASSERT(cmpQuestEntry_tag, flag, 0);
OFFSET_ASSERT(cmpQuestEntry_tag, state, 1);
OFFSET_ASSERT(cmpQuestEntry_tag, param, 2);
OFFSET_ASSERT(cmpQuestEntry_tag, order, 4);
OFFSET_ASSERT(cmpQuestEntry_tag, unk6, 6);

struct cmpQuestWork_tag
{
    u16 count;
    u8 unk2[2];
    cmpQuestEntry_tag entry[100];
};
SIZE_ASSERT(cmpQuestWork_tag, 804);
OFFSET_ASSERT(cmpQuestWork_tag, count, 0);
OFFSET_ASSERT(cmpQuestWork_tag, unk2, 2);
OFFSET_ASSERT(cmpQuestWork_tag, entry, 4);

struct datAnalyze_tag
{
    u32 attr[270];
    u32 flagBits[25];
    u32 knownBits[270];
    u32 testedBits[270];
};
SIZE_ASSERT(datAnalyze_tag, 3340);
OFFSET_ASSERT(datAnalyze_tag, attr, 0);
OFFSET_ASSERT(datAnalyze_tag, flagBits, 1080);
OFFSET_ASSERT(datAnalyze_tag, knownBits, 1180);
OFFSET_ASSERT(datAnalyze_tag, testedBits, 2260);

struct datGlobalCalendarBlob_tag
{
    u8 unk0[4];
    s16 calDay;
    u8 unk6[2];
};
SIZE_ASSERT(datGlobalCalendarBlob_tag, 8);
OFFSET_ASSERT(datGlobalCalendarBlob_tag, unk0, 0);
OFFSET_ASSERT(datGlobalCalendarBlob_tag, calDay, 4);
OFFSET_ASSERT(datGlobalCalendarBlob_tag, unk6, 6);

struct datGlobalChallengeRecord_tag
{
    s32 challengeId;
    s16 challengeIdLo;
    s16 challengeIdHi;
    s32 chapter;
    s16 chapterLo;
    s16 chapterHi;
    s32 stage;
    s16 stageLo;
    s16 stageHi;
    s32 mission;
    s16 missionLo;
    s16 missionHi;
    s32 difficulty;
    s16 difficultyLo;
    s16 difficultyHi;
    s32 score;
    s16 scoreLo;
    s16 scoreHi;
    s32 bestScore;
    s16 bestScoreLo;
    s16 bestScoreHi;
    s32 bestTime;
    s16 bestTimeLo;
    s16 bestTimeHi;
    s32 clearCount;
    s16 clearCountLo;
    s16 clearCountHi;
    s32 failCount;
    s16 failCountLo;
    s16 failCountHi;
    s32 reward;
    s16 rewardLo;
    s16 rewardHi;
    s32 rewardCount;
    s16 rewardCountLo;
    s16 rewardCountHi;
    s32 stamp;
    s16 stampLo;
    s16 stampHi;
    s32 goal;
    s16 goalLo;
    s16 goalHi;
    s32 progress;
    s16 progressLo;
    s16 progressHi;
    s32 flags;
    s16 flagsLo;
    s16 flagsHi;
};
SIZE_ASSERT(datGlobalChallengeRecord_tag, 128);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, challengeId, 0);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, challengeIdLo, 4);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, challengeIdHi, 6);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, chapter, 8);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, chapterLo, 12);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, chapterHi, 14);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, stage, 16);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, stageLo, 20);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, stageHi, 22);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, mission, 24);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, missionLo, 28);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, missionHi, 30);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, difficulty, 32);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, difficultyLo, 36);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, difficultyHi, 38);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, score, 40);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, scoreLo, 44);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, scoreHi, 46);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, bestScore, 48);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, bestScoreLo, 52);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, bestScoreHi, 54);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, bestTime, 56);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, bestTimeLo, 60);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, bestTimeHi, 62);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, clearCount, 64);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, clearCountLo, 68);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, clearCountHi, 70);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, failCount, 72);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, failCountLo, 76);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, failCountHi, 78);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, reward, 80);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, rewardLo, 84);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, rewardHi, 86);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, rewardCount, 88);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, rewardCountLo, 92);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, rewardCountHi, 94);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, stamp, 96);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, stampLo, 100);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, stampHi, 102);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, goal, 104);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, goalLo, 108);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, goalHi, 110);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, progress, 112);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, progressLo, 116);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, progressHi, 118);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, flags, 120);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, flagsLo, 124);
OFFSET_ASSERT(datGlobalChallengeRecord_tag, flagsHi, 126);

struct datGlobalCmmChat_tag
{
    s32 flags;
    s16 entryNum;
    s16 entryMax;
    s32 chatId;
    s32 slotA;
    s32 slotB;
    s32 slotC;
    s32 slotD;
    s32 slotE;
    s32 slotF;
    s32 slotG;
    s32 slotH;
    s32 slotI;
    s32 slotJ;
    s32 slotK;
    s32 slotL;
    s32 slotM;
    s32 slotN;
    s32 slotO;
    s32 slotP;
    s32 slotQ;
    s32 slotR;
    s32 slotS;
    s32 slotT;
    s32 slotU;
    s32 slotV;
    s32 slotW;
    s32 slotX;
    s32 slotY;
    s32 slotZ;
    s32 slotAA;
    s32 slotAB;
    s32 slotAC;
    s32 slotAD;
    s32 slotAE;
    u8 unk88[800];
};
SIZE_ASSERT(datGlobalCmmChat_tag, 936);
OFFSET_ASSERT(datGlobalCmmChat_tag, flags, 0);
OFFSET_ASSERT(datGlobalCmmChat_tag, entryNum, 4);
OFFSET_ASSERT(datGlobalCmmChat_tag, entryMax, 6);
OFFSET_ASSERT(datGlobalCmmChat_tag, chatId, 8);
OFFSET_ASSERT(datGlobalCmmChat_tag, slotA, 12);
OFFSET_ASSERT(datGlobalCmmChat_tag, slotB, 16);
OFFSET_ASSERT(datGlobalCmmChat_tag, slotC, 20);
OFFSET_ASSERT(datGlobalCmmChat_tag, slotD, 24);
OFFSET_ASSERT(datGlobalCmmChat_tag, slotE, 28);
OFFSET_ASSERT(datGlobalCmmChat_tag, slotF, 32);
OFFSET_ASSERT(datGlobalCmmChat_tag, slotG, 36);
OFFSET_ASSERT(datGlobalCmmChat_tag, slotH, 40);
OFFSET_ASSERT(datGlobalCmmChat_tag, slotI, 44);
OFFSET_ASSERT(datGlobalCmmChat_tag, slotJ, 48);
OFFSET_ASSERT(datGlobalCmmChat_tag, slotK, 52);
OFFSET_ASSERT(datGlobalCmmChat_tag, slotL, 56);
OFFSET_ASSERT(datGlobalCmmChat_tag, slotM, 60);
OFFSET_ASSERT(datGlobalCmmChat_tag, slotN, 64);
OFFSET_ASSERT(datGlobalCmmChat_tag, slotO, 68);
OFFSET_ASSERT(datGlobalCmmChat_tag, slotP, 72);
OFFSET_ASSERT(datGlobalCmmChat_tag, slotQ, 76);
OFFSET_ASSERT(datGlobalCmmChat_tag, slotR, 80);
OFFSET_ASSERT(datGlobalCmmChat_tag, slotS, 84);
OFFSET_ASSERT(datGlobalCmmChat_tag, slotT, 88);
OFFSET_ASSERT(datGlobalCmmChat_tag, slotU, 92);
OFFSET_ASSERT(datGlobalCmmChat_tag, slotV, 96);
OFFSET_ASSERT(datGlobalCmmChat_tag, slotW, 100);
OFFSET_ASSERT(datGlobalCmmChat_tag, slotX, 104);
OFFSET_ASSERT(datGlobalCmmChat_tag, slotY, 108);
OFFSET_ASSERT(datGlobalCmmChat_tag, slotZ, 112);
OFFSET_ASSERT(datGlobalCmmChat_tag, slotAA, 116);
OFFSET_ASSERT(datGlobalCmmChat_tag, slotAB, 120);
OFFSET_ASSERT(datGlobalCmmChat_tag, slotAC, 124);
OFFSET_ASSERT(datGlobalCmmChat_tag, slotAD, 128);
OFFSET_ASSERT(datGlobalCmmChat_tag, slotAE, 132);
OFFSET_ASSERT(datGlobalCmmChat_tag, unk88, 136);

struct datGlobalHeroNamePart_tag
{
    u8 nameChrA;
    u8 nameChrB;
    u8 nameChrC;
    u8 nameChrD;
    u8 nameChrE;
    u8 nameChrF;
    u8 nameChrG;
    u8 nameChrH;
    u8 nameChrI;
    u8 nameChrJ;
    u8 nameChrK;
    u8 nameChrL;
    u8 nameChrM;
    u8 nameChrN;
    u8 nameChrO;
    u8 nameChrP;
    u8 nameChrQ;
    u8 nameChrR;
    u8 nameChrS;
    u8 nameChrT;
};
SIZE_ASSERT(datGlobalHeroNamePart_tag, 20);
OFFSET_ASSERT(datGlobalHeroNamePart_tag, nameChrA, 0);
OFFSET_ASSERT(datGlobalHeroNamePart_tag, nameChrB, 1);
OFFSET_ASSERT(datGlobalHeroNamePart_tag, nameChrC, 2);
OFFSET_ASSERT(datGlobalHeroNamePart_tag, nameChrD, 3);
OFFSET_ASSERT(datGlobalHeroNamePart_tag, nameChrE, 4);
OFFSET_ASSERT(datGlobalHeroNamePart_tag, nameChrF, 5);
OFFSET_ASSERT(datGlobalHeroNamePart_tag, nameChrG, 6);
OFFSET_ASSERT(datGlobalHeroNamePart_tag, nameChrH, 7);
OFFSET_ASSERT(datGlobalHeroNamePart_tag, nameChrI, 8);
OFFSET_ASSERT(datGlobalHeroNamePart_tag, nameChrJ, 9);
OFFSET_ASSERT(datGlobalHeroNamePart_tag, nameChrK, 10);
OFFSET_ASSERT(datGlobalHeroNamePart_tag, nameChrL, 11);
OFFSET_ASSERT(datGlobalHeroNamePart_tag, nameChrM, 12);
OFFSET_ASSERT(datGlobalHeroNamePart_tag, nameChrN, 13);
OFFSET_ASSERT(datGlobalHeroNamePart_tag, nameChrO, 14);
OFFSET_ASSERT(datGlobalHeroNamePart_tag, nameChrP, 15);
OFFSET_ASSERT(datGlobalHeroNamePart_tag, nameChrQ, 16);
OFFSET_ASSERT(datGlobalHeroNamePart_tag, nameChrR, 17);
OFFSET_ASSERT(datGlobalHeroNamePart_tag, nameChrS, 18);
OFFSET_ASSERT(datGlobalHeroNamePart_tag, nameChrT, 19);

struct datGlobalNameBlock_tag
{
    u8 unk0[155];
    u8 initFlag;
    u8 unk9c[51];
    u8 readyFlag;
    u8 unkd0[184];
    u8 langId;
    u8 regionId;
    u8 unk18a[6];
};
SIZE_ASSERT(datGlobalNameBlock_tag, 400);
OFFSET_ASSERT(datGlobalNameBlock_tag, unk0, 0);
OFFSET_ASSERT(datGlobalNameBlock_tag, initFlag, 155);
OFFSET_ASSERT(datGlobalNameBlock_tag, unk9c, 156);
OFFSET_ASSERT(datGlobalNameBlock_tag, readyFlag, 207);
OFFSET_ASSERT(datGlobalNameBlock_tag, unkd0, 208);
OFFSET_ASSERT(datGlobalNameBlock_tag, langId, 392);
OFFSET_ASSERT(datGlobalNameBlock_tag, regionId, 393);
OFFSET_ASSERT(datGlobalNameBlock_tag, unk18a, 394);

struct datGlobalNameSrc_tag
{
    u8 unk0[392];
    u8 langId;
    u8 regionId;
};
SIZE_ASSERT(datGlobalNameSrc_tag, 394);
OFFSET_ASSERT(datGlobalNameSrc_tag, unk0, 0);
OFFSET_ASSERT(datGlobalNameSrc_tag, langId, 392);
OFFSET_ASSERT(datGlobalNameSrc_tag, regionId, 393);

struct datGlobalName_tag
{
    u8 unk0[103];
    u8 pendingFlag;
    u8 unk68[51];
    u8 dirtyFlag;
    u8 unk9c[51];
    u8 readyFlag;
    u8 unkd0[8];
    s64 unkd8;
    u8 unke0[3];
    u8 editFlag;
    u8 unke4[19];
    u8 saveFlag;
    u8 unkf8[39];
    u8 errFlag;
    f32 nameBuf;
    u8 unk124[4];
    f32 unk128;
    u8 unk12c[4];
    f32 unk130;
    f32 unk134;
    s32 unk138;
    u8 unk13c[60];
    s32 unk178;
    u8 unk17c[4];
    f32 unk180;
    u8 unk184[3];
    u8 validFlag;
    s16 langId;
    u8 unk18a[2];
    s32 unk18c;
};
SIZE_ASSERT(datGlobalName_tag, 400);
OFFSET_ASSERT(datGlobalName_tag, unk0, 0);
OFFSET_ASSERT(datGlobalName_tag, pendingFlag, 103);
OFFSET_ASSERT(datGlobalName_tag, unk68, 104);
OFFSET_ASSERT(datGlobalName_tag, dirtyFlag, 155);
OFFSET_ASSERT(datGlobalName_tag, unk9c, 156);
OFFSET_ASSERT(datGlobalName_tag, readyFlag, 207);
OFFSET_ASSERT(datGlobalName_tag, unkd0, 208);
OFFSET_ASSERT(datGlobalName_tag, unkd8, 216);
OFFSET_ASSERT(datGlobalName_tag, unke0, 224);
OFFSET_ASSERT(datGlobalName_tag, editFlag, 227);
OFFSET_ASSERT(datGlobalName_tag, unke4, 228);
OFFSET_ASSERT(datGlobalName_tag, saveFlag, 247);
OFFSET_ASSERT(datGlobalName_tag, unkf8, 248);
OFFSET_ASSERT(datGlobalName_tag, errFlag, 287);
OFFSET_ASSERT(datGlobalName_tag, nameBuf, 288);
OFFSET_ASSERT(datGlobalName_tag, unk124, 292);
OFFSET_ASSERT(datGlobalName_tag, unk128, 296);
OFFSET_ASSERT(datGlobalName_tag, unk12c, 300);
OFFSET_ASSERT(datGlobalName_tag, unk130, 304);
OFFSET_ASSERT(datGlobalName_tag, unk134, 308);
OFFSET_ASSERT(datGlobalName_tag, unk138, 312);
OFFSET_ASSERT(datGlobalName_tag, unk13c, 316);
OFFSET_ASSERT(datGlobalName_tag, unk178, 376);
OFFSET_ASSERT(datGlobalName_tag, unk17c, 380);
OFFSET_ASSERT(datGlobalName_tag, unk180, 384);
OFFSET_ASSERT(datGlobalName_tag, unk184, 388);
OFFSET_ASSERT(datGlobalName_tag, validFlag, 391);
OFFSET_ASSERT(datGlobalName_tag, langId, 392);
OFFSET_ASSERT(datGlobalName_tag, unk18a, 394);
OFFSET_ASSERT(datGlobalName_tag, unk18c, 396);

struct datGlobalPartyRecord_tag
{
    u8 unk0[2];
    s16 memberId;
    s16 memberLv;
    s16 memberHp;
    s16 memberMaxHp;
    s16 memberSp;
    s16 memberMaxSp;
    s16 memberExp;
    s16 memberFlags;
    s16 memberSlot;
    u8 unk14[4];
};
SIZE_ASSERT(datGlobalPartyRecord_tag, 24);
OFFSET_ASSERT(datGlobalPartyRecord_tag, unk0, 0);
OFFSET_ASSERT(datGlobalPartyRecord_tag, memberId, 2);
OFFSET_ASSERT(datGlobalPartyRecord_tag, memberLv, 4);
OFFSET_ASSERT(datGlobalPartyRecord_tag, memberHp, 6);
OFFSET_ASSERT(datGlobalPartyRecord_tag, memberMaxHp, 8);
OFFSET_ASSERT(datGlobalPartyRecord_tag, memberSp, 10);
OFFSET_ASSERT(datGlobalPartyRecord_tag, memberMaxSp, 12);
OFFSET_ASSERT(datGlobalPartyRecord_tag, memberExp, 14);
OFFSET_ASSERT(datGlobalPartyRecord_tag, memberFlags, 16);
OFFSET_ASSERT(datGlobalPartyRecord_tag, memberSlot, 18);
OFFSET_ASSERT(datGlobalPartyRecord_tag, unk14, 20);

struct datGlobalPcParam_tag
{
    u8 unk0[2];
    s16 minVal;
    s16 maxVal;
    s16 stepVal;
    s16 limitVal;
    u8 unka[6];
};
SIZE_ASSERT(datGlobalPcParam_tag, 16);
OFFSET_ASSERT(datGlobalPcParam_tag, unk0, 0);
OFFSET_ASSERT(datGlobalPcParam_tag, minVal, 2);
OFFSET_ASSERT(datGlobalPcParam_tag, maxVal, 4);
OFFSET_ASSERT(datGlobalPcParam_tag, stepVal, 6);
OFFSET_ASSERT(datGlobalPcParam_tag, limitVal, 8);
OFFSET_ASSERT(datGlobalPcParam_tag, unka, 10);

struct datGlobalPlayerBuffer_tag
{
    u8 unk0[70];
    s16 savedId;
};
SIZE_ASSERT(datGlobalPlayerBuffer_tag, 72);
OFFSET_ASSERT(datGlobalPlayerBuffer_tag, unk0, 0);
OFFSET_ASSERT(datGlobalPlayerBuffer_tag, savedId, 70);

struct datGlobalRecordCopy_tag
{
    u8 unk0[198];
    u8 langId;
    u8 regionId;
    u8 unkc8[8];
};
SIZE_ASSERT(datGlobalRecordCopy_tag, 208);
OFFSET_ASSERT(datGlobalRecordCopy_tag, unk0, 0);
OFFSET_ASSERT(datGlobalRecordCopy_tag, langId, 198);
OFFSET_ASSERT(datGlobalRecordCopy_tag, regionId, 199);
OFFSET_ASSERT(datGlobalRecordCopy_tag, unkc8, 200);

struct datGlobalRecord_tag
{
    u8 unk0[198];
    s16 langId;
    u8 unkc8[8];
};
SIZE_ASSERT(datGlobalRecord_tag, 208);
OFFSET_ASSERT(datGlobalRecord_tag, unk0, 0);
OFFSET_ASSERT(datGlobalRecord_tag, langId, 198);
OFFSET_ASSERT(datGlobalRecord_tag, unkc8, 200);

struct datGlobalSaveRecord_tag
{
    u8 unk0[198];
    u8 langId;
    u8 regionId;
};
SIZE_ASSERT(datGlobalSaveRecord_tag, 200);
OFFSET_ASSERT(datGlobalSaveRecord_tag, unk0, 0);
OFFSET_ASSERT(datGlobalSaveRecord_tag, langId, 198);
OFFSET_ASSERT(datGlobalSaveRecord_tag, regionId, 199);

struct datGlobalTrophyRecord_tag
{
    u8 kind;
    u8 unk1[1];
    u8 state;
    u8 rank;
    u8 level;
    u8 unk5[101];
    s16 score;
    u8 progress;
    u8 achieved;
    u8 hidden;
    u8 shown;
};
SIZE_ASSERT(datGlobalTrophyRecord_tag, 112);
OFFSET_ASSERT(datGlobalTrophyRecord_tag, kind, 0);
OFFSET_ASSERT(datGlobalTrophyRecord_tag, unk1, 1);
OFFSET_ASSERT(datGlobalTrophyRecord_tag, state, 2);
OFFSET_ASSERT(datGlobalTrophyRecord_tag, rank, 3);
OFFSET_ASSERT(datGlobalTrophyRecord_tag, level, 4);
OFFSET_ASSERT(datGlobalTrophyRecord_tag, unk5, 5);
OFFSET_ASSERT(datGlobalTrophyRecord_tag, score, 106);
OFFSET_ASSERT(datGlobalTrophyRecord_tag, progress, 108);
OFFSET_ASSERT(datGlobalTrophyRecord_tag, achieved, 109);
OFFSET_ASSERT(datGlobalTrophyRecord_tag, hidden, 110);
OFFSET_ASSERT(datGlobalTrophyRecord_tag, shown, 111);

struct datGlobal_8812F0_ret_t
{
    u8 unk0[8];
    s32 slotNum;
    s16 slotList;
    u8 pad_e[2];
};
SIZE_ASSERT(datGlobal_8812F0_ret_t, 16);
OFFSET_ASSERT(datGlobal_8812F0_ret_t, unk0, 0);
OFFSET_ASSERT(datGlobal_8812F0_ret_t, slotNum, 8);
OFFSET_ASSERT(datGlobal_8812F0_ret_t, slotList, 12);

struct datGlobal_882400_ret_t
{
    u8 unk0[8];
    s64 pNewsHead;
    s64 pNewsNext;
    s64 pNewsData;
};
SIZE_ASSERT(datGlobal_882400_ret_t, 32);
OFFSET_ASSERT(datGlobal_882400_ret_t, unk0, 0);
OFFSET_ASSERT(datGlobal_882400_ret_t, pNewsHead, 8);
OFFSET_ASSERT(datGlobal_882400_ret_t, pNewsNext, 16);
OFFSET_ASSERT(datGlobal_882400_ret_t, pNewsData, 24);

struct datShopStockHead_tag
{
    s16 stockId;
    s16 stockCount;
    s16 stockPrice;
    s16 stockLimit;
    s16 stockRate;
    s16 stockMin;
    s16 stockMax;
    s16 stockFlags;
    s16 stockKind;
    s16 stockSlot;
    s16 stockGroup;
    s16 stockLevel;
    s16 stockTimer;
    s16 stockStep;
    s16 stockBase;
    s16 stockOffset;
    s16 stockMode;
    s16 stockScale;
    s16 stockWeight;
    s16 stockBonus;
    s16 stockDiscount;
    s16 stockSold;
    s16 stockRestock;
    s16 stockHold;
    s16 stockVariant;
    s16 stockTier;
    s16 stockRank;
    s16 stockCost;
    s16 stockSeason;
    s16 stockOrder;
};
SIZE_ASSERT(datShopStockHead_tag, 60);
OFFSET_ASSERT(datShopStockHead_tag, stockId, 0);
OFFSET_ASSERT(datShopStockHead_tag, stockCount, 2);
OFFSET_ASSERT(datShopStockHead_tag, stockPrice, 4);
OFFSET_ASSERT(datShopStockHead_tag, stockLimit, 6);
OFFSET_ASSERT(datShopStockHead_tag, stockRate, 8);
OFFSET_ASSERT(datShopStockHead_tag, stockMin, 10);
OFFSET_ASSERT(datShopStockHead_tag, stockMax, 12);
OFFSET_ASSERT(datShopStockHead_tag, stockFlags, 14);
OFFSET_ASSERT(datShopStockHead_tag, stockKind, 16);
OFFSET_ASSERT(datShopStockHead_tag, stockSlot, 18);
OFFSET_ASSERT(datShopStockHead_tag, stockGroup, 20);
OFFSET_ASSERT(datShopStockHead_tag, stockLevel, 22);
OFFSET_ASSERT(datShopStockHead_tag, stockTimer, 24);
OFFSET_ASSERT(datShopStockHead_tag, stockStep, 26);
OFFSET_ASSERT(datShopStockHead_tag, stockBase, 28);
OFFSET_ASSERT(datShopStockHead_tag, stockOffset, 30);
OFFSET_ASSERT(datShopStockHead_tag, stockMode, 32);
OFFSET_ASSERT(datShopStockHead_tag, stockScale, 34);
OFFSET_ASSERT(datShopStockHead_tag, stockWeight, 36);
OFFSET_ASSERT(datShopStockHead_tag, stockBonus, 38);
OFFSET_ASSERT(datShopStockHead_tag, stockDiscount, 40);
OFFSET_ASSERT(datShopStockHead_tag, stockSold, 42);
OFFSET_ASSERT(datShopStockHead_tag, stockRestock, 44);
OFFSET_ASSERT(datShopStockHead_tag, stockHold, 46);
OFFSET_ASSERT(datShopStockHead_tag, stockVariant, 48);
OFFSET_ASSERT(datShopStockHead_tag, stockTier, 50);
OFFSET_ASSERT(datShopStockHead_tag, stockRank, 52);
OFFSET_ASSERT(datShopStockHead_tag, stockCost, 54);
OFFSET_ASSERT(datShopStockHead_tag, stockSeason, 56);
OFFSET_ASSERT(datShopStockHead_tag, stockOrder, 58);

struct fclArbeit_tag
{
    u16 flag;
    u8 value;
    u8 level;
};
SIZE_ASSERT(fclArbeit_tag, 4);
OFFSET_ASSERT(fclArbeit_tag, flag, 0);
OFFSET_ASSERT(fclArbeit_tag, value, 2);
OFFSET_ASSERT(fclArbeit_tag, level, 3);

struct fclArbeitWork_tag
{
    u32 unk0;
    fclArbeit_tag arbeit[10];
};
SIZE_ASSERT(fclArbeitWork_tag, 44);
OFFSET_ASSERT(fclArbeitWork_tag, unk0, 0);
OFFSET_ASSERT(fclArbeitWork_tag, arbeit, 4);

struct fclPublicShopBuyItem_tag
{
    u16 itemId;
    u8 unk2[2];
    u32 num;
    u8 flag;
    u8 unk9[7];
};
SIZE_ASSERT(fclPublicShopBuyItem_tag, 16);
OFFSET_ASSERT(fclPublicShopBuyItem_tag, itemId, 0);
OFFSET_ASSERT(fclPublicShopBuyItem_tag, unk2, 2);
OFFSET_ASSERT(fclPublicShopBuyItem_tag, num, 4);
OFFSET_ASSERT(fclPublicShopBuyItem_tag, flag, 8);
OFFSET_ASSERT(fclPublicShopBuyItem_tag, unk9, 9);

struct fclPublicShopBuy_tag
{
    fclPublicShopBuyItem_tag item[30];
    u32 total;
};
SIZE_ASSERT(fclPublicShopBuy_tag, 484);
OFFSET_ASSERT(fclPublicShopBuy_tag, item, 0);
OFFSET_ASSERT(fclPublicShopBuy_tag, total, 480);

struct fclPublicShopStock_tag
{
    u8 unk0[60];
    u8 stock[62];
};
SIZE_ASSERT(fclPublicShopStock_tag, 122);
OFFSET_ASSERT(fclPublicShopStock_tag, unk0, 0);
OFFSET_ASSERT(fclPublicShopStock_tag, stock, 60);

struct fldStampCard_tag
{
    u32 bit;
    u8 point;
    u8 unk5[3];
};
SIZE_ASSERT(fldStampCard_tag, 8);
OFFSET_ASSERT(fldStampCard_tag, bit, 0);
OFFSET_ASSERT(fldStampCard_tag, point, 4);
OFFSET_ASSERT(fldStampCard_tag, unk5, 5);

struct fldStamp_tag
{
    fldStampCard_tag card[12];
    u32 total;
    u32 unk64;
};
SIZE_ASSERT(fldStamp_tag, 104);
OFFSET_ASSERT(fldStamp_tag, card, 0);
OFFSET_ASSERT(fldStamp_tag, total, 96);
OFFSET_ASSERT(fldStamp_tag, unk64, 100);

struct scrTrophy_tag
{
    u8 unk0[128];
    u64 request;
};
SIZE_ASSERT(scrTrophy_tag, 136);
OFFSET_ASSERT(scrTrophy_tag, unk0, 0);
OFFSET_ASSERT(scrTrophy_tag, request, 128);

#ifdef __cplusplus
extern "C" {
#endif
s64 datGlobalRecordCopy(s64 a1, s64 a1_);
void datGlobalRecordInit(datGlobalRecord_tag *a0, u8 *a1);
void datGlobalRecordFromName(datGlobalRecordCopy_tag *a0, datGlobalNameSrc_tag *a1);
void datGlobalNameLoad(datGlobalNameBlock_tag *a0, datGlobalSaveRecord_tag *a1);
datUnit_tag *datGetPlayerUnit(u16 pcID);
u16 datGetPartyID(s32 index);
s32 datGetPartyIndex(u16 pcID);
void datSetPartyID(s32 index, s16 id);
char datIsPartyExists(s16 id);
s32 datGetPartyBlank(void);
char datIsJoinInBattle(s16 id);
datItemBag_tag *datGetItemBag(void);
datAnalyze_tag *datGetAnalyze(void);
u32 datGetMoney(void);
void datSetMoney(u32 money);
u32 datAddMoney(s32 add);
s64 datPersonaBookGetFlag(s64 a1);
void datRegistPersonaBook(datPersonaWork_tag *pWork);
void datClearPersonaBook(void);
datPersonaWork_tag *datGetPersonaBook(u16 id);
s64 datGlobalIsLangCompatible(s64 a1);
const char *datGlobalGetLastName(void);
s64 datGlobalGetFirstName(void);
s64 datGlobalGetSecondName(void);
s64 datGlobalGetSaveFirstName(void);
s64 datGlobalGetSaveSecondName(void);
void datSetHeroName(datGlobalHeroNamePart_tag *pFirst, datGlobalHeroNamePart_tag *pLast, const char *pName);
s64 datGlobalGetHeroNamePtr(void);
s64 datGlobalGetHeroNameText(void);
s64 datGlobalSetNameEntry(s64 a1, s64 a1_);
s64 datGlobalBackup(void);
s64 datGlobalRestore(s64 a1);
s64 datGlobalIsSlotFlagClear(void);
s64 datGlobalGetLangId(void);
s64 datGlobalIsSlotFlagClear2(void);
s64 datGlobalGetSlotLangId(void);
cmpQuestWork_tag *datGlobalGetQuestWork(void);
fclPublicShopStock_tag *datGlobalGetPublicShopStock(void);
fclPublicShopBuy_tag *datGlobalGetPublicShopBuy(void);
datGlobal_8812F0_ret_t *datGlobalGetSchedulerWork(void);
cmmChatWork_tag *datGetChatWork(void);
datLocalWork_tag *datGlobalGetLocalSave(void);
fldStamp_tag *datGlobalGetStamp(void);
scrTrophy_tag *datGlobalGetTrophy(void);
s64 datGlobalGetSkillCardCopy(void);
s64 datGlobalGetChallengeExt(void);
s64 datGlobalGetPlayTime(void);
void datGlobalSetPlayTime(s64 a0);
s32 datGlobalGetUnitFirstWord(datUnit_tag *a0);
void datGlobalSetUnitFirstWord(datUnit_tag *a1, s16 a1_);
s32 datGlobalGetUnitSecondWord(datUnit_tag *a0);
void datGlobalSetUnitSecondWord(datUnit_tag *a1, s16 a1_);
s64 datGlobalGetMiscWord(void);
void datGlobalSetMiscWord(s64 a0);
void datGlobalSetMiscDwordFirst(s64 a0);
s64 datGlobalGetMiscDwordSecond(void);
void datGlobalSetMiscDwordSecond(s64 a0);
s64 datGlobalClearMiscSaveData(void);
s64 datGlobalGetNetAction(void);
s64 datGetCustomTypeTable(void);
s64 datGlobalGetSdlScheduler(void);
btlChallengeRecord_tag *datGlobalGetChallengeRecords(void);
void datInitialize(void);
void datGlobalBuildShopStock(void *a0);
void datSetCounter(s32 cntNo, s32 n);
void datGlobalNameInit(datGlobalName_tag *a0);
void datGlobalSaveTemporary(void);
char datGetFlag(s32 flagNo);
void datSetFlag(s32 flagNo, char b);
s64 datGlobalGetValue(u32 a0);
s64 datGlobalCounterInc(s64 a1);
void datGlobalCounterDec(s32 a0);
cmmWork_s *datGlobalGetCmmWork(void);
s64 datGlobalGetCmmCommon(void);
datGlobal_882400_ret_t *datGlobalGetNetNewsPaper(void);
fclArbeitWork_tag *datGetArbeit(void);
bool datGlobalGetNpcBit(s32 id);
void datGlobalSetNpcBit(s32 id, bool on);
s64 datGlobalGetNpcQuest(s32 index);
void datGlobalNpcQuestStart(s32 id);
void datGlobalNpcQuestEnd(s32 id);
void datClearCounterAll(void);
s64 datGlobalStorePlayer(u32 version, s16 slot, u8 *dst);
s64 datGlobalLoadPlayer(u32 a0, s16 a1, datGlobalPlayerBuffer_tag *a2);
u16 *datGlobalStoreParty(u32 version, s16 slot, datGlobalPartyRecord_tag *dst);
u16 *datGlobalLoadParty(u32 version, s16 slot, datGlobalPartyRecord_tag *src);
s64 datGlobalStoreItemBag(u32 version, s16 slot, u8 *dst);
void datGlobalSwapItemBag(u8 *bag);
s64 datGlobalLoadItemBag(u32 version, s16 slot, u8 *src);
s64 datGlobalStoreItemBagPad(u32 version, s16 flags, void *pStream);
s64 datGlobalLoadItemBagPad(u32 version, s16 flags, void *pStream);
s64 datGlobalStoreFlag(u32 version, s16 flags, void *pStream);
void datGlobalByteSwapFlag(u32 *a0);
s64 datGlobalLoadFlag(u32 version, s16 flags, void *pStream);
s64 datGlobalStoreCounter(u32 version, s16 flags, void *pStream);
s64 datGlobalLoadCounter(u32 version, s16 flags, void *pStream);
s64 datGlobalStorePersonaBook(u32 version, s16 flags, void *pStream);
s64 datGlobalLoadPersonaBook(u32 version, s16 flags, void *pStream);
s64 datGlobalStoreAnalyze(u32 version, s16 flags, void *pStream);
void datGlobalSwapAnalyze(s64 a0);
s64 datGlobalLoadAnalyze(u32 version, s16 flags, void *pStream);
u16 *datGlobalStoreCalendar(u32 version, s16 flags, datGlobalCalendarBlob_tag *pBlob);
s64 datGlobalLoadCalendar(u32 version, s16 flags, void *pStream);
s64 datGlobalStoreShop(u32 version, s16 flags, void *pStream);
s64 datGlobalShopDataLoad(u32 version, s16 flags, s64 buf);
s64 datGlobalCmmWorkStore(u32 version, s16 flags, s64 buf);
u16 *datGlobalCmmWorkLoad(u32 version, s16 flags, u16 *buf);
u16 *datGlobalPcParamStore(u32 version, s16 flags, datGlobalPcParam_tag *buf);
s64 datGlobalPcParamLoad(u32 version, s16 flags, s64 buf);
s64 datGlobalHeroNameStore(u32 version, s16 flags, s64 buf);
s64 datGlobalLoad(s64 a1, s64 a1_, s64 a3);
u16 *datGlobalQuestStore(u32 version, s16 flags, u16 *buf);
s64 datGlobalQuestLoad(u32 version, s16 flags, s64 buf);
s16 datPCGetPcParam(s16 id, s16 type);
s16 datPCGetPcParamLv(s16 type);
s16 datPCCnvPcParamLv(s16 type, s16 param);
u32 datGlobalPcParamExpSum(s16 pcId, s32 count);
u32 datGlobalPcParamExpSumExceptLast(s16 pcId, s32 count);
void datPCSetPcParam(s16 id, s16 type, s16 num);
s64 datStore_shop(s64 a1, s64 a1_, s64 a3);
s64 datLoad_shop(s64 a1, s64 a1_, s64 a3);
s64 datGlobalConvertLegacyShopStock(s64 a1, s64 a1_);
s64 datGlobalFclShopBuyStore(u32 version, s16 flags, s64 buf);
s64 datGlobalFclShopBuyLoad(u32 version, s16 flags, s64 buf);
s64 datGlobalSchedulerStore(u32 version, s16 flags, s64 buf);
s64 datGlobalSchedulerLoad(u32 version, s16 flags, s64 buf);
s64 datGlobalStoreCmmChat(u32 version, s16 flags, void *pStream);
s64 datGlobalLoadCmmChat(u32 a0, s16 a1, void *a2);
s64 datGlobalNpcBitStore(u32 version, s16 flags, s64 buf);
s64 datGlobalNpcBitLoad(u32 version, s16 flags, s64 buf);
s64 datGlobalNpcQuestStore(u32 version, s16 flags, s64 buf);
s64 datGlobalNpcQuestLoad(u32 version, s16 flags, s64 buf);
s64 datGlobalPanelStore(u32 version, s16 flags, s64 buf);
void datGlobalPanelByteSwap(u32 *buf);
s64 datGlobalPanelLoad(u32 version, s16 flags, s64 buf);
s64 datGlobalFldLocalStore(u32 saveVersion, s16 flags, void *pBuf);
s64 datGlobalFldLocalLoad(u32 saveVersion, s16 flags, void *pBuf);
s64 datGlobalPlayTimeStore(u32 saveVersion, s16 flags, void *pBuf);
s64 datGlobalPlayTimeLoad(u32 saveVersion, s16 flags, void *pBuf);
s64 datGlobalCmmCommonStore(u32 saveVersion, s16 flags, void *pBuf);
s64 datGlobalCmmCommonLoad(u32 saveVersion, s16 flags, void *pBuf);
s64 datGlobalNetNewsPaperStore(u32 saveVersion, s16 flags, void *pBuf);
s64 datGlobalNetNewsPaperLoad(u32 saveVersion, s16 flags, void *pBuf);
s64 datGlobalFclArbeitStore(u32 saveVersion, s16 flags, void *pBuf);
s64 datGlobalFclArbeitLoad(u32 saveVersion, s16 flags, void *pBuf);
s64 datGlobalScrTrophyStore(u32 saveVersion, s16 flags, void *pBuf);
s64 datGlobalScrTrophyLoad(u32 a0, s16 a1, datGlobalTrophyRecord_tag *a2);
s64 datGlobalFclSkillCardStore(u32 saveVersion, s16 flags, void *pBuf);
s64 datGlobalFclSkillCardLoad(u32 saveVersion, s16 flags, void *pBuf);
s64 datStoreChallengeExt(s64 a1, s64 a1_, s64 a3);
s64 datLoadChallengeExt(s64 a1, s64 a1_, s64 a3);
s64 datGlobalMiscSaveStore(u32 saveVersion, s16 flags, void *pBuf);
void datGlobalMiscSaveSwap(s64 a0);
s64 datGlobalMiscSaveLoad(u32 a0, s16 a1, void *a2);
s64 datGlobalCasinoStore(u32 saveVersion, s16 flags, void *pBuf);
s64 datGlobalCasinoLoad(u32 saveVersion, s16 flags, void *pBuf);
u8 *datGlobalSoundAppStore(u32 version, u32 flags, u8 *buf);
u8 *datGlobalSoundAppLoad(u32 version, u32 flags, u8 *buf);
void *datGlobalLoadNetAction(u32 index, u32 flags, void *pDst);
void *datGlobalStoreNetAction(u32 index, u32 flags, void *pSrc);
u8 *datGlobalFldStampStore(u32 version, u32 flags, u8 *buf);
u8 *datGlobalFldStampLoad(u32 version, u32 flags, u8 *buf);
u8 *datGlobalLoadStampPad(u32 index, s64 flags, u8 *pDst);
u8 *datGlobalStoreStampPad(u32 index, s64 flags, u8 *pSrc);
u8 *datGlobalSchedulerStore_0(u32 version, u32 flags, u8 *buf);
u8 *datGlobalSchedulerLoad_0(u32 version, u32 flags, u8 *buf);
u8 *datGlobalChallengeStore(u32 version, u32 flags, u8 *buf);
u8 *datGlobalChallengeLoad(u32 version, u32 flags, u8 *buf);
void datGlobalStoreBackup(u16 slot);
void datGlobalLoadBackup(u16 slot);
char datGlobalCheckBackup(u16 slot);
void datGlobalClearBackup(u16 slot);
s64 datFreeBackupSlots(void);
s64 datGlobalBackupSave(void);
s64 datGlobalBackupLoad(void);
s64 datFreeBuffer(void);
s64 datGlobalLoadTemporary(void);
void datSaveSwapEntries(u16 *a0);
u16 *datGlobalByteSwapRecord(datShopStockHead_tag *pRecord);
void datGlobalSwapCmmChat(datGlobalCmmChat_tag *a0);
void datGlobalChallengeRecordBswap(datGlobalChallengeRecord_tag *a0);
s64 datGlobalDispatchValue(u16 id);
s64 datGetCustomTypeName(s64 a1);
s64 datGlobalDispatchLookup(u16 id);
s64 datGlobalDispatchCall(u16 id);
s64 datGetItemTableValue(s64 a1);
s64 datGlobalWeaponGet(u16 index);
s64 datGlobalArmorGet(u16 index);
s64 datGlobalAccessoryGet(u16 index);
s64 datGlobalConsumableGet(u16 index);
s64 datGlobalEventGet(u16 index);
#ifdef __cplusplus
}
#endif
