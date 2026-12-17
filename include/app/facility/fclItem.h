#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

struct _bgRing1Work_t
{
    u8 unk0[24];
    u8 isActive;
    u8 unk19[7];
};
SIZE_ASSERT(_bgRing1Work_t, 32);
OFFSET_ASSERT(_bgRing1Work_t, unk0, 0);
OFFSET_ASSERT(_bgRing1Work_t, isActive, 24);
OFFSET_ASSERT(_bgRing1Work_t, unk19, 25);

struct _fclItemWork_t
{
    s64 pTask;
    u8 unk8[92];
    s32 subState;
    u8 unk68[8];
    s32 timer;
    u8 unk74[72];
    u8 isActive;
    u8 unkbd[2879];
    u8 isReady;
    u8 unkbfd[8143];
    f32 waitTime;
    s32 slotKind;
    u8 unk2bd4[12];
    s32 slotState;
    u8 unk2be4[12];
    s32 slotTime;
    u8 unk2bf4[12];
    s32 slotLink;
    u8 unk2c04[12];
    s32 slotSeq;
    u8 unk2c14[500];
    s32 subCount;
    u8 unk2e0c[8];
    s32 subFlag;
    u8 unk2e18[8];
    s32 subLevel;
    u8 unk2e24[8];
    s32 subTimer;
    u8 unk2e30[8];
    s32 subIndex;
    u8 unk2e3c[8];
    s32 subMode;
    u8 unk2e48[8];
    s32 subRate;
    u8 unk2e54[16];
    s32 subDelay;
    u8 unk2e68[1492];
    s16 maxLevel;
    u8 unk343e[24];
    s16 state;
    s32 stateTimer;
    u8 unk345c[72];
    s32 retryCount;
    u8 unk34a8[2];
    u8 isLoaded;
    u8 unk34ab[43277];
    s64 pTexture;
    u8 unkddc0[32864];
    s64 unk15e20;
    u8 unk15e28[248];
    s64 unk15f20;
    u8 unk15f28[248];
    s64 unk16020;
    u8 unk16028[4792];
    s64 unk172e0;
};
SIZE_ASSERT(_fclItemWork_t, 94952);
OFFSET_ASSERT(_fclItemWork_t, pTask, 0);
OFFSET_ASSERT(_fclItemWork_t, unk8, 8);
OFFSET_ASSERT(_fclItemWork_t, subState, 100);
OFFSET_ASSERT(_fclItemWork_t, unk68, 104);
OFFSET_ASSERT(_fclItemWork_t, timer, 112);
OFFSET_ASSERT(_fclItemWork_t, unk74, 116);
OFFSET_ASSERT(_fclItemWork_t, isActive, 188);
OFFSET_ASSERT(_fclItemWork_t, unkbd, 189);
OFFSET_ASSERT(_fclItemWork_t, isReady, 3068);
OFFSET_ASSERT(_fclItemWork_t, unkbfd, 3069);
OFFSET_ASSERT(_fclItemWork_t, waitTime, 11212);
OFFSET_ASSERT(_fclItemWork_t, slotKind, 11216);
OFFSET_ASSERT(_fclItemWork_t, unk2bd4, 11220);
OFFSET_ASSERT(_fclItemWork_t, slotState, 11232);
OFFSET_ASSERT(_fclItemWork_t, unk2be4, 11236);
OFFSET_ASSERT(_fclItemWork_t, slotTime, 11248);
OFFSET_ASSERT(_fclItemWork_t, unk2bf4, 11252);
OFFSET_ASSERT(_fclItemWork_t, slotLink, 11264);
OFFSET_ASSERT(_fclItemWork_t, unk2c04, 11268);
OFFSET_ASSERT(_fclItemWork_t, slotSeq, 11280);
OFFSET_ASSERT(_fclItemWork_t, unk2c14, 11284);
OFFSET_ASSERT(_fclItemWork_t, subCount, 11784);
OFFSET_ASSERT(_fclItemWork_t, unk2e0c, 11788);
OFFSET_ASSERT(_fclItemWork_t, subFlag, 11796);
OFFSET_ASSERT(_fclItemWork_t, unk2e18, 11800);
OFFSET_ASSERT(_fclItemWork_t, subLevel, 11808);
OFFSET_ASSERT(_fclItemWork_t, unk2e24, 11812);
OFFSET_ASSERT(_fclItemWork_t, subTimer, 11820);
OFFSET_ASSERT(_fclItemWork_t, unk2e30, 11824);
OFFSET_ASSERT(_fclItemWork_t, subIndex, 11832);
OFFSET_ASSERT(_fclItemWork_t, unk2e3c, 11836);
OFFSET_ASSERT(_fclItemWork_t, subMode, 11844);
OFFSET_ASSERT(_fclItemWork_t, unk2e48, 11848);
OFFSET_ASSERT(_fclItemWork_t, subRate, 11856);
OFFSET_ASSERT(_fclItemWork_t, unk2e54, 11860);
OFFSET_ASSERT(_fclItemWork_t, subDelay, 11876);
OFFSET_ASSERT(_fclItemWork_t, unk2e68, 11880);
OFFSET_ASSERT(_fclItemWork_t, maxLevel, 13372);
OFFSET_ASSERT(_fclItemWork_t, unk343e, 13374);
OFFSET_ASSERT(_fclItemWork_t, state, 13398);
OFFSET_ASSERT(_fclItemWork_t, stateTimer, 13400);
OFFSET_ASSERT(_fclItemWork_t, unk345c, 13404);
OFFSET_ASSERT(_fclItemWork_t, retryCount, 13476);
OFFSET_ASSERT(_fclItemWork_t, unk34a8, 13480);
OFFSET_ASSERT(_fclItemWork_t, isLoaded, 13482);
OFFSET_ASSERT(_fclItemWork_t, unk34ab, 13483);
OFFSET_ASSERT(_fclItemWork_t, pTexture, 56760);
OFFSET_ASSERT(_fclItemWork_t, unkddc0, 56768);
OFFSET_ASSERT(_fclItemWork_t, unk15e20, 89632);
OFFSET_ASSERT(_fclItemWork_t, unk15e28, 89640);
OFFSET_ASSERT(_fclItemWork_t, unk15f20, 89888);
OFFSET_ASSERT(_fclItemWork_t, unk15f28, 89896);
OFFSET_ASSERT(_fclItemWork_t, unk16020, 90144);
OFFSET_ASSERT(_fclItemWork_t, unk16028, 90152);
OFFSET_ASSERT(_fclItemWork_t, unk172e0, 94944);

