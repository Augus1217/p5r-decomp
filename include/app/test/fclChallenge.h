#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/camp/cmpUi.h"
#include "app/data/datPersona.h"

/// Size 0xC70.
typedef struct appResrcFieldMngObjs_tag
{
    s64 resId; ///< 0x0
    u8 body[224]; ///< 0x8
    s64 pExtra; ///< 0xE8
    u8 pSlots[2936]; ///< 0xF0
    s64 pConnectList; ///< 0xC68
} appResrcFieldMngObjs;
SIZE_ASSERT(appResrcFieldMngObjs, 3184);
OFFSET_ASSERT(appResrcFieldMngObjs, resId, 0);
OFFSET_ASSERT(appResrcFieldMngObjs, body, 8);
OFFSET_ASSERT(appResrcFieldMngObjs, pExtra, 232);
OFFSET_ASSERT(appResrcFieldMngObjs, pSlots, 240);
OFFSET_ASSERT(appResrcFieldMngObjs, pConnectList, 3176);

/// Size 0x390.
typedef struct cmbChallengeBattleDrawState_tag
{
    u8 unk0[1]; ///< 0x0
    u8 flags; ///< 0x1
    u8 unk2[902]; ///< 0x2
    s64 pTexture; ///< 0x388
} cmbChallengeBattleDrawState;
SIZE_ASSERT(cmbChallengeBattleDrawState, 912);
OFFSET_ASSERT(cmbChallengeBattleDrawState, unk0, 0);
OFFSET_ASSERT(cmbChallengeBattleDrawState, flags, 1);
OFFSET_ASSERT(cmbChallengeBattleDrawState, unk2, 2);
OFFSET_ASSERT(cmbChallengeBattleDrawState, pTexture, 904);

/// Size 0x2.
typedef struct cmbChallengeBattleFinishState_tag
{
    u8 unk0[1]; ///< 0x0
    u8 flags; ///< 0x1
} cmbChallengeBattleFinishState;
SIZE_ASSERT(cmbChallengeBattleFinishState, 2);
OFFSET_ASSERT(cmbChallengeBattleFinishState, unk0, 0);
OFFSET_ASSERT(cmbChallengeBattleFinishState, flags, 1);

/// Size 0x760.
typedef struct cmbChallengeBattleMenuBody_tag
{
    u8 unk0[920]; ///< 0x0
    s16 flagsTop; ///< 0x398
    u8 unk39a[14]; ///< 0x39A
    s64 pItemA; ///< 0x3A8
    s64 pCollisRefA; ///< 0x3B0
    s16 flagsA; ///< 0x3B8
    u8 unk3ba[14]; ///< 0x3BA
    s64 pItemB; ///< 0x3C8
    s64 pCollisRefB; ///< 0x3D0
    s16 flagsB; ///< 0x3D8
    u8 unk3da[14]; ///< 0x3DA
    s64 pItemC; ///< 0x3E8
    s64 pCollisRefC; ///< 0x3F0
    s16 flagsC; ///< 0x3F8
    u8 unk3fa[14]; ///< 0x3FA
    s64 pItemD; ///< 0x408
    s64 pCollisRefD; ///< 0x410
    s16 flagsD; ///< 0x418
    u8 unk41a[14]; ///< 0x41A
    s64 pItemE; ///< 0x428
    s64 pCollisRefE; ///< 0x430
    s16 flagsE; ///< 0x438
    u8 unk43a[14]; ///< 0x43A
    s64 pItemF; ///< 0x448
    s64 pCollisRefF; ///< 0x450
    s16 flagsF; ///< 0x458
    u8 unk45a[14]; ///< 0x45A
    s64 pItemG; ///< 0x468
    s64 pCollisRefG; ///< 0x470
    s16 flagsG; ///< 0x478
    u8 unk47a[14]; ///< 0x47A
    s64 pItemH; ///< 0x488
    s64 pCollisRefH; ///< 0x490
    s16 flagsH; ///< 0x498
    u8 unk49a[14]; ///< 0x49A
    s64 pItemI; ///< 0x4A8
    s64 pCollisRefI; ///< 0x4B0
    s16 flagsI; ///< 0x4B8
    u8 unk4ba[14]; ///< 0x4BA
    s64 pItemJ; ///< 0x4C8
    s64 pCollisRefJ; ///< 0x4D0
    s64 pEnvJ; ///< 0x4D8
    u8 unk4e0[632]; ///< 0x4E0
    s64 pEnvLast; ///< 0x758
} cmbChallengeBattleMenuBody;
SIZE_ASSERT(cmbChallengeBattleMenuBody, 1888);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, unk0, 0);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, flagsTop, 920);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, unk39a, 922);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, pItemA, 936);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, pCollisRefA, 944);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, flagsA, 952);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, unk3ba, 954);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, pItemB, 968);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, pCollisRefB, 976);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, flagsB, 984);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, unk3da, 986);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, pItemC, 1000);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, pCollisRefC, 1008);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, flagsC, 1016);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, unk3fa, 1018);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, pItemD, 1032);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, pCollisRefD, 1040);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, flagsD, 1048);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, unk41a, 1050);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, pItemE, 1064);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, pCollisRefE, 1072);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, flagsE, 1080);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, unk43a, 1082);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, pItemF, 1096);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, pCollisRefF, 1104);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, flagsF, 1112);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, unk45a, 1114);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, pItemG, 1128);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, pCollisRefG, 1136);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, flagsG, 1144);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, unk47a, 1146);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, pItemH, 1160);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, pCollisRefH, 1168);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, flagsH, 1176);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, unk49a, 1178);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, pItemI, 1192);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, pCollisRefI, 1200);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, flagsI, 1208);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, unk4ba, 1210);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, pItemJ, 1224);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, pCollisRefJ, 1232);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, pEnvJ, 1240);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, unk4e0, 1248);
OFFSET_ASSERT(cmbChallengeBattleMenuBody, pEnvLast, 1880);

