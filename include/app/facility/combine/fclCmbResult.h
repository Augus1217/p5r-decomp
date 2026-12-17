#pragma once

#include "types.h"
#include "forward.h"

struct _fclCombineWork_t
{
    u8 unk0[72];
    s64 pLowSpreadWork;
    s64 pListView;
};
SIZE_ASSERT(_fclCombineWork_t, 88);
OFFSET_ASSERT(_fclCombineWork_t, unk0, 0);
OFFSET_ASSERT(_fclCombineWork_t, pLowSpreadWork, 72);
OFFSET_ASSERT(_fclCombineWork_t, pListView, 80);

struct fclCmbRootHelpItemRef_tag
{
    fclCmbRootHelpItem_tag *unk0;
};
SIZE_ASSERT(fclCmbRootHelpItemRef_tag, 8);
OFFSET_ASSERT(fclCmbRootHelpItemRef_tag, unk0, 0);

struct fclCmbRootHelpItem_tag
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(fclCmbRootHelpItem_tag, 24);
OFFSET_ASSERT(fclCmbRootHelpItem_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootHelpItem_tag, unk10, 16);

struct fclCmbRootHelpOwner_tag
{
    u8 unk0[80];
    fclCmbRootHelpItemRef_tag *pObject;
};
SIZE_ASSERT(fclCmbRootHelpOwner_tag, 88);
OFFSET_ASSERT(fclCmbRootHelpOwner_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootHelpOwner_tag, pObject, 80);

struct fclCmbRootHelpScaleEntry_tag
{
    u8 unk0[16];
    f32 scale;
};
SIZE_ASSERT(fclCmbRootHelpScaleEntry_tag, 20);
OFFSET_ASSERT(fclCmbRootHelpScaleEntry_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootHelpScaleEntry_tag, scale, 16);

struct fclCmbRootHelpWork_tag
{
    s64 pTask;
    u8 unk8[8];
    fclCmbRootHelpOwner_tag *pOwner;
    u8 unk18[1320];
    s16 cursor;
    s16 target;
    u8 unk544[8];
    s32 lastTarget;
    u8 unk550[96];
    u8 isReady;
    u8 unk5b1[7];
    s32 mode;
    u8 unk5bc[4];
    s64 pLayout;
    fclCmbRootHelpScaleEntry_tag *pScale;
    s32 slideX;
    f32 slideY;
    s32 driftX;
    f32 driftY;
    s32 state;
    u8 pad_5e4[4];
};
SIZE_ASSERT(fclCmbRootHelpWork_tag, 1512);
OFFSET_ASSERT(fclCmbRootHelpWork_tag, pTask, 0);
OFFSET_ASSERT(fclCmbRootHelpWork_tag, unk8, 8);
OFFSET_ASSERT(fclCmbRootHelpWork_tag, pOwner, 16);
OFFSET_ASSERT(fclCmbRootHelpWork_tag, unk18, 24);
OFFSET_ASSERT(fclCmbRootHelpWork_tag, cursor, 1344);
OFFSET_ASSERT(fclCmbRootHelpWork_tag, target, 1346);
OFFSET_ASSERT(fclCmbRootHelpWork_tag, unk544, 1348);
OFFSET_ASSERT(fclCmbRootHelpWork_tag, lastTarget, 1356);
OFFSET_ASSERT(fclCmbRootHelpWork_tag, unk550, 1360);
OFFSET_ASSERT(fclCmbRootHelpWork_tag, isReady, 1456);
OFFSET_ASSERT(fclCmbRootHelpWork_tag, unk5b1, 1457);
OFFSET_ASSERT(fclCmbRootHelpWork_tag, mode, 1464);
OFFSET_ASSERT(fclCmbRootHelpWork_tag, unk5bc, 1468);
OFFSET_ASSERT(fclCmbRootHelpWork_tag, pLayout, 1472);
OFFSET_ASSERT(fclCmbRootHelpWork_tag, pScale, 1480);
OFFSET_ASSERT(fclCmbRootHelpWork_tag, slideX, 1488);
OFFSET_ASSERT(fclCmbRootHelpWork_tag, slideY, 1492);
OFFSET_ASSERT(fclCmbRootHelpWork_tag, driftX, 1496);
OFFSET_ASSERT(fclCmbRootHelpWork_tag, driftY, 1500);
OFFSET_ASSERT(fclCmbRootHelpWork_tag, state, 1504);

