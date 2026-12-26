#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/camp/cmpMisc.h"
#include "app/camp/cmpSeqBase.h"
#include "app/camp/cmpStateBase.h"

/// Size 0x8.
typedef struct cmpEquipItemIds_tag
{
    s16 equipId; ///< 0x0
    s16 itemId; ///< 0x2
    s16 subItemId; ///< 0x4
    s16 equipType; ///< 0x6
} cmpEquipItemIds;
SIZE_ASSERT(cmpEquipItemIds, 8);
OFFSET_ASSERT(cmpEquipItemIds, equipId, 0);
OFFSET_ASSERT(cmpEquipItemIds, itemId, 2);
OFFSET_ASSERT(cmpEquipItemIds, subItemId, 4);
OFFSET_ASSERT(cmpEquipItemIds, equipType, 6);

/// Size 0x40.
typedef struct cmpEquipBackPageAnim_tag
{
    s32 flags; ///< 0x0
    u8 unk4[12]; ///< 0x4
    f32 rateFrom; ///< 0x10
    f32 rateTo; ///< 0x14
    f32 rateTime; ///< 0x18
    f32 offsetX; ///< 0x1C
    f32 offsetY; ///< 0x20
    f32 scaleX; ///< 0x24
    f32 scaleY; ///< 0x28
    u8 isDone; ///< 0x2C
    u8 unk2d[3]; ///< 0x2D
    f32 fromX; ///< 0x30
    f32 ampY; ///< 0x34
    f32 fromScaleX; ///< 0x38
    f32 fromScaleY; ///< 0x3C
} cmpEquipBackPageAnim;
SIZE_ASSERT(cmpEquipBackPageAnim, 64);
OFFSET_ASSERT(cmpEquipBackPageAnim, flags, 0);
OFFSET_ASSERT(cmpEquipBackPageAnim, unk4, 4);
OFFSET_ASSERT(cmpEquipBackPageAnim, rateFrom, 16);
OFFSET_ASSERT(cmpEquipBackPageAnim, rateTo, 20);
OFFSET_ASSERT(cmpEquipBackPageAnim, rateTime, 24);
OFFSET_ASSERT(cmpEquipBackPageAnim, offsetX, 28);
OFFSET_ASSERT(cmpEquipBackPageAnim, offsetY, 32);
OFFSET_ASSERT(cmpEquipBackPageAnim, scaleX, 36);
OFFSET_ASSERT(cmpEquipBackPageAnim, scaleY, 40);
OFFSET_ASSERT(cmpEquipBackPageAnim, isDone, 44);
OFFSET_ASSERT(cmpEquipBackPageAnim, unk2d, 45);
OFFSET_ASSERT(cmpEquipBackPageAnim, fromX, 48);
OFFSET_ASSERT(cmpEquipBackPageAnim, ampY, 52);
OFFSET_ASSERT(cmpEquipBackPageAnim, fromScaleX, 56);
OFFSET_ASSERT(cmpEquipBackPageAnim, fromScaleY, 60);

