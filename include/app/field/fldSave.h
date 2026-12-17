#pragma once

#include "types.h"
#include "forward.h"

struct fldBurst_tag
{
    s16 flags;
    s16 type;
    u8 pad_4[4];
    s64 maxLife;
    s32 initParams;
    u8 unk10[96];
    u8 pad_74[4];
    s64 spawnPos;
    f32 posX;
    f32 posY;
    f32 angle;
    f32 baseX;
    f32 offsetX;
    f32 offsetY;
    f32 scaleX;
    f32 scaleY;
    f32 alpha;
    f32 fade;
    f32 radius;
    f32 elapsed;
    f32 unka8;
    u8 pad_b4[4];
    s64 unkac;
};
SIZE_ASSERT(fldBurst_tag, 192);
OFFSET_ASSERT(fldBurst_tag, flags, 0);
OFFSET_ASSERT(fldBurst_tag, type, 2);
OFFSET_ASSERT(fldBurst_tag, maxLife, 8);
OFFSET_ASSERT(fldBurst_tag, initParams, 16);
OFFSET_ASSERT(fldBurst_tag, unk10, 20);
OFFSET_ASSERT(fldBurst_tag, spawnPos, 120);
OFFSET_ASSERT(fldBurst_tag, posX, 128);
OFFSET_ASSERT(fldBurst_tag, posY, 132);
OFFSET_ASSERT(fldBurst_tag, angle, 136);
OFFSET_ASSERT(fldBurst_tag, baseX, 140);
OFFSET_ASSERT(fldBurst_tag, offsetX, 144);
OFFSET_ASSERT(fldBurst_tag, offsetY, 148);
OFFSET_ASSERT(fldBurst_tag, scaleX, 152);
OFFSET_ASSERT(fldBurst_tag, scaleY, 156);
OFFSET_ASSERT(fldBurst_tag, alpha, 160);
OFFSET_ASSERT(fldBurst_tag, fade, 164);
OFFSET_ASSERT(fldBurst_tag, radius, 168);
OFFSET_ASSERT(fldBurst_tag, elapsed, 172);
OFFSET_ASSERT(fldBurst_tag, unka8, 176);
OFFSET_ASSERT(fldBurst_tag, unkac, 184);

struct fldClearDataCheckQuery_tag
{
    u8 unk0[72];
    s64 pData;
};
SIZE_ASSERT(fldClearDataCheckQuery_tag, 80);
OFFSET_ASSERT(fldClearDataCheckQuery_tag, unk0, 0);
OFFSET_ASSERT(fldClearDataCheckQuery_tag, pData, 72);

struct fldClearDataCheck_tag
{
    u8 unk0[72];
    s64 pData;
};
SIZE_ASSERT(fldClearDataCheck_tag, 80);
OFFSET_ASSERT(fldClearDataCheck_tag, unk0, 0);
OFFSET_ASSERT(fldClearDataCheck_tag, pData, 72);