/// Size 0x90.
typedef struct fclChallengeSelBindingList_tag
{
    u8 kindA; ///< 0x0
    u8 unk1[7]; ///< 0x1
    s64 pRefA; ///< 0x8
    u8 kindB; ///< 0x10
    u8 unk11[7]; ///< 0x11
    s64 pRefB; ///< 0x18
    u8 kindC; ///< 0x20
    u8 unk21[7]; ///< 0x21
    s64 pRefC; ///< 0x28
    u8 kindD; ///< 0x30
    u8 unk31[7]; ///< 0x31
    s64 pRefD; ///< 0x38
    u8 kindE; ///< 0x40
    u8 unk41[7]; ///< 0x41
    s64 pRefE; ///< 0x48
    u8 kindF; ///< 0x50
    u8 unk51[7]; ///< 0x51
    s64 pRefF; ///< 0x58
    u8 kindG; ///< 0x60
    u8 unk61[7]; ///< 0x61
    s64 pRefG; ///< 0x68
    u8 kindH; ///< 0x70
    u8 unk71[7]; ///< 0x71
    s64 pRefH; ///< 0x78
    u8 kindI; ///< 0x80
    u8 unk81[7]; ///< 0x81
    s64 pRefI; ///< 0x88
} fclChallengeSelBindingList;
SIZE_ASSERT(fclChallengeSelBindingList, 144);
OFFSET_ASSERT(fclChallengeSelBindingList, kindA, 0);
OFFSET_ASSERT(fclChallengeSelBindingList, unk1, 1);
OFFSET_ASSERT(fclChallengeSelBindingList, pRefA, 8);
OFFSET_ASSERT(fclChallengeSelBindingList, kindB, 16);
OFFSET_ASSERT(fclChallengeSelBindingList, unk11, 17);
OFFSET_ASSERT(fclChallengeSelBindingList, pRefB, 24);
OFFSET_ASSERT(fclChallengeSelBindingList, kindC, 32);
OFFSET_ASSERT(fclChallengeSelBindingList, unk21, 33);
OFFSET_ASSERT(fclChallengeSelBindingList, pRefC, 40);
OFFSET_ASSERT(fclChallengeSelBindingList, kindD, 48);
OFFSET_ASSERT(fclChallengeSelBindingList, unk31, 49);
OFFSET_ASSERT(fclChallengeSelBindingList, pRefD, 56);
OFFSET_ASSERT(fclChallengeSelBindingList, kindE, 64);
OFFSET_ASSERT(fclChallengeSelBindingList, unk41, 65);
OFFSET_ASSERT(fclChallengeSelBindingList, pRefE, 72);
OFFSET_ASSERT(fclChallengeSelBindingList, kindF, 80);
OFFSET_ASSERT(fclChallengeSelBindingList, unk51, 81);
OFFSET_ASSERT(fclChallengeSelBindingList, pRefF, 88);
OFFSET_ASSERT(fclChallengeSelBindingList, kindG, 96);
OFFSET_ASSERT(fclChallengeSelBindingList, unk61, 97);
OFFSET_ASSERT(fclChallengeSelBindingList, pRefG, 104);
OFFSET_ASSERT(fclChallengeSelBindingList, kindH, 112);
OFFSET_ASSERT(fclChallengeSelBindingList, unk71, 113);
OFFSET_ASSERT(fclChallengeSelBindingList, pRefH, 120);
OFFSET_ASSERT(fclChallengeSelBindingList, kindI, 128);
OFFSET_ASSERT(fclChallengeSelBindingList, unk81, 129);
OFFSET_ASSERT(fclChallengeSelBindingList, pRefI, 136);

/// Size 0x10.
typedef struct fclChallengeSelBindingSource_tag
{
    u8 kind; ///< 0x0
    u8 unk1[7]; ///< 0x1
    fclChallengeSelRefObject *pRefObj; ///< 0x8
} fclChallengeSelBindingSource;
SIZE_ASSERT(fclChallengeSelBindingSource, 16);
OFFSET_ASSERT(fclChallengeSelBindingSource, kind, 0);
OFFSET_ASSERT(fclChallengeSelBindingSource, unk1, 1);
OFFSET_ASSERT(fclChallengeSelBindingSource, pRefObj, 8);

/// Size 0x768.
typedef struct fclChallengeSelDrawWork_tag
{
    u8 unk0[8]; ///< 0x0
    s16 tabIndex; ///< 0x8
    s16 recordIndex; ///< 0xA
    u8 unkc[2]; ///< 0xC
    u8 pad_e[2]; ///< 0xE
    f64 unke; ///< 0x10
    u8 unk10[6]; ///< 0x18
    u8 pad_1e[2]; ///< 0x1E
    f64 unk16; ///< 0x20
    u8 unk18[16]; ///< 0x28
    s64 unk28; ///< 0x38
    s64 unk30; ///< 0x40
    s64 unk38; ///< 0x48
    s64 unk40; ///< 0x50
    s64 unk48; ///< 0x58
    s64 unk50; ///< 0x60
    s64 unk58; ///< 0x68
    s64 unk60; ///< 0x70
    s64 unk68; ///< 0x78
    s64 unk70; ///< 0x80
    u8 unk78[24]; ///< 0x88
    s64 unk90; ///< 0xA0
    u8 unk98[40]; ///< 0xA8
    s64 unkc0; ///< 0xD0
    u8 unkc8[80]; ///< 0xD8
    s64 unk118; ///< 0x128
    s64 unk120; ///< 0x130
    s64 unk128; ///< 0x138
    s64 pFlagsA; ///< 0x140
    s64 pFlagsB; ///< 0x148
    s64 pFlagsC; ///< 0x150
    s64 pFlagsD; ///< 0x158
    s64 pFlagsE; ///< 0x160
    s64 pFlagsF; ///< 0x168
    s64 pFlagsG; ///< 0x170
    s64 pFlagsH; ///< 0x178
    s64 pFlagsI; ///< 0x180
    s64 pFlagsJ; ///< 0x188
    s64 pFlagsK; ///< 0x190
    s64 pFlagsL; ///< 0x198
    s64 pFlagsM; ///< 0x1A0
    s64 pFlagsN; ///< 0x1A8
    s64 pFlagsO; ///< 0x1B0
    s64 unk1a8; ///< 0x1B8
    s64 unk1b0; ///< 0x1C0
    s64 unk1b8; ///< 0x1C8
    s64 unk1c0; ///< 0x1D0
    s64 unk1c8; ///< 0x1D8
    s64 unk1d0; ///< 0x1E0
    s64 unk1d8; ///< 0x1E8
    s64 unk1e0; ///< 0x1F0
    u8 unk1e8[8]; ///< 0x1F8
    s64 unk1f0; ///< 0x200
    s64 pFadeTimer; ///< 0x208
    s64 unk200; ///< 0x210
    s64 unk208; ///< 0x218
    s64 unk210; ///< 0x220
    s64 unk218; ///< 0x228
    s64 unk220; ///< 0x230
    s64 unk228; ///< 0x238
    s64 unk230; ///< 0x240
    s64 unk238; ///< 0x248
    s64 unk240; ///< 0x250
    s64 unk248; ///< 0x258
    s64 unk250; ///< 0x260
    s64 unk258; ///< 0x268
    s64 unk260; ///< 0x270
    u8 unk268[208]; ///< 0x278
    s64 unk338; ///< 0x348
    s64 unk340; ///< 0x350
    u8 unk348[408]; ///< 0x358
    s16 unk4e0; ///< 0x4F0
    u8 unk4e2[6]; ///< 0x4F2
    s64 unk4e8; ///< 0x4F8
    u8 unk4f0[32]; ///< 0x500
    s64 unk510; ///< 0x520
    u8 unk518[32]; ///< 0x528
    s64 unk538; ///< 0x548
    u8 unk540[32]; ///< 0x550
    s64 unk560; ///< 0x570
    u8 unk568[32]; ///< 0x578
    s32 unk588; ///< 0x598
    u8 unk58c[184]; ///< 0x59C
    f32 unk644; ///< 0x654
    f32 unk648; ///< 0x658
    u8 unk64c[260]; ///< 0x65C
    s32 unk750; ///< 0x760
    u8 pad_764[4]; ///< 0x764
} fclChallengeSelDrawWork;
SIZE_ASSERT(fclChallengeSelDrawWork, 1896);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk0, 0);
OFFSET_ASSERT(fclChallengeSelDrawWork, tabIndex, 8);
OFFSET_ASSERT(fclChallengeSelDrawWork, recordIndex, 10);
OFFSET_ASSERT(fclChallengeSelDrawWork, unkc, 12);
OFFSET_ASSERT(fclChallengeSelDrawWork, unke, 16);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk10, 24);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk16, 32);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk18, 40);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk28, 56);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk30, 64);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk38, 72);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk40, 80);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk48, 88);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk50, 96);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk58, 104);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk60, 112);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk68, 120);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk70, 128);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk78, 136);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk90, 160);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk98, 168);
OFFSET_ASSERT(fclChallengeSelDrawWork, unkc0, 208);
OFFSET_ASSERT(fclChallengeSelDrawWork, unkc8, 216);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk118, 296);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk120, 304);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk128, 312);
OFFSET_ASSERT(fclChallengeSelDrawWork, pFlagsA, 320);
OFFSET_ASSERT(fclChallengeSelDrawWork, pFlagsB, 328);
OFFSET_ASSERT(fclChallengeSelDrawWork, pFlagsC, 336);
OFFSET_ASSERT(fclChallengeSelDrawWork, pFlagsD, 344);
OFFSET_ASSERT(fclChallengeSelDrawWork, pFlagsE, 352);
OFFSET_ASSERT(fclChallengeSelDrawWork, pFlagsF, 360);
OFFSET_ASSERT(fclChallengeSelDrawWork, pFlagsG, 368);
OFFSET_ASSERT(fclChallengeSelDrawWork, pFlagsH, 376);
OFFSET_ASSERT(fclChallengeSelDrawWork, pFlagsI, 384);
OFFSET_ASSERT(fclChallengeSelDrawWork, pFlagsJ, 392);
OFFSET_ASSERT(fclChallengeSelDrawWork, pFlagsK, 400);
OFFSET_ASSERT(fclChallengeSelDrawWork, pFlagsL, 408);
OFFSET_ASSERT(fclChallengeSelDrawWork, pFlagsM, 416);
OFFSET_ASSERT(fclChallengeSelDrawWork, pFlagsN, 424);
OFFSET_ASSERT(fclChallengeSelDrawWork, pFlagsO, 432);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk1a8, 440);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk1b0, 448);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk1b8, 456);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk1c0, 464);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk1c8, 472);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk1d0, 480);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk1d8, 488);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk1e0, 496);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk1e8, 504);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk1f0, 512);
OFFSET_ASSERT(fclChallengeSelDrawWork, pFadeTimer, 520);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk200, 528);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk208, 536);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk210, 544);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk218, 552);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk220, 560);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk228, 568);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk230, 576);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk238, 584);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk240, 592);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk248, 600);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk250, 608);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk258, 616);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk260, 624);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk268, 632);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk338, 840);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk340, 848);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk348, 856);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk4e0, 1264);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk4e2, 1266);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk4e8, 1272);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk4f0, 1280);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk510, 1312);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk518, 1320);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk538, 1352);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk540, 1360);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk560, 1392);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk568, 1400);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk588, 1432);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk58c, 1436);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk644, 1620);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk648, 1624);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk64c, 1628);
OFFSET_ASSERT(fclChallengeSelDrawWork, unk750, 1888);