struct fclCmbRootSpreadTaskRef_tag
{
    u8 unk0[16];
    s64 pTask;
};
SIZE_ASSERT(fclCmbRootSpreadTaskRef_tag, 24);
OFFSET_ASSERT(fclCmbRootSpreadTaskRef_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootSpreadTaskRef_tag, pTask, 16);

struct fclCmbSkillEffectWork_tag
{
    u8 unk0[80];
    s64 pTask;
};
SIZE_ASSERT(fclCmbSkillEffectWork_tag, 88);
OFFSET_ASSERT(fclCmbSkillEffectWork_tag, unk0, 0);
OFFSET_ASSERT(fclCmbSkillEffectWork_tag, pTask, 80);

struct fclCombineConfWork_tag
{
    s64 pTask;
    s64 pSubTask;
    u8 unk10[1324];
    s32 pendingNum;
    u8 unk540[160];
    s32 state;
    u8 unk5e4[4];
    s64 pUserData;
    u8 unk5f0[8];
    s64 pCallback;
    u8 unk600[368];
    s64 pModeTask;
};
SIZE_ASSERT(fclCombineConfWork_tag, 1912);
OFFSET_ASSERT(fclCombineConfWork_tag, pTask, 0);
OFFSET_ASSERT(fclCombineConfWork_tag, pSubTask, 8);
OFFSET_ASSERT(fclCombineConfWork_tag, unk10, 16);
OFFSET_ASSERT(fclCombineConfWork_tag, pendingNum, 1340);
OFFSET_ASSERT(fclCombineConfWork_tag, unk540, 1344);
OFFSET_ASSERT(fclCombineConfWork_tag, state, 1504);
OFFSET_ASSERT(fclCombineConfWork_tag, unk5e4, 1508);
OFFSET_ASSERT(fclCombineConfWork_tag, pUserData, 1512);
OFFSET_ASSERT(fclCombineConfWork_tag, unk5f0, 1520);
OFFSET_ASSERT(fclCombineConfWork_tag, pCallback, 1528);
OFFSET_ASSERT(fclCombineConfWork_tag, unk600, 1536);
OFFSET_ASSERT(fclCombineConfWork_tag, pModeTask, 1904);

