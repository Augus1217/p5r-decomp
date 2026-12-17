#pragma once

#include "types.h"
#include "forward.h"

struct btlPersonaStatusParam_tag
{
    s32 flags;
    u8 unk4[2];
    s16 personaId;
    s16 skillCount;
    u8 raceId;
    u8 level;
    u8 unkc[2];
    u8 strength;
    u8 magic;
    u8 endurance;
    u8 agility;
    u8 luck;
    u8 strengthUp;
    u8 magicUp;
    u8 enduranceUp;
    u8 agilityUp;
    u8 luckUp;
    u8 unk18[8];
    u8 successionAgilityUp;
    u8 successionLuckUp;
    u8 unk22[4];
    u8 equipLuckUp;
    u8 pad_27[1];
    s32 statusBits;
    u8 affinityEnemy;
    u8 pad_2d[3];
    s32 affinityFire;
    s32 affinityIce;
    s32 affinityElec;
    s32 affinityWind;
    s32 affinityPsy;
    s32 affinityNuke;
    s32 affinityBless;
    s32 affinityCurse;
    s32 affinityMisc;
    s32 ailmentFlags;
    u8 buffAtk;
    u8 buffDef;
    u8 buffAgi;
    u8 buffLuk;
    u8 buffHit;
    u8 buffEva;
    u8 affinityEnemyRank;
    u8 affinityFireRank;
    u8 affinityIceRank;
    u8 affinityElecRank;
    u8 unk5e[18];
    s32 unk70;
};
SIZE_ASSERT(btlPersonaStatusParam_tag, 120);
OFFSET_ASSERT(btlPersonaStatusParam_tag, flags, 0);
OFFSET_ASSERT(btlPersonaStatusParam_tag, unk4, 4);
OFFSET_ASSERT(btlPersonaStatusParam_tag, personaId, 6);
OFFSET_ASSERT(btlPersonaStatusParam_tag, skillCount, 8);
OFFSET_ASSERT(btlPersonaStatusParam_tag, raceId, 10);
OFFSET_ASSERT(btlPersonaStatusParam_tag, level, 11);
OFFSET_ASSERT(btlPersonaStatusParam_tag, unkc, 12);
OFFSET_ASSERT(btlPersonaStatusParam_tag, strength, 14);
OFFSET_ASSERT(btlPersonaStatusParam_tag, magic, 15);
OFFSET_ASSERT(btlPersonaStatusParam_tag, endurance, 16);
OFFSET_ASSERT(btlPersonaStatusParam_tag, agility, 17);
OFFSET_ASSERT(btlPersonaStatusParam_tag, luck, 18);
OFFSET_ASSERT(btlPersonaStatusParam_tag, strengthUp, 19);
OFFSET_ASSERT(btlPersonaStatusParam_tag, magicUp, 20);
OFFSET_ASSERT(btlPersonaStatusParam_tag, enduranceUp, 21);
OFFSET_ASSERT(btlPersonaStatusParam_tag, agilityUp, 22);
OFFSET_ASSERT(btlPersonaStatusParam_tag, luckUp, 23);
OFFSET_ASSERT(btlPersonaStatusParam_tag, unk18, 24);
OFFSET_ASSERT(btlPersonaStatusParam_tag, successionAgilityUp, 32);
OFFSET_ASSERT(btlPersonaStatusParam_tag, successionLuckUp, 33);
OFFSET_ASSERT(btlPersonaStatusParam_tag, unk22, 34);
OFFSET_ASSERT(btlPersonaStatusParam_tag, equipLuckUp, 38);
OFFSET_ASSERT(btlPersonaStatusParam_tag, statusBits, 40);
OFFSET_ASSERT(btlPersonaStatusParam_tag, affinityEnemy, 44);
OFFSET_ASSERT(btlPersonaStatusParam_tag, affinityFire, 48);
OFFSET_ASSERT(btlPersonaStatusParam_tag, affinityIce, 52);
OFFSET_ASSERT(btlPersonaStatusParam_tag, affinityElec, 56);
OFFSET_ASSERT(btlPersonaStatusParam_tag, affinityWind, 60);
OFFSET_ASSERT(btlPersonaStatusParam_tag, affinityPsy, 64);
OFFSET_ASSERT(btlPersonaStatusParam_tag, affinityNuke, 68);
OFFSET_ASSERT(btlPersonaStatusParam_tag, affinityBless, 72);
OFFSET_ASSERT(btlPersonaStatusParam_tag, affinityCurse, 76);
OFFSET_ASSERT(btlPersonaStatusParam_tag, affinityMisc, 80);
OFFSET_ASSERT(btlPersonaStatusParam_tag, ailmentFlags, 84);
OFFSET_ASSERT(btlPersonaStatusParam_tag, buffAtk, 88);
OFFSET_ASSERT(btlPersonaStatusParam_tag, buffDef, 89);
OFFSET_ASSERT(btlPersonaStatusParam_tag, buffAgi, 90);
OFFSET_ASSERT(btlPersonaStatusParam_tag, buffLuk, 91);
OFFSET_ASSERT(btlPersonaStatusParam_tag, buffHit, 92);
OFFSET_ASSERT(btlPersonaStatusParam_tag, buffEva, 93);
OFFSET_ASSERT(btlPersonaStatusParam_tag, affinityEnemyRank, 94);
OFFSET_ASSERT(btlPersonaStatusParam_tag, affinityFireRank, 95);
OFFSET_ASSERT(btlPersonaStatusParam_tag, affinityIceRank, 96);
OFFSET_ASSERT(btlPersonaStatusParam_tag, affinityElecRank, 97);
OFFSET_ASSERT(btlPersonaStatusParam_tag, unk5e, 98);
OFFSET_ASSERT(btlPersonaStatusParam_tag, unk70, 116);