struct fclArcanaListDrawWork_tag
{
    s64 pTask;
    u8 unk8[8];
    _98941AE0DA0456EEDF8DECB24F052F31 flags;
    u8 unk12[14];
    _98941AE0DA0456EEDF8DECB24F052F31 subFlags;
    u8 unk22[2];
    f32 animTime;
    f32 timer;
    u8 unk2c[14116];
    f32 angle;
    u8 unk3754[8];
    f32 waveAngle;
    u8 unk3760[32];
    f32 bobAngle;
    u8 unk3784[8];
    f32 wavePhase;
    u8 unk3790[8];
    s16 itemId;
    u8 unk379a[2];
    _C3AD596546F8B2B617B3DDAC6587CCD2 flashTimer;
};
SIZE_ASSERT(fclArcanaListDrawWork_tag, 14240);
OFFSET_ASSERT(fclArcanaListDrawWork_tag, pTask, 0);
OFFSET_ASSERT(fclArcanaListDrawWork_tag, unk8, 8);
OFFSET_ASSERT(fclArcanaListDrawWork_tag, flags, 16);
OFFSET_ASSERT(fclArcanaListDrawWork_tag, unk12, 18);
OFFSET_ASSERT(fclArcanaListDrawWork_tag, subFlags, 32);
OFFSET_ASSERT(fclArcanaListDrawWork_tag, unk22, 34);
OFFSET_ASSERT(fclArcanaListDrawWork_tag, animTime, 36);
OFFSET_ASSERT(fclArcanaListDrawWork_tag, timer, 40);
OFFSET_ASSERT(fclArcanaListDrawWork_tag, unk2c, 44);
OFFSET_ASSERT(fclArcanaListDrawWork_tag, angle, 14160);
OFFSET_ASSERT(fclArcanaListDrawWork_tag, unk3754, 14164);
OFFSET_ASSERT(fclArcanaListDrawWork_tag, waveAngle, 14172);
OFFSET_ASSERT(fclArcanaListDrawWork_tag, unk3760, 14176);
OFFSET_ASSERT(fclArcanaListDrawWork_tag, bobAngle, 14208);
OFFSET_ASSERT(fclArcanaListDrawWork_tag, unk3784, 14212);
OFFSET_ASSERT(fclArcanaListDrawWork_tag, wavePhase, 14220);
OFFSET_ASSERT(fclArcanaListDrawWork_tag, unk3790, 14224);
OFFSET_ASSERT(fclArcanaListDrawWork_tag, itemId, 14232);
OFFSET_ASSERT(fclArcanaListDrawWork_tag, unk379a, 14234);
OFFSET_ASSERT(fclArcanaListDrawWork_tag, flashTimer, 14236);

struct fclItemAnimFrame_tag
{
    u8 unk0[4];
    s16 value;
};
SIZE_ASSERT(fclItemAnimFrame_tag, 6);
OFFSET_ASSERT(fclItemAnimFrame_tag, unk0, 0);
OFFSET_ASSERT(fclItemAnimFrame_tag, value, 4);

struct fclItemAnimLink_tag
{
    fclItemAnimSlot_tag *pSlot;
};
SIZE_ASSERT(fclItemAnimLink_tag, 8);
OFFSET_ASSERT(fclItemAnimLink_tag, pSlot, 0);

struct fclItemAnimSlot_tag
{
    u8 unk0[72];
    fclItemAnimFrame_tag *pFrame;
};
SIZE_ASSERT(fclItemAnimSlot_tag, 80);
OFFSET_ASSERT(fclItemAnimSlot_tag, unk0, 0);
OFFSET_ASSERT(fclItemAnimSlot_tag, pFrame, 72);

struct fclItemAnimWork_tag
{
    u8 unk0[72];
    fclItemAnimLink_tag *pEntries;
};
SIZE_ASSERT(fclItemAnimWork_tag, 80);
OFFSET_ASSERT(fclItemAnimWork_tag, unk0, 0);
OFFSET_ASSERT(fclItemAnimWork_tag, pEntries, 72);

struct fclItemBgColor_tag
{
    u8 unk0[1];
    u8 colorR;
    u8 colorG;
    u8 colorB;
    u8 unk4[4];
};
SIZE_ASSERT(fclItemBgColor_tag, 8);
OFFSET_ASSERT(fclItemBgColor_tag, unk0, 0);
OFFSET_ASSERT(fclItemBgColor_tag, colorR, 1);
OFFSET_ASSERT(fclItemBgColor_tag, colorG, 2);
OFFSET_ASSERT(fclItemBgColor_tag, colorB, 3);
OFFSET_ASSERT(fclItemBgColor_tag, unk4, 4);

struct fclItemBgDrawWork_tag
{
    s64 pSource;
    u8 unk8[88];
    s16 prevIndex;
    u8 unk62[2];
    f32 timer;
    u8 unk68[12];
    s16 curIndex;
    u8 dirty;
    u8 unk77[11139];
    s16 cycleIndex;
    s16 prevCycleIndex;
    u8 unk2bfe[36790];
    f32 headerPos;
};
SIZE_ASSERT(fclItemBgDrawWork_tag, 48056);
OFFSET_ASSERT(fclItemBgDrawWork_tag, pSource, 0);
OFFSET_ASSERT(fclItemBgDrawWork_tag, unk8, 8);
OFFSET_ASSERT(fclItemBgDrawWork_tag, prevIndex, 96);
OFFSET_ASSERT(fclItemBgDrawWork_tag, unk62, 98);
OFFSET_ASSERT(fclItemBgDrawWork_tag, timer, 100);
OFFSET_ASSERT(fclItemBgDrawWork_tag, unk68, 104);
OFFSET_ASSERT(fclItemBgDrawWork_tag, curIndex, 116);
OFFSET_ASSERT(fclItemBgDrawWork_tag, dirty, 118);
OFFSET_ASSERT(fclItemBgDrawWork_tag, unk77, 119);
OFFSET_ASSERT(fclItemBgDrawWork_tag, cycleIndex, 11258);
OFFSET_ASSERT(fclItemBgDrawWork_tag, prevCycleIndex, 11260);
OFFSET_ASSERT(fclItemBgDrawWork_tag, unk2bfe, 11262);
OFFSET_ASSERT(fclItemBgDrawWork_tag, headerPos, 48052);

struct fclItemBgWordFadeWork_tag
{
    u8 unk0[44];
    u8 isFading;
};
SIZE_ASSERT(fclItemBgWordFadeWork_tag, 45);
OFFSET_ASSERT(fclItemBgWordFadeWork_tag, unk0, 0);
OFFSET_ASSERT(fclItemBgWordFadeWork_tag, isFading, 44);

struct fclItemListEntry_tag
{
    u8 unk0[72];
    s64 pShopInfo;
};
SIZE_ASSERT(fclItemListEntry_tag, 80);
OFFSET_ASSERT(fclItemListEntry_tag, unk0, 0);
OFFSET_ASSERT(fclItemListEntry_tag, pShopInfo, 72);