struct fclCombineResultCursorWork_tag
{
    s64 pRootTask;
    s64 pResultTask;
    s64 pStatusTask;
    s32 unk18;
    u8 unk1c[8];
    u8 unk24;
    u8 unk25[95];
    s32 unk84;
    u8 unk88[36];
    s32 unkac;
    u8 unkb0[104];
    s32 phase;
    u8 unk11c[44];
    u8 unk148;
    u8 unk149[1003];
    s16 unk534;
    s16 unk536;
    u8 unk538[4];
    s32 moneyCost;
    s16 entryCount;
    s16 cursorIndex;
    s16 scrollOffset;
    u8 unk546[2];
    s32 unk548;
    s32 unk54c;
    s32 unk550;
    s32 labelX;
    s32 labelY;
    u8 unk55c[78];
    s16 unk5aa;
    u8 unk5ac[4];
    s16 flags;
    u8 unk5b2[6];
    s32 isFreeMode;
    u8 unk5bc[4];
    s64 pLabelList;
    s64 pLabelCursor;
    u8 unk5d0[16];
    s32 resultMode;
    u8 unk5e4[4];
    s64 unk5e8;
    u8 unk5f0[8];
    s64 unk5f8;
    u8 unk600[288];
    void *unk720;
    s64 unk728;
    s32 unk730;
    s32 unk734;
    s64 unk738;
    s64 unk740;
    s16 unk748;
    u8 unk74a[26];
    s32 unk764;
    s16 unk768;
    u8 unk76a[6];
    s64 unk770;
    u8 unk778[16];
    s16 unk788;
    s16 unk78a;
    s16 unk78c;
    u8 emptyFlagSave;
    u8 unk78f;
    u8 unk790;
    u8 unk791;
    u8 unk792;
    u8 emptyFlagA;
    u8 emptyFlagB;
    u8 emptyFlagC;
    u8 emptyFlagD;
    u8 emptyFlagE;
    s32 emptyRows;
    u8 unk79c[4];
    s64 dispData;
    s32 unk7a8;
    s32 scriptStarted;
    s16 unk7b0;
    u8 unk7b2[16];
    s16 unk7c2;
    s16 unk7c4;
    s16 unk7c6;
    s16 unk7c8;
    s16 unk7ca;
    s16 unk7cc;
    s16 unk7ce;
    s16 unk7d0;
    s16 unk7d2;
    s16 unk7d4;
    s16 unk7d6;
    s16 unk7d8;
    s16 unk7da;
    s16 unk7dc;
    s16 unk7de;
    s16 unk7e0;
    u8 unk7e2[2];
    s32 unk7e4;
    s32 unk7e8;
    u8 pad_7ec[4];
    s64 unk7ec;
    s32 unk7f4;
    s32 unk7f8;
    s32 unk7fc;
    u8 pad_804[4];
};
SIZE_ASSERT(fclCombineResultCursorWork_tag, 2056);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, pRootTask, 0);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, pResultTask, 8);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, pStatusTask, 16);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk18, 24);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk1c, 28);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk24, 36);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk25, 37);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk84, 132);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk88, 136);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unkac, 172);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unkb0, 176);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, phase, 280);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk11c, 284);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk148, 328);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk149, 329);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk534, 1332);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk536, 1334);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk538, 1336);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, moneyCost, 1340);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, entryCount, 1344);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, cursorIndex, 1346);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, scrollOffset, 1348);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk546, 1350);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk548, 1352);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk54c, 1356);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk550, 1360);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, labelX, 1364);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, labelY, 1368);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk55c, 1372);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk5aa, 1450);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk5ac, 1452);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, flags, 1456);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk5b2, 1458);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, isFreeMode, 1464);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk5bc, 1468);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, pLabelList, 1472);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, pLabelCursor, 1480);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk5d0, 1488);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, resultMode, 1504);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk5e4, 1508);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk5e8, 1512);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk5f0, 1520);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk5f8, 1528);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk600, 1536);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk720, 1824);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk728, 1832);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk730, 1840);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk734, 1844);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk738, 1848);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk740, 1856);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk748, 1864);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk74a, 1866);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk764, 1892);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk768, 1896);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk76a, 1898);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk770, 1904);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk778, 1912);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk788, 1928);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk78a, 1930);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk78c, 1932);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, emptyFlagSave, 1934);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk78f, 1935);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk790, 1936);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk791, 1937);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk792, 1938);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, emptyFlagA, 1939);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, emptyFlagB, 1940);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, emptyFlagC, 1941);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, emptyFlagD, 1942);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, emptyFlagE, 1943);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, emptyRows, 1944);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk79c, 1948);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, dispData, 1952);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk7a8, 1960);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, scriptStarted, 1964);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk7b0, 1968);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk7b2, 1970);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk7c2, 1986);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk7c4, 1988);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk7c6, 1990);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk7c8, 1992);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk7ca, 1994);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk7cc, 1996);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk7ce, 1998);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk7d0, 2000);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk7d2, 2002);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk7d4, 2004);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk7d6, 2006);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk7d8, 2008);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk7da, 2010);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk7dc, 2012);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk7de, 2014);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk7e0, 2016);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk7e2, 2018);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk7e4, 2020);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk7e8, 2024);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk7ec, 2032);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk7f4, 2040);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk7f8, 2044);
OFFSET_ASSERT(fclCombineResultCursorWork_tag, unk7fc, 2048);

struct fclCombineResultDrawWork_tag
{
    u8 unk0[1344];
    s16 listCount;
    s16 listCursor;
    s16 listScroll;
    u8 unk546[162];
    s64 pDrawTask;
    s64 pDrawSprite;
    s64 pDrawCell;
};
SIZE_ASSERT(fclCombineResultDrawWork_tag, 1536);
OFFSET_ASSERT(fclCombineResultDrawWork_tag, unk0, 0);
OFFSET_ASSERT(fclCombineResultDrawWork_tag, listCount, 1344);
OFFSET_ASSERT(fclCombineResultDrawWork_tag, listCursor, 1346);
OFFSET_ASSERT(fclCombineResultDrawWork_tag, listScroll, 1348);
OFFSET_ASSERT(fclCombineResultDrawWork_tag, unk546, 1350);
OFFSET_ASSERT(fclCombineResultDrawWork_tag, pDrawTask, 1512);
OFFSET_ASSERT(fclCombineResultDrawWork_tag, pDrawSprite, 1520);
OFFSET_ASSERT(fclCombineResultDrawWork_tag, pDrawCell, 1528);