/// Size 0x28.
typedef struct fclChallengeSelInputWork_tag
{
    s64 unk0; ///< 0x0
    s64 pInputSource; ///< 0x8
    s32 unk10; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s64 pRef; ///< 0x18
    fldHelpSelectViewRef *pHelpView; ///< 0x20
} fclChallengeSelInputWork;
SIZE_ASSERT(fclChallengeSelInputWork, 40);
OFFSET_ASSERT(fclChallengeSelInputWork, unk0, 0);
OFFSET_ASSERT(fclChallengeSelInputWork, pInputSource, 8);
OFFSET_ASSERT(fclChallengeSelInputWork, unk10, 16);
OFFSET_ASSERT(fclChallengeSelInputWork, unk14, 20);
OFFSET_ASSERT(fclChallengeSelInputWork, pRef, 24);
OFFSET_ASSERT(fclChallengeSelInputWork, pHelpView, 32);

/// Size 0x20.
typedef struct fclChallengeSelMeshSet_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pMesh; ///< 0x8
    s64 pNode; ///< 0x10
    s16 flags; ///< 0x18
    u8 pad_1a[6]; ///< 0x1A
} fclChallengeSelMeshSet;
SIZE_ASSERT(fclChallengeSelMeshSet, 32);
OFFSET_ASSERT(fclChallengeSelMeshSet, unk0, 0);
OFFSET_ASSERT(fclChallengeSelMeshSet, pMesh, 8);
OFFSET_ASSERT(fclChallengeSelMeshSet, pNode, 16);
OFFSET_ASSERT(fclChallengeSelMeshSet, flags, 24);

/// Size 0x690.
typedef struct fclChallengeSelParticleWork_tag
{
    u8 unk0[1612]; ///< 0x0
    f32 posX0; ///< 0x64C
    f32 posY0; ///< 0x650
    f32 posX1; ///< 0x654
    f32 posY1; ///< 0x658
    f32 posX2; ///< 0x65C
    f32 posY2; ///< 0x660
    f32 posX3; ///< 0x664
    f32 posY3; ///< 0x668
    f32 baseX0; ///< 0x66C
    f32 baseY0; ///< 0x670
    f32 baseX1; ///< 0x674
    f32 baseY1; ///< 0x678
    f32 baseX2; ///< 0x67C
    f32 baseY2; ///< 0x680
    f32 baseX3; ///< 0x684
    f32 baseY3; ///< 0x688
    u8 unk68c[4]; ///< 0x68C
} fclChallengeSelParticleWork;
SIZE_ASSERT(fclChallengeSelParticleWork, 1680);
OFFSET_ASSERT(fclChallengeSelParticleWork, unk0, 0);
OFFSET_ASSERT(fclChallengeSelParticleWork, posX0, 1612);
OFFSET_ASSERT(fclChallengeSelParticleWork, posY0, 1616);
OFFSET_ASSERT(fclChallengeSelParticleWork, posX1, 1620);
OFFSET_ASSERT(fclChallengeSelParticleWork, posY1, 1624);
OFFSET_ASSERT(fclChallengeSelParticleWork, posX2, 1628);
OFFSET_ASSERT(fclChallengeSelParticleWork, posY2, 1632);
OFFSET_ASSERT(fclChallengeSelParticleWork, posX3, 1636);
OFFSET_ASSERT(fclChallengeSelParticleWork, posY3, 1640);
OFFSET_ASSERT(fclChallengeSelParticleWork, baseX0, 1644);
OFFSET_ASSERT(fclChallengeSelParticleWork, baseY0, 1648);
OFFSET_ASSERT(fclChallengeSelParticleWork, baseX1, 1652);
OFFSET_ASSERT(fclChallengeSelParticleWork, baseY1, 1656);
OFFSET_ASSERT(fclChallengeSelParticleWork, baseX2, 1660);
OFFSET_ASSERT(fclChallengeSelParticleWork, baseY2, 1664);
OFFSET_ASSERT(fclChallengeSelParticleWork, baseX3, 1668);
OFFSET_ASSERT(fclChallengeSelParticleWork, baseY3, 1672);
OFFSET_ASSERT(fclChallengeSelParticleWork, unk68c, 1676);

/// Size 0x11.
typedef struct fclChallengeSelRefObject_tag
{
    u8 unk0[16]; ///< 0x0
    u8 isEnabled; ///< 0x10
} fclChallengeSelRefObject;
SIZE_ASSERT(fclChallengeSelRefObject, 17);
OFFSET_ASSERT(fclChallengeSelRefObject, unk0, 0);
OFFSET_ASSERT(fclChallengeSelRefObject, isEnabled, 16);

