#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct fldAssistTranslate_tag
{
    f32 transX; ///< 0x0
    f32 transY; ///< 0x4
    f32 transZ; ///< 0x8
    u8 unkc[4]; ///< 0xC
} fldAssistTranslate;
SIZE_ASSERT(fldAssistTranslate, 16);
OFFSET_ASSERT(fldAssistTranslate, transX, 0);
OFFSET_ASSERT(fldAssistTranslate, transY, 4);
OFFSET_ASSERT(fldAssistTranslate, transZ, 8);
OFFSET_ASSERT(fldAssistTranslate, unkc, 12);

/// Size 0x1030.
typedef struct fldMoveSet_tag
{
    u8 unk0[8]; ///< 0x0
    s32 stateFlags; ///< 0x8
    s16 isActive; ///< 0xC
    s16 mode; ///< 0xE
    s16 subType; ///< 0x10
    s16 saveSub; ///< 0x12
    u8 unk14[1076]; ///< 0x14
    appResrcUnit *pResrcUnit; ///< 0x448
    u8 unk450[160]; ///< 0x450
    s32 flags; ///< 0x4F0
    s32 state; ///< 0x4F4
    s64 timer; ///< 0x4F8
    s64 scaleBase; ///< 0x500
    u8 unk508[8]; ///< 0x508
    f32 posX; ///< 0x510
    f32 posY; ///< 0x514
    f32 offset; ///< 0x518
    u8 unk51c[4]; ///< 0x51C
    s64 rot; ///< 0x520
    s32 lastOffset; ///< 0x528
    u8 unk52c[4]; ///< 0x52C
    s64 animTime; ///< 0x530
    s32 animFrame; ///< 0x538
    u8 unk53c[4]; ///< 0x53C
    s64 speed; ///< 0x540
    s32 count; ///< 0x548
    u8 unk54c[4]; ///< 0x54C
    appResrcUnit *pMeshRes; ///< 0x550
    u8 unk558[40]; ///< 0x558
    fldAssistTranslate translate; ///< 0x580
    u8 unk590[48]; ///< 0x590
    s64 pNodeRes; ///< 0x5C0
    u8 unk5c8[480]; ///< 0x5C8
    f32 screenBlend; ///< 0x7A8
    s32 work; ///< 0x7AC
    s32 kind; ///< 0x7B0
    u8 pad_7b4[4]; ///< 0x7B4
    s64 rangeA; ///< 0x7B8
    s64 rangeB; ///< 0x7C0
    f32 minX; ///< 0x7C8
    f32 minY; ///< 0x7CC
    f32 minZ; ///< 0x7D0
    f32 maxX; ///< 0x7D4
    f32 maxY; ///< 0x7D8
    f32 maxZ; ///< 0x7DC
    s64 scaleA; ///< 0x7E0
    s64 scaleB; ///< 0x7E8
    s64 scaleC; ///< 0x7F0
    s64 scaleD; ///< 0x7F8
    s64 offsetA; ///< 0x800
    s64 offsetB; ///< 0x808
    s64 offsetC; ///< 0x810
    s64 offsetD; ///< 0x818
    s64 countA; ///< 0x820
    s64 unk824; ///< 0x828
    f32 sizeC; ///< 0x830
    u8 pad_834[4]; ///< 0x834
    s64 sizeA; ///< 0x838
    s64 sizeB; ///< 0x840
    f32 radius; ///< 0x848
    f32 radiusMin; ///< 0x84C
    f32 heightA; ///< 0x850
    s32 heightB; ///< 0x854
    f32 depth; ///< 0x858
    f32 depthMin; ///< 0x85C
    f32 unk858; ///< 0x860
    s32 active; ///< 0x864
    u8 unk860[4]; ///< 0x868
    u8 pad_86c[4]; ///< 0x86C
    s64 rateP; ///< 0x870
    s64 prevValue; ///< 0x878
    s64 limit; ///< 0x880
    u8 unk87c[8]; ///< 0x888
    s64 unk884; ///< 0x890
    u8 unk88c[64]; ///< 0x898
    s32 partA; ///< 0x8D8
    u8 unk8dc_[8]; ///< 0x8DC
    s32 unk8d8; ///< 0x8E4
    u8 unk8dc[88]; ///< 0x8E8
    s64 startScale; ///< 0x940
    u8 unk948_[4]; ///< 0x948
    u8 pad_94c[4]; ///< 0x94C
    s64 unk940; ///< 0x950
    s64 unk948; ///< 0x958
    u8 unk950[164]; ///< 0x960
    s32 partB; ///< 0xA04
    u8 unka08_[12]; ///< 0xA08
    s32 unka04; ///< 0xA14
    u8 unka08[84]; ///< 0xA18
    f32 rangeMinA; ///< 0xA6C
    f32 field_a70; ///< 0xA70
    f32 rangeMinB; ///< 0xA74
    f32 field_a78; ///< 0xA78
    u8 pad_a7c[4]; ///< 0xA7C
    s64 unka6c; ///< 0xA80
    s64 unka74; ///< 0xA88
    u8 unka7c[160]; ///< 0xA90
    s32 partC; ///< 0xB30
    u8 unkb34_[16]; ///< 0xB34
    s32 unkb30; ///< 0xB44
    u8 unkb34[80]; ///< 0xB48
    s64 endScale; ///< 0xB98
    s64 rateScale; ///< 0xBA0
    u8 unkba8_[4]; ///< 0xBA8
    u8 pad_bac[4]; ///< 0xBAC
    s64 unkb98; ///< 0xBB0
    s64 unkba0; ///< 0xBB8
    u8 unkba8[156]; ///< 0xBC0
    s32 partD; ///< 0xC5C
    u8 unkc60_[20]; ///< 0xC60
    s32 unkc5c; ///< 0xC74
    s64 unkc60; ///< 0xC78
    s64 unkc68; ///< 0xC80
    s32 unkc70; ///< 0xC88
    s32 unkc74; ///< 0xC8C
    s32 unkc78; ///< 0xC90
    s32 unkc7c; ///< 0xC94
    s32 unkc80; ///< 0xC98
    f32 unkc84; ///< 0xC9C
    f32 unkc88; ///< 0xCA0
    f32 unkc8c; ///< 0xCA4
    f32 unkc90; ///< 0xCA8
    s32 unkc94; ///< 0xCAC
    s32 unkc98; ///< 0xCB0
    s32 unkc9c; ///< 0xCB4
    s32 unkca0; ///< 0xCB8
    u8 pad_cbc[4]; ///< 0xCBC
    s64 weightA; ///< 0xCC0
    s64 weightB; ///< 0xCC8
    s32 unkcb4; ///< 0xCD0
    s32 unkcb8; ///< 0xCD4
    s32 unkcbc; ///< 0xCD8
    s32 unkcc0; ///< 0xCDC
    s64 unkcc4; ///< 0xCE0
    s64 unkccc; ///< 0xCE8
    u8 unkcd4[124]; ///< 0xCF0
    s32 unkd50; ///< 0xD6C
    u8 unkd54[4]; ///< 0xD70
    u8 pad_d74[4]; ///< 0xD74
    s64 unkd58; ///< 0xD78
    u8 unkd60[4]; ///< 0xD80
    s32 unkd64; ///< 0xD84
    s64 ctrl; ///< 0xD88
    u8 unkd70[4]; ///< 0xD90
    s32 pivotX; ///< 0xD94
    u8 unkd78[4]; ///< 0xD98
    s32 pivotZ; ///< 0xD9C
    s32 offsetX; ///< 0xDA0
    s32 offsetZ; ///< 0xDA4
    s32 pivotY; ///< 0xDA8
    u8 pad_dac[4]; ///< 0xDAC
    s64 moveTime; ///< 0xDB0
    s64 waitTime; ///< 0xDB8
    s32 saveA; ///< 0xDC0
    s32 saveB; ///< 0xDC4
    s32 restoreA; ///< 0xDC8
    s32 restoreB; ///< 0xDCC
    s32 unitA; ///< 0xDD0
    u8 pad_dd4[4]; ///< 0xDD4
    s64 unitB; ///< 0xDD8
    s64 angle; ///< 0xDE0
    s32 turn; ///< 0xDE8
    s32 unkdc4; ///< 0xDEC
    s32 unkdc8; ///< 0xDF0
    s32 unkdcc; ///< 0xDF4
    s64 unkdd0; ///< 0xDF8
    s64 unkdd8; ///< 0xE00
    s32 unkde0; ///< 0xE08
    s32 unkde4; ///< 0xE0C
    s64 unkde8; ///< 0xE10
    u8 unkdf0[160]; ///< 0xE18
    s32 modeBits; ///< 0xEB8
    u8 unkebc_[12]; ///< 0xEBC
    s16 moveState; ///< 0xEC8
    u8 unkeca_[18]; ///< 0xECA
    s32 curCount; ///< 0xEDC
    s32 delay; ///< 0xEE0
    s32 prevCount; ///< 0xEE4
    s32 waitDelay; ///< 0xEE8
    u8 unkeec[4]; ///< 0xEEC
    s16 unkec8; ///< 0xEF0
    u8 unkeca[2]; ///< 0xEF2
    u8 pad_ef4[4]; ///< 0xEF4
    s64 lastCount; ///< 0xEF8
    s64 order; ///< 0xF00
    s32 orderCopy; ///< 0xF08
    s32 blendA; ///< 0xF0C
    s32 unkee4; ///< 0xF10
    s32 blendB; ///< 0xF14
    s64 tail; ///< 0xF18
    s64 tailOut; ///< 0xF20
    s32 unkefc; ///< 0xF28
    s32 lockA; ///< 0xF2C
    s32 lockB; ///< 0xF30
    s32 unkf08; ///< 0xF34
    s64 frameA; ///< 0xF38
    s64 frameB; ///< 0xF40
    s32 frameCopyA; ///< 0xF48
    s32 frameCopyB; ///< 0xF4C
    s64 frameC; ///< 0xF50
    s16 frameD; ///< 0xF58
    u8 unkf2e[2]; ///< 0xF5A
    u8 pad_f5c[4]; ///< 0xF5C
    s64 resetA; ///< 0xF60
    s32 unkf38; ///< 0xF68
    s32 resetB; ///< 0xF6C
    s32 unkf40; ///< 0xF70
    s32 pivotA; ///< 0xF74
    s32 pivotB; ///< 0xF78
    s32 altA; ///< 0xF7C
    s32 altB; ///< 0xF80
    s32 altC; ///< 0xF84
    s32 altD; ///< 0xF88
    s32 altE; ///< 0xF8C
    s16 altF; ///< 0xF90
    u8 unkf62[2]; ///< 0xF92
    u8 pad_f94[4]; ///< 0xF94
    s64 ready; ///< 0xF98
    s64 pParent; ///< 0xFA0
    s32 idx; ///< 0xFA8
    s32 parentId; ///< 0xFAC
    s32 idxCopyA; ///< 0xFB0
    s32 parentIdCopy; ///< 0xFB4
    s32 idxCopyB; ///< 0xFB8
    s32 scaleF; ///< 0xFBC
    s32 unkf8c; ///< 0xFC0
    s32 gainD; ///< 0xFC4
    s16 unkf94; ///< 0xFC8
    u8 unkf96[2]; ///< 0xFCA
    u8 pad_fcc[4]; ///< 0xFCC
    s64 stateBits; ///< 0xFD0
    s32 timerA; ///< 0xFD8
    s32 unkfa4; ///< 0xFDC
    s32 sizeF; ///< 0xFE0
    s32 sizeCopy; ///< 0xFE4
    s32 unitC; ///< 0xFE8
    s32 unkfb4; ///< 0xFEC
    s32 unkfb8; ///< 0xFF0
    u8 pad_ff4[4]; ///< 0xFF4
    s64 unkfbc; ///< 0xFF8
    s64 unkfc4; ///< 0x1000
    u8 unkfcc[4]; ///< 0x1008
    s32 unkfd0; ///< 0x100C
    s32 unkfd4; ///< 0x1010
    u8 pad_1014[4]; ///< 0x1014
    s64 unkfd8; ///< 0x1018
    u8 unkfe0[16]; ///< 0x1020
} fldMoveSet;
SIZE_ASSERT(fldMoveSet, 4144);
OFFSET_ASSERT(fldMoveSet, unk0, 0);
OFFSET_ASSERT(fldMoveSet, stateFlags, 8);
OFFSET_ASSERT(fldMoveSet, isActive, 12);
OFFSET_ASSERT(fldMoveSet, mode, 14);
OFFSET_ASSERT(fldMoveSet, subType, 16);
OFFSET_ASSERT(fldMoveSet, saveSub, 18);
OFFSET_ASSERT(fldMoveSet, unk14, 20);
OFFSET_ASSERT(fldMoveSet, pResrcUnit, 1096);
OFFSET_ASSERT(fldMoveSet, unk450, 1104);
OFFSET_ASSERT(fldMoveSet, flags, 1264);
OFFSET_ASSERT(fldMoveSet, state, 1268);
OFFSET_ASSERT(fldMoveSet, timer, 1272);
OFFSET_ASSERT(fldMoveSet, scaleBase, 1280);
OFFSET_ASSERT(fldMoveSet, unk508, 1288);
OFFSET_ASSERT(fldMoveSet, posX, 1296);
OFFSET_ASSERT(fldMoveSet, posY, 1300);
OFFSET_ASSERT(fldMoveSet, offset, 1304);
OFFSET_ASSERT(fldMoveSet, unk51c, 1308);
OFFSET_ASSERT(fldMoveSet, rot, 1312);
OFFSET_ASSERT(fldMoveSet, lastOffset, 1320);
OFFSET_ASSERT(fldMoveSet, unk52c, 1324);
OFFSET_ASSERT(fldMoveSet, animTime, 1328);
OFFSET_ASSERT(fldMoveSet, animFrame, 1336);
OFFSET_ASSERT(fldMoveSet, unk53c, 1340);
OFFSET_ASSERT(fldMoveSet, speed, 1344);
OFFSET_ASSERT(fldMoveSet, count, 1352);
OFFSET_ASSERT(fldMoveSet, unk54c, 1356);
OFFSET_ASSERT(fldMoveSet, pMeshRes, 1360);
OFFSET_ASSERT(fldMoveSet, unk558, 1368);
OFFSET_ASSERT(fldMoveSet, translate, 1408);
OFFSET_ASSERT(fldMoveSet, unk590, 1424);
OFFSET_ASSERT(fldMoveSet, pNodeRes, 1472);
OFFSET_ASSERT(fldMoveSet, unk5c8, 1480);
OFFSET_ASSERT(fldMoveSet, screenBlend, 1960);
OFFSET_ASSERT(fldMoveSet, work, 1964);
OFFSET_ASSERT(fldMoveSet, kind, 1968);
OFFSET_ASSERT(fldMoveSet, rangeA, 1976);
OFFSET_ASSERT(fldMoveSet, rangeB, 1984);
OFFSET_ASSERT(fldMoveSet, minX, 1992);
OFFSET_ASSERT(fldMoveSet, minY, 1996);
OFFSET_ASSERT(fldMoveSet, minZ, 2000);
OFFSET_ASSERT(fldMoveSet, maxX, 2004);
OFFSET_ASSERT(fldMoveSet, maxY, 2008);
OFFSET_ASSERT(fldMoveSet, maxZ, 2012);
OFFSET_ASSERT(fldMoveSet, scaleA, 2016);
OFFSET_ASSERT(fldMoveSet, scaleB, 2024);
OFFSET_ASSERT(fldMoveSet, scaleC, 2032);
OFFSET_ASSERT(fldMoveSet, scaleD, 2040);
OFFSET_ASSERT(fldMoveSet, offsetA, 2048);
OFFSET_ASSERT(fldMoveSet, offsetB, 2056);
OFFSET_ASSERT(fldMoveSet, offsetC, 2064);
OFFSET_ASSERT(fldMoveSet, offsetD, 2072);
OFFSET_ASSERT(fldMoveSet, countA, 2080);
OFFSET_ASSERT(fldMoveSet, unk824, 2088);
OFFSET_ASSERT(fldMoveSet, sizeC, 2096);
OFFSET_ASSERT(fldMoveSet, sizeA, 2104);
OFFSET_ASSERT(fldMoveSet, sizeB, 2112);
OFFSET_ASSERT(fldMoveSet, radius, 2120);
OFFSET_ASSERT(fldMoveSet, radiusMin, 2124);
OFFSET_ASSERT(fldMoveSet, heightA, 2128);
OFFSET_ASSERT(fldMoveSet, heightB, 2132);
OFFSET_ASSERT(fldMoveSet, depth, 2136);
OFFSET_ASSERT(fldMoveSet, depthMin, 2140);
OFFSET_ASSERT(fldMoveSet, unk858, 2144);
OFFSET_ASSERT(fldMoveSet, active, 2148);
OFFSET_ASSERT(fldMoveSet, unk860, 2152);
OFFSET_ASSERT(fldMoveSet, rateP, 2160);
OFFSET_ASSERT(fldMoveSet, prevValue, 2168);
OFFSET_ASSERT(fldMoveSet, limit, 2176);
OFFSET_ASSERT(fldMoveSet, unk87c, 2184);
OFFSET_ASSERT(fldMoveSet, unk884, 2192);
OFFSET_ASSERT(fldMoveSet, unk88c, 2200);
OFFSET_ASSERT(fldMoveSet, partA, 2264);
OFFSET_ASSERT(fldMoveSet, unk8dc_, 2268);
OFFSET_ASSERT(fldMoveSet, unk8d8, 2276);
OFFSET_ASSERT(fldMoveSet, unk8dc, 2280);
OFFSET_ASSERT(fldMoveSet, startScale, 2368);
OFFSET_ASSERT(fldMoveSet, unk948_, 2376);
OFFSET_ASSERT(fldMoveSet, unk940, 2384);
OFFSET_ASSERT(fldMoveSet, unk948, 2392);
OFFSET_ASSERT(fldMoveSet, unk950, 2400);
OFFSET_ASSERT(fldMoveSet, partB, 2564);
OFFSET_ASSERT(fldMoveSet, unka08_, 2568);
OFFSET_ASSERT(fldMoveSet, unka04, 2580);
OFFSET_ASSERT(fldMoveSet, unka08, 2584);
OFFSET_ASSERT(fldMoveSet, rangeMinA, 2668);
OFFSET_ASSERT(fldMoveSet, field_a70, 2672);
OFFSET_ASSERT(fldMoveSet, rangeMinB, 2676);
OFFSET_ASSERT(fldMoveSet, field_a78, 2680);
OFFSET_ASSERT(fldMoveSet, unka6c, 2688);
OFFSET_ASSERT(fldMoveSet, unka74, 2696);
OFFSET_ASSERT(fldMoveSet, unka7c, 2704);
OFFSET_ASSERT(fldMoveSet, partC, 2864);
OFFSET_ASSERT(fldMoveSet, unkb34_, 2868);
OFFSET_ASSERT(fldMoveSet, unkb30, 2884);
OFFSET_ASSERT(fldMoveSet, unkb34, 2888);
OFFSET_ASSERT(fldMoveSet, endScale, 2968);
OFFSET_ASSERT(fldMoveSet, rateScale, 2976);
OFFSET_ASSERT(fldMoveSet, unkba8_, 2984);
OFFSET_ASSERT(fldMoveSet, unkb98, 2992);
OFFSET_ASSERT(fldMoveSet, unkba0, 3000);
OFFSET_ASSERT(fldMoveSet, unkba8, 3008);
OFFSET_ASSERT(fldMoveSet, partD, 3164);
OFFSET_ASSERT(fldMoveSet, unkc60_, 3168);
OFFSET_ASSERT(fldMoveSet, unkc5c, 3188);
OFFSET_ASSERT(fldMoveSet, unkc60, 3192);
OFFSET_ASSERT(fldMoveSet, unkc68, 3200);
OFFSET_ASSERT(fldMoveSet, unkc70, 3208);
OFFSET_ASSERT(fldMoveSet, unkc74, 3212);
OFFSET_ASSERT(fldMoveSet, unkc78, 3216);
OFFSET_ASSERT(fldMoveSet, unkc7c, 3220);
OFFSET_ASSERT(fldMoveSet, unkc80, 3224);
OFFSET_ASSERT(fldMoveSet, unkc84, 3228);
OFFSET_ASSERT(fldMoveSet, unkc88, 3232);
OFFSET_ASSERT(fldMoveSet, unkc8c, 3236);
OFFSET_ASSERT(fldMoveSet, unkc90, 3240);
OFFSET_ASSERT(fldMoveSet, unkc94, 3244);
OFFSET_ASSERT(fldMoveSet, unkc98, 3248);
OFFSET_ASSERT(fldMoveSet, unkc9c, 3252);
OFFSET_ASSERT(fldMoveSet, unkca0, 3256);
OFFSET_ASSERT(fldMoveSet, weightA, 3264);
OFFSET_ASSERT(fldMoveSet, weightB, 3272);
OFFSET_ASSERT(fldMoveSet, unkcb4, 3280);
OFFSET_ASSERT(fldMoveSet, unkcb8, 3284);
OFFSET_ASSERT(fldMoveSet, unkcbc, 3288);
OFFSET_ASSERT(fldMoveSet, unkcc0, 3292);
OFFSET_ASSERT(fldMoveSet, unkcc4, 3296);
OFFSET_ASSERT(fldMoveSet, unkccc, 3304);
OFFSET_ASSERT(fldMoveSet, unkcd4, 3312);
OFFSET_ASSERT(fldMoveSet, unkd50, 3436);
OFFSET_ASSERT(fldMoveSet, unkd54, 3440);
OFFSET_ASSERT(fldMoveSet, unkd58, 3448);
OFFSET_ASSERT(fldMoveSet, unkd60, 3456);
OFFSET_ASSERT(fldMoveSet, unkd64, 3460);
OFFSET_ASSERT(fldMoveSet, ctrl, 3464);
OFFSET_ASSERT(fldMoveSet, unkd70, 3472);
OFFSET_ASSERT(fldMoveSet, pivotX, 3476);
OFFSET_ASSERT(fldMoveSet, unkd78, 3480);
OFFSET_ASSERT(fldMoveSet, pivotZ, 3484);
OFFSET_ASSERT(fldMoveSet, offsetX, 3488);
OFFSET_ASSERT(fldMoveSet, offsetZ, 3492);
OFFSET_ASSERT(fldMoveSet, pivotY, 3496);
OFFSET_ASSERT(fldMoveSet, moveTime, 3504);
OFFSET_ASSERT(fldMoveSet, waitTime, 3512);
OFFSET_ASSERT(fldMoveSet, saveA, 3520);
OFFSET_ASSERT(fldMoveSet, saveB, 3524);
OFFSET_ASSERT(fldMoveSet, restoreA, 3528);
OFFSET_ASSERT(fldMoveSet, restoreB, 3532);
OFFSET_ASSERT(fldMoveSet, unitA, 3536);
OFFSET_ASSERT(fldMoveSet, unitB, 3544);
OFFSET_ASSERT(fldMoveSet, angle, 3552);
OFFSET_ASSERT(fldMoveSet, turn, 3560);
OFFSET_ASSERT(fldMoveSet, unkdc4, 3564);
OFFSET_ASSERT(fldMoveSet, unkdc8, 3568);
OFFSET_ASSERT(fldMoveSet, unkdcc, 3572);
OFFSET_ASSERT(fldMoveSet, unkdd0, 3576);
OFFSET_ASSERT(fldMoveSet, unkdd8, 3584);
OFFSET_ASSERT(fldMoveSet, unkde0, 3592);
OFFSET_ASSERT(fldMoveSet, unkde4, 3596);
OFFSET_ASSERT(fldMoveSet, unkde8, 3600);
OFFSET_ASSERT(fldMoveSet, unkdf0, 3608);
OFFSET_ASSERT(fldMoveSet, modeBits, 3768);
OFFSET_ASSERT(fldMoveSet, unkebc_, 3772);
OFFSET_ASSERT(fldMoveSet, moveState, 3784);
OFFSET_ASSERT(fldMoveSet, unkeca_, 3786);
OFFSET_ASSERT(fldMoveSet, curCount, 3804);
OFFSET_ASSERT(fldMoveSet, delay, 3808);
OFFSET_ASSERT(fldMoveSet, prevCount, 3812);
OFFSET_ASSERT(fldMoveSet, waitDelay, 3816);
OFFSET_ASSERT(fldMoveSet, unkeec, 3820);
OFFSET_ASSERT(fldMoveSet, unkec8, 3824);
OFFSET_ASSERT(fldMoveSet, unkeca, 3826);
OFFSET_ASSERT(fldMoveSet, lastCount, 3832);
OFFSET_ASSERT(fldMoveSet, order, 3840);
OFFSET_ASSERT(fldMoveSet, orderCopy, 3848);
OFFSET_ASSERT(fldMoveSet, blendA, 3852);
OFFSET_ASSERT(fldMoveSet, unkee4, 3856);
OFFSET_ASSERT(fldMoveSet, blendB, 3860);
OFFSET_ASSERT(fldMoveSet, tail, 3864);
OFFSET_ASSERT(fldMoveSet, tailOut, 3872);
OFFSET_ASSERT(fldMoveSet, unkefc, 3880);
OFFSET_ASSERT(fldMoveSet, lockA, 3884);
OFFSET_ASSERT(fldMoveSet, lockB, 3888);
OFFSET_ASSERT(fldMoveSet, unkf08, 3892);
OFFSET_ASSERT(fldMoveSet, frameA, 3896);
OFFSET_ASSERT(fldMoveSet, frameB, 3904);
OFFSET_ASSERT(fldMoveSet, frameCopyA, 3912);
OFFSET_ASSERT(fldMoveSet, frameCopyB, 3916);
OFFSET_ASSERT(fldMoveSet, frameC, 3920);
OFFSET_ASSERT(fldMoveSet, frameD, 3928);
OFFSET_ASSERT(fldMoveSet, unkf2e, 3930);
OFFSET_ASSERT(fldMoveSet, resetA, 3936);
OFFSET_ASSERT(fldMoveSet, unkf38, 3944);
OFFSET_ASSERT(fldMoveSet, resetB, 3948);
OFFSET_ASSERT(fldMoveSet, unkf40, 3952);
OFFSET_ASSERT(fldMoveSet, pivotA, 3956);
OFFSET_ASSERT(fldMoveSet, pivotB, 3960);
OFFSET_ASSERT(fldMoveSet, altA, 3964);
OFFSET_ASSERT(fldMoveSet, altB, 3968);
OFFSET_ASSERT(fldMoveSet, altC, 3972);
OFFSET_ASSERT(fldMoveSet, altD, 3976);
OFFSET_ASSERT(fldMoveSet, altE, 3980);
OFFSET_ASSERT(fldMoveSet, altF, 3984);
OFFSET_ASSERT(fldMoveSet, unkf62, 3986);
OFFSET_ASSERT(fldMoveSet, ready, 3992);
OFFSET_ASSERT(fldMoveSet, pParent, 4000);
OFFSET_ASSERT(fldMoveSet, idx, 4008);
OFFSET_ASSERT(fldMoveSet, parentId, 4012);
OFFSET_ASSERT(fldMoveSet, idxCopyA, 4016);
OFFSET_ASSERT(fldMoveSet, parentIdCopy, 4020);
OFFSET_ASSERT(fldMoveSet, idxCopyB, 4024);
OFFSET_ASSERT(fldMoveSet, scaleF, 4028);
OFFSET_ASSERT(fldMoveSet, unkf8c, 4032);
OFFSET_ASSERT(fldMoveSet, gainD, 4036);
OFFSET_ASSERT(fldMoveSet, unkf94, 4040);
OFFSET_ASSERT(fldMoveSet, unkf96, 4042);
OFFSET_ASSERT(fldMoveSet, stateBits, 4048);
OFFSET_ASSERT(fldMoveSet, timerA, 4056);
OFFSET_ASSERT(fldMoveSet, unkfa4, 4060);
OFFSET_ASSERT(fldMoveSet, sizeF, 4064);
OFFSET_ASSERT(fldMoveSet, sizeCopy, 4068);
OFFSET_ASSERT(fldMoveSet, unitC, 4072);
OFFSET_ASSERT(fldMoveSet, unkfb4, 4076);
OFFSET_ASSERT(fldMoveSet, unkfb8, 4080);
OFFSET_ASSERT(fldMoveSet, unkfbc, 4088);
OFFSET_ASSERT(fldMoveSet, unkfc4, 4096);
OFFSET_ASSERT(fldMoveSet, unkfcc, 4104);
OFFSET_ASSERT(fldMoveSet, unkfd0, 4108);
OFFSET_ASSERT(fldMoveSet, unkfd4, 4112);
OFFSET_ASSERT(fldMoveSet, unkfd8, 4120);
OFFSET_ASSERT(fldMoveSet, unkfe0, 4128);