struct fldEffectColorWork_tag
{
    u8 unk0[2];
    s16 voiceIndex;
    f32 timer;
    f32 startValue;
    f32 endValue;
    f32 colorR;
    f32 colorG;
    f32 colorB;
    f32 colorA;
    s32 packedColor;
    f32 tintR;
    f32 tintG;
    f32 tintB;
    f32 fromR;
    f32 fromG;
    f32 fromB;
    f32 fromA;
    u8 unk40[1];
    u8 pad_41[7];
    f64 tintRG;
    f64 toRG;
    f64 toBA;
    f32 rgbaBytes;
    f32 alphaScale;
    f32 tintToR;
    f32 tintToG;
    f32 weight;
    f32 scale;
    f32 holdTimer;
    u8 unk60[1];
    u8 pad_7d[3];
    f64 vecA;
    f64 vecB;
    f64 vecC;
    f32 rotTimer;
    f32 rotAngle;
    f32 rotBlend;
    u8 unk70[8];
    f32 pos;
    f32 unk7c;
    f32 unk80;
    f32 unk84;
    f32 unk88;
    f32 unk8c;
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9c;
    f32 unka0;
    f32 unka4;
    f32 unka8;
    f32 unkac;
    f32 unkb0;
};
SIZE_ASSERT(fldEffectColorWork_tag, 232);
OFFSET_ASSERT(fldEffectColorWork_tag, unk0, 0);
OFFSET_ASSERT(fldEffectColorWork_tag, voiceIndex, 2);
OFFSET_ASSERT(fldEffectColorWork_tag, timer, 4);
OFFSET_ASSERT(fldEffectColorWork_tag, startValue, 8);
OFFSET_ASSERT(fldEffectColorWork_tag, endValue, 12);
OFFSET_ASSERT(fldEffectColorWork_tag, colorR, 16);
OFFSET_ASSERT(fldEffectColorWork_tag, colorG, 20);
OFFSET_ASSERT(fldEffectColorWork_tag, colorB, 24);
OFFSET_ASSERT(fldEffectColorWork_tag, colorA, 28);
OFFSET_ASSERT(fldEffectColorWork_tag, packedColor, 32);
OFFSET_ASSERT(fldEffectColorWork_tag, tintR, 36);
OFFSET_ASSERT(fldEffectColorWork_tag, tintG, 40);
OFFSET_ASSERT(fldEffectColorWork_tag, tintB, 44);
OFFSET_ASSERT(fldEffectColorWork_tag, fromR, 48);
OFFSET_ASSERT(fldEffectColorWork_tag, fromG, 52);
OFFSET_ASSERT(fldEffectColorWork_tag, fromB, 56);
OFFSET_ASSERT(fldEffectColorWork_tag, fromA, 60);
OFFSET_ASSERT(fldEffectColorWork_tag, unk40, 64);
OFFSET_ASSERT(fldEffectColorWork_tag, tintRG, 72);
OFFSET_ASSERT(fldEffectColorWork_tag, toRG, 80);
OFFSET_ASSERT(fldEffectColorWork_tag, toBA, 88);
OFFSET_ASSERT(fldEffectColorWork_tag, rgbaBytes, 96);
OFFSET_ASSERT(fldEffectColorWork_tag, alphaScale, 100);
OFFSET_ASSERT(fldEffectColorWork_tag, tintToR, 104);
OFFSET_ASSERT(fldEffectColorWork_tag, tintToG, 108);
OFFSET_ASSERT(fldEffectColorWork_tag, weight, 112);
OFFSET_ASSERT(fldEffectColorWork_tag, scale, 116);
OFFSET_ASSERT(fldEffectColorWork_tag, holdTimer, 120);
OFFSET_ASSERT(fldEffectColorWork_tag, unk60, 124);
OFFSET_ASSERT(fldEffectColorWork_tag, vecA, 128);
OFFSET_ASSERT(fldEffectColorWork_tag, vecB, 136);
OFFSET_ASSERT(fldEffectColorWork_tag, vecC, 144);
OFFSET_ASSERT(fldEffectColorWork_tag, rotTimer, 152);
OFFSET_ASSERT(fldEffectColorWork_tag, rotAngle, 156);
OFFSET_ASSERT(fldEffectColorWork_tag, rotBlend, 160);
OFFSET_ASSERT(fldEffectColorWork_tag, unk70, 164);
OFFSET_ASSERT(fldEffectColorWork_tag, pos, 172);
OFFSET_ASSERT(fldEffectColorWork_tag, unk7c, 176);
OFFSET_ASSERT(fldEffectColorWork_tag, unk80, 180);
OFFSET_ASSERT(fldEffectColorWork_tag, unk84, 184);
OFFSET_ASSERT(fldEffectColorWork_tag, unk88, 188);
OFFSET_ASSERT(fldEffectColorWork_tag, unk8c, 192);
OFFSET_ASSERT(fldEffectColorWork_tag, unk90, 196);
OFFSET_ASSERT(fldEffectColorWork_tag, unk94, 200);
OFFSET_ASSERT(fldEffectColorWork_tag, unk98, 204);
OFFSET_ASSERT(fldEffectColorWork_tag, unk9c, 208);
OFFSET_ASSERT(fldEffectColorWork_tag, unka0, 212);
OFFSET_ASSERT(fldEffectColorWork_tag, unka4, 216);
OFFSET_ASSERT(fldEffectColorWork_tag, unka8, 220);
OFFSET_ASSERT(fldEffectColorWork_tag, unkac, 224);
OFFSET_ASSERT(fldEffectColorWork_tag, unkb0, 228);