struct fclItemListWork_tag
{
    fclItemListEntry_tag *pEntry;
    u8 unk8[8];
    s16 listFlags;
    u8 unk12[14];
    s16 stateFlags;
    u8 unk22[10];
    s16 mode;
    u8 unk2e[13438];
    s32 cursorState;
    s32 cursorIndex;
    u8 cursorVisible;
    u8 unk34b5[3];
    s16 selItem;
    s16 selSub;
    s32 selTimer;
    u8 selActive;
    u8 unk34c1[3];
    s16 dstItem;
    s16 dstSub;
    s32 dstTimer;
    u8 dstActive;
    u8 unk34cd[3];
    s16 subjectItem;
    s16 subjectSub;
    s32 subjectTimer;
    u8 subjectActive;
    u8 unk34d9[3];
    s16 scrollItem;
    s16 scrollSub;
    s32 scrollTimer;
    u8 scrollActive;
    u8 unk34e5[3];
    s16 hoverItem;
    s16 hoverSub;
    s32 hoverTimer;
    u8 hoverActive;
    u8 unk34f1[7];
};
SIZE_ASSERT(fclItemListWork_tag, 13560);
OFFSET_ASSERT(fclItemListWork_tag, pEntry, 0);
OFFSET_ASSERT(fclItemListWork_tag, unk8, 8);
OFFSET_ASSERT(fclItemListWork_tag, listFlags, 16);
OFFSET_ASSERT(fclItemListWork_tag, unk12, 18);
OFFSET_ASSERT(fclItemListWork_tag, stateFlags, 32);
OFFSET_ASSERT(fclItemListWork_tag, unk22, 34);
OFFSET_ASSERT(fclItemListWork_tag, mode, 44);
OFFSET_ASSERT(fclItemListWork_tag, unk2e, 46);
OFFSET_ASSERT(fclItemListWork_tag, cursorState, 13484);
OFFSET_ASSERT(fclItemListWork_tag, cursorIndex, 13488);
OFFSET_ASSERT(fclItemListWork_tag, cursorVisible, 13492);
OFFSET_ASSERT(fclItemListWork_tag, unk34b5, 13493);
OFFSET_ASSERT(fclItemListWork_tag, selItem, 13496);
OFFSET_ASSERT(fclItemListWork_tag, selSub, 13498);
OFFSET_ASSERT(fclItemListWork_tag, selTimer, 13500);
OFFSET_ASSERT(fclItemListWork_tag, selActive, 13504);
OFFSET_ASSERT(fclItemListWork_tag, unk34c1, 13505);
OFFSET_ASSERT(fclItemListWork_tag, dstItem, 13508);
OFFSET_ASSERT(fclItemListWork_tag, dstSub, 13510);
OFFSET_ASSERT(fclItemListWork_tag, dstTimer, 13512);
OFFSET_ASSERT(fclItemListWork_tag, dstActive, 13516);
OFFSET_ASSERT(fclItemListWork_tag, unk34cd, 13517);
OFFSET_ASSERT(fclItemListWork_tag, subjectItem, 13520);
OFFSET_ASSERT(fclItemListWork_tag, subjectSub, 13522);
OFFSET_ASSERT(fclItemListWork_tag, subjectTimer, 13524);
OFFSET_ASSERT(fclItemListWork_tag, subjectActive, 13528);
OFFSET_ASSERT(fclItemListWork_tag, unk34d9, 13529);
OFFSET_ASSERT(fclItemListWork_tag, scrollItem, 13532);
OFFSET_ASSERT(fclItemListWork_tag, scrollSub, 13534);
OFFSET_ASSERT(fclItemListWork_tag, scrollTimer, 13536);
OFFSET_ASSERT(fclItemListWork_tag, scrollActive, 13540);
OFFSET_ASSERT(fclItemListWork_tag, unk34e5, 13541);
OFFSET_ASSERT(fclItemListWork_tag, hoverItem, 13544);
OFFSET_ASSERT(fclItemListWork_tag, hoverSub, 13546);
OFFSET_ASSERT(fclItemListWork_tag, hoverTimer, 13548);
OFFSET_ASSERT(fclItemListWork_tag, hoverActive, 13552);
OFFSET_ASSERT(fclItemListWork_tag, unk34f1, 13553);

struct fclItemLoadWork_tag
{
    u8 unk0[72];
    s64 pTextureSet;
};
SIZE_ASSERT(fclItemLoadWork_tag, 80);
OFFSET_ASSERT(fclItemLoadWork_tag, unk0, 0);
OFFSET_ASSERT(fclItemLoadWork_tag, pTextureSet, 72);

struct fclItemMenuFields_tag
{
    u8 unk8[64];
    s64 pTextureSet;
};
SIZE_ASSERT(fclItemMenuFields_tag, 72);
OFFSET_ASSERT(fclItemMenuFields_tag, unk8, 0);
OFFSET_ASSERT(fclItemMenuFields_tag, pTextureSet, 64);

struct fclItemMenuFuncTable_tag
{
    s32(*vf0)(fclItemMenuWork_tag *);
    s64(*vf1)(fclItemMenuWork_tag *);
};
SIZE_ASSERT(fclItemMenuFuncTable_tag, 16);
OFFSET_ASSERT(fclItemMenuFuncTable_tag, vf0, 0);
OFFSET_ASSERT(fclItemMenuFuncTable_tag, vf1, 8);

struct fclItemMenuTask_tag
{
    u8 unk0[72];
    fclItemWorkHead_tag *pWorkHead;
};
SIZE_ASSERT(fclItemMenuTask_tag, 80);
OFFSET_ASSERT(fclItemMenuTask_tag, unk0, 0);
OFFSET_ASSERT(fclItemMenuTask_tag, pWorkHead, 72);

struct fclItemMenuWork_tag
{
    fclItemMenuFuncTable_tag *__vftable;
    fclItemMenuFields_tag fields;
};
SIZE_ASSERT(fclItemMenuWork_tag, 80);
OFFSET_ASSERT(fclItemMenuWork_tag, __vftable, 0);
OFFSET_ASSERT(fclItemMenuWork_tag, fields, 8);

struct fclItemMoneyDrawState_tag
{
    u8 unk0[16];
    s16 flags;
    u8 unk12[6];
};
SIZE_ASSERT(fclItemMoneyDrawState_tag, 24);
OFFSET_ASSERT(fclItemMoneyDrawState_tag, unk0, 0);
OFFSET_ASSERT(fclItemMoneyDrawState_tag, flags, 16);
OFFSET_ASSERT(fclItemMoneyDrawState_tag, unk12, 18);

struct fclItemParticleWork_tag
{
    u8 unk0[48152];
    s32 particleHeader;
    u8 unkbc1c[2];
    s16 particleCount;
};
SIZE_ASSERT(fclItemParticleWork_tag, 48160);
OFFSET_ASSERT(fclItemParticleWork_tag, unk0, 0);
OFFSET_ASSERT(fclItemParticleWork_tag, particleHeader, 48152);
OFFSET_ASSERT(fclItemParticleWork_tag, unkbc1c, 48156);
OFFSET_ASSERT(fclItemParticleWork_tag, particleCount, 48158);