struct fclCombineResultTaskState_tag
{
    u8 unk0[8];
    s64 pRootTask;
    s64 pStatusTask;
    s32 state;
    u8 flags;
    u8 unk1d[1311];
    s32 moneyCost;
    s16 listCount;
    s16 listCursor;
    s16 listScroll;
    u8 unk546[18];
    s32 scrollStep;
    u8 unk55c[132];
    s32 resultMode;
    u8 unk5e4[4];
    s64 callbackArg;
    s64 pCallback;
};
SIZE_ASSERT(fclCombineResultTaskState_tag, 1528);
OFFSET_ASSERT(fclCombineResultTaskState_tag, unk0, 0);
OFFSET_ASSERT(fclCombineResultTaskState_tag, pRootTask, 8);
OFFSET_ASSERT(fclCombineResultTaskState_tag, pStatusTask, 16);
OFFSET_ASSERT(fclCombineResultTaskState_tag, state, 24);
OFFSET_ASSERT(fclCombineResultTaskState_tag, flags, 28);
OFFSET_ASSERT(fclCombineResultTaskState_tag, unk1d, 29);
OFFSET_ASSERT(fclCombineResultTaskState_tag, moneyCost, 1340);
OFFSET_ASSERT(fclCombineResultTaskState_tag, listCount, 1344);
OFFSET_ASSERT(fclCombineResultTaskState_tag, listCursor, 1346);
OFFSET_ASSERT(fclCombineResultTaskState_tag, listScroll, 1348);
OFFSET_ASSERT(fclCombineResultTaskState_tag, unk546, 1350);
OFFSET_ASSERT(fclCombineResultTaskState_tag, scrollStep, 1368);
OFFSET_ASSERT(fclCombineResultTaskState_tag, unk55c, 1372);
OFFSET_ASSERT(fclCombineResultTaskState_tag, resultMode, 1504);
OFFSET_ASSERT(fclCombineResultTaskState_tag, unk5e4, 1508);
OFFSET_ASSERT(fclCombineResultTaskState_tag, callbackArg, 1512);
OFFSET_ASSERT(fclCombineResultTaskState_tag, pCallback, 1520);

struct fclCombineResultWork_tag
{
    s64 pRootTask;
    s64 pResultTask;
    s64 pStatusHandle;
    u8 unk18[1448];
    s64 pLabelList;
    s64 pOptionList;
};
SIZE_ASSERT(fclCombineResultWork_tag, 1488);
OFFSET_ASSERT(fclCombineResultWork_tag, pRootTask, 0);
OFFSET_ASSERT(fclCombineResultWork_tag, pResultTask, 8);
OFFSET_ASSERT(fclCombineResultWork_tag, pStatusHandle, 16);
OFFSET_ASSERT(fclCombineResultWork_tag, unk18, 24);
OFFSET_ASSERT(fclCombineResultWork_tag, pLabelList, 1472);
OFFSET_ASSERT(fclCombineResultWork_tag, pOptionList, 1480);

struct fclCombineRootFlagState_tag
{
    u8 unk0[56];
    s32 flags;
    u8 unk3c[28];
    s64 pFlags;
};
SIZE_ASSERT(fclCombineRootFlagState_tag, 96);
OFFSET_ASSERT(fclCombineRootFlagState_tag, unk0, 0);
OFFSET_ASSERT(fclCombineRootFlagState_tag, flags, 56);
OFFSET_ASSERT(fclCombineRootFlagState_tag, unk3c, 60);
OFFSET_ASSERT(fclCombineRootFlagState_tag, pFlags, 88);

struct fclCombineRootFlagWork_tag
{
    u8 unk0[72];
    fclCombineRootFlagState_tag *pFlagState;
};
SIZE_ASSERT(fclCombineRootFlagWork_tag, 80);
OFFSET_ASSERT(fclCombineRootFlagWork_tag, unk0, 0);
OFFSET_ASSERT(fclCombineRootFlagWork_tag, pFlagState, 72);