#ifdef __cplusplus
struct fldGameMode
{
    virtual ~fldGameMode();
};
#else
struct fldGameMode
{
    fldGameMode_vtbl *__vftable;
};
#endif
SIZE_ASSERT(fldGameMode, 8);

struct fldGameMode_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(fldGameMode_vtbl, 16);
OFFSET_ASSERT(fldGameMode_vtbl, dtor, 0);
OFFSET_ASSERT(fldGameMode_vtbl, dtor_del, 8);

struct fldHud_tag
{
    u8 flags;
    u8 unk1[27];
    s16 layoutId;
    u8 unk1e[12];
    s16 iconIdx;
    u8 unk2c[12];
    f32 posX;
    f32 posY;
    u8 unk40[780];
    f32 alpha;
    s32 drawParam;
    f32 unk354;
    u8 unk358[160];
    s32 unk3f8;
    s32 unk3fc;
    f32 unk400;
    f32 unk404;
    f32 unk408;
    f32 left;
    f32 top;
    f32 right;
    f32 bottom;
    f32 width;
    f32 height;
    f32 scaleX;
    f32 scaleY;
    u8 visible;
    u8 unk42d[11];
    f32 gaugeVal;
    u8 unk43c[12];
    f32 gaugeMax;
    u8 gaugeShow;
    u8 unk44d[11];
    f32 hpVal;
    u8 unk45c[12];
    f32 hpMax;
    u8 hpShow;
    u8 unk46d[11];
    f32 mpVal;
    u8 unk47c[12];
    f32 mpMax;
    u8 mpShow;
    u8 unk48d[11];
    f32 expVal;
    u8 unk49c[12];
    f32 expMax;
    u8 unk4ac[12];
    s64 pSprite;
};
SIZE_ASSERT(fldHud_tag, 1216);
OFFSET_ASSERT(fldHud_tag, flags, 0);
OFFSET_ASSERT(fldHud_tag, unk1, 1);
OFFSET_ASSERT(fldHud_tag, layoutId, 28);
OFFSET_ASSERT(fldHud_tag, unk1e, 30);
OFFSET_ASSERT(fldHud_tag, iconIdx, 42);
OFFSET_ASSERT(fldHud_tag, unk2c, 44);
OFFSET_ASSERT(fldHud_tag, posX, 56);
OFFSET_ASSERT(fldHud_tag, posY, 60);
OFFSET_ASSERT(fldHud_tag, unk40, 64);
OFFSET_ASSERT(fldHud_tag, alpha, 844);
OFFSET_ASSERT(fldHud_tag, drawParam, 848);
OFFSET_ASSERT(fldHud_tag, unk354, 852);
OFFSET_ASSERT(fldHud_tag, unk358, 856);
OFFSET_ASSERT(fldHud_tag, unk3f8, 1016);
OFFSET_ASSERT(fldHud_tag, unk3fc, 1020);
OFFSET_ASSERT(fldHud_tag, unk400, 1024);
OFFSET_ASSERT(fldHud_tag, unk404, 1028);
OFFSET_ASSERT(fldHud_tag, unk408, 1032);
OFFSET_ASSERT(fldHud_tag, left, 1036);
OFFSET_ASSERT(fldHud_tag, top, 1040);
OFFSET_ASSERT(fldHud_tag, right, 1044);
OFFSET_ASSERT(fldHud_tag, bottom, 1048);
OFFSET_ASSERT(fldHud_tag, width, 1052);
OFFSET_ASSERT(fldHud_tag, height, 1056);
OFFSET_ASSERT(fldHud_tag, scaleX, 1060);
OFFSET_ASSERT(fldHud_tag, scaleY, 1064);
OFFSET_ASSERT(fldHud_tag, visible, 1068);
OFFSET_ASSERT(fldHud_tag, unk42d, 1069);
OFFSET_ASSERT(fldHud_tag, gaugeVal, 1080);
OFFSET_ASSERT(fldHud_tag, unk43c, 1084);
OFFSET_ASSERT(fldHud_tag, gaugeMax, 1096);
OFFSET_ASSERT(fldHud_tag, gaugeShow, 1100);
OFFSET_ASSERT(fldHud_tag, unk44d, 1101);
OFFSET_ASSERT(fldHud_tag, hpVal, 1112);
OFFSET_ASSERT(fldHud_tag, unk45c, 1116);
OFFSET_ASSERT(fldHud_tag, hpMax, 1128);
OFFSET_ASSERT(fldHud_tag, hpShow, 1132);
OFFSET_ASSERT(fldHud_tag, unk46d, 1133);
OFFSET_ASSERT(fldHud_tag, mpVal, 1144);
OFFSET_ASSERT(fldHud_tag, unk47c, 1148);
OFFSET_ASSERT(fldHud_tag, mpMax, 1160);
OFFSET_ASSERT(fldHud_tag, mpShow, 1164);
OFFSET_ASSERT(fldHud_tag, unk48d, 1165);
OFFSET_ASSERT(fldHud_tag, expVal, 1176);
OFFSET_ASSERT(fldHud_tag, unk49c, 1180);
OFFSET_ASSERT(fldHud_tag, expMax, 1192);
OFFSET_ASSERT(fldHud_tag, unk4ac, 1196);
OFFSET_ASSERT(fldHud_tag, pSprite, 1208);