struct fclItemScrollWork_tag
{
    u8 unk0[11284];
    s32 scrollIdx;
    s32 scrollNum;
    u8 unk2c1c[16];
    u8 rowAFlag;
    u8 unk2c2d[3];
    f32 rowAPosX;
    f32 rowAPosY;
    u8 unk2c38[12];
    s32 rowAIdx;
    s32 rowANum;
    u8 unk2c4c[16];
    u8 rowBFlag;
    u8 unk2c5d[3];
    f32 rowBPosX;
    f32 rowBPosY;
    u8 unk2c68[12];
    s32 rowBIdx;
    s32 rowBNum;
    u8 unk2c7c[16];
    u8 rowCFlag;
    u8 unk2c8d[3];
    f32 rowCPosX;
    f32 rowCPosY;
    u8 unk2c98[12];
    s32 rowCIdx;
    s32 rowCNum;
    u8 unk2cac[16];
    u8 rowDFlag;
    u8 unk2cbd[3];
    f32 rowDPosX;
    f32 rowDPosY;
    u8 unk2cc8[12];
    s32 rowDIdx;
    s32 rowDNum;
    u8 unk2cdc[16];
    u8 rowEFlag;
    u8 unk2ced[3];
    f32 rowEPosX;
    f32 rowEPosY;
    u8 unk2cf8[12];
    s32 rowEIdx;
    s32 rowENum;
    u8 unk2d0c[8];
    u8 colAFlag;
    u8 unk2d15[3];
    s32 colAId;
    u8 unk2d1c[4];
    f32 colAPosX;
    f32 colAPosY;
    u8 unk2d28[12];
    s32 colAIdx;
    s32 colANum;
    u8 unk2d3c[8];
    u8 colBFlag;
    u8 unk2d45[2];
    u8 colBMode;
    s32 colBId;
    u8 unk2d4c[4];
    f32 colBPosX;
    f32 colBPosY;
    u8 unk2d58[12];
    s32 colBIdx;
    s32 colBNum;
    u8 unk2d6c[8];
    u8 colCFlag;
    u8 unk2d75[2];
    u8 colCMode;
    s32 colCId;
    u8 unk2d7c[4];
    f32 colCPosX;
    f32 colCPosY;
    u8 unk2d88[12];
    s32 colCIdx;
    s32 colCNum;
    u8 unk2d9c[8];
    u8 colDFlag;
    u8 unk2da5[2];
    u8 colDMode;
    s32 colDId;
    u8 unk2dac[4];
    f32 colDPosX;
    f32 colDPosY;
    u8 unk2db8[12];
    s32 colDIdx;
    s32 colDNum;
    u8 unk2dcc[8];
    u8 colEFlag;
    u8 unk2dd5[2];
    u8 colEMode;
    s32 colEId;
    u8 unk2ddc[4];
    f32 colEPosX;
    f32 colEPosY;
    u8 unk2de8[16];
    s32 colENum;
    s16 scrollMode;
    u8 unk2dfe[11404];
    s16 unk5a8a;
    u8 unk5a8c[94];
    s16 unk5aea;
    u8 unk5aec[94];
    s16 unk5b4a;
    u8 unk5b4c[94];
    s16 unk5baa;
    u8 unk5bac[66868];
    s64 unk160e0;
    u8 unk160e8[56];
    s64 unk16120;
    u8 unk16128[312];
    s64 unk16260;
    u8 unk16268[56];
    s64 unk162a0;
    u8 unk162a8[312];
    s64 unk163e0;
    u8 unk163e8[56];
    s64 unk16420;
    u8 unk16428[312];
    s64 unk16560;
    u8 unk16568[56];
    s64 unk165a0;
    u8 unk165a8[312];
    s64 unk166e0;
    u8 unk166e8[56];
    s64 unk16720;
    u8 unk16728[312];
    s64 unk16860;
    u8 unk16868[376];
    s64 unk169e0;
    u8 unk169e8[376];
    s64 unk16b60;
    u8 unk16b68[376];
    s64 unk16ce0;
    u8 unk16ce8[376];
    s64 unk16e60;
};
SIZE_ASSERT(fclItemScrollWork_tag, 93800);
OFFSET_ASSERT(fclItemScrollWork_tag, unk0, 0);
OFFSET_ASSERT(fclItemScrollWork_tag, scrollIdx, 11284);
OFFSET_ASSERT(fclItemScrollWork_tag, scrollNum, 11288);
OFFSET_ASSERT(fclItemScrollWork_tag, unk2c1c, 11292);
OFFSET_ASSERT(fclItemScrollWork_tag, rowAFlag, 11308);
OFFSET_ASSERT(fclItemScrollWork_tag, unk2c2d, 11309);
OFFSET_ASSERT(fclItemScrollWork_tag, rowAPosX, 11312);
OFFSET_ASSERT(fclItemScrollWork_tag, rowAPosY, 11316);
OFFSET_ASSERT(fclItemScrollWork_tag, unk2c38, 11320);
OFFSET_ASSERT(fclItemScrollWork_tag, rowAIdx, 11332);
OFFSET_ASSERT(fclItemScrollWork_tag, rowANum, 11336);
OFFSET_ASSERT(fclItemScrollWork_tag, unk2c4c, 11340);
OFFSET_ASSERT(fclItemScrollWork_tag, rowBFlag, 11356);
OFFSET_ASSERT(fclItemScrollWork_tag, unk2c5d, 11357);
OFFSET_ASSERT(fclItemScrollWork_tag, rowBPosX, 11360);
OFFSET_ASSERT(fclItemScrollWork_tag, rowBPosY, 11364);
OFFSET_ASSERT(fclItemScrollWork_tag, unk2c68, 11368);
OFFSET_ASSERT(fclItemScrollWork_tag, rowBIdx, 11380);
OFFSET_ASSERT(fclItemScrollWork_tag, rowBNum, 11384);
OFFSET_ASSERT(fclItemScrollWork_tag, unk2c7c, 11388);
OFFSET_ASSERT(fclItemScrollWork_tag, rowCFlag, 11404);
OFFSET_ASSERT(fclItemScrollWork_tag, unk2c8d, 11405);
OFFSET_ASSERT(fclItemScrollWork_tag, rowCPosX, 11408);
OFFSET_ASSERT(fclItemScrollWork_tag, rowCPosY, 11412);
OFFSET_ASSERT(fclItemScrollWork_tag, unk2c98, 11416);
OFFSET_ASSERT(fclItemScrollWork_tag, rowCIdx, 11428);
OFFSET_ASSERT(fclItemScrollWork_tag, rowCNum, 11432);
OFFSET_ASSERT(fclItemScrollWork_tag, unk2cac, 11436);
OFFSET_ASSERT(fclItemScrollWork_tag, rowDFlag, 11452);
OFFSET_ASSERT(fclItemScrollWork_tag, unk2cbd, 11453);
OFFSET_ASSERT(fclItemScrollWork_tag, rowDPosX, 11456);
OFFSET_ASSERT(fclItemScrollWork_tag, rowDPosY, 11460);
OFFSET_ASSERT(fclItemScrollWork_tag, unk2cc8, 11464);
OFFSET_ASSERT(fclItemScrollWork_tag, rowDIdx, 11476);
OFFSET_ASSERT(fclItemScrollWork_tag, rowDNum, 11480);
OFFSET_ASSERT(fclItemScrollWork_tag, unk2cdc, 11484);
OFFSET_ASSERT(fclItemScrollWork_tag, rowEFlag, 11500);
OFFSET_ASSERT(fclItemScrollWork_tag, unk2ced, 11501);
OFFSET_ASSERT(fclItemScrollWork_tag, rowEPosX, 11504);
OFFSET_ASSERT(fclItemScrollWork_tag, rowEPosY, 11508);
OFFSET_ASSERT(fclItemScrollWork_tag, unk2cf8, 11512);
OFFSET_ASSERT(fclItemScrollWork_tag, rowEIdx, 11524);
OFFSET_ASSERT(fclItemScrollWork_tag, rowENum, 11528);
OFFSET_ASSERT(fclItemScrollWork_tag, unk2d0c, 11532);
OFFSET_ASSERT(fclItemScrollWork_tag, colAFlag, 11540);
OFFSET_ASSERT(fclItemScrollWork_tag, unk2d15, 11541);
OFFSET_ASSERT(fclItemScrollWork_tag, colAId, 11544);
OFFSET_ASSERT(fclItemScrollWork_tag, unk2d1c, 11548);
OFFSET_ASSERT(fclItemScrollWork_tag, colAPosX, 11552);
OFFSET_ASSERT(fclItemScrollWork_tag, colAPosY, 11556);
OFFSET_ASSERT(fclItemScrollWork_tag, unk2d28, 11560);
OFFSET_ASSERT(fclItemScrollWork_tag, colAIdx, 11572);
OFFSET_ASSERT(fclItemScrollWork_tag, colANum, 11576);
OFFSET_ASSERT(fclItemScrollWork_tag, unk2d3c, 11580);
OFFSET_ASSERT(fclItemScrollWork_tag, colBFlag, 11588);
OFFSET_ASSERT(fclItemScrollWork_tag, unk2d45, 11589);
OFFSET_ASSERT(fclItemScrollWork_tag, colBMode, 11591);
OFFSET_ASSERT(fclItemScrollWork_tag, colBId, 11592);
OFFSET_ASSERT(fclItemScrollWork_tag, unk2d4c, 11596);
OFFSET_ASSERT(fclItemScrollWork_tag, colBPosX, 11600);
OFFSET_ASSERT(fclItemScrollWork_tag, colBPosY, 11604);
OFFSET_ASSERT(fclItemScrollWork_tag, unk2d58, 11608);
OFFSET_ASSERT(fclItemScrollWork_tag, colBIdx, 11620);
OFFSET_ASSERT(fclItemScrollWork_tag, colBNum, 11624);
OFFSET_ASSERT(fclItemScrollWork_tag, unk2d6c, 11628);
OFFSET_ASSERT(fclItemScrollWork_tag, colCFlag, 11636);
OFFSET_ASSERT(fclItemScrollWork_tag, unk2d75, 11637);
OFFSET_ASSERT(fclItemScrollWork_tag, colCMode, 11639);
OFFSET_ASSERT(fclItemScrollWork_tag, colCId, 11640);
OFFSET_ASSERT(fclItemScrollWork_tag, unk2d7c, 11644);
OFFSET_ASSERT(fclItemScrollWork_tag, colCPosX, 11648);
OFFSET_ASSERT(fclItemScrollWork_tag, colCPosY, 11652);
OFFSET_ASSERT(fclItemScrollWork_tag, unk2d88, 11656);
OFFSET_ASSERT(fclItemScrollWork_tag, colCIdx, 11668);
OFFSET_ASSERT(fclItemScrollWork_tag, colCNum, 11672);
OFFSET_ASSERT(fclItemScrollWork_tag, unk2d9c, 11676);
OFFSET_ASSERT(fclItemScrollWork_tag, colDFlag, 11684);
OFFSET_ASSERT(fclItemScrollWork_tag, unk2da5, 11685);
OFFSET_ASSERT(fclItemScrollWork_tag, colDMode, 11687);
OFFSET_ASSERT(fclItemScrollWork_tag, colDId, 11688);
OFFSET_ASSERT(fclItemScrollWork_tag, unk2dac, 11692);
OFFSET_ASSERT(fclItemScrollWork_tag, colDPosX, 11696);
OFFSET_ASSERT(fclItemScrollWork_tag, colDPosY, 11700);
OFFSET_ASSERT(fclItemScrollWork_tag, unk2db8, 11704);
OFFSET_ASSERT(fclItemScrollWork_tag, colDIdx, 11716);
OFFSET_ASSERT(fclItemScrollWork_tag, colDNum, 11720);
OFFSET_ASSERT(fclItemScrollWork_tag, unk2dcc, 11724);
OFFSET_ASSERT(fclItemScrollWork_tag, colEFlag, 11732);
OFFSET_ASSERT(fclItemScrollWork_tag, unk2dd5, 11733);
OFFSET_ASSERT(fclItemScrollWork_tag, colEMode, 11735);
OFFSET_ASSERT(fclItemScrollWork_tag, colEId, 11736);
OFFSET_ASSERT(fclItemScrollWork_tag, unk2ddc, 11740);
OFFSET_ASSERT(fclItemScrollWork_tag, colEPosX, 11744);
OFFSET_ASSERT(fclItemScrollWork_tag, colEPosY, 11748);
OFFSET_ASSERT(fclItemScrollWork_tag, unk2de8, 11752);
OFFSET_ASSERT(fclItemScrollWork_tag, colENum, 11768);
OFFSET_ASSERT(fclItemScrollWork_tag, scrollMode, 11772);
OFFSET_ASSERT(fclItemScrollWork_tag, unk2dfe, 11774);
OFFSET_ASSERT(fclItemScrollWork_tag, unk5a8a, 23178);
OFFSET_ASSERT(fclItemScrollWork_tag, unk5a8c, 23180);
OFFSET_ASSERT(fclItemScrollWork_tag, unk5aea, 23274);
OFFSET_ASSERT(fclItemScrollWork_tag, unk5aec, 23276);
OFFSET_ASSERT(fclItemScrollWork_tag, unk5b4a, 23370);
OFFSET_ASSERT(fclItemScrollWork_tag, unk5b4c, 23372);
OFFSET_ASSERT(fclItemScrollWork_tag, unk5baa, 23466);
OFFSET_ASSERT(fclItemScrollWork_tag, unk5bac, 23468);
OFFSET_ASSERT(fclItemScrollWork_tag, unk160e0, 90336);
OFFSET_ASSERT(fclItemScrollWork_tag, unk160e8, 90344);
OFFSET_ASSERT(fclItemScrollWork_tag, unk16120, 90400);
OFFSET_ASSERT(fclItemScrollWork_tag, unk16128, 90408);
OFFSET_ASSERT(fclItemScrollWork_tag, unk16260, 90720);
OFFSET_ASSERT(fclItemScrollWork_tag, unk16268, 90728);
OFFSET_ASSERT(fclItemScrollWork_tag, unk162a0, 90784);
OFFSET_ASSERT(fclItemScrollWork_tag, unk162a8, 90792);
OFFSET_ASSERT(fclItemScrollWork_tag, unk163e0, 91104);
OFFSET_ASSERT(fclItemScrollWork_tag, unk163e8, 91112);
OFFSET_ASSERT(fclItemScrollWork_tag, unk16420, 91168);
OFFSET_ASSERT(fclItemScrollWork_tag, unk16428, 91176);
OFFSET_ASSERT(fclItemScrollWork_tag, unk16560, 91488);
OFFSET_ASSERT(fclItemScrollWork_tag, unk16568, 91496);
OFFSET_ASSERT(fclItemScrollWork_tag, unk165a0, 91552);
OFFSET_ASSERT(fclItemScrollWork_tag, unk165a8, 91560);
OFFSET_ASSERT(fclItemScrollWork_tag, unk166e0, 91872);
OFFSET_ASSERT(fclItemScrollWork_tag, unk166e8, 91880);
OFFSET_ASSERT(fclItemScrollWork_tag, unk16720, 91936);
OFFSET_ASSERT(fclItemScrollWork_tag, unk16728, 91944);
OFFSET_ASSERT(fclItemScrollWork_tag, unk16860, 92256);
OFFSET_ASSERT(fclItemScrollWork_tag, unk16868, 92264);
OFFSET_ASSERT(fclItemScrollWork_tag, unk169e0, 92640);
OFFSET_ASSERT(fclItemScrollWork_tag, unk169e8, 92648);
OFFSET_ASSERT(fclItemScrollWork_tag, unk16b60, 93024);
OFFSET_ASSERT(fclItemScrollWork_tag, unk16b68, 93032);
OFFSET_ASSERT(fclItemScrollWork_tag, unk16ce0, 93408);
OFFSET_ASSERT(fclItemScrollWork_tag, unk16ce8, 93416);
OFFSET_ASSERT(fclItemScrollWork_tag, unk16e60, 93792);