/// Size 0x60.
typedef struct fldPanelAssistEffect_tag
{
    s32 flags; ///< 0x0
    s32 frames; ///< 0x4
    f32 timer; ///< 0x8
    f32 timeMax; ///< 0xC
    f32 ease; ///< 0x10
    f32 frameTime; ///< 0x14
    u8 unk18[8]; ///< 0x18
    f32 blendA; ///< 0x20
    f32 blendB; ///< 0x24
    f32 blend; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    f32 fromA; ///< 0x30
    f32 fromB; ///< 0x34
    f32 fromC; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    f32 toA; ///< 0x40
    f32 toB; ///< 0x44
    f32 toC; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    s64 color; ///< 0x50
    s32 blendInit; ///< 0x58
    u8 pad_5c[4]; ///< 0x5C
} fldPanelAssistEffect;
SIZE_ASSERT(fldPanelAssistEffect, 96);
OFFSET_ASSERT(fldPanelAssistEffect, flags, 0);
OFFSET_ASSERT(fldPanelAssistEffect, frames, 4);
OFFSET_ASSERT(fldPanelAssistEffect, timer, 8);
OFFSET_ASSERT(fldPanelAssistEffect, timeMax, 12);
OFFSET_ASSERT(fldPanelAssistEffect, ease, 16);
OFFSET_ASSERT(fldPanelAssistEffect, frameTime, 20);
OFFSET_ASSERT(fldPanelAssistEffect, unk18, 24);
OFFSET_ASSERT(fldPanelAssistEffect, blendA, 32);
OFFSET_ASSERT(fldPanelAssistEffect, blendB, 36);
OFFSET_ASSERT(fldPanelAssistEffect, blend, 40);
OFFSET_ASSERT(fldPanelAssistEffect, unk2c, 44);
OFFSET_ASSERT(fldPanelAssistEffect, fromA, 48);
OFFSET_ASSERT(fldPanelAssistEffect, fromB, 52);
OFFSET_ASSERT(fldPanelAssistEffect, fromC, 56);
OFFSET_ASSERT(fldPanelAssistEffect, unk3c, 60);
OFFSET_ASSERT(fldPanelAssistEffect, toA, 64);
OFFSET_ASSERT(fldPanelAssistEffect, toB, 68);
OFFSET_ASSERT(fldPanelAssistEffect, toC, 72);
OFFSET_ASSERT(fldPanelAssistEffect, unk4c, 76);
OFFSET_ASSERT(fldPanelAssistEffect, color, 80);
OFFSET_ASSERT(fldPanelAssistEffect, blendInit, 88);