struct fldIcon_tag
{
    u8 flags;
    u8 unk1[19];
    f32 posX;
    f32 posY;
    u8 unk1c[16];
    f32 scaleX;
    f32 scaleY;
    f32 offsetX;
    f32 offsetY;
    f32 clipX;
    f32 clipY;
};
SIZE_ASSERT(fldIcon_tag, 68);
OFFSET_ASSERT(fldIcon_tag, flags, 0);
OFFSET_ASSERT(fldIcon_tag, unk1, 1);
OFFSET_ASSERT(fldIcon_tag, posX, 20);
OFFSET_ASSERT(fldIcon_tag, posY, 24);
OFFSET_ASSERT(fldIcon_tag, unk1c, 28);
OFFSET_ASSERT(fldIcon_tag, scaleX, 44);
OFFSET_ASSERT(fldIcon_tag, scaleY, 48);
OFFSET_ASSERT(fldIcon_tag, offsetX, 52);
OFFSET_ASSERT(fldIcon_tag, offsetY, 56);
OFFSET_ASSERT(fldIcon_tag, clipX, 60);
OFFSET_ASSERT(fldIcon_tag, clipY, 64);

struct fldOkMenuFactoryParam_tag
{
    u8 unk0[16];
    s64 pCreateMenu;
};
SIZE_ASSERT(fldOkMenuFactoryParam_tag, 24);
OFFSET_ASSERT(fldOkMenuFactoryParam_tag, unk0, 0);
OFFSET_ASSERT(fldOkMenuFactoryParam_tag, pCreateMenu, 16);

struct fldProcOkMenuFactory_tag
{
    fldOkMenuFactoryParam_tag *pParam;
};
SIZE_ASSERT(fldProcOkMenuFactory_tag, 8);
OFFSET_ASSERT(fldProcOkMenuFactory_tag, pParam, 0);