struct fclItemSelectModeTask_tag
{
    fclItemSelectNode_tag *pNode;
    s32 mode;
    u8 pad_c[4];
};
SIZE_ASSERT(fclItemSelectModeTask_tag, 16);
OFFSET_ASSERT(fclItemSelectModeTask_tag, pNode, 0);
OFFSET_ASSERT(fclItemSelectModeTask_tag, mode, 8);

struct fclItemSelectNode_tag
{
    u8 unk0[72];
    s64 pWork;
};
SIZE_ASSERT(fclItemSelectNode_tag, 80);
OFFSET_ASSERT(fclItemSelectNode_tag, unk0, 0);
OFFSET_ASSERT(fclItemSelectNode_tag, pWork, 72);

struct fclItemShopLink_tag
{
    u8 unk0[72];
    fclItemShopState_tag *pState;
};
SIZE_ASSERT(fclItemShopLink_tag, 80);
OFFSET_ASSERT(fclItemShopLink_tag, unk0, 0);
OFFSET_ASSERT(fclItemShopLink_tag, pState, 72);

struct fclItemShopState_tag
{
    u8 unk0[4];
    s16 stateId;
};
SIZE_ASSERT(fclItemShopState_tag, 6);
OFFSET_ASSERT(fclItemShopState_tag, unk0, 0);
OFFSET_ASSERT(fclItemShopState_tag, stateId, 4);

