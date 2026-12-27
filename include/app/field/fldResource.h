#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x14.
typedef struct fldFCID_tag
{
    s16 major; ///< 0x0
    s16 minor; ///< 0x2
    s16 sub; ///< 0x4
    s16 weaponID; ///< 0x6
    s16 gunID; ///< 0x8
    s16 base; ///< 0xA
    s16 add; ///< 0xC
    s16 addadd; ///< 0xE
    s32 variant; ///< 0x10
} fldFCID_t;
SIZE_ASSERT(fldFCID_t, 20);
OFFSET_ASSERT(fldFCID_t, major, 0);
OFFSET_ASSERT(fldFCID_t, minor, 2);
OFFSET_ASSERT(fldFCID_t, sub, 4);
OFFSET_ASSERT(fldFCID_t, weaponID, 6);
OFFSET_ASSERT(fldFCID_t, gunID, 8);
OFFSET_ASSERT(fldFCID_t, base, 10);
OFFSET_ASSERT(fldFCID_t, add, 12);
OFFSET_ASSERT(fldFCID_t, addadd, 14);
OFFSET_ASSERT(fldFCID_t, variant, 16);

/// Size 0x2C.
typedef struct fldResSlotQuery_tag
{
    u8 unk0[40]; ///< 0x0
    s16 mapId; ///< 0x28
    s16 slotIndex; ///< 0x2A
} fldResSlotQuery;
SIZE_ASSERT(fldResSlotQuery, 44);
OFFSET_ASSERT(fldResSlotQuery, unk0, 0);
OFFSET_ASSERT(fldResSlotQuery, mapId, 40);
OFFSET_ASSERT(fldResSlotQuery, slotIndex, 42);

/// Size 0x2A8.
typedef struct fldResState_tag
{
    u8 unk0[521]; ///< 0x0
    u8 flags; ///< 0x209
    s16 unitIndex; ///< 0x20A
    s16 unitCount; ///< 0x20C
    u8 unk20e[146]; ///< 0x20E
    s64 pCurUnit; ///< 0x2A0
} fldResState;
SIZE_ASSERT(fldResState, 680);
OFFSET_ASSERT(fldResState, unk0, 0);
OFFSET_ASSERT(fldResState, flags, 521);
OFFSET_ASSERT(fldResState, unitIndex, 522);
OFFSET_ASSERT(fldResState, unitCount, 524);
OFFSET_ASSERT(fldResState, unk20e, 526);
OFFSET_ASSERT(fldResState, pCurUnit, 672);

/// Size 0x938.
typedef struct fldResourceCache_tag
{
    u8 unk0[2344]; ///< 0x0
    s16 idLow; ///< 0x928
    s16 idHigh; ///< 0x92A
    s16 unitId; ///< 0x92C
    s16 subId; ///< 0x92E
    s16 groupId; ///< 0x930
    u8 flags; ///< 0x932
    u8 unk933[5]; ///< 0x933
} fldResourceCache;
SIZE_ASSERT(fldResourceCache, 2360);
OFFSET_ASSERT(fldResourceCache, unk0, 0);
OFFSET_ASSERT(fldResourceCache, idLow, 2344);
OFFSET_ASSERT(fldResourceCache, idHigh, 2346);
OFFSET_ASSERT(fldResourceCache, unitId, 2348);
OFFSET_ASSERT(fldResourceCache, subId, 2350);
OFFSET_ASSERT(fldResourceCache, groupId, 2352);
OFFSET_ASSERT(fldResourceCache, flags, 2354);
OFFSET_ASSERT(fldResourceCache, unk933, 2355);

/// Size 0x50.
typedef struct fldResourceCtx_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pState; ///< 0x48
} fldResourceCtx;
SIZE_ASSERT(fldResourceCtx, 80);
OFFSET_ASSERT(fldResourceCtx, unk0, 0);
OFFSET_ASSERT(fldResourceCtx, pState, 72);

/// Size 0x10.
typedef struct fldResourceEplBank_tag
{
    gfdEPL *pEpl; ///< 0x0
    u32 bankNo; ///< 0x8
    u8 unkc[4]; ///< 0xC
} fldResourceEplBank;
SIZE_ASSERT(fldResourceEplBank, 16);
OFFSET_ASSERT(fldResourceEplBank, pEpl, 0);
OFFSET_ASSERT(fldResourceEplBank, bankNo, 8);
OFFSET_ASSERT(fldResourceEplBank, unkc, 12);

/// Size 0x10.
typedef struct fldResourceSlot_tag
{
    appResrcUnit *pUnit; ///< 0x0
    u16 slotId; ///< 0x8
    u8 unka[6]; ///< 0xA
} fldResourceSlot;
SIZE_ASSERT(fldResourceSlot, 16);
OFFSET_ASSERT(fldResourceSlot, pUnit, 0);
OFFSET_ASSERT(fldResourceSlot, slotId, 8);
OFFSET_ASSERT(fldResourceSlot, unka, 10);