/// Size 0x1B228.
struct _cmp_equip_draw_type
{
    u8 orbitIdx; ///< 0x0
    u8 unk1[23]; ///< 0x1
    s64 pcListState; ///< 0x18
    u8 unk20[6]; ///< 0x20
    s16 listIdx; ///< 0x26
    s16 equipId; ///< 0x28
    s16 visibleNum; ///< 0x2A
    s16 firstIdx; ///< 0x2C
    s16 unk2e; ///< 0x2E
    s16 unk30; ///< 0x30
    u8 unk32[2]; ///< 0x32
    s16 unk34; ///< 0x34
    cmpMiscMemberList equipList; ///< 0x36
    u8 unk3e[12]; ///< 0x3E
    s16 memberNum; ///< 0x4A
    u8 unk4c[20]; ///< 0x4C
    f32 scrollPos; ///< 0x60
    u8 unk64[12264]; ///< 0x64
    s16 limitIdx; ///< 0x304C
    u8 unk304e[4]; ///< 0x304E
    cmpEquipItemIds equipItemIds; ///< 0x3052
    u8 unk305a[102]; ///< 0x305A
    u8 seqFront; ///< 0x30C0
    u8 unk30c1[31]; ///< 0x30C1
    u8 seqBack; ///< 0x30E0
    u8 unk30e1[31]; ///< 0x30E1
    u8 seqIcon; ///< 0x3100
    u8 unk3101[31]; ///< 0x3101
    u8 seqFrame; ///< 0x3120
    u8 unk3121[31]; ///< 0x3121
    u8 seqGlow; ///< 0x3140
    u8 unk3141[3]; ///< 0x3141
    f32 unk3144; ///< 0x3144
    u8 unk3148[24]; ///< 0x3148
    u8 seqCursor; ///< 0x3160
    u8 unk3161[31]; ///< 0x3161
    u8 seqSlot; ///< 0x3180
    u8 unk3181[31]; ///< 0x3181
    u8 seqName; ///< 0x31A0
    u8 unk31a1[3]; ///< 0x31A1
    f32 unk31a4; ///< 0x31A4
    u8 unk31a8[24]; ///< 0x31A8
    u8 seqDesc; ///< 0x31C0
    u8 unk31c1[31]; ///< 0x31C1
    u8 seqPrice; ///< 0x31E0
    u8 unk31e1[31]; ///< 0x31E1
    u8 seqStat; ///< 0x3200
    u8 unk3201[31]; ///< 0x3201
    u8 seqBar; ///< 0x3220
    u8 unk3221[31]; ///< 0x3221
    u8 seqHighlight; ///< 0x3240
    u8 unk3241[31]; ///< 0x3241
    _cmpSeqBase_t seqAnim; ///< 0x3260
    _cmpStateBase_t stateMain; ///< 0x3280
    _cmpStateBase_t stateSub; ///< 0x3298
    u8 unk32b0[4]; ///< 0x32B0
    s32 unk32b4; ///< 0x32B4
    s32 unk32b8; ///< 0x32B8
    u8 unk32bc[16]; ///< 0x32BC
    s32 unk32cc; ///< 0x32CC
    s32 unk32d0; ///< 0x32D0
    u8 unk32d4[20]; ///< 0x32D4
    s32 unk32e8; ///< 0x32E8
    u8 unk32ec[20]; ///< 0x32EC
    s32 unk3300; ///< 0x3300
    u8 unk3304[20]; ///< 0x3304
    s32 unk3318; ///< 0x3318
    u8 unk331c[12]; ///< 0x331C
    _cmpStateBase_t stateExtra; ///< 0x3328
    u8 unk3340[4]; ///< 0x3340
    f32 unk3344; ///< 0x3344
    u8 unk3348[24]; ///< 0x3348
    s32 needRefresh; ///< 0x3360
    u8 unk3364[20]; ///< 0x3364
    s32 unk3378; ///< 0x3378
    u8 unk337c[12]; ///< 0x337C
    u8 fadeActive; ///< 0x3388
    u8 unk3389[3]; ///< 0x3389
    f32 fadeTimer; ///< 0x338C
    u8 unk3390[40]; ///< 0x3390
    f32 blinkTimer; ///< 0x33B8
    u8 unk33bc[4]; ///< 0x33BC
    cmpEquipBackPageAnim backPageAnim; ///< 0x33C0
    u8 animBuf0[64]; ///< 0x3400
    u8 animBuf1[64]; ///< 0x3440
    u8 animBuf2[64]; ///< 0x3480
    u8 animBuf3[64]; ///< 0x34C0
    u8 animBuf4[64]; ///< 0x3500
    u8 animBuf5[64]; ///< 0x3540
    u8 animBuf6[64]; ///< 0x3580
    u8 animBuf7[64]; ///< 0x35C0
    u8 animBuf8[64]; ///< 0x3600
    u8 unk3640[8]; ///< 0x3640
    f32 unk3648; ///< 0x3648
    s32 waitTime; ///< 0x364C
    u8 unk3650[56]; ///< 0x3650
    s64 pResTask; ///< 0x3688
    u8 unk3690[164]; ///< 0x3690
    f32 unk3734; ///< 0x3734
    f32 unk3738; ///< 0x3738
    f32 unk373c; ///< 0x373C
    f32 scrollX; ///< 0x3740
    s32 scrollMode; ///< 0x3744
    f32 scrollSpd; ///< 0x3748
    s32 scrollFlag; ///< 0x374C
    f32 iconX; ///< 0x3750
    f32 iconY; ///< 0x3754
    f32 iconW; ///< 0x3758
    f32 iconH; ///< 0x375C
    f32 iconAlpha; ///< 0x3760
    u8 unk3764[8]; ///< 0x3764
    f32 unk376c; ///< 0x376C
    f32 unk3770; ///< 0x3770
    u8 unk3774[24]; ///< 0x3774
    f32 unk378c; ///< 0x378C
    f32 unk3790; ///< 0x3790
    u8 unk3794[24]; ///< 0x3794
    f32 unk37ac; ///< 0x37AC
    f32 unk37b0; ///< 0x37B0
    u8 unk37b4[24]; ///< 0x37B4
    f32 unk37cc; ///< 0x37CC
    f32 unk37d0; ///< 0x37D0
    u8 unk37d4[24]; ///< 0x37D4
    f32 unk37ec; ///< 0x37EC
    f32 unk37f0; ///< 0x37F0
    u8 unk37f4[24]; ///< 0x37F4
    f32 unk380c; ///< 0x380C
    f32 unk3810; ///< 0x3810
    u8 unk3814[24]; ///< 0x3814
    f32 unk382c; ///< 0x382C
    f32 unk3830; ///< 0x3830
    u8 unk3834[24]; ///< 0x3834
    f32 unk384c; ///< 0x384C
    f32 unk3850; ///< 0x3850
    u8 unk3854[148]; ///< 0x3854
    f32 unk38e8; ///< 0x38E8
    f32 unk38ec; ///< 0x38EC
    f32 unk38f0; ///< 0x38F0
    f32 cursorX; ///< 0x38F4
    s32 cursorState; ///< 0x38F8
    f32 cursorY; ///< 0x38FC
    s32 cursorFrame; ///< 0x3900
    f32 barX; ///< 0x3904
    f32 barY; ///< 0x3908
    f32 barW; ///< 0x390C
    f32 barH; ///< 0x3910
    f32 barAlpha; ///< 0x3914
    u8 unk3918[8]; ///< 0x3918
    f32 unk3920; ///< 0x3920
    f32 unk3924; ///< 0x3924
    u8 unk3928[24]; ///< 0x3928
    f32 unk3940; ///< 0x3940
    f32 unk3944; ///< 0x3944
    u8 unk3948[24]; ///< 0x3948
    f32 unk3960; ///< 0x3960
    f32 unk3964; ///< 0x3964
    u8 unk3968[24]; ///< 0x3968
    f32 unk3980; ///< 0x3980
    f32 unk3984; ///< 0x3984
    u8 unk3988[16]; ///< 0x3988
    u8 workBuf[696]; ///< 0x3998
    f32 unk3c50; ///< 0x3C50
    u8 unk3c54[4]; ///< 0x3C54
    f32 unk3c58; ///< 0x3C58
    u8 unk3c5c[44]; ///< 0x3C5C
    f32 unk3c88; ///< 0x3C88
    f32 unk3c8c; ///< 0x3C8C
    u8 unk3c90[24]; ///< 0x3C90
    f32 unk3ca8; ///< 0x3CA8
    f32 unk3cac; ///< 0x3CAC
    u8 unk3cb0[24]; ///< 0x3CB0
    f32 unk3cc8; ///< 0x3CC8
    f32 unk3ccc; ///< 0x3CCC
    u8 unk3cd0[24]; ///< 0x3CD0
    f32 unk3ce8; ///< 0x3CE8
    f32 unk3cec; ///< 0x3CEC
    u8 unk3cf0[16]; ///< 0x3CF0
    u8 slotData[256]; ///< 0x3D00
    s32 unk3e00; ///< 0x3E00
    s32 unk3e04; ///< 0x3E04
    s32 unk3e08; ///< 0x3E08
    s32 unk3e0c; ///< 0x3E0C
    s32 unk3e10; ///< 0x3E10
    s32 unk3e14; ///< 0x3E14
    s32 unk3e18; ///< 0x3E18
    s32 unk3e1c; ///< 0x3E1C
    s32 unk3e20; ///< 0x3E20
    s32 unk3e24; ///< 0x3E24
    s32 gridCol; ///< 0x3E28
    s32 gridRow; ///< 0x3E2C
    s32 gridPrevCol; ///< 0x3E30
    s32 gridPrevRow; ///< 0x3E34
    f32 orbitRad; ///< 0x3E38
    f32 orbitX; ///< 0x3E3C
    f32 orbitY; ///< 0x3E40
    f32 orbitSpd; ///< 0x3E44
    f32 alphaTimer; ///< 0x3E48
    f32 alphaRate; ///< 0x3E4C
    f32 unk3e50; ///< 0x3E50
    f32 unk3e54; ///< 0x3E54
    f32 unk3e58; ///< 0x3E58
    f32 unk3e5c; ///< 0x3E5C
    f32 unk3e60; ///< 0x3E60
    f32 unk3e64; ///< 0x3E64
    f32 unk3e68; ///< 0x3E68
    f32 unk3e6c; ///< 0x3E6C
    u8 unk3e70[95152]; ///< 0x3E70
    s64 unk1b220; ///< 0x1B220
};
SIZE_ASSERT(_cmp_equip_draw_type, 111144);
OFFSET_ASSERT(_cmp_equip_draw_type, orbitIdx, 0);
OFFSET_ASSERT(_cmp_equip_draw_type, unk1, 1);
OFFSET_ASSERT(_cmp_equip_draw_type, pcListState, 24);
OFFSET_ASSERT(_cmp_equip_draw_type, unk20, 32);
OFFSET_ASSERT(_cmp_equip_draw_type, listIdx, 38);
OFFSET_ASSERT(_cmp_equip_draw_type, equipId, 40);
OFFSET_ASSERT(_cmp_equip_draw_type, visibleNum, 42);
OFFSET_ASSERT(_cmp_equip_draw_type, firstIdx, 44);
OFFSET_ASSERT(_cmp_equip_draw_type, unk2e, 46);
OFFSET_ASSERT(_cmp_equip_draw_type, unk30, 48);
OFFSET_ASSERT(_cmp_equip_draw_type, unk32, 50);
OFFSET_ASSERT(_cmp_equip_draw_type, unk34, 52);
OFFSET_ASSERT(_cmp_equip_draw_type, equipList, 54);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3e, 62);
OFFSET_ASSERT(_cmp_equip_draw_type, memberNum, 74);
OFFSET_ASSERT(_cmp_equip_draw_type, unk4c, 76);
OFFSET_ASSERT(_cmp_equip_draw_type, scrollPos, 96);
OFFSET_ASSERT(_cmp_equip_draw_type, unk64, 100);
OFFSET_ASSERT(_cmp_equip_draw_type, limitIdx, 12364);
OFFSET_ASSERT(_cmp_equip_draw_type, unk304e, 12366);
OFFSET_ASSERT(_cmp_equip_draw_type, equipItemIds, 12370);
OFFSET_ASSERT(_cmp_equip_draw_type, unk305a, 12378);
OFFSET_ASSERT(_cmp_equip_draw_type, seqFront, 12480);
OFFSET_ASSERT(_cmp_equip_draw_type, unk30c1, 12481);
OFFSET_ASSERT(_cmp_equip_draw_type, seqBack, 12512);
OFFSET_ASSERT(_cmp_equip_draw_type, unk30e1, 12513);
OFFSET_ASSERT(_cmp_equip_draw_type, seqIcon, 12544);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3101, 12545);
OFFSET_ASSERT(_cmp_equip_draw_type, seqFrame, 12576);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3121, 12577);
OFFSET_ASSERT(_cmp_equip_draw_type, seqGlow, 12608);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3141, 12609);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3144, 12612);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3148, 12616);
OFFSET_ASSERT(_cmp_equip_draw_type, seqCursor, 12640);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3161, 12641);
OFFSET_ASSERT(_cmp_equip_draw_type, seqSlot, 12672);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3181, 12673);
OFFSET_ASSERT(_cmp_equip_draw_type, seqName, 12704);
OFFSET_ASSERT(_cmp_equip_draw_type, unk31a1, 12705);
OFFSET_ASSERT(_cmp_equip_draw_type, unk31a4, 12708);
OFFSET_ASSERT(_cmp_equip_draw_type, unk31a8, 12712);
OFFSET_ASSERT(_cmp_equip_draw_type, seqDesc, 12736);
OFFSET_ASSERT(_cmp_equip_draw_type, unk31c1, 12737);
OFFSET_ASSERT(_cmp_equip_draw_type, seqPrice, 12768);
OFFSET_ASSERT(_cmp_equip_draw_type, unk31e1, 12769);
OFFSET_ASSERT(_cmp_equip_draw_type, seqStat, 12800);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3201, 12801);
OFFSET_ASSERT(_cmp_equip_draw_type, seqBar, 12832);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3221, 12833);
OFFSET_ASSERT(_cmp_equip_draw_type, seqHighlight, 12864);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3241, 12865);
OFFSET_ASSERT(_cmp_equip_draw_type, seqAnim, 12896);
OFFSET_ASSERT(_cmp_equip_draw_type, stateMain, 12928);
OFFSET_ASSERT(_cmp_equip_draw_type, stateSub, 12952);
OFFSET_ASSERT(_cmp_equip_draw_type, unk32b0, 12976);
OFFSET_ASSERT(_cmp_equip_draw_type, unk32b4, 12980);
OFFSET_ASSERT(_cmp_equip_draw_type, unk32b8, 12984);
OFFSET_ASSERT(_cmp_equip_draw_type, unk32bc, 12988);
OFFSET_ASSERT(_cmp_equip_draw_type, unk32cc, 13004);
OFFSET_ASSERT(_cmp_equip_draw_type, unk32d0, 13008);
OFFSET_ASSERT(_cmp_equip_draw_type, unk32d4, 13012);
OFFSET_ASSERT(_cmp_equip_draw_type, unk32e8, 13032);
OFFSET_ASSERT(_cmp_equip_draw_type, unk32ec, 13036);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3300, 13056);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3304, 13060);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3318, 13080);
OFFSET_ASSERT(_cmp_equip_draw_type, unk331c, 13084);
OFFSET_ASSERT(_cmp_equip_draw_type, stateExtra, 13096);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3340, 13120);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3344, 13124);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3348, 13128);
OFFSET_ASSERT(_cmp_equip_draw_type, needRefresh, 13152);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3364, 13156);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3378, 13176);
OFFSET_ASSERT(_cmp_equip_draw_type, unk337c, 13180);
OFFSET_ASSERT(_cmp_equip_draw_type, fadeActive, 13192);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3389, 13193);
OFFSET_ASSERT(_cmp_equip_draw_type, fadeTimer, 13196);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3390, 13200);
OFFSET_ASSERT(_cmp_equip_draw_type, blinkTimer, 13240);
OFFSET_ASSERT(_cmp_equip_draw_type, unk33bc, 13244);
OFFSET_ASSERT(_cmp_equip_draw_type, backPageAnim, 13248);
OFFSET_ASSERT(_cmp_equip_draw_type, animBuf0, 13312);
OFFSET_ASSERT(_cmp_equip_draw_type, animBuf1, 13376);
OFFSET_ASSERT(_cmp_equip_draw_type, animBuf2, 13440);
OFFSET_ASSERT(_cmp_equip_draw_type, animBuf3, 13504);
OFFSET_ASSERT(_cmp_equip_draw_type, animBuf4, 13568);
OFFSET_ASSERT(_cmp_equip_draw_type, animBuf5, 13632);
OFFSET_ASSERT(_cmp_equip_draw_type, animBuf6, 13696);
OFFSET_ASSERT(_cmp_equip_draw_type, animBuf7, 13760);
OFFSET_ASSERT(_cmp_equip_draw_type, animBuf8, 13824);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3640, 13888);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3648, 13896);
OFFSET_ASSERT(_cmp_equip_draw_type, waitTime, 13900);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3650, 13904);
OFFSET_ASSERT(_cmp_equip_draw_type, pResTask, 13960);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3690, 13968);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3734, 14132);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3738, 14136);
OFFSET_ASSERT(_cmp_equip_draw_type, unk373c, 14140);
OFFSET_ASSERT(_cmp_equip_draw_type, scrollX, 14144);
OFFSET_ASSERT(_cmp_equip_draw_type, scrollMode, 14148);
OFFSET_ASSERT(_cmp_equip_draw_type, scrollSpd, 14152);
OFFSET_ASSERT(_cmp_equip_draw_type, scrollFlag, 14156);
OFFSET_ASSERT(_cmp_equip_draw_type, iconX, 14160);
OFFSET_ASSERT(_cmp_equip_draw_type, iconY, 14164);
OFFSET_ASSERT(_cmp_equip_draw_type, iconW, 14168);
OFFSET_ASSERT(_cmp_equip_draw_type, iconH, 14172);
OFFSET_ASSERT(_cmp_equip_draw_type, iconAlpha, 14176);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3764, 14180);
OFFSET_ASSERT(_cmp_equip_draw_type, unk376c, 14188);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3770, 14192);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3774, 14196);
OFFSET_ASSERT(_cmp_equip_draw_type, unk378c, 14220);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3790, 14224);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3794, 14228);
OFFSET_ASSERT(_cmp_equip_draw_type, unk37ac, 14252);
OFFSET_ASSERT(_cmp_equip_draw_type, unk37b0, 14256);
OFFSET_ASSERT(_cmp_equip_draw_type, unk37b4, 14260);
OFFSET_ASSERT(_cmp_equip_draw_type, unk37cc, 14284);
OFFSET_ASSERT(_cmp_equip_draw_type, unk37d0, 14288);
OFFSET_ASSERT(_cmp_equip_draw_type, unk37d4, 14292);
OFFSET_ASSERT(_cmp_equip_draw_type, unk37ec, 14316);
OFFSET_ASSERT(_cmp_equip_draw_type, unk37f0, 14320);
OFFSET_ASSERT(_cmp_equip_draw_type, unk37f4, 14324);
OFFSET_ASSERT(_cmp_equip_draw_type, unk380c, 14348);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3810, 14352);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3814, 14356);
OFFSET_ASSERT(_cmp_equip_draw_type, unk382c, 14380);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3830, 14384);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3834, 14388);
OFFSET_ASSERT(_cmp_equip_draw_type, unk384c, 14412);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3850, 14416);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3854, 14420);
OFFSET_ASSERT(_cmp_equip_draw_type, unk38e8, 14568);
OFFSET_ASSERT(_cmp_equip_draw_type, unk38ec, 14572);
OFFSET_ASSERT(_cmp_equip_draw_type, unk38f0, 14576);
OFFSET_ASSERT(_cmp_equip_draw_type, cursorX, 14580);
OFFSET_ASSERT(_cmp_equip_draw_type, cursorState, 14584);
OFFSET_ASSERT(_cmp_equip_draw_type, cursorY, 14588);
OFFSET_ASSERT(_cmp_equip_draw_type, cursorFrame, 14592);
OFFSET_ASSERT(_cmp_equip_draw_type, barX, 14596);
OFFSET_ASSERT(_cmp_equip_draw_type, barY, 14600);
OFFSET_ASSERT(_cmp_equip_draw_type, barW, 14604);
OFFSET_ASSERT(_cmp_equip_draw_type, barH, 14608);
OFFSET_ASSERT(_cmp_equip_draw_type, barAlpha, 14612);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3918, 14616);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3920, 14624);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3924, 14628);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3928, 14632);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3940, 14656);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3944, 14660);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3948, 14664);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3960, 14688);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3964, 14692);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3968, 14696);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3980, 14720);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3984, 14724);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3988, 14728);
OFFSET_ASSERT(_cmp_equip_draw_type, workBuf, 14744);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3c50, 15440);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3c54, 15444);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3c58, 15448);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3c5c, 15452);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3c88, 15496);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3c8c, 15500);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3c90, 15504);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3ca8, 15528);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3cac, 15532);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3cb0, 15536);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3cc8, 15560);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3ccc, 15564);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3cd0, 15568);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3ce8, 15592);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3cec, 15596);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3cf0, 15600);
OFFSET_ASSERT(_cmp_equip_draw_type, slotData, 15616);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3e00, 15872);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3e04, 15876);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3e08, 15880);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3e0c, 15884);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3e10, 15888);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3e14, 15892);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3e18, 15896);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3e1c, 15900);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3e20, 15904);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3e24, 15908);
OFFSET_ASSERT(_cmp_equip_draw_type, gridCol, 15912);
OFFSET_ASSERT(_cmp_equip_draw_type, gridRow, 15916);
OFFSET_ASSERT(_cmp_equip_draw_type, gridPrevCol, 15920);
OFFSET_ASSERT(_cmp_equip_draw_type, gridPrevRow, 15924);
OFFSET_ASSERT(_cmp_equip_draw_type, orbitRad, 15928);
OFFSET_ASSERT(_cmp_equip_draw_type, orbitX, 15932);
OFFSET_ASSERT(_cmp_equip_draw_type, orbitY, 15936);
OFFSET_ASSERT(_cmp_equip_draw_type, orbitSpd, 15940);
OFFSET_ASSERT(_cmp_equip_draw_type, alphaTimer, 15944);
OFFSET_ASSERT(_cmp_equip_draw_type, alphaRate, 15948);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3e50, 15952);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3e54, 15956);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3e58, 15960);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3e5c, 15964);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3e60, 15968);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3e64, 15972);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3e68, 15976);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3e6c, 15980);
OFFSET_ASSERT(_cmp_equip_draw_type, unk3e70, 15984);
OFFSET_ASSERT(_cmp_equip_draw_type, unk1b220, 111136);