/// Size 0x8.
typedef struct fldPanelStampSource_tag
{
    s16 state; ///< 0x0
    s16 srcIndex; ///< 0x2
    u8 unk4[4]; ///< 0x4
} fldPanelStampSource;
SIZE_ASSERT(fldPanelStampSource, 8);
OFFSET_ASSERT(fldPanelStampSource, state, 0);
OFFSET_ASSERT(fldPanelStampSource, srcIndex, 2);
OFFSET_ASSERT(fldPanelStampSource, unk4, 4);

/// Size 0x1018.
typedef struct fldPanelStampTaskWork_tag
{
    u8 unk0[9]; ///< 0x0
    u8 flags; ///< 0x9
    u8 unka[1022]; ///< 0xA
    s16 slotId; ///< 0x408
    u8 unk40a[14]; ///< 0x40A
    s16 prevSlotId; ///< 0x418
    u8 unk41a[902]; ///< 0x41A
    f32 assistX; ///< 0x7A0
    f32 assistY; ///< 0x7A4
    f32 assistScale; ///< 0x7A8
    u8 unk7ac[1804]; ///< 0x7AC
    s32 stateFlags; ///< 0xEB8
    s16 slotIdx; ///< 0xEBC
    s16 spriteIdx; ///< 0xEBE
    s64 pTexture; ///< 0xEC0
    u8 unkec8[20]; ///< 0xEC8
    f32 prevX; ///< 0xEDC
    f32 prevY; ///< 0xEE0
    u8 unkee4[24]; ///< 0xEE4
    f32 scaleX; ///< 0xEFC
    f32 scaleY; ///< 0xF00
    u8 unkf04[24]; ///< 0xF04
    f32 depth; ///< 0xF1C
    u8 unkf20[28]; ///< 0xF20
    f32 colorR; ///< 0xF3C
    f32 colorG; ///< 0xF40
    u8 unkf44[16]; ///< 0xF44
    f32 colorA; ///< 0xF54
    u8 unkf58[28]; ///< 0xF58
    f32 clipX; ///< 0xF74
    f32 clipY; ///< 0xF78
    u8 unkf7c[40]; ///< 0xF7C
    f32 uvX; ///< 0xFA4
    f32 uvY; ///< 0xFA8
    u8 unkfac[24]; ///< 0xFAC
    f32 zoom; ///< 0xFC4
    u8 unkfc8[8]; ///< 0xFC8
    u8 drawFlags; ///< 0xFD0
    u8 unkfd1[19]; ///< 0xFD1
    f32 speed; ///< 0xFE4
    u8 unkfe8[40]; ///< 0xFE8
    s64 pUserData; ///< 0x1010
} fldPanelStampTaskWork;
SIZE_ASSERT(fldPanelStampTaskWork, 4120);
OFFSET_ASSERT(fldPanelStampTaskWork, unk0, 0);
OFFSET_ASSERT(fldPanelStampTaskWork, flags, 9);
OFFSET_ASSERT(fldPanelStampTaskWork, unka, 10);
OFFSET_ASSERT(fldPanelStampTaskWork, slotId, 1032);
OFFSET_ASSERT(fldPanelStampTaskWork, unk40a, 1034);
OFFSET_ASSERT(fldPanelStampTaskWork, prevSlotId, 1048);
OFFSET_ASSERT(fldPanelStampTaskWork, unk41a, 1050);
OFFSET_ASSERT(fldPanelStampTaskWork, assistX, 1952);
OFFSET_ASSERT(fldPanelStampTaskWork, assistY, 1956);
OFFSET_ASSERT(fldPanelStampTaskWork, assistScale, 1960);
OFFSET_ASSERT(fldPanelStampTaskWork, unk7ac, 1964);
OFFSET_ASSERT(fldPanelStampTaskWork, stateFlags, 3768);
OFFSET_ASSERT(fldPanelStampTaskWork, slotIdx, 3772);
OFFSET_ASSERT(fldPanelStampTaskWork, spriteIdx, 3774);
OFFSET_ASSERT(fldPanelStampTaskWork, pTexture, 3776);
OFFSET_ASSERT(fldPanelStampTaskWork, unkec8, 3784);
OFFSET_ASSERT(fldPanelStampTaskWork, prevX, 3804);
OFFSET_ASSERT(fldPanelStampTaskWork, prevY, 3808);
OFFSET_ASSERT(fldPanelStampTaskWork, unkee4, 3812);
OFFSET_ASSERT(fldPanelStampTaskWork, scaleX, 3836);
OFFSET_ASSERT(fldPanelStampTaskWork, scaleY, 3840);
OFFSET_ASSERT(fldPanelStampTaskWork, unkf04, 3844);
OFFSET_ASSERT(fldPanelStampTaskWork, depth, 3868);
OFFSET_ASSERT(fldPanelStampTaskWork, unkf20, 3872);
OFFSET_ASSERT(fldPanelStampTaskWork, colorR, 3900);
OFFSET_ASSERT(fldPanelStampTaskWork, colorG, 3904);
OFFSET_ASSERT(fldPanelStampTaskWork, unkf44, 3908);
OFFSET_ASSERT(fldPanelStampTaskWork, colorA, 3924);
OFFSET_ASSERT(fldPanelStampTaskWork, unkf58, 3928);
OFFSET_ASSERT(fldPanelStampTaskWork, clipX, 3956);
OFFSET_ASSERT(fldPanelStampTaskWork, clipY, 3960);
OFFSET_ASSERT(fldPanelStampTaskWork, unkf7c, 3964);
OFFSET_ASSERT(fldPanelStampTaskWork, uvX, 4004);
OFFSET_ASSERT(fldPanelStampTaskWork, uvY, 4008);
OFFSET_ASSERT(fldPanelStampTaskWork, unkfac, 4012);
OFFSET_ASSERT(fldPanelStampTaskWork, zoom, 4036);
OFFSET_ASSERT(fldPanelStampTaskWork, unkfc8, 4040);
OFFSET_ASSERT(fldPanelStampTaskWork, drawFlags, 4048);
OFFSET_ASSERT(fldPanelStampTaskWork, unkfd1, 4049);
OFFSET_ASSERT(fldPanelStampTaskWork, speed, 4068);
OFFSET_ASSERT(fldPanelStampTaskWork, unkfe8, 4072);
OFFSET_ASSERT(fldPanelStampTaskWork, pUserData, 4112);