/// Size 0x127D8.
typedef struct fldResourceLoadWork_tag
{
    u8 unk0[18]; ///< 0x0
    u16 field_12; ///< 0x12
    u8 unk14[228]; ///< 0x14
    gfdTask *pTask; ///< 0xF8
    u8 unk100[224]; ///< 0x100
    _A100CA3BDB1E4B3DA18370AC920F8D8E flags; ///< 0x1E0
    u8 unk1e8[8]; ///< 0x1E8
    s16 mapNo; ///< 0x1F0
    s16 dungeonNo; ///< 0x1F2
    s16 formId; ///< 0x1F4
    u8 formSub; ///< 0x1F6
    u8 unk1f7[1]; ///< 0x1F7
    u8 formSlot; ///< 0x1F8
    u8 unk1f9[1]; ///< 0x1F9
    s16 dataDivIndex; ///< 0x1FA
    s16 state; ///< 0x1FC
    s16 dngNo; ///< 0x1FE
    s16 recordNo; ///< 0x200
    u8 unk202[7]; ///< 0x202
    u8 stateFlags; ///< 0x209
    s16 readStart; ///< 0x20A
    s16 readEnd; ///< 0x20C
    u8 unk20e[122]; ///< 0x20E
    s64 resultPtr; ///< 0x288
    s64 pReqBase; ///< 0x290
    s64 pReqForm; ///< 0x298
    s64 pNpcState; ///< 0x2A0
    s64 pUnit; ///< 0x2A8
    s64 pReqSpawn; ///< 0x2B0
    s64 pReqWait; ///< 0x2B8
    s64 pListHead; ///< 0x2C0
    s64 pReqHead; ///< 0x2C8
    s64 pReqNext; ///< 0x2D0
    s64 pReqPrev; ///< 0x2D8
    s64 pCullTable; ///< 0x2E0
    s64 pReqEvent; ///< 0x2E8
    s64 pReqMap; ///< 0x2F0
    s64 pReqNpc; ///< 0x2F8
    s64 pReqItem; ///< 0x300
    s64 pReqChara; ///< 0x308
    s64 pReqEffect; ///< 0x310
    s64 pReqSound; ///< 0x318
    s64 pReqMotion; ///< 0x320
    s64 pReqPanel; ///< 0x328
    s64 pReqTalk; ///< 0x330
    s64 pReqMenu; ///< 0x338
    s64 pReqShop; ///< 0x340
    s64 pReqBattle; ///< 0x348
    s64 pReqField; ///< 0x350
    s64 pReqObj; ///< 0x358
    s64 pReqTex; ///< 0x360
    s64 pReqMdl; ///< 0x368
    s64 pReqAnim; ///< 0x370
    s64 pReqAux; ///< 0x378
    s64 pReqExtra; ///< 0x380
    u8 unk388[8]; ///< 0x388
    s64 pResBgm; ///< 0x390
    s64 pResSe; ///< 0x398
    s64 pResVoice; ///< 0x3A0
    s64 pResEffect; ///< 0x3A8
    s64 pResModel; ///< 0x3B0
    s64 pResTex; ///< 0x3B8
    s64 pResScript; ///< 0x3C0
    s64 pResAnimSet; ///< 0x3C8
    s64 pResPose; ///< 0x3D0
    s64 pResIcon; ///< 0x3D8
    s64 pResFont; ///< 0x3E0
    s64 pResMsg; ///< 0x3E8
    s64 pResSkel; ///< 0x3F0
    s64 pResSprite; ///< 0x3F8
    s64 pResCam; ///< 0x400
    s64 pResLight; ///< 0x408
    s64 pResMask; ///< 0x410
    s64 pResTable; ///< 0x418
    s64 pResPack; ///< 0x420
    s64 pResFlow; ///< 0x428
    s64 pResDat; ///< 0x430
    s64 pResCtrl; ///< 0x438
    s64 pResAux; ///< 0x440
    s64 pResSub; ///< 0x448
    s64 pResMini; ///< 0x450
    s64 pResSave; ///< 0x458
    s64 pResLoad; ///< 0x460
    s64 pResHint; ///< 0x468
    s64 pResLast; ///< 0x470
    u8 unk478[40]; ///< 0x478
    s64 pResRare; ///< 0x4A0
    s64 pReqArray; ///< 0x4A8
    s64 pReqPool; ///< 0x4B0
    s64 pReqQueue; ///< 0x4B8
    s64 pReqCur; ///< 0x4C0
    s64 pReqFcChara; ///< 0x4C8
    s64 pFcSlot; ///< 0x4D0
    s64 pReqPrevFc; ///< 0x4D8
    s64 pReqNextFc; ///< 0x4E0
    s64 pReqHold; ///< 0x4E8
    s64 pReqDone; ///< 0x4F0
    s64 pFormBase; ///< 0x4F8
    s64 pFormBgm; ///< 0x500
    s64 pFormSe; ///< 0x508
    s64 pFormVoice; ///< 0x510
    s64 pFormEffect; ///< 0x518
    s64 pFormModel; ///< 0x520
    s64 pFormTex; ///< 0x528
    s64 pFormScript; ///< 0x530
    s64 pFormAnimSet; ///< 0x538
    s64 pFormPose; ///< 0x540
    s64 pFormIcon; ///< 0x548
    s64 pFormFont; ///< 0x550
    s64 pEplTop; ///< 0x558
    s64 pEplMain; ///< 0x560
    s64 pEplSub; ///< 0x568
    s64 pEplOver; ///< 0x570
    s64 pEplBack; ///< 0x578
    s64 pEplFront; ///< 0x580
    s64 pEplLeft; ///< 0x588
    s64 pEplRight; ///< 0x590
    s64 pEplSky; ///< 0x598
    s64 pEplGround; ///< 0x5A0
    s64 pEplWater; ///< 0x5A8
    s64 pEplFog; ///< 0x5B0
    s64 pEplGlow; ///< 0x5B8
    s64 pEplShade; ///< 0x5C0
    s64 pEplMask; ///< 0x5C8
    s64 pEplTrail; ///< 0x5D0
    s64 pEplSmoke; ///< 0x5D8
    s64 pEplSpark; ///< 0x5E0
    s64 pEplBeam; ///< 0x5E8
    s64 pEplRing; ///< 0x5F0
    s64 pEplDust; ///< 0x5F8
    s64 pEplDebris; ///< 0x600
    s64 pEplHalo; ///< 0x608
    s64 pEplStar; ///< 0x610
    s64 pEplHold; ///< 0x618
    s64 pEplSpare; ///< 0x620
    s64 pEplResult; ///< 0x628
    s64 pTaskPanel; ///< 0x630
    s64 pTaskPty; ///< 0x638
    u8 unk640[96]; ///< 0x640
    s64 pPakBase; ///< 0x6A0
    s64 pPakCore; ///< 0x6A8
    s64 pPakHeader; ///< 0x6B0
    s64 pPakIndex; ///< 0x6B8
    s64 pPakData; ///< 0x6C0
    s64 pPakSub; ///< 0x6C8
    s64 pPakAux; ///< 0x6D0
    s64 pPakTail; ///< 0x6D8
    s64 pHitTable; ///< 0x6E0
    s64 pTaskCore; ///< 0x6E8
    fldResourceEplBank eplBanks[4]; ///< 0x6F0
    fldResourceSlot pinSlots[3]; ///< 0x730
    u8 unk760[24]; ///< 0x760
    gfdItemArray *pItemArray; ///< 0x778
    s16 hintNo; ///< 0x780
    u8 unk782[6]; ///< 0x782
    u8 entryTable[400]; ///< 0x788
    s64 cullIdx; ///< 0x918
    s64 cullSlot; ///< 0x920
    u8 unk928[10]; ///< 0x928
    u8 syncFlags; ///< 0x932
    u8 unk933[1]; ///< 0x933
    u8 loadFlags; ///< 0x934
    u8 unk935[3]; ///< 0x935
    u8 npcFlags; ///< 0x938
    u8 unk939[391]; ///< 0x939
    s64 slots[5]; ///< 0xAC0
    s64 pPakRoot; ///< 0xAE8
    s64 pLocalTable; ///< 0xAF0
    s64 pPakPrev; ///< 0xAF8
    s64 pPakTop; ///< 0xB00
    s16 enemyFevNo; ///< 0xB08
    s16 enemySlot; ///< 0xB0A
    u8 unkb0c[2572]; ///< 0xB0C
    u8 padBytes[4]; ///< 0x1518
    u8 unk151c[4]; ///< 0x151C
    s64 pPakLast; ///< 0x1520
    s64 pRequest; ///< 0x1528
    u8 unk1530[8]; ///< 0x1530
    s64 pPakEntry; ///< 0x1538
    s64 pRequestQueue; ///< 0x1540
    u8 unk1548[8]; ///< 0x1548
    s64 pPakEntryQueue; ///< 0x1550
    s64 pRequestPending; ///< 0x1558
    u8 unk1560[8]; ///< 0x1560
    s64 pPakEntryPending; ///< 0x1568
    s64 pRequestDone; ///< 0x1570
    u8 unk1578[8]; ///< 0x1578
    s64 pLoadTask; ///< 0x1580
    s16 loadState; ///< 0x1588
    u8 unk158a[158]; ///< 0x158A
    s64 pWaitTask; ///< 0x1628
    s64 taskUid; ///< 0x1630
    _A100CA3BDB1E4B3DA18370AC920F8D8E loadFlagsOld; ///< 0x1638
    _A100CA3BDB1E4B3DA18370AC920F8D8E loadFlagsNew; ///< 0x1640
    s32 loadPhase; ///< 0x1648
    s32 loadCount; ///< 0x164C
    u8 unk1650[70016]; ///< 0x1650
    u8 numEntries; ///< 0x127D0
    u8 unk127d1[1]; ///< 0x127D1
    u8 numSlots; ///< 0x127D2
    u8 unk127d3[5]; ///< 0x127D3
} fldResourceLoadWork;
SIZE_ASSERT(fldResourceLoadWork, 75736);
OFFSET_ASSERT(fldResourceLoadWork, unk0, 0);
OFFSET_ASSERT(fldResourceLoadWork, field_12, 18);
OFFSET_ASSERT(fldResourceLoadWork, unk14, 20);
OFFSET_ASSERT(fldResourceLoadWork, pTask, 248);
OFFSET_ASSERT(fldResourceLoadWork, unk100, 256);
OFFSET_ASSERT(fldResourceLoadWork, flags, 480);
OFFSET_ASSERT(fldResourceLoadWork, unk1e8, 488);
OFFSET_ASSERT(fldResourceLoadWork, mapNo, 496);
OFFSET_ASSERT(fldResourceLoadWork, dungeonNo, 498);
OFFSET_ASSERT(fldResourceLoadWork, formId, 500);
OFFSET_ASSERT(fldResourceLoadWork, formSub, 502);
OFFSET_ASSERT(fldResourceLoadWork, unk1f7, 503);
OFFSET_ASSERT(fldResourceLoadWork, formSlot, 504);
OFFSET_ASSERT(fldResourceLoadWork, unk1f9, 505);
OFFSET_ASSERT(fldResourceLoadWork, dataDivIndex, 506);
OFFSET_ASSERT(fldResourceLoadWork, state, 508);
OFFSET_ASSERT(fldResourceLoadWork, dngNo, 510);
OFFSET_ASSERT(fldResourceLoadWork, recordNo, 512);
OFFSET_ASSERT(fldResourceLoadWork, unk202, 514);
OFFSET_ASSERT(fldResourceLoadWork, stateFlags, 521);
OFFSET_ASSERT(fldResourceLoadWork, readStart, 522);
OFFSET_ASSERT(fldResourceLoadWork, readEnd, 524);
OFFSET_ASSERT(fldResourceLoadWork, unk20e, 526);
OFFSET_ASSERT(fldResourceLoadWork, resultPtr, 648);
OFFSET_ASSERT(fldResourceLoadWork, pReqBase, 656);
OFFSET_ASSERT(fldResourceLoadWork, pReqForm, 664);
OFFSET_ASSERT(fldResourceLoadWork, pNpcState, 672);
OFFSET_ASSERT(fldResourceLoadWork, pUnit, 680);
OFFSET_ASSERT(fldResourceLoadWork, pReqSpawn, 688);
OFFSET_ASSERT(fldResourceLoadWork, pReqWait, 696);
OFFSET_ASSERT(fldResourceLoadWork, pListHead, 704);
OFFSET_ASSERT(fldResourceLoadWork, pReqHead, 712);
OFFSET_ASSERT(fldResourceLoadWork, pReqNext, 720);
OFFSET_ASSERT(fldResourceLoadWork, pReqPrev, 728);
OFFSET_ASSERT(fldResourceLoadWork, pCullTable, 736);
OFFSET_ASSERT(fldResourceLoadWork, pReqEvent, 744);
OFFSET_ASSERT(fldResourceLoadWork, pReqMap, 752);
OFFSET_ASSERT(fldResourceLoadWork, pReqNpc, 760);
OFFSET_ASSERT(fldResourceLoadWork, pReqItem, 768);
OFFSET_ASSERT(fldResourceLoadWork, pReqChara, 776);
OFFSET_ASSERT(fldResourceLoadWork, pReqEffect, 784);
OFFSET_ASSERT(fldResourceLoadWork, pReqSound, 792);
OFFSET_ASSERT(fldResourceLoadWork, pReqMotion, 800);
OFFSET_ASSERT(fldResourceLoadWork, pReqPanel, 808);
OFFSET_ASSERT(fldResourceLoadWork, pReqTalk, 816);
OFFSET_ASSERT(fldResourceLoadWork, pReqMenu, 824);
OFFSET_ASSERT(fldResourceLoadWork, pReqShop, 832);
OFFSET_ASSERT(fldResourceLoadWork, pReqBattle, 840);
OFFSET_ASSERT(fldResourceLoadWork, pReqField, 848);
OFFSET_ASSERT(fldResourceLoadWork, pReqObj, 856);
OFFSET_ASSERT(fldResourceLoadWork, pReqTex, 864);
OFFSET_ASSERT(fldResourceLoadWork, pReqMdl, 872);
OFFSET_ASSERT(fldResourceLoadWork, pReqAnim, 880);
OFFSET_ASSERT(fldResourceLoadWork, pReqAux, 888);
OFFSET_ASSERT(fldResourceLoadWork, pReqExtra, 896);
OFFSET_ASSERT(fldResourceLoadWork, unk388, 904);
OFFSET_ASSERT(fldResourceLoadWork, pResBgm, 912);
OFFSET_ASSERT(fldResourceLoadWork, pResSe, 920);
OFFSET_ASSERT(fldResourceLoadWork, pResVoice, 928);
OFFSET_ASSERT(fldResourceLoadWork, pResEffect, 936);
OFFSET_ASSERT(fldResourceLoadWork, pResModel, 944);
OFFSET_ASSERT(fldResourceLoadWork, pResTex, 952);
OFFSET_ASSERT(fldResourceLoadWork, pResScript, 960);
OFFSET_ASSERT(fldResourceLoadWork, pResAnimSet, 968);
OFFSET_ASSERT(fldResourceLoadWork, pResPose, 976);
OFFSET_ASSERT(fldResourceLoadWork, pResIcon, 984);
OFFSET_ASSERT(fldResourceLoadWork, pResFont, 992);
OFFSET_ASSERT(fldResourceLoadWork, pResMsg, 1000);
OFFSET_ASSERT(fldResourceLoadWork, pResSkel, 1008);
OFFSET_ASSERT(fldResourceLoadWork, pResSprite, 1016);
OFFSET_ASSERT(fldResourceLoadWork, pResCam, 1024);
OFFSET_ASSERT(fldResourceLoadWork, pResLight, 1032);
OFFSET_ASSERT(fldResourceLoadWork, pResMask, 1040);
OFFSET_ASSERT(fldResourceLoadWork, pResTable, 1048);
OFFSET_ASSERT(fldResourceLoadWork, pResPack, 1056);
OFFSET_ASSERT(fldResourceLoadWork, pResFlow, 1064);
OFFSET_ASSERT(fldResourceLoadWork, pResDat, 1072);
OFFSET_ASSERT(fldResourceLoadWork, pResCtrl, 1080);
OFFSET_ASSERT(fldResourceLoadWork, pResAux, 1088);
OFFSET_ASSERT(fldResourceLoadWork, pResSub, 1096);
OFFSET_ASSERT(fldResourceLoadWork, pResMini, 1104);
OFFSET_ASSERT(fldResourceLoadWork, pResSave, 1112);
OFFSET_ASSERT(fldResourceLoadWork, pResLoad, 1120);
OFFSET_ASSERT(fldResourceLoadWork, pResHint, 1128);
OFFSET_ASSERT(fldResourceLoadWork, pResLast, 1136);
OFFSET_ASSERT(fldResourceLoadWork, unk478, 1144);
OFFSET_ASSERT(fldResourceLoadWork, pResRare, 1184);
OFFSET_ASSERT(fldResourceLoadWork, pReqArray, 1192);
OFFSET_ASSERT(fldResourceLoadWork, pReqPool, 1200);
OFFSET_ASSERT(fldResourceLoadWork, pReqQueue, 1208);
OFFSET_ASSERT(fldResourceLoadWork, pReqCur, 1216);
OFFSET_ASSERT(fldResourceLoadWork, pReqFcChara, 1224);
OFFSET_ASSERT(fldResourceLoadWork, pFcSlot, 1232);
OFFSET_ASSERT(fldResourceLoadWork, pReqPrevFc, 1240);
OFFSET_ASSERT(fldResourceLoadWork, pReqNextFc, 1248);
OFFSET_ASSERT(fldResourceLoadWork, pReqHold, 1256);
OFFSET_ASSERT(fldResourceLoadWork, pReqDone, 1264);
OFFSET_ASSERT(fldResourceLoadWork, pFormBase, 1272);
OFFSET_ASSERT(fldResourceLoadWork, pFormBgm, 1280);
OFFSET_ASSERT(fldResourceLoadWork, pFormSe, 1288);
OFFSET_ASSERT(fldResourceLoadWork, pFormVoice, 1296);
OFFSET_ASSERT(fldResourceLoadWork, pFormEffect, 1304);
OFFSET_ASSERT(fldResourceLoadWork, pFormModel, 1312);
OFFSET_ASSERT(fldResourceLoadWork, pFormTex, 1320);
OFFSET_ASSERT(fldResourceLoadWork, pFormScript, 1328);
OFFSET_ASSERT(fldResourceLoadWork, pFormAnimSet, 1336);
OFFSET_ASSERT(fldResourceLoadWork, pFormPose, 1344);
OFFSET_ASSERT(fldResourceLoadWork, pFormIcon, 1352);
OFFSET_ASSERT(fldResourceLoadWork, pFormFont, 1360);
OFFSET_ASSERT(fldResourceLoadWork, pEplTop, 1368);
OFFSET_ASSERT(fldResourceLoadWork, pEplMain, 1376);
OFFSET_ASSERT(fldResourceLoadWork, pEplSub, 1384);
OFFSET_ASSERT(fldResourceLoadWork, pEplOver, 1392);
OFFSET_ASSERT(fldResourceLoadWork, pEplBack, 1400);
OFFSET_ASSERT(fldResourceLoadWork, pEplFront, 1408);
OFFSET_ASSERT(fldResourceLoadWork, pEplLeft, 1416);
OFFSET_ASSERT(fldResourceLoadWork, pEplRight, 1424);
OFFSET_ASSERT(fldResourceLoadWork, pEplSky, 1432);
OFFSET_ASSERT(fldResourceLoadWork, pEplGround, 1440);
OFFSET_ASSERT(fldResourceLoadWork, pEplWater, 1448);
OFFSET_ASSERT(fldResourceLoadWork, pEplFog, 1456);
OFFSET_ASSERT(fldResourceLoadWork, pEplGlow, 1464);
OFFSET_ASSERT(fldResourceLoadWork, pEplShade, 1472);
OFFSET_ASSERT(fldResourceLoadWork, pEplMask, 1480);
OFFSET_ASSERT(fldResourceLoadWork, pEplTrail, 1488);
OFFSET_ASSERT(fldResourceLoadWork, pEplSmoke, 1496);
OFFSET_ASSERT(fldResourceLoadWork, pEplSpark, 1504);
OFFSET_ASSERT(fldResourceLoadWork, pEplBeam, 1512);
OFFSET_ASSERT(fldResourceLoadWork, pEplRing, 1520);
OFFSET_ASSERT(fldResourceLoadWork, pEplDust, 1528);
OFFSET_ASSERT(fldResourceLoadWork, pEplDebris, 1536);
OFFSET_ASSERT(fldResourceLoadWork, pEplHalo, 1544);
OFFSET_ASSERT(fldResourceLoadWork, pEplStar, 1552);
OFFSET_ASSERT(fldResourceLoadWork, pEplHold, 1560);
OFFSET_ASSERT(fldResourceLoadWork, pEplSpare, 1568);
OFFSET_ASSERT(fldResourceLoadWork, pEplResult, 1576);
OFFSET_ASSERT(fldResourceLoadWork, pTaskPanel, 1584);
OFFSET_ASSERT(fldResourceLoadWork, pTaskPty, 1592);
OFFSET_ASSERT(fldResourceLoadWork, unk640, 1600);
OFFSET_ASSERT(fldResourceLoadWork, pPakBase, 1696);
OFFSET_ASSERT(fldResourceLoadWork, pPakCore, 1704);
OFFSET_ASSERT(fldResourceLoadWork, pPakHeader, 1712);
OFFSET_ASSERT(fldResourceLoadWork, pPakIndex, 1720);
OFFSET_ASSERT(fldResourceLoadWork, pPakData, 1728);
OFFSET_ASSERT(fldResourceLoadWork, pPakSub, 1736);
OFFSET_ASSERT(fldResourceLoadWork, pPakAux, 1744);
OFFSET_ASSERT(fldResourceLoadWork, pPakTail, 1752);
OFFSET_ASSERT(fldResourceLoadWork, pHitTable, 1760);
OFFSET_ASSERT(fldResourceLoadWork, pTaskCore, 1768);
OFFSET_ASSERT(fldResourceLoadWork, eplBanks, 1776);
OFFSET_ASSERT(fldResourceLoadWork, pinSlots, 1840);
OFFSET_ASSERT(fldResourceLoadWork, unk760, 1888);
OFFSET_ASSERT(fldResourceLoadWork, pItemArray, 1912);
OFFSET_ASSERT(fldResourceLoadWork, hintNo, 1920);
OFFSET_ASSERT(fldResourceLoadWork, unk782, 1922);
OFFSET_ASSERT(fldResourceLoadWork, entryTable, 1928);
OFFSET_ASSERT(fldResourceLoadWork, cullIdx, 2328);
OFFSET_ASSERT(fldResourceLoadWork, cullSlot, 2336);
OFFSET_ASSERT(fldResourceLoadWork, unk928, 2344);
OFFSET_ASSERT(fldResourceLoadWork, syncFlags, 2354);
OFFSET_ASSERT(fldResourceLoadWork, unk933, 2355);
OFFSET_ASSERT(fldResourceLoadWork, loadFlags, 2356);
OFFSET_ASSERT(fldResourceLoadWork, unk935, 2357);
OFFSET_ASSERT(fldResourceLoadWork, npcFlags, 2360);
OFFSET_ASSERT(fldResourceLoadWork, unk939, 2361);
OFFSET_ASSERT(fldResourceLoadWork, slots, 2752);
OFFSET_ASSERT(fldResourceLoadWork, pPakRoot, 2792);
OFFSET_ASSERT(fldResourceLoadWork, pLocalTable, 2800);
OFFSET_ASSERT(fldResourceLoadWork, pPakPrev, 2808);
OFFSET_ASSERT(fldResourceLoadWork, pPakTop, 2816);
OFFSET_ASSERT(fldResourceLoadWork, enemyFevNo, 2824);
OFFSET_ASSERT(fldResourceLoadWork, enemySlot, 2826);
OFFSET_ASSERT(fldResourceLoadWork, unkb0c, 2828);
OFFSET_ASSERT(fldResourceLoadWork, padBytes, 5400);
OFFSET_ASSERT(fldResourceLoadWork, unk151c, 5404);
OFFSET_ASSERT(fldResourceLoadWork, pPakLast, 5408);
OFFSET_ASSERT(fldResourceLoadWork, pRequest, 5416);
OFFSET_ASSERT(fldResourceLoadWork, unk1530, 5424);
OFFSET_ASSERT(fldResourceLoadWork, pPakEntry, 5432);
OFFSET_ASSERT(fldResourceLoadWork, pRequestQueue, 5440);
OFFSET_ASSERT(fldResourceLoadWork, unk1548, 5448);
OFFSET_ASSERT(fldResourceLoadWork, pPakEntryQueue, 5456);
OFFSET_ASSERT(fldResourceLoadWork, pRequestPending, 5464);
OFFSET_ASSERT(fldResourceLoadWork, unk1560, 5472);
OFFSET_ASSERT(fldResourceLoadWork, pPakEntryPending, 5480);
OFFSET_ASSERT(fldResourceLoadWork, pRequestDone, 5488);
OFFSET_ASSERT(fldResourceLoadWork, unk1578, 5496);
OFFSET_ASSERT(fldResourceLoadWork, pLoadTask, 5504);
OFFSET_ASSERT(fldResourceLoadWork, loadState, 5512);
OFFSET_ASSERT(fldResourceLoadWork, unk158a, 5514);
OFFSET_ASSERT(fldResourceLoadWork, pWaitTask, 5672);
OFFSET_ASSERT(fldResourceLoadWork, taskUid, 5680);
OFFSET_ASSERT(fldResourceLoadWork, loadFlagsOld, 5688);
OFFSET_ASSERT(fldResourceLoadWork, loadFlagsNew, 5696);
OFFSET_ASSERT(fldResourceLoadWork, loadPhase, 5704);
OFFSET_ASSERT(fldResourceLoadWork, loadCount, 5708);
OFFSET_ASSERT(fldResourceLoadWork, unk1650, 5712);
OFFSET_ASSERT(fldResourceLoadWork, numEntries, 75728);
OFFSET_ASSERT(fldResourceLoadWork, unk127d1, 75729);
OFFSET_ASSERT(fldResourceLoadWork, numSlots, 75730);
OFFSET_ASSERT(fldResourceLoadWork, unk127d3, 75731);