/// Size 0x3278.
struct _cmp_equip_type
{
    u8 unk0[12492]; ///< 0x0
    f32 offsetX; ///< 0x30CC
    u8 unk30d0[412]; ///< 0x30D0
    s32 prevMode; ///< 0x326C
    s32 mode; ///< 0x3270
    u8 unk3274[4]; ///< 0x3274
};
SIZE_ASSERT(_cmp_equip_type, 12920);
OFFSET_ASSERT(_cmp_equip_type, unk0, 0);
OFFSET_ASSERT(_cmp_equip_type, offsetX, 12492);
OFFSET_ASSERT(_cmp_equip_type, unk30d0, 12496);
OFFSET_ASSERT(_cmp_equip_type, prevMode, 12908);
OFFSET_ASSERT(_cmp_equip_type, mode, 12912);
OFFSET_ASSERT(_cmp_equip_type, unk3274, 12916);

/// Size 0x18.
struct _item_disp_type
{
    s32 itemId; ///< 0x0
    u8 unk4[18]; ///< 0x4
    s16 dispMode; ///< 0x16
};
SIZE_ASSERT(_item_disp_type, 24);
OFFSET_ASSERT(_item_disp_type, itemId, 0);
OFFSET_ASSERT(_item_disp_type, unk4, 4);
OFFSET_ASSERT(_item_disp_type, dispMode, 22);