struct fldRotSpriteDrawParam_tag
{
    u8 unk0[2];
    s16 index;
    u8 unk4[12];
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 baseX;
    s32 color;
    f32 velY;
    f32 velX;
    f32 colorG;
    u8 unk30[64];
    f32 colorR;
    f32 colorA;
    u8 unk78[8];
    f32 pivotX;
    f32 timeY;
    u8 unk88[24];
    f32 timeX;
    u8 unka4[12];
    f32 colorB;
};
SIZE_ASSERT(fldRotSpriteDrawParam_tag, 180);
OFFSET_ASSERT(fldRotSpriteDrawParam_tag, unk0, 0);
OFFSET_ASSERT(fldRotSpriteDrawParam_tag, index, 2);
OFFSET_ASSERT(fldRotSpriteDrawParam_tag, unk4, 4);
OFFSET_ASSERT(fldRotSpriteDrawParam_tag, posX, 16);
OFFSET_ASSERT(fldRotSpriteDrawParam_tag, posY, 20);
OFFSET_ASSERT(fldRotSpriteDrawParam_tag, posZ, 24);
OFFSET_ASSERT(fldRotSpriteDrawParam_tag, baseX, 28);
OFFSET_ASSERT(fldRotSpriteDrawParam_tag, color, 32);
OFFSET_ASSERT(fldRotSpriteDrawParam_tag, velY, 36);
OFFSET_ASSERT(fldRotSpriteDrawParam_tag, velX, 40);
OFFSET_ASSERT(fldRotSpriteDrawParam_tag, colorG, 44);
OFFSET_ASSERT(fldRotSpriteDrawParam_tag, unk30, 48);
OFFSET_ASSERT(fldRotSpriteDrawParam_tag, colorR, 112);
OFFSET_ASSERT(fldRotSpriteDrawParam_tag, colorA, 116);
OFFSET_ASSERT(fldRotSpriteDrawParam_tag, unk78, 120);
OFFSET_ASSERT(fldRotSpriteDrawParam_tag, pivotX, 128);
OFFSET_ASSERT(fldRotSpriteDrawParam_tag, timeY, 132);
OFFSET_ASSERT(fldRotSpriteDrawParam_tag, unk88, 136);
OFFSET_ASSERT(fldRotSpriteDrawParam_tag, timeX, 160);
OFFSET_ASSERT(fldRotSpriteDrawParam_tag, unka4, 164);
OFFSET_ASSERT(fldRotSpriteDrawParam_tag, colorB, 176);

struct fldSelectHolder_tag
{
    u8 unk0[8];
    fldProcOkMenuFactory_tag *pFactory;
    s64 pRef;
};
SIZE_ASSERT(fldSelectHolder_tag, 24);
OFFSET_ASSERT(fldSelectHolder_tag, unk0, 0);
OFFSET_ASSERT(fldSelectHolder_tag, pFactory, 8);
OFFSET_ASSERT(fldSelectHolder_tag, pRef, 16);

struct fldSpark_tag
{
    u8 unk0[12];
    s32 frame;
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 velX;
    f32 velY;
    f32 prevX;
    f32 prevY;
    f32 prevZ;
    s32 alpha;
};
SIZE_ASSERT(fldSpark_tag, 52);
OFFSET_ASSERT(fldSpark_tag, unk0, 0);
OFFSET_ASSERT(fldSpark_tag, frame, 12);
OFFSET_ASSERT(fldSpark_tag, posX, 16);
OFFSET_ASSERT(fldSpark_tag, posY, 20);
OFFSET_ASSERT(fldSpark_tag, posZ, 24);
OFFSET_ASSERT(fldSpark_tag, velX, 28);
OFFSET_ASSERT(fldSpark_tag, velY, 32);
OFFSET_ASSERT(fldSpark_tag, prevX, 36);
OFFSET_ASSERT(fldSpark_tag, prevY, 40);
OFFSET_ASSERT(fldSpark_tag, prevZ, 44);
OFFSET_ASSERT(fldSpark_tag, alpha, 48);

struct resrcSoundEnvParam_tag
{
    u8 unk0[32];
    s32 cueId;
    s32 envId;
};
SIZE_ASSERT(resrcSoundEnvParam_tag, 40);
OFFSET_ASSERT(resrcSoundEnvParam_tag, unk0, 0);
OFFSET_ASSERT(resrcSoundEnvParam_tag, cueId, 32);
OFFSET_ASSERT(resrcSoundEnvParam_tag, envId, 36);