/// Size 0x758.
typedef struct fclChallengeSelState_tag
{
    u8 unk0[1]; ///< 0x0
    u8 flags; ///< 0x1
    u8 unk2[6]; ///< 0x2
    s16 selectIndex; ///< 0x8
    s16 recordIndex; ///< 0xA
    u8 unkc[2]; ///< 0xC
    s16 helpIndex; ///< 0xE
    u8 unk10[6]; ///< 0x10
    s16 cursorIndex; ///< 0x16
    u8 unk18[16]; ///< 0x18
    s64 pAnimEntry; ///< 0x28
    s64 pAnimEntryNext; ///< 0x30
    s64 pAnimHandle; ///< 0x38
    s64 pAnimEntryPrev; ///< 0x40
    s64 pObjState; ///< 0x48
    s64 pObjStateSub; ///< 0x50
    s64 pObjStateLast; ///< 0x58
    s64 pAnimEntryLast; ///< 0x60
    s64 pStampAnim; ///< 0x68
    s64 pAnimEntryAux; ///< 0x70
    cmpUiAnimObjectState *pObjStateSel[3]; ///< 0x78
    s64 pAnimEntryAlt; ///< 0x90
    cmpPanelSearchObjAnimEntry *pPanelRow[5]; ///< 0x98
    s64 pAnimEntryTail; ///< 0xC0
    cmpPanelSearchObjAnimEntry *pPanelCol[10]; ///< 0xC8
    s64 pFadeTimer; ///< 0x118
    s64 pObjStateAlt; ///< 0x120
    s64 pObjStateTail; ///< 0x128
    s64 pAnimHandleAlt; ///< 0x130
    s64 pObjStateHead; ///< 0x138
    s64 pIntBuf; ///< 0x140
    s64 pIntBufNext; ///< 0x148
    s64 pIntBufPrev; ///< 0x150
    s64 pIntBufHead; ///< 0x158
    s64 pIntBufTail; ///< 0x160
    s64 pIntBufMid; ///< 0x168
    s64 pIntBufRow; ///< 0x170
    s64 pIntBufCol; ///< 0x178
    s64 pIntBufCell; ///< 0x180
    s64 pIntBufSlot; ///< 0x188
    s64 pIntBufItem; ///< 0x190
    s64 pIntBufMark; ///< 0x198
    s64 pIntBufEnd; ///< 0x1A0
    s64 pIntBufStart; ///< 0x1A8
    s64 pIntBufBase; ///< 0x1B0
    s64 pAnimHandleMain; ///< 0x1B8
    s64 pAnimHandleSub; ///< 0x1C0
    s64 pAnimHandleSide; ///< 0x1C8
    s64 pAnimHandleHead; ///< 0x1D0
    s64 pAnimHandleTail; ///< 0x1D8
    s64 pAnimHandleLast; ///< 0x1E0
    u8 unk1e8[8]; ///< 0x1E8
    s64 stateValue; ///< 0x1F0
    s64 pAnimEntryMain; ///< 0x1F8
    s64 pStampAnimMain; ///< 0x200
    s64 pFadeAnim; ///< 0x208
    s64 pObjStateCur; ///< 0x210
    s64 pObjStateNext; ///< 0x218
    s64 pAnimHandleSlotA; ///< 0x220
    s64 pAnimHandleSlotB; ///< 0x228
    s64 pAnimHandleSlotC; ///< 0x230
    s64 pAnimHandleSlotD; ///< 0x238
    s64 pAnimHandleSlotE; ///< 0x240
    s64 pAnimHandleSlotF; ///< 0x248
    s64 pAnimHandleSlotG; ///< 0x250
    s64 pAnimHandleSlotH; ///< 0x258
    s64 pAnimHandleSlotI; ///< 0x260
    u8 unk268[208]; ///< 0x268
    s64 pDrawHeader; ///< 0x338
    s64 drawHeaderValue; ///< 0x340
    u8 unk348[408]; ///< 0x348
    s16 scrollPos; ///< 0x4E0
    u8 unk4e2[6]; ///< 0x4E2
    s64 pAnimHandleRoot; ///< 0x4E8
    u8 unk4f0[32]; ///< 0x4F0
    s64 pAnimHandleNext; ///< 0x510
    u8 unk518[32]; ///< 0x518
    s64 pAnimHandlePrev; ///< 0x538
    u8 unk540[32]; ///< 0x540
    s64 pAnimHandleEnd; ///< 0x560
    u8 unk568[32]; ///< 0x568
    s32 particleParam; ///< 0x588
    u8 unk58c[184]; ///< 0x58C
    f32 blendValue; ///< 0x644
    f32 blendTarget; ///< 0x648
    gfdCommonVec2 drawOffset; ///< 0x64C
    u8 unk654[24]; ///< 0x654
    gfdCommonVec2 drawOffsetSel; ///< 0x66C
    u8 unk674[24]; ///< 0x674
    cmpParticleParam particleParams; ///< 0x68C
    u8 unk748[8]; ///< 0x748
    s32 requestId; ///< 0x750
    u8 unk754[4]; ///< 0x754
} fclChallengeSelState;
SIZE_ASSERT(fclChallengeSelState, 1880);
OFFSET_ASSERT(fclChallengeSelState, unk0, 0);
OFFSET_ASSERT(fclChallengeSelState, flags, 1);
OFFSET_ASSERT(fclChallengeSelState, unk2, 2);
OFFSET_ASSERT(fclChallengeSelState, selectIndex, 8);
OFFSET_ASSERT(fclChallengeSelState, recordIndex, 10);
OFFSET_ASSERT(fclChallengeSelState, unkc, 12);
OFFSET_ASSERT(fclChallengeSelState, helpIndex, 14);
OFFSET_ASSERT(fclChallengeSelState, unk10, 16);
OFFSET_ASSERT(fclChallengeSelState, cursorIndex, 22);
OFFSET_ASSERT(fclChallengeSelState, unk18, 24);
OFFSET_ASSERT(fclChallengeSelState, pAnimEntry, 40);
OFFSET_ASSERT(fclChallengeSelState, pAnimEntryNext, 48);
OFFSET_ASSERT(fclChallengeSelState, pAnimHandle, 56);
OFFSET_ASSERT(fclChallengeSelState, pAnimEntryPrev, 64);
OFFSET_ASSERT(fclChallengeSelState, pObjState, 72);
OFFSET_ASSERT(fclChallengeSelState, pObjStateSub, 80);
OFFSET_ASSERT(fclChallengeSelState, pObjStateLast, 88);
OFFSET_ASSERT(fclChallengeSelState, pAnimEntryLast, 96);
OFFSET_ASSERT(fclChallengeSelState, pStampAnim, 104);
OFFSET_ASSERT(fclChallengeSelState, pAnimEntryAux, 112);
OFFSET_ASSERT(fclChallengeSelState, pObjStateSel, 120);
OFFSET_ASSERT(fclChallengeSelState, pAnimEntryAlt, 144);
OFFSET_ASSERT(fclChallengeSelState, pPanelRow, 152);
OFFSET_ASSERT(fclChallengeSelState, pAnimEntryTail, 192);
OFFSET_ASSERT(fclChallengeSelState, pPanelCol, 200);
OFFSET_ASSERT(fclChallengeSelState, pFadeTimer, 280);
OFFSET_ASSERT(fclChallengeSelState, pObjStateAlt, 288);
OFFSET_ASSERT(fclChallengeSelState, pObjStateTail, 296);
OFFSET_ASSERT(fclChallengeSelState, pAnimHandleAlt, 304);
OFFSET_ASSERT(fclChallengeSelState, pObjStateHead, 312);
OFFSET_ASSERT(fclChallengeSelState, pIntBuf, 320);
OFFSET_ASSERT(fclChallengeSelState, pIntBufNext, 328);
OFFSET_ASSERT(fclChallengeSelState, pIntBufPrev, 336);
OFFSET_ASSERT(fclChallengeSelState, pIntBufHead, 344);
OFFSET_ASSERT(fclChallengeSelState, pIntBufTail, 352);
OFFSET_ASSERT(fclChallengeSelState, pIntBufMid, 360);
OFFSET_ASSERT(fclChallengeSelState, pIntBufRow, 368);
OFFSET_ASSERT(fclChallengeSelState, pIntBufCol, 376);
OFFSET_ASSERT(fclChallengeSelState, pIntBufCell, 384);
OFFSET_ASSERT(fclChallengeSelState, pIntBufSlot, 392);
OFFSET_ASSERT(fclChallengeSelState, pIntBufItem, 400);
OFFSET_ASSERT(fclChallengeSelState, pIntBufMark, 408);
OFFSET_ASSERT(fclChallengeSelState, pIntBufEnd, 416);
OFFSET_ASSERT(fclChallengeSelState, pIntBufStart, 424);
OFFSET_ASSERT(fclChallengeSelState, pIntBufBase, 432);
OFFSET_ASSERT(fclChallengeSelState, pAnimHandleMain, 440);
OFFSET_ASSERT(fclChallengeSelState, pAnimHandleSub, 448);
OFFSET_ASSERT(fclChallengeSelState, pAnimHandleSide, 456);
OFFSET_ASSERT(fclChallengeSelState, pAnimHandleHead, 464);
OFFSET_ASSERT(fclChallengeSelState, pAnimHandleTail, 472);
OFFSET_ASSERT(fclChallengeSelState, pAnimHandleLast, 480);
OFFSET_ASSERT(fclChallengeSelState, unk1e8, 488);
OFFSET_ASSERT(fclChallengeSelState, stateValue, 496);
OFFSET_ASSERT(fclChallengeSelState, pAnimEntryMain, 504);
OFFSET_ASSERT(fclChallengeSelState, pStampAnimMain, 512);
OFFSET_ASSERT(fclChallengeSelState, pFadeAnim, 520);
OFFSET_ASSERT(fclChallengeSelState, pObjStateCur, 528);
OFFSET_ASSERT(fclChallengeSelState, pObjStateNext, 536);
OFFSET_ASSERT(fclChallengeSelState, pAnimHandleSlotA, 544);
OFFSET_ASSERT(fclChallengeSelState, pAnimHandleSlotB, 552);
OFFSET_ASSERT(fclChallengeSelState, pAnimHandleSlotC, 560);
OFFSET_ASSERT(fclChallengeSelState, pAnimHandleSlotD, 568);
OFFSET_ASSERT(fclChallengeSelState, pAnimHandleSlotE, 576);
OFFSET_ASSERT(fclChallengeSelState, pAnimHandleSlotF, 584);
OFFSET_ASSERT(fclChallengeSelState, pAnimHandleSlotG, 592);
OFFSET_ASSERT(fclChallengeSelState, pAnimHandleSlotH, 600);
OFFSET_ASSERT(fclChallengeSelState, pAnimHandleSlotI, 608);
OFFSET_ASSERT(fclChallengeSelState, unk268, 616);
OFFSET_ASSERT(fclChallengeSelState, pDrawHeader, 824);
OFFSET_ASSERT(fclChallengeSelState, drawHeaderValue, 832);
OFFSET_ASSERT(fclChallengeSelState, unk348, 840);
OFFSET_ASSERT(fclChallengeSelState, scrollPos, 1248);
OFFSET_ASSERT(fclChallengeSelState, unk4e2, 1250);
OFFSET_ASSERT(fclChallengeSelState, pAnimHandleRoot, 1256);
OFFSET_ASSERT(fclChallengeSelState, unk4f0, 1264);
OFFSET_ASSERT(fclChallengeSelState, pAnimHandleNext, 1296);
OFFSET_ASSERT(fclChallengeSelState, unk518, 1304);
OFFSET_ASSERT(fclChallengeSelState, pAnimHandlePrev, 1336);
OFFSET_ASSERT(fclChallengeSelState, unk540, 1344);
OFFSET_ASSERT(fclChallengeSelState, pAnimHandleEnd, 1376);
OFFSET_ASSERT(fclChallengeSelState, unk568, 1384);
OFFSET_ASSERT(fclChallengeSelState, particleParam, 1416);
OFFSET_ASSERT(fclChallengeSelState, unk58c, 1420);
OFFSET_ASSERT(fclChallengeSelState, blendValue, 1604);
OFFSET_ASSERT(fclChallengeSelState, blendTarget, 1608);
OFFSET_ASSERT(fclChallengeSelState, drawOffset, 1612);
OFFSET_ASSERT(fclChallengeSelState, unk654, 1620);
OFFSET_ASSERT(fclChallengeSelState, drawOffsetSel, 1644);
OFFSET_ASSERT(fclChallengeSelState, unk674, 1652);
OFFSET_ASSERT(fclChallengeSelState, particleParams, 1676);
OFFSET_ASSERT(fclChallengeSelState, unk748, 1864);
OFFSET_ASSERT(fclChallengeSelState, requestId, 1872);
OFFSET_ASSERT(fclChallengeSelState, unk754, 1876);