/// Size 0x50.
typedef struct fldResourceMapWork_tag
{
    u8 unk0[72]; ///< 0x0
    fldResourceCache *pCache; ///< 0x48
} fldResourceMapWork;
SIZE_ASSERT(fldResourceMapWork, 80);
OFFSET_ASSERT(fldResourceMapWork, unk0, 0);
OFFSET_ASSERT(fldResourceMapWork, pCache, 72);

/// Size 0xB14.
typedef struct fldResourceTextureList_tag
{
    u8 unk0[2832]; ///< 0x0
    s32 textureCount; ///< 0xB10
} fldResourceTextureList;
SIZE_ASSERT(fldResourceTextureList, 2836);
OFFSET_ASSERT(fldResourceTextureList, unk0, 0);
OFFSET_ASSERT(fldResourceTextureList, textureCount, 2832);

/// Size 0x50.
typedef struct fldResourceTextureReleaseArg_tag
{
    u8 unk0[72]; ///< 0x0
    fldResourceTextureList *pTextureList; ///< 0x48
} fldResourceTextureReleaseArg;
SIZE_ASSERT(fldResourceTextureReleaseArg, 80);
OFFSET_ASSERT(fldResourceTextureReleaseArg, unk0, 0);
OFFSET_ASSERT(fldResourceTextureReleaseArg, pTextureList, 72);