struct sub_CACF00_ret_t
{
    u8 unk0[40];
    s32 itemId;
    u8 unk2c[4];
    s32 envValue;
    u8 unk34[4];
    sub_CACF00_ret_t_38_t *pPlayer;
    u8 unk40[4];
    u8 playing;
    u8 pad_45[3];
};
SIZE_ASSERT(sub_CACF00_ret_t, 72);
OFFSET_ASSERT(sub_CACF00_ret_t, unk0, 0);
OFFSET_ASSERT(sub_CACF00_ret_t, itemId, 40);
OFFSET_ASSERT(sub_CACF00_ret_t, unk2c, 44);
OFFSET_ASSERT(sub_CACF00_ret_t, envValue, 48);
OFFSET_ASSERT(sub_CACF00_ret_t, unk34, 52);
OFFSET_ASSERT(sub_CACF00_ret_t, pPlayer, 56);
OFFSET_ASSERT(sub_CACF00_ret_t, unk40, 64);
OFFSET_ASSERT(sub_CACF00_ret_t, playing, 68);

struct sub_CACF00_ret_t_38_t
{
    u8 unk0[28];
    s32 unk1c;
};
SIZE_ASSERT(sub_CACF00_ret_t_38_t, 32);
OFFSET_ASSERT(sub_CACF00_ret_t_38_t, unk0, 0);
OFFSET_ASSERT(sub_CACF00_ret_t_38_t, unk1c, 28);

#ifdef __cplusplus
extern "C" {
#endif
gfdMemAllocCore_ret_t *appResrcBgEnvLineDataCreate(u32 *a1, s32 a1_);
u32 *fldSndEnvListGetCount(u32 *result);
sub_CACF00_ret_t *fldSndEnvListGetItem(s64 a1, s64 a1_);
u32 *gameTableFindByKey(u32 *table, s32 key);
u32 *gameTableFindRecord(u32 *table, s32 key);
u32 *gameRefGetTarget(u32 *ref);
resrcSoundEnvParam_tag *gameArrayGetElement(s64 base, s64 index);
u32 *gameTableFindEntry(u32 *table, s32 key);
s64 fldLocalCheckEnvSoundMask(s64 a1);
bool resrcSoundBgEnvCheckFlag(s32 *pFlags);
bool gameCondCheckMask(s32 *cond);
bool gameCondCheckMaskAlt(s32 *cond);
s64 fldClearDataCheckStart(void);
s64 fldSaveMessageTaskUpdate(gfdTask_tag *a1);
s64 fldSaveMessageTaskDestroy(gfdTask_tag *a0);
s64 fldClearDataCheckFinish(fldClearDataCheck_tag *a0);
s64 fldClearDataCheckIsReady(fldClearDataCheckQuery_tag *a0);
void fldSwitchKeysSetup(fldSelectHolder_tag *a0);
u32 *fldFictionSelectCreate(fldSelectHolder_tag *a0);
s64 fldTitleFictionTaskUpdate(gfdTask_tag *a1, long double a1_);
s64 fldEventSpriteTaskDestroy(gfdTask_tag *a0);
s64 fclScript_CALL_FICTION_DRAW(void);
void fldHudDraw(s64 a0, fldHud_tag *a1);
void fldSparkInit(fldSpark_tag *a0);
void fldBurstInit(fldBurst_tag *a0, s16 a1);
s64 fldEffectUpdate_2(fldEffectColorWork_tag *a0);
void fldRotSpriteDraw(fldRotSpriteDrawParam_tag *a0, s64 a1);
void fldIconDraw(fldIcon_tag *a0, s64 a1, __n128 a2, f32 a3, f32 a4, long double a5, f64 a6, f64 a7, long double a8, long double a9);
s64 fldSaveDataCheckNone(void);
s64 fldSaveMessageReset(void);
s64 fldSaveMessageIsReady(void);
s64 campAlwaysTrue(void);
s64 campMenuAlwaysTrue(void);
void campNop(void);
s64 gameNewGameSetup(void);
s64 cmpCampStateCommit(void);
s64 cmpNewGamePreserveState(void);
s64 datClearInheritData(void);
s64 campGetLoadStatus(void);
s64 cldGetGameLoadFlag(void);
void cldSetGameLoadFlag(s64 a0);
void gameDataLoadSetup(void);
#ifdef __cplusplus
}
#endif