struct fclItemUpperDrawSlot_tag
{
    u8 unk0[72];
    s64 pListState;
};
SIZE_ASSERT(fclItemUpperDrawSlot_tag, 80);
OFFSET_ASSERT(fclItemUpperDrawSlot_tag, unk0, 0);
OFFSET_ASSERT(fclItemUpperDrawSlot_tag, pListState, 72);

struct fclItemUpperUiState_tag
{
    fclItemUpperDrawSlot_tag *pDrawSlot;
    u8 unk8[16];
    f32 timer;
    s16 flags;
    s16 prevFlags;
    u8 unk20[64];
    s16 mode;
    u8 unk62[14];
    s32 animTime;
    s16 phase;
    u8 isReady;
    u8 unk77[11649];
    f32 scrollTime;
    u8 pad_2dfc[4];
};
SIZE_ASSERT(fclItemUpperUiState_tag, 11776);
OFFSET_ASSERT(fclItemUpperUiState_tag, pDrawSlot, 0);
OFFSET_ASSERT(fclItemUpperUiState_tag, unk8, 8);
OFFSET_ASSERT(fclItemUpperUiState_tag, timer, 24);
OFFSET_ASSERT(fclItemUpperUiState_tag, flags, 28);
OFFSET_ASSERT(fclItemUpperUiState_tag, prevFlags, 30);
OFFSET_ASSERT(fclItemUpperUiState_tag, unk20, 32);
OFFSET_ASSERT(fclItemUpperUiState_tag, mode, 96);
OFFSET_ASSERT(fclItemUpperUiState_tag, unk62, 98);
OFFSET_ASSERT(fclItemUpperUiState_tag, animTime, 112);
OFFSET_ASSERT(fclItemUpperUiState_tag, phase, 116);
OFFSET_ASSERT(fclItemUpperUiState_tag, isReady, 118);
OFFSET_ASSERT(fclItemUpperUiState_tag, unk77, 119);
OFFSET_ASSERT(fclItemUpperUiState_tag, scrollTime, 11768);

struct fclItemWorkHead_tag
{
    fclItemShopLink_tag *pLink;
};
SIZE_ASSERT(fclItemWorkHead_tag, 8);
OFFSET_ASSERT(fclItemWorkHead_tag, pLink, 0);

struct fclListArrowDrawWork_tag
{
    u8 unk0[264];
    f32 unk108;
    u8 unk10c[4];
    s32 unk110;
    u8 unk114[4];
    s32 unk118;
    u8 unk11c[4];
    s32 unk120;
    u8 unk124[4];
    s32 unk128;
    u8 unk12c[916];
    u8 unk4c0;
    u8 unk4c1[7];
};
SIZE_ASSERT(fclListArrowDrawWork_tag, 1224);
OFFSET_ASSERT(fclListArrowDrawWork_tag, unk0, 0);
OFFSET_ASSERT(fclListArrowDrawWork_tag, unk108, 264);
OFFSET_ASSERT(fclListArrowDrawWork_tag, unk10c, 268);
OFFSET_ASSERT(fclListArrowDrawWork_tag, unk110, 272);
OFFSET_ASSERT(fclListArrowDrawWork_tag, unk114, 276);
OFFSET_ASSERT(fclListArrowDrawWork_tag, unk118, 280);
OFFSET_ASSERT(fclListArrowDrawWork_tag, unk11c, 284);
OFFSET_ASSERT(fclListArrowDrawWork_tag, unk120, 288);
OFFSET_ASSERT(fclListArrowDrawWork_tag, unk124, 292);
OFFSET_ASSERT(fclListArrowDrawWork_tag, unk128, 296);
OFFSET_ASSERT(fclListArrowDrawWork_tag, unk12c, 300);
OFFSET_ASSERT(fclListArrowDrawWork_tag, unk4c0, 1216);
OFFSET_ASSERT(fclListArrowDrawWork_tag, unk4c1, 1217);