/// Size 0x33C0.
typedef struct cmpEquipActItemState_tag
{
    u8 unk0[13236]; ///< 0x0
    s16 dirtyFlags; ///< 0x33B4
    u8 unk33b6[2]; ///< 0x33B6
    s32 selectIndex; ///< 0x33B8
    s16 selectedItem; ///< 0x33BC
    u8 unk33be[2]; ///< 0x33BE
} cmpEquipActItemState;
SIZE_ASSERT(cmpEquipActItemState, 13248);
OFFSET_ASSERT(cmpEquipActItemState, unk0, 0);
OFFSET_ASSERT(cmpEquipActItemState, dirtyFlags, 13236);
OFFSET_ASSERT(cmpEquipActItemState, unk33b6, 13238);
OFFSET_ASSERT(cmpEquipActItemState, selectIndex, 13240);
OFFSET_ASSERT(cmpEquipActItemState, selectedItem, 13244);
OFFSET_ASSERT(cmpEquipActItemState, unk33be, 13246);

/// Size 0x340.
typedef struct cmpEquipArrangeState_tag
{
    s16 index; ///< 0x0
    u8 unk2[826]; ///< 0x2
    s16 state; ///< 0x33C
    u8 unk33e[2]; ///< 0x33E
} cmpEquipArrangeState;
SIZE_ASSERT(cmpEquipArrangeState, 832);
OFFSET_ASSERT(cmpEquipArrangeState, index, 0);
OFFSET_ASSERT(cmpEquipArrangeState, unk2, 2);
OFFSET_ASSERT(cmpEquipArrangeState, state, 828);
OFFSET_ASSERT(cmpEquipArrangeState, unk33e, 830);

/// Size 0x3E48.
typedef struct cmpEquipArrange_tag
{
    u8 unk0[46]; ///< 0x0
    s16 index; ///< 0x2E
    u8 unk30[12316]; ///< 0x30
    cmpEquipArrangeState arrangeState; ///< 0x304C
    s32 count; ///< 0x338C
    s16 itemId; ///< 0x3390
    u8 unk3392[2710]; ///< 0x3392
    s32 left; ///< 0x3E28
    s32 top; ///< 0x3E2C
    s32 right; ///< 0x3E30
    s32 bottom; ///< 0x3E34
    u8 unk3e38[4]; ///< 0x3E38
    f32 dirX; ///< 0x3E3C
    f32 dirY; ///< 0x3E40
    f32 speed; ///< 0x3E44
} cmpEquipArrange;
SIZE_ASSERT(cmpEquipArrange, 15944);
OFFSET_ASSERT(cmpEquipArrange, unk0, 0);
OFFSET_ASSERT(cmpEquipArrange, index, 46);
OFFSET_ASSERT(cmpEquipArrange, unk30, 48);
OFFSET_ASSERT(cmpEquipArrange, arrangeState, 12364);
OFFSET_ASSERT(cmpEquipArrange, count, 13196);
OFFSET_ASSERT(cmpEquipArrange, itemId, 13200);
OFFSET_ASSERT(cmpEquipArrange, unk3392, 13202);
OFFSET_ASSERT(cmpEquipArrange, left, 15912);
OFFSET_ASSERT(cmpEquipArrange, top, 15916);
OFFSET_ASSERT(cmpEquipArrange, right, 15920);
OFFSET_ASSERT(cmpEquipArrange, bottom, 15924);
OFFSET_ASSERT(cmpEquipArrange, unk3e38, 15928);
OFFSET_ASSERT(cmpEquipArrange, dirX, 15932);
OFFSET_ASSERT(cmpEquipArrange, dirY, 15936);
OFFSET_ASSERT(cmpEquipArrange, speed, 15940);