/// Size 0x768.
typedef struct fclChallengeSelWork_tag
{
    s16 flags; ///< 0x0
    s16 subState; ///< 0x2
    u8 unk4[2]; ///< 0x4
    s16 state; ///< 0x6
    s16 tabIndex; ///< 0x8
    s16 recordIndex; ///< 0xA
    s16 pageFlags; ///< 0xC
    s16 slotIndex; ///< 0xE
    u8 unk10[2]; ///< 0x10
    s16 cursorPos; ///< 0x12
    u8 unk14[4]; ///< 0x14
    s64 pCurPanel; ///< 0x18
    s64 pCurAnim; ///< 0x20
    s64 pPanelObj; ///< 0x28
    s64 pPanelAnim; ///< 0x30
    s64 pPanelSlide; ///< 0x38
    s64 pPanelFade; ///< 0x40
    s64 pPanelAlpha; ///< 0x48
    s64 pRankAnim; ///< 0x50
    s64 pPanel; ///< 0x58
    s64 pRankRow; ///< 0x60
    s64 pStamp; ///< 0x68
    s64 pOpenAnim; ///< 0x70
    u8 unk78[24]; ///< 0x78
    s64 pSlotA; ///< 0x90
    s64 pSlotB; ///< 0x98
    s64 pSlotC; ///< 0xA0
    s64 pSlotD; ///< 0xA8
    s64 pSlotE; ///< 0xB0
    s64 pSlotF; ///< 0xB8
    s64 pSlotG; ///< 0xC0
    u8 unkc8[80]; ///< 0xC8
    s64 pRankList; ///< 0x118
    s64 pSelAnim; ///< 0x120
    s64 pSelAnimB; ///< 0x128
    s64 pSelAnimC; ///< 0x130
    u8 unk138[176]; ///< 0x138
    s64 pDetail; ///< 0x1E8
    s64 pDetailB; ///< 0x1F0
    s64 pStampAnim; ///< 0x1F8
    s64 pNameAnim; ///< 0x200
    s64 pNameAnimB; ///< 0x208
    s64 pTextBox; ///< 0x210
    u8 unk218[286]; ///< 0x218
    s16 scrollDir; ///< 0x336
    u8 unk338[16]; ///< 0x338
    s64 pTask; ///< 0x348
    datPersonaWork personaWork; ///< 0x350
    s64 pSwapSeq; ///< 0x380
    s64 pTexture; ///< 0x388
    s16 statusFlags; ///< 0x390
    u8 unk392[6]; ///< 0x392
    s16 selFlags; ///< 0x398
    s16 focusIndex; ///< 0x39A
    u8 unk39c[4]; ///< 0x39C
    s64 pMenuList; ///< 0x3A0
    s64 pMesh; ///< 0x3A8
    u8 unk3b0[304]; ///< 0x3B0
    s16 rowCount; ///< 0x4E0
    u8 unk4e2[166]; ///< 0x4E2
    cmpParticleParam scrollParticle; ///< 0x588
    f32 posX; ///< 0x644
    f32 posY; ///< 0x648
    f32 unk64c; ///< 0x64C
    f32 unk650; ///< 0x650
    f32 unk654; ///< 0x654
    f32 unk658; ///< 0x658
    f32 unk65c; ///< 0x65C
    f32 unk660; ///< 0x660
    f32 unk664; ///< 0x664
    f32 unk668; ///< 0x668
    f32 unk66c; ///< 0x66C
    f32 unk670; ///< 0x670
    f32 unk674; ///< 0x674
    f32 unk678; ///< 0x678
    f32 unk67c; ///< 0x67C
    f32 unk680; ///< 0x680
    f32 unk684; ///< 0x684
    f32 unk688; ///< 0x688
    u8 unk68c[212]; ///< 0x68C
    s32 wait; ///< 0x760
    u8 pad_764[4]; ///< 0x764
} fclChallengeSelWork;
SIZE_ASSERT(fclChallengeSelWork, 1896);
OFFSET_ASSERT(fclChallengeSelWork, flags, 0);
OFFSET_ASSERT(fclChallengeSelWork, subState, 2);
OFFSET_ASSERT(fclChallengeSelWork, unk4, 4);
OFFSET_ASSERT(fclChallengeSelWork, state, 6);
OFFSET_ASSERT(fclChallengeSelWork, tabIndex, 8);
OFFSET_ASSERT(fclChallengeSelWork, recordIndex, 10);
OFFSET_ASSERT(fclChallengeSelWork, pageFlags, 12);
OFFSET_ASSERT(fclChallengeSelWork, slotIndex, 14);
OFFSET_ASSERT(fclChallengeSelWork, unk10, 16);
OFFSET_ASSERT(fclChallengeSelWork, cursorPos, 18);
OFFSET_ASSERT(fclChallengeSelWork, unk14, 20);
OFFSET_ASSERT(fclChallengeSelWork, pCurPanel, 24);
OFFSET_ASSERT(fclChallengeSelWork, pCurAnim, 32);
OFFSET_ASSERT(fclChallengeSelWork, pPanelObj, 40);
OFFSET_ASSERT(fclChallengeSelWork, pPanelAnim, 48);
OFFSET_ASSERT(fclChallengeSelWork, pPanelSlide, 56);
OFFSET_ASSERT(fclChallengeSelWork, pPanelFade, 64);
OFFSET_ASSERT(fclChallengeSelWork, pPanelAlpha, 72);
OFFSET_ASSERT(fclChallengeSelWork, pRankAnim, 80);
OFFSET_ASSERT(fclChallengeSelWork, pPanel, 88);
OFFSET_ASSERT(fclChallengeSelWork, pRankRow, 96);
OFFSET_ASSERT(fclChallengeSelWork, pStamp, 104);
OFFSET_ASSERT(fclChallengeSelWork, pOpenAnim, 112);
OFFSET_ASSERT(fclChallengeSelWork, unk78, 120);
OFFSET_ASSERT(fclChallengeSelWork, pSlotA, 144);
OFFSET_ASSERT(fclChallengeSelWork, pSlotB, 152);
OFFSET_ASSERT(fclChallengeSelWork, pSlotC, 160);
OFFSET_ASSERT(fclChallengeSelWork, pSlotD, 168);
OFFSET_ASSERT(fclChallengeSelWork, pSlotE, 176);
OFFSET_ASSERT(fclChallengeSelWork, pSlotF, 184);
OFFSET_ASSERT(fclChallengeSelWork, pSlotG, 192);
OFFSET_ASSERT(fclChallengeSelWork, unkc8, 200);
OFFSET_ASSERT(fclChallengeSelWork, pRankList, 280);
OFFSET_ASSERT(fclChallengeSelWork, pSelAnim, 288);
OFFSET_ASSERT(fclChallengeSelWork, pSelAnimB, 296);
OFFSET_ASSERT(fclChallengeSelWork, pSelAnimC, 304);
OFFSET_ASSERT(fclChallengeSelWork, unk138, 312);
OFFSET_ASSERT(fclChallengeSelWork, pDetail, 488);
OFFSET_ASSERT(fclChallengeSelWork, pDetailB, 496);
OFFSET_ASSERT(fclChallengeSelWork, pStampAnim, 504);
OFFSET_ASSERT(fclChallengeSelWork, pNameAnim, 512);
OFFSET_ASSERT(fclChallengeSelWork, pNameAnimB, 520);
OFFSET_ASSERT(fclChallengeSelWork, pTextBox, 528);
OFFSET_ASSERT(fclChallengeSelWork, unk218, 536);
OFFSET_ASSERT(fclChallengeSelWork, scrollDir, 822);
OFFSET_ASSERT(fclChallengeSelWork, unk338, 824);
OFFSET_ASSERT(fclChallengeSelWork, pTask, 840);
OFFSET_ASSERT(fclChallengeSelWork, personaWork, 848);
OFFSET_ASSERT(fclChallengeSelWork, pSwapSeq, 896);
OFFSET_ASSERT(fclChallengeSelWork, pTexture, 904);
OFFSET_ASSERT(fclChallengeSelWork, statusFlags, 912);
OFFSET_ASSERT(fclChallengeSelWork, unk392, 914);
OFFSET_ASSERT(fclChallengeSelWork, selFlags, 920);
OFFSET_ASSERT(fclChallengeSelWork, focusIndex, 922);
OFFSET_ASSERT(fclChallengeSelWork, unk39c, 924);
OFFSET_ASSERT(fclChallengeSelWork, pMenuList, 928);
OFFSET_ASSERT(fclChallengeSelWork, pMesh, 936);
OFFSET_ASSERT(fclChallengeSelWork, unk3b0, 944);
OFFSET_ASSERT(fclChallengeSelWork, rowCount, 1248);
OFFSET_ASSERT(fclChallengeSelWork, unk4e2, 1250);
OFFSET_ASSERT(fclChallengeSelWork, scrollParticle, 1416);
OFFSET_ASSERT(fclChallengeSelWork, posX, 1604);
OFFSET_ASSERT(fclChallengeSelWork, posY, 1608);
OFFSET_ASSERT(fclChallengeSelWork, unk64c, 1612);
OFFSET_ASSERT(fclChallengeSelWork, unk650, 1616);
OFFSET_ASSERT(fclChallengeSelWork, unk654, 1620);
OFFSET_ASSERT(fclChallengeSelWork, unk658, 1624);
OFFSET_ASSERT(fclChallengeSelWork, unk65c, 1628);
OFFSET_ASSERT(fclChallengeSelWork, unk660, 1632);
OFFSET_ASSERT(fclChallengeSelWork, unk664, 1636);
OFFSET_ASSERT(fclChallengeSelWork, unk668, 1640);
OFFSET_ASSERT(fclChallengeSelWork, unk66c, 1644);
OFFSET_ASSERT(fclChallengeSelWork, unk670, 1648);
OFFSET_ASSERT(fclChallengeSelWork, unk674, 1652);
OFFSET_ASSERT(fclChallengeSelWork, unk678, 1656);
OFFSET_ASSERT(fclChallengeSelWork, unk67c, 1660);
OFFSET_ASSERT(fclChallengeSelWork, unk680, 1664);
OFFSET_ASSERT(fclChallengeSelWork, unk684, 1668);
OFFSET_ASSERT(fclChallengeSelWork, unk688, 1672);
OFFSET_ASSERT(fclChallengeSelWork, unk68c, 1676);
OFFSET_ASSERT(fclChallengeSelWork, wait, 1888);