struct fclCombineSlotAData_tag
{
    u8 unk0[6];
    s16 slotHp;
    u8 slotAtk;
    u8 unk9[1];
    s16 slotSp;
    u8 unkc[6];
    s16 unk12;
    u8 unk14[2];
    s16 unk16;
    u8 unk18[2];
    s16 unk1a;
    u8 unk1c[2];
    s16 unk1e;
    u8 slotFlags;
    u8 unk21;
    u8 unk22;
    u8 unk23;
    u8 unk24[5];
    u8 unk29;
    u8 unk2a[4];
    u8 unk2e;
    u8 unk2f[97];
    s32 bonusExp;
};
SIZE_ASSERT(fclCombineSlotAData_tag, 148);
OFFSET_ASSERT(fclCombineSlotAData_tag, unk0, 0);
OFFSET_ASSERT(fclCombineSlotAData_tag, slotHp, 6);
OFFSET_ASSERT(fclCombineSlotAData_tag, slotAtk, 8);
OFFSET_ASSERT(fclCombineSlotAData_tag, unk9, 9);
OFFSET_ASSERT(fclCombineSlotAData_tag, slotSp, 10);
OFFSET_ASSERT(fclCombineSlotAData_tag, unkc, 12);
OFFSET_ASSERT(fclCombineSlotAData_tag, unk12, 18);
OFFSET_ASSERT(fclCombineSlotAData_tag, unk14, 20);
OFFSET_ASSERT(fclCombineSlotAData_tag, unk16, 22);
OFFSET_ASSERT(fclCombineSlotAData_tag, unk18, 24);
OFFSET_ASSERT(fclCombineSlotAData_tag, unk1a, 26);
OFFSET_ASSERT(fclCombineSlotAData_tag, unk1c, 28);
OFFSET_ASSERT(fclCombineSlotAData_tag, unk1e, 30);
OFFSET_ASSERT(fclCombineSlotAData_tag, slotFlags, 32);
OFFSET_ASSERT(fclCombineSlotAData_tag, unk21, 33);
OFFSET_ASSERT(fclCombineSlotAData_tag, unk22, 34);
OFFSET_ASSERT(fclCombineSlotAData_tag, unk23, 35);
OFFSET_ASSERT(fclCombineSlotAData_tag, unk24, 36);
OFFSET_ASSERT(fclCombineSlotAData_tag, unk29, 41);
OFFSET_ASSERT(fclCombineSlotAData_tag, unk2a, 42);
OFFSET_ASSERT(fclCombineSlotAData_tag, unk2e, 46);
OFFSET_ASSERT(fclCombineSlotAData_tag, unk2f, 47);
OFFSET_ASSERT(fclCombineSlotAData_tag, bonusExp, 144);

struct fclCombineSlotBData_tag
{
    u8 unk0[6];
    s16 unk6;
    u8 unk8;
    u8 unk9[1];
    s16 unka;
    u8 unkc[6];
    s16 unk12;
    u8 unk14[2];
    s16 unk16;
    u8 unk18[2];
    s16 unk1a;
    u8 unk1c[2];
    s16 unk1e;
    u8 unk20;
    u8 unk21;
    u8 unk22;
    u8 unk23;
    u8 unk24[5];
    u8 unk29;
    u8 unk2a[4];
    u8 unk2e;
    u8 unk2f[97];
    s32 bonusExp;
};
SIZE_ASSERT(fclCombineSlotBData_tag, 148);
OFFSET_ASSERT(fclCombineSlotBData_tag, unk0, 0);
OFFSET_ASSERT(fclCombineSlotBData_tag, unk6, 6);
OFFSET_ASSERT(fclCombineSlotBData_tag, unk8, 8);
OFFSET_ASSERT(fclCombineSlotBData_tag, unk9, 9);
OFFSET_ASSERT(fclCombineSlotBData_tag, unka, 10);
OFFSET_ASSERT(fclCombineSlotBData_tag, unkc, 12);
OFFSET_ASSERT(fclCombineSlotBData_tag, unk12, 18);
OFFSET_ASSERT(fclCombineSlotBData_tag, unk14, 20);
OFFSET_ASSERT(fclCombineSlotBData_tag, unk16, 22);
OFFSET_ASSERT(fclCombineSlotBData_tag, unk18, 24);
OFFSET_ASSERT(fclCombineSlotBData_tag, unk1a, 26);
OFFSET_ASSERT(fclCombineSlotBData_tag, unk1c, 28);
OFFSET_ASSERT(fclCombineSlotBData_tag, unk1e, 30);
OFFSET_ASSERT(fclCombineSlotBData_tag, unk20, 32);
OFFSET_ASSERT(fclCombineSlotBData_tag, unk21, 33);
OFFSET_ASSERT(fclCombineSlotBData_tag, unk22, 34);
OFFSET_ASSERT(fclCombineSlotBData_tag, unk23, 35);
OFFSET_ASSERT(fclCombineSlotBData_tag, unk24, 36);
OFFSET_ASSERT(fclCombineSlotBData_tag, unk29, 41);
OFFSET_ASSERT(fclCombineSlotBData_tag, unk2a, 42);
OFFSET_ASSERT(fclCombineSlotBData_tag, unk2e, 46);
OFFSET_ASSERT(fclCombineSlotBData_tag, unk2f, 47);
OFFSET_ASSERT(fclCombineSlotBData_tag, bonusExp, 144);