/// Size 0x34.
typedef struct cmpEquipCursor_tag
{
    u8 unk0[42]; ///< 0x0
    s16 count; ///< 0x2A
    u8 unk2c[6]; ///< 0x2C
    s16 cursor; ///< 0x32
} cmpEquipCursor;
SIZE_ASSERT(cmpEquipCursor, 52);
OFFSET_ASSERT(cmpEquipCursor, unk0, 0);
OFFSET_ASSERT(cmpEquipCursor, count, 42);
OFFSET_ASSERT(cmpEquipCursor, unk2c, 44);
OFFSET_ASSERT(cmpEquipCursor, cursor, 50);

/// Size 0x50.
typedef struct cmpEquipDestroyState_tag
{
    u8 unk0[32]; ///< 0x0
    s32 state; ///< 0x20
    u8 unk24[18]; ///< 0x24
    u16 destroyIds[10]; ///< 0x36
    s16 listCount; ///< 0x4A
    u8 unk4c[4]; ///< 0x4C
} cmpEquipDestroyState;
SIZE_ASSERT(cmpEquipDestroyState, 80);
OFFSET_ASSERT(cmpEquipDestroyState, unk0, 0);
OFFSET_ASSERT(cmpEquipDestroyState, state, 32);
OFFSET_ASSERT(cmpEquipDestroyState, unk24, 36);
OFFSET_ASSERT(cmpEquipDestroyState, destroyIds, 54);
OFFSET_ASSERT(cmpEquipDestroyState, listCount, 74);
OFFSET_ASSERT(cmpEquipDestroyState, unk4c, 76);

/// Size 0x8.
typedef struct cmpEquipDrawItem_tag
{
    u8 unk0[2]; ///< 0x0
    s16 slotId; ///< 0x2
    s32 drawFlags; ///< 0x4
} cmpEquipDrawItem;
SIZE_ASSERT(cmpEquipDrawItem, 8);
OFFSET_ASSERT(cmpEquipDrawItem, unk0, 0);
OFFSET_ASSERT(cmpEquipDrawItem, slotId, 2);
OFFSET_ASSERT(cmpEquipDrawItem, drawFlags, 4);

/// Size 0x36.
typedef struct cmpEquipEquipState_tag
{
    u8 unk0[44]; ///< 0x0
    s16 listIndex; ///< 0x2C
    u8 unk2e[6]; ///< 0x2E
    s16 equipId; ///< 0x34
} cmpEquipEquipState;
SIZE_ASSERT(cmpEquipEquipState, 54);
OFFSET_ASSERT(cmpEquipEquipState, unk0, 0);
OFFSET_ASSERT(cmpEquipEquipState, listIndex, 44);
OFFSET_ASSERT(cmpEquipEquipState, unk2e, 46);
OFFSET_ASSERT(cmpEquipEquipState, equipId, 52);