/// Size 0x80.
class fclData
{
public:
    gameWorkItemOwner *m_pOwner; ///< 0x8
    s64 m_pHead; ///< 0x10
    s64 m_pNext; ///< 0x18
    s64 m_pPrev; ///< 0x20
    s64 m_pParent; ///< 0x28
    s64 m_pChild; ///< 0x30
    s64 m_pLink; ///< 0x38
    s64 m_pBase; ///< 0x40
    s64 m_pSub; ///< 0x48
    s64 m_pAux; ///< 0x50
    s64 m_pTail; ///< 0x58
    u8 m_unk60[8]; ///< 0x60
    s64 m_pCur; ///< 0x68
    s64 m_pSrc; ///< 0x70
    s64 m_pDst; ///< 0x78

    virtual u32 *dtor();
    virtual u32 *Release();
    ~fclData();
};
SIZE_ASSERT(fclData, 128);
OFFSET_ASSERT(fclData, m_pOwner, 8);
OFFSET_ASSERT(fclData, m_pHead, 16);
OFFSET_ASSERT(fclData, m_pNext, 24);
OFFSET_ASSERT(fclData, m_pPrev, 32);
OFFSET_ASSERT(fclData, m_pParent, 40);
OFFSET_ASSERT(fclData, m_pChild, 48);
OFFSET_ASSERT(fclData, m_pLink, 56);
OFFSET_ASSERT(fclData, m_pBase, 64);
OFFSET_ASSERT(fclData, m_pSub, 72);
OFFSET_ASSERT(fclData, m_pAux, 80);
OFFSET_ASSERT(fclData, m_pTail, 88);
OFFSET_ASSERT(fclData, m_unk60, 96);
OFFSET_ASSERT(fclData, m_pCur, 104);
OFFSET_ASSERT(fclData, m_pSrc, 112);
OFFSET_ASSERT(fclData, m_pDst, 120);