struct fclListCursorEntry_tag
{
    f32 posX;
    f32 posY;
    f32 sizeX;
    f32 sizeY;
    u8 colorR;
    u8 colorG;
    u8 colorB;
    u8 unk13[17];
    s16 offsetX;
    s16 offsetY;
};
SIZE_ASSERT(fclListCursorEntry_tag, 40);
OFFSET_ASSERT(fclListCursorEntry_tag, posX, 0);
OFFSET_ASSERT(fclListCursorEntry_tag, posY, 4);
OFFSET_ASSERT(fclListCursorEntry_tag, sizeX, 8);
OFFSET_ASSERT(fclListCursorEntry_tag, sizeY, 12);
OFFSET_ASSERT(fclListCursorEntry_tag, colorR, 16);
OFFSET_ASSERT(fclListCursorEntry_tag, colorG, 17);
OFFSET_ASSERT(fclListCursorEntry_tag, colorB, 18);
OFFSET_ASSERT(fclListCursorEntry_tag, unk13, 19);
OFFSET_ASSERT(fclListCursorEntry_tag, offsetX, 36);
OFFSET_ASSERT(fclListCursorEntry_tag, offsetY, 38);

struct fclListHelpDrawWork_tag
{
    s64 pWork;
    u8 unk8[13476];
    s16 hundredThousandsDigit;
    u8 unk34ae[10];
    s16 tenThousandsDigit;
    u8 unk34ba[10];
    s16 thousandsDigit;
    u8 unk34c6[10];
    s16 hundredsDigit;
    u8 unk34d2[10];
    s16 tensDigit;
    u8 unk34de[10];
    s16 onesDigit;
    u8 unk34ea[6];
};
SIZE_ASSERT(fclListHelpDrawWork_tag, 13552);
OFFSET_ASSERT(fclListHelpDrawWork_tag, pWork, 0);
OFFSET_ASSERT(fclListHelpDrawWork_tag, unk8, 8);
OFFSET_ASSERT(fclListHelpDrawWork_tag, hundredThousandsDigit, 13484);
OFFSET_ASSERT(fclListHelpDrawWork_tag, unk34ae, 13486);
OFFSET_ASSERT(fclListHelpDrawWork_tag, tenThousandsDigit, 13496);
OFFSET_ASSERT(fclListHelpDrawWork_tag, unk34ba, 13498);
OFFSET_ASSERT(fclListHelpDrawWork_tag, thousandsDigit, 13508);
OFFSET_ASSERT(fclListHelpDrawWork_tag, unk34c6, 13510);
OFFSET_ASSERT(fclListHelpDrawWork_tag, hundredsDigit, 13520);
OFFSET_ASSERT(fclListHelpDrawWork_tag, unk34d2, 13522);
OFFSET_ASSERT(fclListHelpDrawWork_tag, tensDigit, 13532);
OFFSET_ASSERT(fclListHelpDrawWork_tag, unk34de, 13534);
OFFSET_ASSERT(fclListHelpDrawWork_tag, onesDigit, 13544);
OFFSET_ASSERT(fclListHelpDrawWork_tag, unk34ea, 13546);

struct fclTopCursorDrawWork_tag
{
    u8 unk0[2424];
    s64 pSpr;
};
SIZE_ASSERT(fclTopCursorDrawWork_tag, 2432);
OFFSET_ASSERT(fclTopCursorDrawWork_tag, unk0, 0);
OFFSET_ASSERT(fclTopCursorDrawWork_tag, pSpr, 2424);

struct fclTopCursorEntry_tag
{
    f32 basePosX;
    f32 basePosY;
    f32 baseSizeX;
    f32 baseSizeY;
    u8 baseColorR;
    u8 baseColorG;
    u8 baseColorB;
    u8 unk13[29];
    f32 focusPosX;
    f32 focusPosY;
    f32 focusSizeX;
    f32 focusSizeY;
    u8 focusColorR;
    u8 focusColorG;
    u8 focusColorB;
    u8 unk43[29];
    f32 selectPosX;
    f32 selectPosY;
    f32 selectSizeX;
    f32 selectSizeY;
    u8 selectColorR;
    u8 selectColorG;
    u8 selectColorB;
    u8 unk73[29];
    f32 activePosX;
    f32 activePosY;
    f32 activeSizeX;
    f32 activeSizeY;
    u8 activeColorR;
    u8 activeColorG;
    u8 activeColorB;
    u8 unka3[29];
    f32 dimPosX;
    f32 dimPosY;
    f32 dimSizeX;
    f32 dimSizeY;
    u8 dimColorR;
    u8 dimColorG;
    u8 dimColorB;
    u8 pad_d3[1];
};
SIZE_ASSERT(fclTopCursorEntry_tag, 212);
OFFSET_ASSERT(fclTopCursorEntry_tag, basePosX, 0);
OFFSET_ASSERT(fclTopCursorEntry_tag, basePosY, 4);
OFFSET_ASSERT(fclTopCursorEntry_tag, baseSizeX, 8);
OFFSET_ASSERT(fclTopCursorEntry_tag, baseSizeY, 12);
OFFSET_ASSERT(fclTopCursorEntry_tag, baseColorR, 16);
OFFSET_ASSERT(fclTopCursorEntry_tag, baseColorG, 17);
OFFSET_ASSERT(fclTopCursorEntry_tag, baseColorB, 18);
OFFSET_ASSERT(fclTopCursorEntry_tag, unk13, 19);
OFFSET_ASSERT(fclTopCursorEntry_tag, focusPosX, 48);
OFFSET_ASSERT(fclTopCursorEntry_tag, focusPosY, 52);
OFFSET_ASSERT(fclTopCursorEntry_tag, focusSizeX, 56);
OFFSET_ASSERT(fclTopCursorEntry_tag, focusSizeY, 60);
OFFSET_ASSERT(fclTopCursorEntry_tag, focusColorR, 64);
OFFSET_ASSERT(fclTopCursorEntry_tag, focusColorG, 65);
OFFSET_ASSERT(fclTopCursorEntry_tag, focusColorB, 66);
OFFSET_ASSERT(fclTopCursorEntry_tag, unk43, 67);
OFFSET_ASSERT(fclTopCursorEntry_tag, selectPosX, 96);
OFFSET_ASSERT(fclTopCursorEntry_tag, selectPosY, 100);
OFFSET_ASSERT(fclTopCursorEntry_tag, selectSizeX, 104);
OFFSET_ASSERT(fclTopCursorEntry_tag, selectSizeY, 108);
OFFSET_ASSERT(fclTopCursorEntry_tag, selectColorR, 112);
OFFSET_ASSERT(fclTopCursorEntry_tag, selectColorG, 113);
OFFSET_ASSERT(fclTopCursorEntry_tag, selectColorB, 114);
OFFSET_ASSERT(fclTopCursorEntry_tag, unk73, 115);
OFFSET_ASSERT(fclTopCursorEntry_tag, activePosX, 144);
OFFSET_ASSERT(fclTopCursorEntry_tag, activePosY, 148);
OFFSET_ASSERT(fclTopCursorEntry_tag, activeSizeX, 152);
OFFSET_ASSERT(fclTopCursorEntry_tag, activeSizeY, 156);
OFFSET_ASSERT(fclTopCursorEntry_tag, activeColorR, 160);
OFFSET_ASSERT(fclTopCursorEntry_tag, activeColorG, 161);
OFFSET_ASSERT(fclTopCursorEntry_tag, activeColorB, 162);
OFFSET_ASSERT(fclTopCursorEntry_tag, unka3, 163);
OFFSET_ASSERT(fclTopCursorEntry_tag, dimPosX, 192);
OFFSET_ASSERT(fclTopCursorEntry_tag, dimPosY, 196);
OFFSET_ASSERT(fclTopCursorEntry_tag, dimSizeX, 200);
OFFSET_ASSERT(fclTopCursorEntry_tag, dimSizeY, 204);
OFFSET_ASSERT(fclTopCursorEntry_tag, dimColorR, 208);
OFFSET_ASSERT(fclTopCursorEntry_tag, dimColorG, 209);
OFFSET_ASSERT(fclTopCursorEntry_tag, dimColorB, 210);