struct sub_96CE30_ret_t
{
    u8 unk0[8];
    s64 pTask;
    u8 unk10[1488];
    s32 menuState;
    u8 pad_5e4[4];
};
SIZE_ASSERT(sub_96CE30_ret_t, 1512);
OFFSET_ASSERT(sub_96CE30_ret_t, unk0, 0);
OFFSET_ASSERT(sub_96CE30_ret_t, pTask, 8);
OFFSET_ASSERT(sub_96CE30_ret_t, unk10, 16);
OFFSET_ASSERT(sub_96CE30_ret_t, menuState, 1504);

#ifdef __cplusplus
extern "C" {
#endif
void fclCombineLowSpreadUpdate(_fclCombineWork_t *pWork);
void fclCombineSearchListStableSortByRace(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6);
void fclCombineSearchListMergeSortByRace(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5);
void fclCombineSearchListMergeInPlaceByRace(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8);
s64 fclCombineSearchListRotate(s64 a1, s64 a1_, s64 a3);
void fclCombineSearchListStableSortByLevel(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6);
void fclCombineSearchListMergeSortByLevel(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5);
void fclCombineSearchListMergeInPlaceByLevel(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8);
s64 fclCmbMainListCheckInput(gfdTask_tag **a1, s32 a1_);
s64 fclCombineResultStartMessage(fclCmbSuggestClearWork_tag *a0);
s64 fclCombineResultSetSelectState(fclCmbSuggestParam_tag *a0);
void fclCmbRootDrawSpreadPersonaSlot(s32 a0, s32 a1, datPersonaWork_tag *a2, s64 a3, fclCmbRootSpreadTaskRef_tag *a4, s64 a5, long double a6, long double a7, long double a8, long double a9, long double a10);
void fclCombineResultInit(fclCombineResultDrawWork_tag *a0, fclPersonaWork_s *pPsResult, void **psList, s16 listNum, s32 money);
void fclCombineResultSetCursorPos(fclCombineResultCursorWork_tag *a0, s32 a1, s32 a2);
void fclCombineResultUpdate(fclCombineResultTaskState_tag *a0);
__n128 fclCombineSetSlotAData(s64 a0, fclCombineSlotAData_tag *a1);
__n128 fclCombineSetSlotBData(s64 a0, fclCombineSlotBData_tag *a1);
__n128 fclCombineResetSlotData(fclCombineResultCursorWork_tag *a0);
s64 fclCmbSkillEffectInputUpdate(fclCombineResultCursorWork_tag *a0, fclCmbSkillEffectWork_tag *a1);
void fclCombineResultConfInit(fclCombineResultCursorWork_tag *a0);
void fclCombineResultConfUpdate(fclCombineConfWork_tag *a0);
s64 fclCombineResultNGUpdate(gfdTask_tag **a1);
s64 fclCombineResultStart(fclCombineResultCursorWork_tag *a0);
void fclCombineResultSetPersonaStatus(fclCombineResultCursorWork_tag *a0, s32 a1, char a2);
utlListNodeWork_s *fclCombineResultStartLabelMove(fclCombineResultCursorWork_tag *a0, s32 a1, s32 a2);
s64 fclCombineResultEnd(fclCombineResultWork_tag *a0, char a1);
s64 fclCombineKHelpDraw(fclCmbRootHelpWork_tag *a0);
s64 fclCombineResultSetFlagBit(fclCombineResultCursorWork_tag *a0, char a1);
void fclCombineResultDrawLabelText(fclCombineResultCursorWork_tag *a0, sprWork_s *a1, s32 a2, f32 *a3);
u32 *fclCmbRootCreateInputDokubou(fclCmbMenuInput_tag *a0);
u32 *fclCmbRootCreateInputList(fclCmbMenuInput_tag *a0);
sub_96CE30_ret_t *fclCmbGetTaskWork(gfdTask_tag *a1);
s64 fclCombineSetWorkArgs(gfdTask_tag *result, s64 a1, s64 a3, s64 a4);
s64 fclCmbRootGetListLayoutIndex(void);
void fclCombineRootSetHideFlag(fclCombineRootFlagWork_tag *a0, char a1);
s64 fclCombineWorkSetHideFlag(gfdTask_tag *result, char a1);
#ifdef __cplusplus
}
#endif