/// Size 0x20.
typedef struct fclWorkItemOwnerEntry_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pFn; ///< 0x18
} fclWorkItemOwnerEntry;
SIZE_ASSERT(fclWorkItemOwnerEntry, 32);
OFFSET_ASSERT(fclWorkItemOwnerEntry, unk0, 0);
OFFSET_ASSERT(fclWorkItemOwnerEntry, pFn, 24);

/// Size 0x11.
typedef struct fldHelpSelectViewRef_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fldHelpSelectViewRef;
SIZE_ASSERT(fldHelpSelectViewRef, 17);
OFFSET_ASSERT(fldHelpSelectViewRef, unk0, 0);
OFFSET_ASSERT(fldHelpSelectViewRef, unk10, 16);

/// Size 0x28.
typedef struct fldUnitAnimalNode_tag
{
    u8 unk0[32]; ///< 0x0
    fldUnitAnimalNode *pNext; ///< 0x20
} fldUnitAnimalNode;
SIZE_ASSERT(fldUnitAnimalNode, 40);
OFFSET_ASSERT(fldUnitAnimalNode, unk0, 0);
OFFSET_ASSERT(fldUnitAnimalNode, pNext, 32);

/// Size 0x28.
class gameImageViewerListener
{
public:
    gameImageViewerListenerOwner *pOwner; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s64 pRefCounted; ///< 0x18
    s64 pRefCountedAlt; ///< 0x20

    virtual ~gameImageViewerListener();
    virtual s64 GetType();
};
SIZE_ASSERT(gameImageViewerListener, 40);
OFFSET_ASSERT(gameImageViewerListener, pOwner, 8);
OFFSET_ASSERT(gameImageViewerListener, unk10, 16);
OFFSET_ASSERT(gameImageViewerListener, pRefCounted, 24);
OFFSET_ASSERT(gameImageViewerListener, pRefCountedAlt, 32);

/// Size 0x90.
typedef struct gameImageViewerListenerData_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pRefFirst; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s64 pRefSecond; ///< 0x18
    u8 unk20[8]; ///< 0x20
    s64 pRefThird; ///< 0x28
    u8 unk30[8]; ///< 0x30
    s64 pRefFourth; ///< 0x38
    u8 unk40[8]; ///< 0x40
    s64 pRefFifth; ///< 0x48
    u8 unk50[8]; ///< 0x50
    s64 pRefSixth; ///< 0x58
    u8 unk60[8]; ///< 0x60
    s64 pRefSeventh; ///< 0x68
    u8 unk70[8]; ///< 0x70
    s64 pRefEighth; ///< 0x78
    u8 unk80[8]; ///< 0x80
    s64 pRefNinth; ///< 0x88
} gameImageViewerListenerData;
SIZE_ASSERT(gameImageViewerListenerData, 144);
OFFSET_ASSERT(gameImageViewerListenerData, unk0, 0);
OFFSET_ASSERT(gameImageViewerListenerData, pRefFirst, 8);
OFFSET_ASSERT(gameImageViewerListenerData, unk10, 16);
OFFSET_ASSERT(gameImageViewerListenerData, pRefSecond, 24);
OFFSET_ASSERT(gameImageViewerListenerData, unk20, 32);
OFFSET_ASSERT(gameImageViewerListenerData, pRefThird, 40);
OFFSET_ASSERT(gameImageViewerListenerData, unk30, 48);
OFFSET_ASSERT(gameImageViewerListenerData, pRefFourth, 56);
OFFSET_ASSERT(gameImageViewerListenerData, unk40, 64);
OFFSET_ASSERT(gameImageViewerListenerData, pRefFifth, 72);
OFFSET_ASSERT(gameImageViewerListenerData, unk50, 80);
OFFSET_ASSERT(gameImageViewerListenerData, pRefSixth, 88);
OFFSET_ASSERT(gameImageViewerListenerData, unk60, 96);
OFFSET_ASSERT(gameImageViewerListenerData, pRefSeventh, 104);
OFFSET_ASSERT(gameImageViewerListenerData, unk70, 112);
OFFSET_ASSERT(gameImageViewerListenerData, pRefEighth, 120);
OFFSET_ASSERT(gameImageViewerListenerData, unk80, 128);
OFFSET_ASSERT(gameImageViewerListenerData, pRefNinth, 136);

/// Size 0x8.
typedef struct gameImageViewerListenerOwner_tag
{
    khImageViewerListenerItem *pItem; ///< 0x0
} gameImageViewerListenerOwner;
SIZE_ASSERT(gameImageViewerListenerOwner, 8);
OFFSET_ASSERT(gameImageViewerListenerOwner, pItem, 0);

class gameWorkItem
{
public:
    // layout unknown: no IDB struct
    u32 *Release();
};

/// Size 0x8.
typedef struct gameWorkItemOwner_tag
{
    fclWorkItemOwnerEntry *pEntry; ///< 0x0
} gameWorkItemOwner;
SIZE_ASSERT(gameWorkItemOwner, 8);
OFFSET_ASSERT(gameWorkItemOwner, pEntry, 0);

/// Size 0x30.
typedef struct gfdSceneSyncCameraContext_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pCameraNode; ///< 0x28
} gfdSceneSyncCameraContext;
SIZE_ASSERT(gfdSceneSyncCameraContext, 48);
OFFSET_ASSERT(gfdSceneSyncCameraContext, unk0, 0);
OFFSET_ASSERT(gfdSceneSyncCameraContext, pCameraNode, 40);

/// Size 0x18.
typedef struct khChallengeSelLayoutEntry_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} khChallengeSelLayoutEntry;
SIZE_ASSERT(khChallengeSelLayoutEntry, 24);
OFFSET_ASSERT(khChallengeSelLayoutEntry, unk0, 0);
OFFSET_ASSERT(khChallengeSelLayoutEntry, unk8, 8);
OFFSET_ASSERT(khChallengeSelLayoutEntry, unk10, 16);