/// Size 0x3378.
typedef struct cmpEquipForceState_tag
{
    u8 unk0[12484]; ///< 0x0
    f32 rateFrom; ///< 0x30C4
    f32 rateTo; ///< 0x30C8
    u8 unk30cc[24]; ///< 0x30CC
    f32 seqFromA; ///< 0x30E4
    f32 seqToA; ///< 0x30E8
    u8 unk30ec[24]; ///< 0x30EC
    f32 seqFromB; ///< 0x3104
    f32 seqToB; ///< 0x3108
    u8 unk310c[24]; ///< 0x310C
    f32 seqFromC; ///< 0x3124
    f32 seqToC; ///< 0x3128
    u8 unk312c[24]; ///< 0x312C
    f32 seqFromD; ///< 0x3144
    f32 seqToD; ///< 0x3148
    u8 unk314c[24]; ///< 0x314C
    f32 seqFromE; ///< 0x3164
    f32 seqToE; ///< 0x3168
    u8 unk316c[24]; ///< 0x316C
    f32 seqFromF; ///< 0x3184
    f32 seqToF; ///< 0x3188
    u8 unk318c[24]; ///< 0x318C
    f32 seqFromG; ///< 0x31A4
    f32 seqToG; ///< 0x31A8
    u8 unk31ac[24]; ///< 0x31AC
    f32 seqFromH; ///< 0x31C4
    f32 seqToH; ///< 0x31C8
    u8 unk31cc[24]; ///< 0x31CC
    f32 seqFromI; ///< 0x31E4
    f32 seqToI; ///< 0x31E8
    u8 unk31ec[24]; ///< 0x31EC
    f32 seqFromJ; ///< 0x3204
    f32 seqToJ; ///< 0x3208
    u8 unk320c[24]; ///< 0x320C
    f32 seqFromK; ///< 0x3224
    f32 seqToK; ///< 0x3228
    u8 unk322c[24]; ///< 0x322C
    f32 seqFromL; ///< 0x3244
    f32 seqToL; ///< 0x3248
    u8 unk324c[24]; ///< 0x324C
    f32 seqFromM; ///< 0x3264
    f32 seqToM; ///< 0x3268
    u8 unk326c[20]; ///< 0x326C
    f32 stateFromA; ///< 0x3280
    f32 stateToA; ///< 0x3284
    u8 unk3288[16]; ///< 0x3288
    f32 stateFromB; ///< 0x3298
    f32 stateToB; ///< 0x329C
    u8 unk32a0[16]; ///< 0x32A0
    f32 stateFromC; ///< 0x32B0
    f32 stateToC; ///< 0x32B4
    u8 unk32b8[16]; ///< 0x32B8
    f32 stateFromD; ///< 0x32C8
    f32 stateToD; ///< 0x32CC
    u8 unk32d0[16]; ///< 0x32D0
    f32 stateFromE; ///< 0x32E0
    f32 stateToE; ///< 0x32E4
    u8 unk32e8[16]; ///< 0x32E8
    f32 stateFromF; ///< 0x32F8
    f32 stateToF; ///< 0x32FC
    u8 unk3300[16]; ///< 0x3300
    f32 stateFromG; ///< 0x3310
    f32 stateToG; ///< 0x3314
    u8 unk3318[16]; ///< 0x3318
    f32 stateFromH; ///< 0x3328
    f32 stateToH; ///< 0x332C
    u8 unk3330[16]; ///< 0x3330
    f32 stateFromI; ///< 0x3340
    f32 stateToI; ///< 0x3344
    u8 unk3348[16]; ///< 0x3348
    f32 stateFromJ; ///< 0x3358
    f32 stateToJ; ///< 0x335C
    u8 unk3360[16]; ///< 0x3360
    f32 stateFromK; ///< 0x3370
    f32 stateToK; ///< 0x3374
} cmpEquipForceState;
SIZE_ASSERT(cmpEquipForceState, 13176);
OFFSET_ASSERT(cmpEquipForceState, unk0, 0);
OFFSET_ASSERT(cmpEquipForceState, rateFrom, 12484);
OFFSET_ASSERT(cmpEquipForceState, rateTo, 12488);
OFFSET_ASSERT(cmpEquipForceState, unk30cc, 12492);
OFFSET_ASSERT(cmpEquipForceState, seqFromA, 12516);
OFFSET_ASSERT(cmpEquipForceState, seqToA, 12520);
OFFSET_ASSERT(cmpEquipForceState, unk30ec, 12524);
OFFSET_ASSERT(cmpEquipForceState, seqFromB, 12548);
OFFSET_ASSERT(cmpEquipForceState, seqToB, 12552);
OFFSET_ASSERT(cmpEquipForceState, unk310c, 12556);
OFFSET_ASSERT(cmpEquipForceState, seqFromC, 12580);
OFFSET_ASSERT(cmpEquipForceState, seqToC, 12584);
OFFSET_ASSERT(cmpEquipForceState, unk312c, 12588);
OFFSET_ASSERT(cmpEquipForceState, seqFromD, 12612);
OFFSET_ASSERT(cmpEquipForceState, seqToD, 12616);
OFFSET_ASSERT(cmpEquipForceState, unk314c, 12620);
OFFSET_ASSERT(cmpEquipForceState, seqFromE, 12644);
OFFSET_ASSERT(cmpEquipForceState, seqToE, 12648);
OFFSET_ASSERT(cmpEquipForceState, unk316c, 12652);
OFFSET_ASSERT(cmpEquipForceState, seqFromF, 12676);
OFFSET_ASSERT(cmpEquipForceState, seqToF, 12680);
OFFSET_ASSERT(cmpEquipForceState, unk318c, 12684);
OFFSET_ASSERT(cmpEquipForceState, seqFromG, 12708);
OFFSET_ASSERT(cmpEquipForceState, seqToG, 12712);
OFFSET_ASSERT(cmpEquipForceState, unk31ac, 12716);
OFFSET_ASSERT(cmpEquipForceState, seqFromH, 12740);
OFFSET_ASSERT(cmpEquipForceState, seqToH, 12744);
OFFSET_ASSERT(cmpEquipForceState, unk31cc, 12748);
OFFSET_ASSERT(cmpEquipForceState, seqFromI, 12772);
OFFSET_ASSERT(cmpEquipForceState, seqToI, 12776);
OFFSET_ASSERT(cmpEquipForceState, unk31ec, 12780);
OFFSET_ASSERT(cmpEquipForceState, seqFromJ, 12804);
OFFSET_ASSERT(cmpEquipForceState, seqToJ, 12808);
OFFSET_ASSERT(cmpEquipForceState, unk320c, 12812);
OFFSET_ASSERT(cmpEquipForceState, seqFromK, 12836);
OFFSET_ASSERT(cmpEquipForceState, seqToK, 12840);
OFFSET_ASSERT(cmpEquipForceState, unk322c, 12844);
OFFSET_ASSERT(cmpEquipForceState, seqFromL, 12868);
OFFSET_ASSERT(cmpEquipForceState, seqToL, 12872);
OFFSET_ASSERT(cmpEquipForceState, unk324c, 12876);
OFFSET_ASSERT(cmpEquipForceState, seqFromM, 12900);
OFFSET_ASSERT(cmpEquipForceState, seqToM, 12904);
OFFSET_ASSERT(cmpEquipForceState, unk326c, 12908);
OFFSET_ASSERT(cmpEquipForceState, stateFromA, 12928);
OFFSET_ASSERT(cmpEquipForceState, stateToA, 12932);
OFFSET_ASSERT(cmpEquipForceState, unk3288, 12936);
OFFSET_ASSERT(cmpEquipForceState, stateFromB, 12952);
OFFSET_ASSERT(cmpEquipForceState, stateToB, 12956);
OFFSET_ASSERT(cmpEquipForceState, unk32a0, 12960);
OFFSET_ASSERT(cmpEquipForceState, stateFromC, 12976);
OFFSET_ASSERT(cmpEquipForceState, stateToC, 12980);
OFFSET_ASSERT(cmpEquipForceState, unk32b8, 12984);
OFFSET_ASSERT(cmpEquipForceState, stateFromD, 13000);
OFFSET_ASSERT(cmpEquipForceState, stateToD, 13004);
OFFSET_ASSERT(cmpEquipForceState, unk32d0, 13008);
OFFSET_ASSERT(cmpEquipForceState, stateFromE, 13024);
OFFSET_ASSERT(cmpEquipForceState, stateToE, 13028);
OFFSET_ASSERT(cmpEquipForceState, unk32e8, 13032);
OFFSET_ASSERT(cmpEquipForceState, stateFromF, 13048);
OFFSET_ASSERT(cmpEquipForceState, stateToF, 13052);
OFFSET_ASSERT(cmpEquipForceState, unk3300, 13056);
OFFSET_ASSERT(cmpEquipForceState, stateFromG, 13072);
OFFSET_ASSERT(cmpEquipForceState, stateToG, 13076);
OFFSET_ASSERT(cmpEquipForceState, unk3318, 13080);
OFFSET_ASSERT(cmpEquipForceState, stateFromH, 13096);
OFFSET_ASSERT(cmpEquipForceState, stateToH, 13100);
OFFSET_ASSERT(cmpEquipForceState, unk3330, 13104);
OFFSET_ASSERT(cmpEquipForceState, stateFromI, 13120);
OFFSET_ASSERT(cmpEquipForceState, stateToI, 13124);
OFFSET_ASSERT(cmpEquipForceState, unk3348, 13128);
OFFSET_ASSERT(cmpEquipForceState, stateFromJ, 13144);
OFFSET_ASSERT(cmpEquipForceState, stateToJ, 13148);
OFFSET_ASSERT(cmpEquipForceState, unk3360, 13152);
OFFSET_ASSERT(cmpEquipForceState, stateFromK, 13168);
OFFSET_ASSERT(cmpEquipForceState, stateToK, 13172);

/// Size 0x3E70.
typedef struct cmpEquipGun_tag
{
    u8 unk0[42]; ///< 0x0
    s16 slotIndex; ///< 0x2A
    s16 slotStep; ///< 0x2C
    u8 unk2e[12690]; ///< 0x2E
    _cmpSeqBase_t seqBase; ///< 0x31C0
    u8 unk31e0[352]; ///< 0x31E0
    _cmpStateBase_t stateBase; ///< 0x3340
    u8 unk3358[2808]; ///< 0x3358
    f32 aimAX; ///< 0x3E50
    f32 aimAY; ///< 0x3E54
    f32 aimBX; ///< 0x3E58
    f32 aimBY; ///< 0x3E5C
    f32 aimCX; ///< 0x3E60
    f32 aimCY; ///< 0x3E64
    f32 aimDX; ///< 0x3E68
    f32 aimDY; ///< 0x3E6C
} cmpEquipGun;
SIZE_ASSERT(cmpEquipGun, 15984);
OFFSET_ASSERT(cmpEquipGun, unk0, 0);
OFFSET_ASSERT(cmpEquipGun, slotIndex, 42);
OFFSET_ASSERT(cmpEquipGun, slotStep, 44);
OFFSET_ASSERT(cmpEquipGun, unk2e, 46);
OFFSET_ASSERT(cmpEquipGun, seqBase, 12736);
OFFSET_ASSERT(cmpEquipGun, unk31e0, 12768);
OFFSET_ASSERT(cmpEquipGun, stateBase, 13120);
OFFSET_ASSERT(cmpEquipGun, unk3358, 13144);
OFFSET_ASSERT(cmpEquipGun, aimAX, 15952);
OFFSET_ASSERT(cmpEquipGun, aimAY, 15956);
OFFSET_ASSERT(cmpEquipGun, aimBX, 15960);
OFFSET_ASSERT(cmpEquipGun, aimBY, 15964);
OFFSET_ASSERT(cmpEquipGun, aimCX, 15968);
OFFSET_ASSERT(cmpEquipGun, aimCY, 15972);
OFFSET_ASSERT(cmpEquipGun, aimDX, 15976);
OFFSET_ASSERT(cmpEquipGun, aimDY, 15980);