/// Size 0x5C8.
typedef struct fldSceneState_tag
{
    u8 unk0[1096]; ///< 0x0
    s64 pResrcMain; ///< 0x448
    u8 isActive; ///< 0x450
    u8 unk451[7]; ///< 0x451
    s32 ctrlState; ///< 0x458
    u8 unk45c[4]; ///< 0x45C
    s64 pTblFade; ///< 0x460
    s32 numFade; ///< 0x468
    u8 unk46c[4]; ///< 0x46C
    s64 pTblSound; ///< 0x470
    s32 numSound; ///< 0x478
    u8 unk47c[4]; ///< 0x47C
    s64 pTblCam; ///< 0x480
    s32 numCam; ///< 0x488
    u8 unk48c[4]; ///< 0x48C
    s64 pTblLight; ///< 0x490
    s32 numLight; ///< 0x498
    u8 unk49c[4]; ///< 0x49C
    s64 pTblObj; ///< 0x4A0
    s32 numObj; ///< 0x4A8
    u8 unk4ac[4]; ///< 0x4AC
    s64 pTblMat; ///< 0x4B0
    s32 numMat; ///< 0x4B8
    u8 unk4bc[4]; ///< 0x4BC
    s64 pTblEff; ///< 0x4C0
    s32 numEff; ///< 0x4C8
    u8 unk4cc[4]; ///< 0x4CC
    s64 pTblAnim; ///< 0x4D0
    s32 numAnim; ///< 0x4D8
    u8 unk4dc[4]; ///< 0x4DC
    s64 pTblMisc; ///< 0x4E0
    u8 unk4e8[104]; ///< 0x4E8
    s64 pResrcSub; ///< 0x550
    u8 unk558[104]; ///< 0x558
    s64 pResrcCur; ///< 0x5C0
} fldSceneState;
SIZE_ASSERT(fldSceneState, 1480);
OFFSET_ASSERT(fldSceneState, unk0, 0);
OFFSET_ASSERT(fldSceneState, pResrcMain, 1096);
OFFSET_ASSERT(fldSceneState, isActive, 1104);
OFFSET_ASSERT(fldSceneState, unk451, 1105);
OFFSET_ASSERT(fldSceneState, ctrlState, 1112);
OFFSET_ASSERT(fldSceneState, unk45c, 1116);
OFFSET_ASSERT(fldSceneState, pTblFade, 1120);
OFFSET_ASSERT(fldSceneState, numFade, 1128);
OFFSET_ASSERT(fldSceneState, unk46c, 1132);
OFFSET_ASSERT(fldSceneState, pTblSound, 1136);
OFFSET_ASSERT(fldSceneState, numSound, 1144);
OFFSET_ASSERT(fldSceneState, unk47c, 1148);
OFFSET_ASSERT(fldSceneState, pTblCam, 1152);
OFFSET_ASSERT(fldSceneState, numCam, 1160);
OFFSET_ASSERT(fldSceneState, unk48c, 1164);
OFFSET_ASSERT(fldSceneState, pTblLight, 1168);
OFFSET_ASSERT(fldSceneState, numLight, 1176);
OFFSET_ASSERT(fldSceneState, unk49c, 1180);
OFFSET_ASSERT(fldSceneState, pTblObj, 1184);
OFFSET_ASSERT(fldSceneState, numObj, 1192);
OFFSET_ASSERT(fldSceneState, unk4ac, 1196);
OFFSET_ASSERT(fldSceneState, pTblMat, 1200);
OFFSET_ASSERT(fldSceneState, numMat, 1208);
OFFSET_ASSERT(fldSceneState, unk4bc, 1212);
OFFSET_ASSERT(fldSceneState, pTblEff, 1216);
OFFSET_ASSERT(fldSceneState, numEff, 1224);
OFFSET_ASSERT(fldSceneState, unk4cc, 1228);
OFFSET_ASSERT(fldSceneState, pTblAnim, 1232);
OFFSET_ASSERT(fldSceneState, numAnim, 1240);
OFFSET_ASSERT(fldSceneState, unk4dc, 1244);
OFFSET_ASSERT(fldSceneState, pTblMisc, 1248);
OFFSET_ASSERT(fldSceneState, unk4e8, 1256);
OFFSET_ASSERT(fldSceneState, pResrcSub, 1360);
OFFSET_ASSERT(fldSceneState, unk558, 1368);
OFFSET_ASSERT(fldSceneState, pResrcCur, 1472);