/// Size 0x50.
typedef struct fldResourceUpdateArg_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pWork; ///< 0x48
} fldResourceUpdateArg;
SIZE_ASSERT(fldResourceUpdateArg, 80);
OFFSET_ASSERT(fldResourceUpdateArg, unk0, 0);
OFFSET_ASSERT(fldResourceUpdateArg, pWork, 72);

/// Size 0x18.
struct sub_B45FC0_ret_t
{
    u8 unk0[8]; ///< 0x0
    s32 periodId; ///< 0x8
    u8 unkc[8]; ///< 0xC
    s16 unk14; ///< 0x14
    u8 pad_16[2]; ///< 0x16
};
SIZE_ASSERT(sub_B45FC0_ret_t, 24);
OFFSET_ASSERT(sub_B45FC0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_B45FC0_ret_t, periodId, 8);
OFFSET_ASSERT(sub_B45FC0_ret_t, unkc, 12);
OFFSET_ASSERT(sub_B45FC0_ret_t, unk14, 20);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldResourceReqLoad(gfdTask *a0, u64 a1);
s64 fldResourceSync(gfdTask *pTask);
s64 fldResourceLoadUpdate(fldResourceLoadWork *a0);
s64 fldResourceSyncRelease(gfdTask *pTaskArg, u64 uid);
s64 fldResourceRelease(fldResourceLoadWork *pWork, s64 a1);
void bfldResrcUpdate(fldResourceUpdateArg *a0);
bool fldResourceCheckWorkFlag(gfdTask *pTask, u64 mask);
s64 fldResourceUpdateFlags(gfdTask *result);
void fldResourceNoop(void);
appResrcUnit *fldResourceReqFCResrc(fldFCID_t *pId);
appResrcUnit *fldResourceReqFCChara(fldFCID_t *pFCID);
void fldResourceReqFCWeapon(appResrcUnit *pRes, u16 weaponID);
void fldResourceReqFCGun(appResrcUnit *pRes, u16 gunID);
appResrcUnit *fldResourceTakeUnit(s32 type, u32 uid, u16 major, u16 minor, u16 sub);
s64 fldResourceSetEnable(gfdTask *a0, u64 a1);
s64 fldResourceSyncFieldParts(void);
s64 fldResourceReqNPC(gfdTask *a0);
void fldResourcePauseObjects(gfdTask *pTask);
void fldResourceWorkRelease(gfdTask *pTask);
s64 fldResourceSetCallback(gfdTask *a0, u64 a1);
s64 fldResourceReqEquip(gfdTask *a0);
bool fldResourceCheckWorkFlagClear(gfdTask *pTask);
bool fldResourceSyncDngObj(gfdTask *pTask);
void fldResourceSetMapIds(fldResourceMapWork *pWork, u16 idLow, u16 idHigh, u16 unitId, u16 subId, u16 groupId);
char fldResourceSyncBField(gfdTask *id);
void fldResourceReqEPLBank(gfdTask *id, u32 bankNo, u32 no);
s32 fldResourceIsEPLBankPrepared(gfdTask *pTask, u32 bankIndex);
void fldResourceReleaseEPLBank(gfdTask *pTask, u32 bankIndex);
s32 fldResourceFormatEPLBankName(char *buf, u32 bankId);
s64 fldResourceAddHandle(gfdTask *a0, u64 a1);
void fldResourceClearScrBank(gfdTask *id, appResrcUnit *pRes);
s32 fldResourceGetSlotIndex(gfdTask *id, appResrcUnit *pRes);
gfdTask *fldResourceAddCameraRef(gfdTask *result, s64 a1);
gfdTask *fldResourceRemoveCameraRef(gfdTask *result, s64 a1);
void fldResourceSyncMesh(gfdTask *id, appResrcUnit *pRes);
s64 fldResourceAddCache(gfdTask *a0, appResrcUnit *a1);
appResrcUnit *fldResourceSearchCache(gfdTask *id, u16 type, u16 major, u16 minor, u8 sub);
s64 fldResourceRequestGroupForm(gfdTask *a1, u32 a2);
char fldResourceRemoveCache(gfdTask *id, u16 type, u16 major, u16 minor, u16 sub);
void resrcSafeRemove(appResrcUnit *pRes);
s64 fldResourceClearCache(gfdTask *a0);
void fldResourceReleaseTextures(fldResourceTextureReleaseArg *a0);
s64 fldResourceReleaseUnheldCore(void);
s64 fldResourceHoldUpdate(gfdTask *a0);
s64 fldResourceUpdateFieldTask(gfdTask *a0);
s64 fldResourceFieldSetup(s64 a1, s64 a2);
void fldResourceMapPrune(u16 a0);
void fldResourceFieldPrune(u16 a0);
s64 fldResourceLookupUnit(s64 a1, s64 a2);
s64 fldResourceHoldUnit(appResrcUnit *pUnit);
s64 fldResourceCheckEnd(gfdTask *a0);
u64 *fldResourceCheckKfEvent(appResrcUnit *a0, u16 a1, s16 a2, u16 *a3, u16 *a4);
s32 fldResourceMatchTableEntry(gfdTask *a0, u64 a1, u64 a2, u64 a3);
gfdItemArray *fldResourceReleaseUnheldExtra(void);
s64 fldResourceEncountUpdate(gfdTask *a0);
s64 fldResourceGetSlot(gfdTask *pTask, u32 slot);
s64 fldResourceGetSlotEx(gfdTask *result, u32 a1, s64 a3);
s64 fldResourceIsBusy(gfdTask *a0);
void fldResourceClearRecord(gfdTask *pTask);
s64 fldResourceReleaseRes(appResrcUnit *pRes);
void fldResourceReleaseShop(void);
s64 fldResourceTryReleaseShop(void) HIDDEN;
s64 fldResourceSetPause(gfdTask *a0, u64 a1);
s64 fldResourceShutdown(fldResourceCtx *a0);
s32 fldResourceCheckAlwaysReady(void);
s32 fldResourceCheckAlwaysDone(void);
s64 fldResourceTaskUpdate(gfdTask *id, f32 deltaTime) HIDDEN;
s64 fldResourceRequestUnit(s64 a1, s64 a2, s64 a3);
u16 *fldResourceByteSwapHeader(u16 *pHeader) HIDDEN;
s64 fldResourceSwapHeader(void *a1) HIDDEN;
s64 fldResourceNoop_0(void) HIDDEN;
s64 scrBankReleaseUpdate(gfdTask *id, f32 deltaTime) HIDDEN;
void scrBankReleaseShutdown(gfdTask *id) HIDDEN;
s64 resrcSafeRemoveProcUpdate(gfdTask *id, f32 deltaTime) HIDDEN;
s32 fldRequestEncountRes(s64 a1);
appResrcUnit *fldFindSlotResUnit(fldResState *pState, fldResSlotQuery *a1);
s32 fldResourceCheckMapPairExist(s64 a1, s64 a2, s64 a3);
s32 fldCheckResUnitReady(fldResState *a0, appResrcUnit *a1);
appResrcUnit *fldGetResUnit(s64 a0, fldMapPos_t *a1);
sub_B45FC0_ret_t *fldResourceGetPeriodList(s64 a1);
extern u16 fldResourceStatMaskTable[11] HIDDEN;
extern char fldResourceSafeRemoveTaskName[16] HIDDEN;
extern char fldResourceShopReleaseTaskName[17] HIDDEN;
extern s64(*fldResourceCallback)(s64) HIDDEN;
#ifdef __cplusplus
}
#endif