/// Size 0x20.
typedef struct khImageViewerListenerItem_tag
{
    u8 unk0[24]; ///< 0x0
    s64 notifyFn; ///< 0x18
} khImageViewerListenerItem;
SIZE_ASSERT(khImageViewerListenerItem, 32);
OFFSET_ASSERT(khImageViewerListenerItem, unk0, 0);
OFFSET_ASSERT(khImageViewerListenerItem, notifyFn, 24);

extern "C" {
void fclChallengeSelApplyBattleEnv(void);
appResrcFieldMngObjs *cmbChallengeBattleDetachScene(appResrcFieldMngObjs *result, char a1);
u32 *fldHelpBindingsRelease(gameImageViewerListenerData *a0);
u32 *fclChallengeSelCopyBindings(fclChallengeSelBindingList *a0, fclChallengeSelBindingSource *a1);
void fclChallengeSelSetInputMode(u32 *a0, u32 a1);
u32 *fclChallengeSelBindLevelInput(fclChallengeSelInputWork *a0);
s64 fldHelpKeyBindingsCreate(void *a1, s64 a2);
u32 *fldHelpArrowBindingsCreate(fclChallengeSelInputWork *a0);
s64 fldHelpSelectViewCreate(fclChallengeSelInputWork *a0);
void fclChallengeSelCreate(void);
s64 fclChallengeSelUpdate(gfdTask *a1, f32 a2) HIDDEN;
s64 cmbChallengeBattleMenuClose(void);
gfdTask *testMenuShutdown(cmbChallengeBattleMenuBody *a0, char a1);
s64 fclScript_CALL_CHALLENGE_BTL_SEL(void);
void cmbChallengeBattleRelease(appResrcFieldMngObjs *a1);
void fclChallengeSelSetState(fclChallengeSelWork *a0, s16 a1);
s64 cmbChallengeBattleDrawBackground(s64 a0, cmbChallengeBattleDrawState *pState) HIDDEN;
s64 fclChallengeSelDraw(s64 a0, fclChallengeSelState *a1) HIDDEN;
void cmbChallengeBattleDrawFinish(s64 a0, cmbChallengeBattleFinishState *pState) HIDDEN;
void fclChallengeSelAttachMesh(gfdAnimController *a0, fclChallengeSelMeshSet *a1, char *a2, u16 a3);
s64 fclChallengeSelHideGeometry(void *a1);
utlListNodeWork_s *fclChallengeSelShowHeader(fclChallengeSelWork *a0, char a1);
void fclChallengeSelShowTabPanel(fclChallengeSelWork *a0, char a1);
void fclChallengeSelShowPanelFade(s64 a1, s64 a2);
void fclChallengeSelShowPanelSlide(s64 a1, s64 a2);
utlListNodeWork_s *fclChallengeSelHideHeader(fclChallengeSelWork *a0);
void fclChallengeSelHidePanelSlide(s64 a1);
void fclChallengeSelHidePanelFade(s64 a1);
void fclChallengeSelHidePanelAlpha(s64 a1);
utlListNodeWork_s *fclChallengeSelHideStampList(fclChallengeSelWork *a0, s16 a1);
void fclChallengeSelHideAwardPanels(fclChallengeSelWork *a0, s64 a1);
utlListNodeWork_s *fclChallengeSelHideRecordPanels(fclChallengeSelWork *a0, s16 a1);
s64 fclChallengeSelSetRankAnim(s64 a1, s64 a2);
utlListNodeWork_s *fclChallengeSelShowRecordPanels(void *a0, s16 a1);
void fclChallengeSelShowHelpPanel(fclChallengeSelWork *a0);
void fclChallengeSelSetStampRot(s64 a1);
utlListNodeWork_s *fclChallengeSelSetPageArrows(fclChallengeSelWork *a0, u16 a1);
utlListNodeWork_s *fclChallengeSelShowAwardPanels(fclChallengeSelWork *a0, u16 a1);
utlListNodeWork_s *fclChallengeSelSetArrowFlip(fclChallengeSelWork *a0, char a1);
s64 fclChallengeSelFadeInPanel(s64 a1);
s64 fclChallengeSelFadeOutPanel(s64 a1);
f32 khModelSelectAnimGetDuration(fclChallengeSelWork *a0, u16 a1);
s64 fclChallengeSelInitStampAnim(s64 a1);
utlListNodeWork_s *fclChallengeSelInitTitleAnim(fclChallengeSelWork *a0);
void fclChallengeSelSetListAnim(s64 a1, s64 a2, s64 a3, s64 a4);
s64 cmpUiAnimItemSetSelected(s64 a1, s64 a2);
utlListNodeWork_s *cmpUiAnimGroupFadeOut(cmpUiAnimObjectState **a1);
void khSetRandomOffsets(fclChallengeSelParticleWork *a0);
s32 fclChallengeSelChangeSelection(fclChallengeSelWork *a0, u16 a1, u32 a2);
s32 fclChallengeSelCheckPageInput(fclChallengeSelWork *a0, s16 a1);
void gfdSceneSyncCameraNode(gfdSceneSyncCameraContext *a0) HIDDEN;
void fldAnimalNodeSyncTransform(gfdMesh *a0, fldUnitAnimalNode *a1) HIDDEN;
s64 fclChallengeSelSetFlickerAnim(s64 a1, s64 a2);
s64 fclChallengeSelSetScatterAnim(s64 a1, s64 a2);
void fclChallengeSelShowCursorEntry(fclChallengeSelDrawWork *a0, f32 a1, f32 a3);
void fclChallengeSelDrawRecordRow(fclChallengeSelDrawWork *a0, u32 *a1, long double a2);
void cmpPanelSearchObjDrawBlend(void *a0, f32 a1, f32 a2, f32 a3, f32 a4);
extern u16 fclChallengeSelTabParamsA[8] HIDDEN;
extern u16 fclChallengeSelTabHelpIds[8] HIDDEN;
extern u32 fclChallengeSelTabDrawParams[8] HIDDEN;
extern u32 fclChallengeSelTabFlagNos[8] HIDDEN;
extern u32 fclChallengeSelTabNameIds[8] HIDDEN;
extern f32 fclChallengeSelTabAlphas[8] HIDDEN;
extern u32 fclChallengeSelTabDrawOffsets[8] HIDDEN;
extern u32 NEEDLE_COMPARE_FUNC_TABLE[8] HIDDEN;
extern f32 fldHelpSelectViewParams[8] HIDDEN;
extern u16 fclChallengeSelTabIconSizes[64] HIDDEN;
extern u16 fclChallengeSelRankSpriteIds[40] HIDDEN;
extern u32 fclChallengeSelDrawColors[3] HIDDEN;
extern f32 fclChallengeSelDrawScales[16] HIDDEN;
extern khChallengeSelLayoutEntry fclChallengeSelLayout HIDDEN;
extern u32 fclChallengeSelEntryFlagNos[14] HIDDEN;
extern const char *gameImageViewerListenerName;
extern const char *fclChallengeSelNames[7] HIDDEN;
extern cmpDrawEntry fclChallengeSelEntries HIDDEN;
extern cmpDrawEntry fclChallengeSelEntryTail HIDDEN;
extern s32 fclChallengeSelTabCounts[4] HIDDEN;
extern char fclChallengeSelMeshName[32] HIDDEN;
extern f32 fclChallengeSelEffectPosX[8] HIDDEN;
extern f32 fclChallengeSelEffectPosY[8] HIDDEN;
extern f32 fclChallengeSelEffectScales[8] HIDDEN;
extern char fclChallengeSelMeshAnimTable[175] HIDDEN;
extern void *fclChallengeSelBattleTask HIDDEN;
extern void *fclChallengeSelTask HIDDEN;
}