#ifdef __cplusplus
struct gameWipeEffect
{
    virtual ~gameWipeEffect();
    virtual s64 GetResource();
};
#else
struct gameWipeEffect
{
    gameWipeEffect_vtbl *__vftable;
};
#endif
SIZE_ASSERT(gameWipeEffect, 8);

struct gameWipeEffect_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetResource)(void);
};
SIZE_ASSERT(gameWipeEffect_vtbl, 24);
OFFSET_ASSERT(gameWipeEffect_vtbl, dtor, 0);
OFFSET_ASSERT(gameWipeEffect_vtbl, dtor_del, 8);
OFFSET_ASSERT(gameWipeEffect_vtbl, GetResource, 16);

#ifdef __cplusplus
extern "C" {
#endif
s64 fclItemCheckEquipBonus(s64 a1);
s64 fclWeaponHasSkill(u64 itemId);
void fclWeaponDrawBonusText(u32 a0, u8 a1, u32 a2, u8 a3, s32 a4, s32 a5, u16 a6, f32 a7, f32 a8, long double a9, f32 a10);
void fclItemGetSortKey(u32 a1, s32 a1_, s32 a3, u16 a4, f32 a5, f32 a6, long double a7, long double a8);
void fclWeaponDrawBonusFront(u32 a1, s32 a1_, s32 a3, u16 a4, f32 a5, f32 a6, long double a7, long double a8);
void fclWeaponDrawLabel(u32 a0, s32 a1, s32 a2, u16 a3, f32 a4, f32 a5, long double a6, f32 a7);
s64 fclEquipBonusDraw(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, f32 a9, f32 a10, f64 a11, f32 a12);
s64 fclItemStartEx(gfdTask_tag *a1);
s64 fclItemAnimStart(fclItemAnimWork_tag *a0);
bool fclItemCheckAnimEnd(fclItemMenuTask_tag *a0);
s64 fclItemSelectModeSet(fclItemSelectModeTask_tag *a0);
s64 fclItemCheckTrue(void);
s32 fclItemLoadStart(fclItemLoadWork_tag *a0);
s64 fclItemTextureSetCheckPrepared(fclItemMenuWork_tag *a1);
s64 fclItemMain(gfdTask_tag *id, f32 deltaTime);
void fclItemDell(gfdTask_tag *id);
char fclItemCheckEnd(void);
void fclItemScrollEffectInit(fclItemScrollWork_tag *a0, s16 a1);
void fclItemBgRingStart(_fclItemWork_t *pWork, u16 state);
void fclItemBgWordActStart(_fclItemWork_t *pWork, s16 state);
void fclItemBaseMoneyStart(_fclItemWork_t *pWork, s16 state);
void fclItemBGRingAnimPattern(void *a0, s16 a1);
void fclItemListAnimInit(fclItemListWork_tag *result);
void fclItemSmokeInit(s64 a0);
void fclItemCaptureMaskStart(_fclItemWork_t *pWork);
void fclItemBgDotInit(s64 a1);
void fclItemParticleInit(fclItemParticleWork_tag *a0, u16 a1);
void fclItemDrawUpperUi(s64 a0, fclItemUpperUiState_tag *a1);
s64 fclItemMoneyBaseDraw(s64 a1, fclItemMoneyDrawState_tag *a1_);
s64 fclItemBGDrawHigh(fclItemBgDrawWork_tag *a0);
void curtainPolyDraw(fclItemBgColor_tag *a0, fclItemBgColor_tag *a1, f32 a2, f32 a3, f32 a4, f32 a5);
void BgRingAlphaDraw(_bgRing1Work_t *pRing, s32 parts, s16 in_Time, s16 max_Time, s16 num);
void fclItemUpdateBgWordColor(fclItemBgWordFadeWork_tag *a0, s32 a1, s32 a2, s32 a3);
void fclItemBgWordRingDraw(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10);
void fclItemBGRing(void *a1, s64 a1_, s64 a3, s64 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
void fclItemBgCurveRingDraw(void *a0, s32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, s64 a8, s16 a9, char a10);
void fclBgCircleDraw(s64 a0, s16 a1, void *a2, void *a3, void *a4, void *a5, char a6, f32 a7);
void fclBgRingFillDraw(s64 a0, s64 a1, void *a2, s32 a3, char a4, void *a5, s16 a6, u16 a7, f32 a8, char a9);
void fclBgRingEdgeDraw(s64 a0, void *a1, s32 a2, s32 a3, char a4, char a5, s16 a6, u16 a7, f32 a8);
void fclItemBgLineQuadDraw(u32 a0, s16 a1, s16 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
void fclItemTopCursorDraw(fclTopCursorDrawWork_tag *a0, fclTopCursorEntry_tag *a1, s32 a2, s32 a3, u8 a4, char a5, f32 a6, f32 a7, f32 a8);
s64 fclArcanaItemListDraw(fclArcanaListDrawWork_tag *a0);
void fclListHelpPriceDraw(fclListHelpDrawWork_tag *a0, u32 a1, u32 a2, s32 a3, f32 a4, f32 a5, f32 a6);
void fclListCursorDraw(u16 *a0, fclListCursorEntry_tag *a1, s32 a2, s32 a3, u16 a4, s32 a5, char a6);
void fclListArrowDraw(fclListArrowDrawWork_tag *a0, s16 a1);
void fclMementosShopResTaskStart(void);
s64 fclMementosShopResLoadMain(gfdTask_tag *a1);
s64 fclMementosShopResEnd(gfdTask_tag *a0);
void fclMementosShopResSetData(s64 a0);
void fclShopWorkRelease(void);
#ifdef __cplusplus
}
#endif