/// Size 0x20.
typedef struct cmpEquipHandleEntry_tag
{
    u8 unk0[24]; ///< 0x0
    s64 handleId; ///< 0x18
} cmpEquipHandleEntry;
SIZE_ASSERT(cmpEquipHandleEntry, 32);
OFFSET_ASSERT(cmpEquipHandleEntry, unk0, 0);
OFFSET_ASSERT(cmpEquipHandleEntry, handleId, 24);

/// Size 0x8.
typedef struct cmpEquipHandlesOwner_tag
{
    cmpEquipHandleEntry *pEntry; ///< 0x0
} cmpEquipHandlesOwner;
SIZE_ASSERT(cmpEquipHandlesOwner, 8);
OFFSET_ASSERT(cmpEquipHandlesOwner, pEntry, 0);

/// Size 0x70.
typedef struct cmpEquipHandles_tag
{
    s64 pData; ///< 0x0
    cmpEquipHandlesOwner *pOwner; ///< 0x8
    s64 pResult; ///< 0x10
    s64 pRefA; ///< 0x18
    s64 pRefB; ///< 0x20
    s64 pRefC; ///< 0x28
    s64 pRefD; ///< 0x30
    s64 pRefE; ///< 0x38
    s64 pRefF; ///< 0x40
    s64 pRefG; ///< 0x48
    s64 pRefH; ///< 0x50
    s64 pRefI; ///< 0x58
    s64 pRefJ; ///< 0x60
    s64 pRefK; ///< 0x68
} cmpEquipHandles;
SIZE_ASSERT(cmpEquipHandles, 112);
OFFSET_ASSERT(cmpEquipHandles, pData, 0);
OFFSET_ASSERT(cmpEquipHandles, pOwner, 8);
OFFSET_ASSERT(cmpEquipHandles, pResult, 16);
OFFSET_ASSERT(cmpEquipHandles, pRefA, 24);
OFFSET_ASSERT(cmpEquipHandles, pRefB, 32);
OFFSET_ASSERT(cmpEquipHandles, pRefC, 40);
OFFSET_ASSERT(cmpEquipHandles, pRefD, 48);
OFFSET_ASSERT(cmpEquipHandles, pRefE, 56);
OFFSET_ASSERT(cmpEquipHandles, pRefF, 64);
OFFSET_ASSERT(cmpEquipHandles, pRefG, 72);
OFFSET_ASSERT(cmpEquipHandles, pRefH, 80);
OFFSET_ASSERT(cmpEquipHandles, pRefI, 88);
OFFSET_ASSERT(cmpEquipHandles, pRefJ, 96);
OFFSET_ASSERT(cmpEquipHandles, pRefK, 104);

/// Size 0x2E.
typedef struct cmpEquipItemCursor_tag
{
    u8 unk0[42]; ///< 0x0
    s16 cursorIndex; ///< 0x2A
    s16 cursorDelta; ///< 0x2C
} cmpEquipItemCursor;
SIZE_ASSERT(cmpEquipItemCursor, 46);
OFFSET_ASSERT(cmpEquipItemCursor, unk0, 0);
OFFSET_ASSERT(cmpEquipItemCursor, cursorIndex, 42);
OFFSET_ASSERT(cmpEquipItemCursor, cursorDelta, 44);

/// Size 0x3E38.
typedef struct cmpEquipItemHelpState_tag
{
    u8 unk0[14]; ///< 0x0
    s16 slotIndex; ///< 0xE
    u8 unk10[14]; ///< 0x10
    u16 dataTable[6571]; ///< 0x1E
    f32 moveValue; ///< 0x3374
    u8 unk3378[4]; ///< 0x3378
    s16 cursorCol; ///< 0x337C
    s16 cursorRow; ///< 0x337E
    u8 unk3380[704]; ///< 0x3380
    f32 blendValue; ///< 0x3640
    f32 blendSpeed; ///< 0x3644
    f32 blendTarget; ///< 0x3648
    u8 unk364c[8]; ///< 0x364C
    f32 slideValue; ///< 0x3654
    f32 slideSpeed; ///< 0x3658
    f32 slideTarget; ///< 0x365C
    u8 unk3660[2004]; ///< 0x3660
    f32 fadeValue; ///< 0x3E34
} cmpEquipItemHelpState;
SIZE_ASSERT(cmpEquipItemHelpState, 15928);
OFFSET_ASSERT(cmpEquipItemHelpState, unk0, 0);
OFFSET_ASSERT(cmpEquipItemHelpState, slotIndex, 14);
OFFSET_ASSERT(cmpEquipItemHelpState, unk10, 16);
OFFSET_ASSERT(cmpEquipItemHelpState, dataTable, 30);
OFFSET_ASSERT(cmpEquipItemHelpState, moveValue, 13172);
OFFSET_ASSERT(cmpEquipItemHelpState, unk3378, 13176);
OFFSET_ASSERT(cmpEquipItemHelpState, cursorCol, 13180);
OFFSET_ASSERT(cmpEquipItemHelpState, cursorRow, 13182);
OFFSET_ASSERT(cmpEquipItemHelpState, unk3380, 13184);
OFFSET_ASSERT(cmpEquipItemHelpState, blendValue, 13888);
OFFSET_ASSERT(cmpEquipItemHelpState, blendSpeed, 13892);
OFFSET_ASSERT(cmpEquipItemHelpState, blendTarget, 13896);
OFFSET_ASSERT(cmpEquipItemHelpState, unk364c, 13900);
OFFSET_ASSERT(cmpEquipItemHelpState, slideValue, 13908);
OFFSET_ASSERT(cmpEquipItemHelpState, slideSpeed, 13912);
OFFSET_ASSERT(cmpEquipItemHelpState, slideTarget, 13916);
OFFSET_ASSERT(cmpEquipItemHelpState, unk3660, 13920);
OFFSET_ASSERT(cmpEquipItemHelpState, fadeValue, 15924);

/// Size 0x30.
typedef struct cmpEquipItemRow_tag
{
    s32 itemId; ///< 0x0
    u8 unk4[18]; ///< 0x4
    s16 drawMode; ///< 0x16
    u8 unk18[20]; ///< 0x18
    f32 drawOffset; ///< 0x2C
} cmpEquipItemRow;
SIZE_ASSERT(cmpEquipItemRow, 48);
OFFSET_ASSERT(cmpEquipItemRow, itemId, 0);
OFFSET_ASSERT(cmpEquipItemRow, unk4, 4);
OFFSET_ASSERT(cmpEquipItemRow, drawMode, 22);
OFFSET_ASSERT(cmpEquipItemRow, unk18, 24);
OFFSET_ASSERT(cmpEquipItemRow, drawOffset, 44);

/// Size 0x3210.
typedef struct cmpEquipPage_tag
{
    u8 unk0[12812]; ///< 0x0
    f32 animTime; ///< 0x320C
} cmpEquipPage;
SIZE_ASSERT(cmpEquipPage, 12816);
OFFSET_ASSERT(cmpEquipPage, unk0, 0);
OFFSET_ASSERT(cmpEquipPage, animTime, 12812);