/// Size 0x38.
typedef struct gameRoyalAssistPanel_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
} gameRoyalAssistPanel;
SIZE_ASSERT(gameRoyalAssistPanel, 56);
OFFSET_ASSERT(gameRoyalAssistPanel, unk0, 0);
OFFSET_ASSERT(gameRoyalAssistPanel, unk8, 8);
OFFSET_ASSERT(gameRoyalAssistPanel, unk10, 16);
OFFSET_ASSERT(gameRoyalAssistPanel, unk18, 24);
OFFSET_ASSERT(gameRoyalAssistPanel, unk20, 32);
OFFSET_ASSERT(gameRoyalAssistPanel, unk28, 40);
OFFSET_ASSERT(gameRoyalAssistPanel, unk30, 48);

/// Size 0x8.
typedef struct royalAssistSlotRef_tag
{
    s16 mode; ///< 0x0
    s16 slotIdx; ///< 0x2
    u8 unk4[4]; ///< 0x4
} royalAssistSlotRef;
SIZE_ASSERT(royalAssistSlotRef, 8);
OFFSET_ASSERT(royalAssistSlotRef, mode, 0);
OFFSET_ASSERT(royalAssistSlotRef, slotIdx, 2);
OFFSET_ASSERT(royalAssistSlotRef, unk4, 4);