struct shdFadeOverlayDrawParam1_tag
{
    u8 unk0[16];
    s64 pAnimState;
};
SIZE_ASSERT(shdFadeOverlayDrawParam1_tag, 24);
OFFSET_ASSERT(shdFadeOverlayDrawParam1_tag, unk0, 0);
OFFSET_ASSERT(shdFadeOverlayDrawParam1_tag, pAnimState, 16);

struct shdHelpTextDrawParam1_tag
{
    u8 unk0[24];
    s64 pAnimState;
};
SIZE_ASSERT(shdHelpTextDrawParam1_tag, 32);
OFFSET_ASSERT(shdHelpTextDrawParam1_tag, unk0, 0);
OFFSET_ASSERT(shdHelpTextDrawParam1_tag, pAnimState, 24);

struct shdNetScrAnimPair_tag
{
    u8 pObjMain[8];
    s64 pObjSub;
};
SIZE_ASSERT(shdNetScrAnimPair_tag, 16);
OFFSET_ASSERT(shdNetScrAnimPair_tag, pObjMain, 0);
OFFSET_ASSERT(shdNetScrAnimPair_tag, pObjSub, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 shdNetScrStartConnect(s64 a1, s64 a1_, s64 a3);
s64 shdNetScrUpdate(gfdTask_tag *a0, f32 a1);
s64 shdNetScrDelete(gfdTask_tag *a0);
s64 shdNetScrGetResult(void);
void shdNetScrRequestEnd(void);
s64 shdNetScrStartSession(s64 a1, s64 a1_);
s64 shdNetScrCheckResult(void);
void shdNewsPaperHandleClose(void);
utlListNodeWork_s *shdNetScrShowResultAnim(char a0, shdNetScrAnimPair_tag *a1, char a2);
utlListNodeWork_s *shdNetScrHideWaitAnim(char msgId, utlListWork_s ***pObjs, char skipMsg);
utlListNodeWork_s *shdNetScrShowWaitAnim(s64 msgId, utlListWork_s ***pObjs, char skipMsg);
s64 shdFadeOverlayDraw(s64 a0, shdFadeOverlayDrawParam1_tag *a1);
s64 shdHelpTextDraw(s64 a0, shdHelpTextDrawParam1_tag *a1);
s64 shdSprHandleCreate(s64 a1);
s64 btlPersonaStatusFill(datPersonaWork_tag *a0, u64 a1, btlPersonaStatusParam_tag *a2, u64 a3);
#ifdef __cplusplus
}
#endif