/// Size 0x12.
typedef struct cmpEquipPanel_tag
{
    u8 field_0; ///< 0x0
    u8 unk1[1]; ///< 0x1
    s8 cellA; ///< 0x2
    u8 unk3[1]; ///< 0x3
    s8 cellB; ///< 0x4
    u8 unk5[1]; ///< 0x5
    s8 cellC; ///< 0x6
    u8 unk7[1]; ///< 0x7
    s8 cellD; ///< 0x8
    u8 unk9[1]; ///< 0x9
    s8 cellE; ///< 0xA
    u8 unkb[1]; ///< 0xB
    s8 cellF; ///< 0xC
    u8 unkd[1]; ///< 0xD
    s8 cellG; ///< 0xE
    u8 unkf[1]; ///< 0xF
    s16 flags; ///< 0x10
} cmpEquipPanel;
SIZE_ASSERT(cmpEquipPanel, 18);
OFFSET_ASSERT(cmpEquipPanel, field_0, 0);
OFFSET_ASSERT(cmpEquipPanel, unk1, 1);
OFFSET_ASSERT(cmpEquipPanel, cellA, 2);
OFFSET_ASSERT(cmpEquipPanel, unk3, 3);
OFFSET_ASSERT(cmpEquipPanel, cellB, 4);
OFFSET_ASSERT(cmpEquipPanel, unk5, 5);
OFFSET_ASSERT(cmpEquipPanel, cellC, 6);
OFFSET_ASSERT(cmpEquipPanel, unk7, 7);
OFFSET_ASSERT(cmpEquipPanel, cellD, 8);
OFFSET_ASSERT(cmpEquipPanel, unk9, 9);
OFFSET_ASSERT(cmpEquipPanel, cellE, 10);
OFFSET_ASSERT(cmpEquipPanel, unkb, 11);
OFFSET_ASSERT(cmpEquipPanel, cellF, 12);
OFFSET_ASSERT(cmpEquipPanel, unkd, 13);
OFFSET_ASSERT(cmpEquipPanel, cellG, 14);
OFFSET_ASSERT(cmpEquipPanel, unkf, 15);
OFFSET_ASSERT(cmpEquipPanel, flags, 16);

/// Size 0x3290.
typedef struct cmpEquipPcListState_tag
{
    u8 unk0[12524]; ///< 0x0
    f32 remainTime; ///< 0x30EC
    u8 unk30f0[404]; ///< 0x30F0
    s32 pcCursor; ///< 0x3284
    s32 mode; ///< 0x3288
    u8 unk328c[4]; ///< 0x328C
} cmpEquipPcListState;
SIZE_ASSERT(cmpEquipPcListState, 12944);
OFFSET_ASSERT(cmpEquipPcListState, unk0, 0);
OFFSET_ASSERT(cmpEquipPcListState, remainTime, 12524);
OFFSET_ASSERT(cmpEquipPcListState, unk30f0, 12528);
OFFSET_ASSERT(cmpEquipPcListState, pcCursor, 12932);
OFFSET_ASSERT(cmpEquipPcListState, mode, 12936);
OFFSET_ASSERT(cmpEquipPcListState, unk328c, 12940);

/// Size 0x1C.
typedef struct cmpEquipSync_tag
{
    u8 unk0[24]; ///< 0x0
    s32 syncFlag; ///< 0x18
} cmpEquipSync;
SIZE_ASSERT(cmpEquipSync, 28);
OFFSET_ASSERT(cmpEquipSync, unk0, 0);
OFFSET_ASSERT(cmpEquipSync, syncFlag, 24);

/// Size 0x20.
typedef struct cmpRootEquipPage_tag
{
    u8 unk0[28]; ///< 0x0
    s32 pageId; ///< 0x1C
} cmpRootEquipPage;
SIZE_ASSERT(cmpRootEquipPage, 32);
OFFSET_ASSERT(cmpRootEquipPage, unk0, 0);
OFFSET_ASSERT(cmpRootEquipPage, pageId, 28);

#ifdef __cplusplus
extern "C" {
#endif
s32 cmpEquipGetEquipID(s32 id);
void cmpInitCampEquip(_cmp_equip_draw_type *cmpEquipDraw);
void cmpEquipCreateItemList(_cmp_equip_draw_type *cmpEquipDraw);
s32 cmpEquipSyncOnce(cmpEquipSync *a0);
void cmpEquipDrawBackPage(_cmp_equip_draw_type *cmpEquipDraw);
char cmpCampEquipDraw(cmpRootEquipPage *pPage);
void cmpEquipDrawPage(_cmp_equip_draw_type *cmpEquipDraw);
void cmpEquipDrawFrontPage(_cmp_equip_draw_type *cmpEquipDraw);
s32 cmpEquipSetSlotValue(void *a0, s32 slot, s32 a2);
datItemBag *cmpEquipTakeItemId(cmpEquipItemCursor *a0);
void cmpEquipResetCursorState(cmpEquipCursor *a0);
void cmpEquipResetEquipState(cmpEquipEquipState *a0);
void cmpEquipChgActItemOk(cmpEquipActItemState *a0, s64 a1, s64 a3, s64 a4);
void cmpEquipArrangeInit(cmpEquipArrange *a0);
void cmpEquipArrangeRestart(cmpEquipArrange *a0);
s64 cmpEquipUpdateGunCharge(cmpEquipGun *a0);
char cmpEquipChkEquipChange(_cmp_equip_draw_type *cmpEquipDraw);
void cmpUpdateForceCampEquip(cmpEquipForceState *a0);
char cmpAnimSyncCampEquip(_cmp_equip_draw_type *cmpEquipDraw);
void cmpDestroyCampEquip(cmpEquipDestroyState *pState);
u32 *cmpEquipHandlesRelease(cmpEquipHandles *a0);
u32 *cmpEquipHandlesDestroy(cmpEquipHandles *a0);
s64 cmpEquipGetDataRef(void);
void cmpEquipGetBackGroundData(_cmp_equip_type *pEquip, gfdCommonVec2 *pPos, gfdCommonVec2 *pSize, f32 *pRot, u8 *pAlpha);
void cmpEquipGetPcListBGData(cmpEquipPcListState *a0, f32 *a1, f32 *a3, f32 *a4, f32 *a5, u8 *a6, f32 *a7, char *a8, f32 *a9, f32 *a10);
void cmpEquipGetDrawParams(cmpEquipPage *a0, f32 *a1, f32 *a2, u8 *a3);
void cmpEquipDrawItemPanel(u32 a1, _item_disp_type *a2, long double a3, f32 a4, long double a5, long double a6);
s64 cmpEquipDrawEquip(u16 a1, u32 a2, u32 a3, u8 a4, s16 a5, f32 a6, f32 a7, long double a8, long double a9);
void cmpEquipAddAnimEntry(cmpEquipDrawItem *a0, s16 a1, cmpEquipPanel *a2, f32 a3, f32 a4);
void cmpEquipDrawItemHelp(u32 a0, cmpEquipItemRow *a1, char a2, cmpEquipItemHelpState *a3, long double a4, long double a5);
f32 cmpDrawCount(u8 a0, u16 a1, sprWork_s *work, f32 a3, f32 a4);
extern u32 CMP_EQUIP_CATEGORY_TABLE[5] HIDDEN;
extern f32 EQUIP_POS_ROT[5][3] HIDDEN;
extern gfdCommonVec2 NOWEQUIP_TYPE_BASE_VEC[2][4] HIDDEN;
extern u32 cmpEquipIconSprTable[15] HIDDEN;
extern u32 cmpEquipIconSprTableAlt[15] HIDDEN;
extern gfdCommonVec2 NOWEQUIP_ITEM_BASE_VEC[2][4] HIDDEN;
extern u8 AGGR_CONST_cmpEquipDrawPcListCursor[20] HIDDEN;
extern f32 cmpEquipRowOffsetTable[5] HIDDEN;
extern u8 cmpEquipVertOffsetTable[48] HIDDEN;
extern u32 cmpEquipPageRowTable[3] HIDDEN;
extern gfdCommonVec2 HELP_ADDEFF_BASE_VEC[2][4] HIDDEN;
extern f32 CMP_EQUIP_BACK_POLY_VERTS[8] HIDDEN;
#ifdef __cplusplus
}
#endif