#ifdef __cplusplus
extern "C" {
#endif
void fldPanelAssistStartScatter(fldMoveSet *a0);
void fldPanelAssistStartScatterDir(s32 *a0, u32 a1);
void fldMoveSetSyncAssistMesh(fldMoveSet *a0);
void fldMoveSetSyncAssistNode(fldMoveSet *a0);
void fldQuatMakeCameraRelative(_VmathQuat *pOut, _VmathVector3 *pOffset, _VmathQuat *pRef);
void fldMatrix4MultiplyInto(fldCameraMatrix *a0, fldCameraMatrix *a1, fldHitResult *a2);
f32 fldAssistGetScreenBlend(appResrcUnit *a0);
void fldPanelStampElemInit(s32 *a0, s16 a1, fldPanelStampSource *a2, s64 a3, u32 a4, u32 a5, u32 a6, s16 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14, f32 a15, s32 a16, u32 a17, u32 a18, s16 a19, s32 a20, s32 a21, s32 a22, s32 a23, s32 a24, s32 a25, u32 a26, u32 a27, u32 a28, s16 a29, s32 a30, s32 a31, s32 a32, s32 a33, s32 a34, s32 a35, u32 a36, u32 a37, s16 a38, s32 a39, s32 a40, s32 a41, s32 a42, char a43);
s64 fldPanelStampDrawMain(s64 a0, fldPanelStampTaskWork *a1) HIDDEN;
s64 fldPanelStampDrawLayers(s64 a0, fldPanelStampTaskWork *a1) HIDDEN;
void fldPanelStampNop(void) HIDDEN;
appResrcUnit *fldSceneStateReleaseResrc(fldSceneState *a0);
void fldPanelAssistEffectUpdate(fldPanelAssistEffect *a0);
void fldPanelAssistDraw(fldPanelStampTaskWork *a0, u32 a1, f32 a2, f32 a3, long double a4);
gfdTexture *royalAssistUpdate(s64 a0, royalAssistSlotRef *a1);
s64 fldPanelAssistResrcShow(appResrcUnit *a0, u64 a1);
void fldCameraPosCalc(fldPanelAssistPos2D *a0);
void fldSwitchTableInit(void);
extern gameRoyalAssistPanel royalAssistPanelData HIDDEN;
extern u16 fldPanelStampFacilLevelTable[7] HIDDEN;
extern s16 fldPanelAssistSpriteIds[17] HIDDEN;
extern u64 fldPanelStampFacilIconTable[11] HIDDEN;
extern void *fldOkButtonDefault HIDDEN;
extern void *fldCancelButtonDefault HIDDEN;
extern void *fldOkNameDefault HIDDEN;
extern void *fldCancelNameDefault HIDDEN;
extern void *fldCorpButtonEntry HIDDEN;
extern void *fldCorpButtonDefault HIDDEN;
extern void *fldPanelStatusButtonEntry HIDDEN;
extern void *fldPanelStatusButtonDefault HIDDEN;
extern void *fldPanelHideoutButtonEntry HIDDEN;
extern void *fldPanelHideoutButtonDefault HIDDEN;
extern void *fldPanelCancelButtonEntry HIDDEN;
extern void *fldPanelCancelButtonDefault HIDDEN;
extern void *fldPanelNetworkButtonEntry HIDDEN;
extern void *fldPanelNetworkButtonDefault HIDDEN;
extern void *fldPanelCenterButtonEntry HIDDEN;
extern void *fldPanelCenterButtonDefault HIDDEN;
extern void *fldPanelCorpNameEntry HIDDEN;
extern void *fldPanelCorpNameDefault HIDDEN;
extern void *fldPanelStatusNameEntry HIDDEN;
extern void *fldPanelStatusNameDefault HIDDEN;
extern void *fldPanelHideoutNameEntry HIDDEN;
extern void *fldPanelHideoutNameDefault HIDDEN;
extern void *fldPanelCancelNameEntry HIDDEN;
extern void *fldPanelCancelNameDefault HIDDEN;
extern void *fldPanelNetworkNameEntry HIDDEN;
extern void *fldPanelNetworkNameDefault HIDDEN;
extern void *fldPanelCenterNameEntry HIDDEN;
extern void *fldPanelCenterNameDefault HIDDEN;
#ifdef __cplusplus
}
#endif
