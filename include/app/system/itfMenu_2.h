#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/camp/cmpUi.h"
#include "app/field/fldMission_3.h"
#include "app/field/fldProcHeat.h"
#include "app/field/utlKey.h"
#include "app/system/itfMenu.h"
#include "app/utility/utlListCtrl.h"

/// Size 0x208.
typedef struct cmpMenuCursorState_tag
{
    u8 unk0[412]; ///< 0x0
    u8 selectIndex; ///< 0x19C
    u8 unk19d[87]; ///< 0x19D
    u8 isOpen; ///< 0x1F4
    u8 unk1f5[3]; ///< 0x1F5
    s64 pTarget; ///< 0x1F8
    s32 stateMode; ///< 0x200
    u8 unk204[4]; ///< 0x204
} cmpMenuCursorState;
SIZE_ASSERT(cmpMenuCursorState, 520);
OFFSET_ASSERT(cmpMenuCursorState, unk0, 0);
OFFSET_ASSERT(cmpMenuCursorState, selectIndex, 412);
OFFSET_ASSERT(cmpMenuCursorState, unk19d, 413);
OFFSET_ASSERT(cmpMenuCursorState, isOpen, 500);
OFFSET_ASSERT(cmpMenuCursorState, unk1f5, 501);
OFFSET_ASSERT(cmpMenuCursorState, pTarget, 504);
OFFSET_ASSERT(cmpMenuCursorState, stateMode, 512);
OFFSET_ASSERT(cmpMenuCursorState, unk204, 516);

/// Size 0x10.
typedef struct cmpMenuRecord_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
} cmpMenuRecord;
SIZE_ASSERT(cmpMenuRecord, 16);
OFFSET_ASSERT(cmpMenuRecord, unk0, 0);
OFFSET_ASSERT(cmpMenuRecord, unk8, 8);

/// Size 0x269428.
typedef struct cmpMenuState_tag
{
    u8 unk0[293704]; ///< 0x0
    s32 leadTime; ///< 0x47B48
    u8 leadActive; ///< 0x47B4C
    u8 unk47b4d[3]; ///< 0x47B4D
    s64 barHandle; ///< 0x47B50
    s64 barAnim; ///< 0x47B58
    s64 barWork; ///< 0x47B60
    s64 barTex; ///< 0x47B68
    s32 barTime; ///< 0x47B70
    u8 barActive; ///< 0x47B74
    u8 unk47b75[3]; ///< 0x47B75
    s64 railHandle; ///< 0x47B78
    s64 railAnim; ///< 0x47B80
    s64 railWork; ///< 0x47B88
    s64 railTex; ///< 0x47B90
    s32 railTime; ///< 0x47B98
    u8 railActive; ///< 0x47B9C
    u8 unk47b9d[3]; ///< 0x47B9D
    s64 cursorHandle; ///< 0x47BA0
    s64 cursorAnim; ///< 0x47BA8
    s64 cursorWork; ///< 0x47BB0
    s64 cursorTex; ///< 0x47BB8
    s32 cursorTime; ///< 0x47BC0
    u8 cursorActive; ///< 0x47BC4
    u8 unk47bc5[3]; ///< 0x47BC5
    s64 iconHandle; ///< 0x47BC8
    s64 iconAnim; ///< 0x47BD0
    s64 iconWork; ///< 0x47BD8
    s64 iconTex; ///< 0x47BE0
    s32 iconTime; ///< 0x47BE8
    u8 iconActive; ///< 0x47BEC
    u8 unk47bed[3]; ///< 0x47BED
    s64 labelHandle; ///< 0x47BF0
    s64 labelAnim; ///< 0x47BF8
    s64 labelWork; ///< 0x47C00
    s64 labelTex; ///< 0x47C08
    s32 labelTime; ///< 0x47C10
    u8 labelActive; ///< 0x47C14
    u8 unk47c15[3]; ///< 0x47C15
    s64 frameHandle; ///< 0x47C18
    s64 frameAnim; ///< 0x47C20
    s64 frameWork; ///< 0x47C28
    s64 frameTex; ///< 0x47C30
    s32 frameTime; ///< 0x47C38
    u8 frameActive; ///< 0x47C3C
    u8 unk47c3d[3]; ///< 0x47C3D
    s64 tabHandle; ///< 0x47C40
    s64 tabAnim; ///< 0x47C48
    s64 tabWork; ///< 0x47C50
    s64 tabTex; ///< 0x47C58
    s32 tabTime; ///< 0x47C60
    u8 tabActive; ///< 0x47C64
    u8 unk47c65[3]; ///< 0x47C65
    s64 rowHandle; ///< 0x47C68
    s64 rowAnim; ///< 0x47C70
    s64 rowWork; ///< 0x47C78
    s64 rowTex; ///< 0x47C80
    s32 rowTime; ///< 0x47C88
    u8 rowActive; ///< 0x47C8C
    u8 unk47c8d[3]; ///< 0x47C8D
    s64 panelHandle; ///< 0x47C90
    s64 panelAnim; ///< 0x47C98
    s64 panelWork; ///< 0x47CA0
    s64 panelTex; ///< 0x47CA8
    s32 panelTime; ///< 0x47CB0
    u8 panelActive; ///< 0x47CB4
    u8 unk47cb5[3]; ///< 0x47CB5
    s64 glowHandle; ///< 0x47CB8
    s64 glowAnim; ///< 0x47CC0
    s64 glowWork; ///< 0x47CC8
    s64 glowTex; ///< 0x47CD0
    s32 glowTime; ///< 0x47CD8
    u8 glowActive; ///< 0x47CDC
    u8 unk47cdd[3]; ///< 0x47CDD
    s64 trailHandle; ///< 0x47CE0
    s64 trailAnim; ///< 0x47CE8
    s64 trailWork; ///< 0x47CF0
    s64 trailTex; ///< 0x47CF8
    s32 trailTime; ///< 0x47D00
    u8 trailActive; ///< 0x47D04
    u8 unk47d05[3]; ///< 0x47D05
    s64 flashHandle; ///< 0x47D08
    s64 flashAnim; ///< 0x47D10
    s64 flashWork; ///< 0x47D18
    s64 flashTex; ///< 0x47D20
    s32 flashTime; ///< 0x47D28
    u8 flashActive; ///< 0x47D2C
    u8 unk47d2d[3]; ///< 0x47D2D
    s64 badgeHandle; ///< 0x47D30
    s64 badgeAnim; ///< 0x47D38
    s64 badgeWork; ///< 0x47D40
    s64 badgeTex; ///< 0x47D48
    s32 badgeTime; ///< 0x47D50
    u8 badgeActive; ///< 0x47D54
    u8 unk47d55[3]; ///< 0x47D55
    s64 waveHandle; ///< 0x47D58
    s64 waveAnim; ///< 0x47D60
    s64 waveWork; ///< 0x47D68
    s64 waveTex; ///< 0x47D70
    s32 waveTime; ///< 0x47D78
    u8 waveActive; ///< 0x47D7C
    u8 unk47d7d[3]; ///< 0x47D7D
    s64 slotHandle; ///< 0x47D80
    s64 slotAnim; ///< 0x47D88
    s64 slotWork; ///< 0x47D90
    s64 slotTex; ///< 0x47D98
    s32 slotTime; ///< 0x47DA0
    u8 slotActive; ///< 0x47DA4
    u8 unk47da5[3]; ///< 0x47DA5
    s64 tipHandle; ///< 0x47DA8
    s64 tipAnim; ///< 0x47DB0
    s64 tipWork; ///< 0x47DB8
    s64 tipTex; ///< 0x47DC0
    s32 tipTime; ///< 0x47DC8
    u8 unk47dcc[16140]; ///< 0x47DCC
    u8 isDirty; ///< 0x4BCD8
    u8 unk4bcd9[35]; ///< 0x4BCD9
    s32 inputPress; ///< 0x4BCFC
    s32 inputHold; ///< 0x4BD00
    s32 inputRelease; ///< 0x4BD04
    s32 inputRepeat; ///< 0x4BD08
    s32 defaultVal; ///< 0x4BD0C
    u8 unk4bd10[32]; ///< 0x4BD10
    cmpFadeAnim subAnim; ///< 0x4BD30
    fldMissionAcceFade subFade; ///< 0x4BD70
    u8 unk4bda8[8]; ///< 0x4BDA8
    cmpFadeAnim bodyAnim; ///< 0x4BDB0
    fldMissionAcceFade bodyFade; ///< 0x4BDF0
    u8 unk4be28[8]; ///< 0x4BE28
    cmpFadeAnim midAnim; ///< 0x4BE30
    u8 unk4be70[32]; ///< 0x4BE70
    cmpFadeAnim tailAnim; ///< 0x4BE90
    fldMissionAcceFade tailFade; ///< 0x4BED0
    u8 unk4bf08[8]; ///< 0x4BF08
    fldMissionAcceFade subTailFade; ///< 0x4BF10
    u8 unk4bf48[8]; ///< 0x4BF48
    fldMissionAcceFade modeTailFade; ///< 0x4BF50
    u8 unk4bf88[104]; ///< 0x4BF88
    cmpFadeAnim thirdSubAnim; ///< 0x4BFF0
    fldMissionAcceFade thirdSubFade; ///< 0x4C030
    u8 unk4c068[8]; ///< 0x4C068
    cmpFadeAnim thirdAnim; ///< 0x4C070
    fldMissionAcceFade thirdFade; ///< 0x4C0B0
    u8 unk4c0e8[104]; ///< 0x4C0E8
    fldMissionAcceFade fourthEntryFade; ///< 0x4C150
    u8 unk4c188[8]; ///< 0x4C188
    fldMissionAcceFade fourthMidFade; ///< 0x4C190
    u8 unk4c1c8[8]; ///< 0x4C1C8
    cmpFadeAnim fourthAnim; ///< 0x4C1D0
    fldMissionAcceFade fourthFade; ///< 0x4C210
    u8 unk4c248[104]; ///< 0x4C248
    cmpFadeAnim extraAnim1; ///< 0x4C2B0
    u8 unk4c2f0[288]; ///< 0x4C2F0
    cmpFadeAnim extraAnim2; ///< 0x4C410
    u8 unk4c450[288]; ///< 0x4C450
    cmpFadeAnim extraAnim3; ///< 0x4C570
    u8 unk4c5b0[288]; ///< 0x4C5B0
    fldMissionAcceFade endFade1; ///< 0x4C6D0
    u8 unk4c708[8]; ///< 0x4C708
    fldMissionAcceFade endFade2; ///< 0x4C710
    u8 unk4c748[1465]; ///< 0x4C748
    u8 isOpen; ///< 0x4CD01
    u8 unk4cd02[11]; ///< 0x4CD02
    u8 isVisible; ///< 0x4CD0D
    u8 unk4cd0e[11]; ///< 0x4CD0E
    u8 isEnabled; ///< 0x4CD19
    u8 unk4cd1a[1462]; ///< 0x4CD1A
    cmpMenuCursorState cursorState; ///< 0x4D2D0
    u8 unk4d4d8[2211592]; ///< 0x4D4D8
    s64 unk2693e0; ///< 0x2693E0
    u8 unk2693e8[56]; ///< 0x2693E8
    s64 unk269420; ///< 0x269420
} cmpMenuState;
SIZE_ASSERT(cmpMenuState, 2528296);
OFFSET_ASSERT(cmpMenuState, unk0, 0);
OFFSET_ASSERT(cmpMenuState, leadTime, 293704);
OFFSET_ASSERT(cmpMenuState, leadActive, 293708);
OFFSET_ASSERT(cmpMenuState, unk47b4d, 293709);
OFFSET_ASSERT(cmpMenuState, barHandle, 293712);
OFFSET_ASSERT(cmpMenuState, barAnim, 293720);
OFFSET_ASSERT(cmpMenuState, barWork, 293728);
OFFSET_ASSERT(cmpMenuState, barTex, 293736);
OFFSET_ASSERT(cmpMenuState, barTime, 293744);
OFFSET_ASSERT(cmpMenuState, barActive, 293748);
OFFSET_ASSERT(cmpMenuState, unk47b75, 293749);
OFFSET_ASSERT(cmpMenuState, railHandle, 293752);
OFFSET_ASSERT(cmpMenuState, railAnim, 293760);
OFFSET_ASSERT(cmpMenuState, railWork, 293768);
OFFSET_ASSERT(cmpMenuState, railTex, 293776);
OFFSET_ASSERT(cmpMenuState, railTime, 293784);
OFFSET_ASSERT(cmpMenuState, railActive, 293788);
OFFSET_ASSERT(cmpMenuState, unk47b9d, 293789);
OFFSET_ASSERT(cmpMenuState, cursorHandle, 293792);
OFFSET_ASSERT(cmpMenuState, cursorAnim, 293800);
OFFSET_ASSERT(cmpMenuState, cursorWork, 293808);
OFFSET_ASSERT(cmpMenuState, cursorTex, 293816);
OFFSET_ASSERT(cmpMenuState, cursorTime, 293824);
OFFSET_ASSERT(cmpMenuState, cursorActive, 293828);
OFFSET_ASSERT(cmpMenuState, unk47bc5, 293829);
OFFSET_ASSERT(cmpMenuState, iconHandle, 293832);
OFFSET_ASSERT(cmpMenuState, iconAnim, 293840);
OFFSET_ASSERT(cmpMenuState, iconWork, 293848);
OFFSET_ASSERT(cmpMenuState, iconTex, 293856);
OFFSET_ASSERT(cmpMenuState, iconTime, 293864);
OFFSET_ASSERT(cmpMenuState, iconActive, 293868);
OFFSET_ASSERT(cmpMenuState, unk47bed, 293869);
OFFSET_ASSERT(cmpMenuState, labelHandle, 293872);
OFFSET_ASSERT(cmpMenuState, labelAnim, 293880);
OFFSET_ASSERT(cmpMenuState, labelWork, 293888);
OFFSET_ASSERT(cmpMenuState, labelTex, 293896);
OFFSET_ASSERT(cmpMenuState, labelTime, 293904);
OFFSET_ASSERT(cmpMenuState, labelActive, 293908);
OFFSET_ASSERT(cmpMenuState, unk47c15, 293909);
OFFSET_ASSERT(cmpMenuState, frameHandle, 293912);
OFFSET_ASSERT(cmpMenuState, frameAnim, 293920);
OFFSET_ASSERT(cmpMenuState, frameWork, 293928);
OFFSET_ASSERT(cmpMenuState, frameTex, 293936);
OFFSET_ASSERT(cmpMenuState, frameTime, 293944);
OFFSET_ASSERT(cmpMenuState, frameActive, 293948);
OFFSET_ASSERT(cmpMenuState, unk47c3d, 293949);
OFFSET_ASSERT(cmpMenuState, tabHandle, 293952);
OFFSET_ASSERT(cmpMenuState, tabAnim, 293960);
OFFSET_ASSERT(cmpMenuState, tabWork, 293968);
OFFSET_ASSERT(cmpMenuState, tabTex, 293976);
OFFSET_ASSERT(cmpMenuState, tabTime, 293984);
OFFSET_ASSERT(cmpMenuState, tabActive, 293988);
OFFSET_ASSERT(cmpMenuState, unk47c65, 293989);
OFFSET_ASSERT(cmpMenuState, rowHandle, 293992);
OFFSET_ASSERT(cmpMenuState, rowAnim, 294000);
OFFSET_ASSERT(cmpMenuState, rowWork, 294008);
OFFSET_ASSERT(cmpMenuState, rowTex, 294016);
OFFSET_ASSERT(cmpMenuState, rowTime, 294024);
OFFSET_ASSERT(cmpMenuState, rowActive, 294028);
OFFSET_ASSERT(cmpMenuState, unk47c8d, 294029);
OFFSET_ASSERT(cmpMenuState, panelHandle, 294032);
OFFSET_ASSERT(cmpMenuState, panelAnim, 294040);
OFFSET_ASSERT(cmpMenuState, panelWork, 294048);
OFFSET_ASSERT(cmpMenuState, panelTex, 294056);
OFFSET_ASSERT(cmpMenuState, panelTime, 294064);
OFFSET_ASSERT(cmpMenuState, panelActive, 294068);
OFFSET_ASSERT(cmpMenuState, unk47cb5, 294069);
OFFSET_ASSERT(cmpMenuState, glowHandle, 294072);
OFFSET_ASSERT(cmpMenuState, glowAnim, 294080);
OFFSET_ASSERT(cmpMenuState, glowWork, 294088);
OFFSET_ASSERT(cmpMenuState, glowTex, 294096);
OFFSET_ASSERT(cmpMenuState, glowTime, 294104);
OFFSET_ASSERT(cmpMenuState, glowActive, 294108);
OFFSET_ASSERT(cmpMenuState, unk47cdd, 294109);
OFFSET_ASSERT(cmpMenuState, trailHandle, 294112);
OFFSET_ASSERT(cmpMenuState, trailAnim, 294120);
OFFSET_ASSERT(cmpMenuState, trailWork, 294128);
OFFSET_ASSERT(cmpMenuState, trailTex, 294136);
OFFSET_ASSERT(cmpMenuState, trailTime, 294144);
OFFSET_ASSERT(cmpMenuState, trailActive, 294148);
OFFSET_ASSERT(cmpMenuState, unk47d05, 294149);
OFFSET_ASSERT(cmpMenuState, flashHandle, 294152);
OFFSET_ASSERT(cmpMenuState, flashAnim, 294160);
OFFSET_ASSERT(cmpMenuState, flashWork, 294168);
OFFSET_ASSERT(cmpMenuState, flashTex, 294176);
OFFSET_ASSERT(cmpMenuState, flashTime, 294184);
OFFSET_ASSERT(cmpMenuState, flashActive, 294188);
OFFSET_ASSERT(cmpMenuState, unk47d2d, 294189);
OFFSET_ASSERT(cmpMenuState, badgeHandle, 294192);
OFFSET_ASSERT(cmpMenuState, badgeAnim, 294200);
OFFSET_ASSERT(cmpMenuState, badgeWork, 294208);
OFFSET_ASSERT(cmpMenuState, badgeTex, 294216);
OFFSET_ASSERT(cmpMenuState, badgeTime, 294224);
OFFSET_ASSERT(cmpMenuState, badgeActive, 294228);
OFFSET_ASSERT(cmpMenuState, unk47d55, 294229);
OFFSET_ASSERT(cmpMenuState, waveHandle, 294232);
OFFSET_ASSERT(cmpMenuState, waveAnim, 294240);
OFFSET_ASSERT(cmpMenuState, waveWork, 294248);
OFFSET_ASSERT(cmpMenuState, waveTex, 294256);
OFFSET_ASSERT(cmpMenuState, waveTime, 294264);
OFFSET_ASSERT(cmpMenuState, waveActive, 294268);
OFFSET_ASSERT(cmpMenuState, unk47d7d, 294269);
OFFSET_ASSERT(cmpMenuState, slotHandle, 294272);
OFFSET_ASSERT(cmpMenuState, slotAnim, 294280);
OFFSET_ASSERT(cmpMenuState, slotWork, 294288);
OFFSET_ASSERT(cmpMenuState, slotTex, 294296);
OFFSET_ASSERT(cmpMenuState, slotTime, 294304);
OFFSET_ASSERT(cmpMenuState, slotActive, 294308);
OFFSET_ASSERT(cmpMenuState, unk47da5, 294309);
OFFSET_ASSERT(cmpMenuState, tipHandle, 294312);
OFFSET_ASSERT(cmpMenuState, tipAnim, 294320);
OFFSET_ASSERT(cmpMenuState, tipWork, 294328);
OFFSET_ASSERT(cmpMenuState, tipTex, 294336);
OFFSET_ASSERT(cmpMenuState, tipTime, 294344);
OFFSET_ASSERT(cmpMenuState, unk47dcc, 294348);
OFFSET_ASSERT(cmpMenuState, isDirty, 310488);
OFFSET_ASSERT(cmpMenuState, unk4bcd9, 310489);
OFFSET_ASSERT(cmpMenuState, inputPress, 310524);
OFFSET_ASSERT(cmpMenuState, inputHold, 310528);
OFFSET_ASSERT(cmpMenuState, inputRelease, 310532);
OFFSET_ASSERT(cmpMenuState, inputRepeat, 310536);
OFFSET_ASSERT(cmpMenuState, defaultVal, 310540);
OFFSET_ASSERT(cmpMenuState, unk4bd10, 310544);
OFFSET_ASSERT(cmpMenuState, subAnim, 310576);
OFFSET_ASSERT(cmpMenuState, subFade, 310640);
OFFSET_ASSERT(cmpMenuState, unk4bda8, 310696);
OFFSET_ASSERT(cmpMenuState, bodyAnim, 310704);
OFFSET_ASSERT(cmpMenuState, bodyFade, 310768);
OFFSET_ASSERT(cmpMenuState, unk4be28, 310824);
OFFSET_ASSERT(cmpMenuState, midAnim, 310832);
OFFSET_ASSERT(cmpMenuState, unk4be70, 310896);
OFFSET_ASSERT(cmpMenuState, tailAnim, 310928);
OFFSET_ASSERT(cmpMenuState, tailFade, 310992);
OFFSET_ASSERT(cmpMenuState, unk4bf08, 311048);
OFFSET_ASSERT(cmpMenuState, subTailFade, 311056);
OFFSET_ASSERT(cmpMenuState, unk4bf48, 311112);
OFFSET_ASSERT(cmpMenuState, modeTailFade, 311120);
OFFSET_ASSERT(cmpMenuState, unk4bf88, 311176);
OFFSET_ASSERT(cmpMenuState, thirdSubAnim, 311280);
OFFSET_ASSERT(cmpMenuState, thirdSubFade, 311344);
OFFSET_ASSERT(cmpMenuState, unk4c068, 311400);
OFFSET_ASSERT(cmpMenuState, thirdAnim, 311408);
OFFSET_ASSERT(cmpMenuState, thirdFade, 311472);
OFFSET_ASSERT(cmpMenuState, unk4c0e8, 311528);
OFFSET_ASSERT(cmpMenuState, fourthEntryFade, 311632);
OFFSET_ASSERT(cmpMenuState, unk4c188, 311688);
OFFSET_ASSERT(cmpMenuState, fourthMidFade, 311696);
OFFSET_ASSERT(cmpMenuState, unk4c1c8, 311752);
OFFSET_ASSERT(cmpMenuState, fourthAnim, 311760);
OFFSET_ASSERT(cmpMenuState, fourthFade, 311824);
OFFSET_ASSERT(cmpMenuState, unk4c248, 311880);
OFFSET_ASSERT(cmpMenuState, extraAnim1, 311984);
OFFSET_ASSERT(cmpMenuState, unk4c2f0, 312048);
OFFSET_ASSERT(cmpMenuState, extraAnim2, 312336);
OFFSET_ASSERT(cmpMenuState, unk4c450, 312400);
OFFSET_ASSERT(cmpMenuState, extraAnim3, 312688);
OFFSET_ASSERT(cmpMenuState, unk4c5b0, 312752);
OFFSET_ASSERT(cmpMenuState, endFade1, 313040);
OFFSET_ASSERT(cmpMenuState, unk4c708, 313096);
OFFSET_ASSERT(cmpMenuState, endFade2, 313104);
OFFSET_ASSERT(cmpMenuState, unk4c748, 313160);
OFFSET_ASSERT(cmpMenuState, isOpen, 314625);
OFFSET_ASSERT(cmpMenuState, unk4cd02, 314626);
OFFSET_ASSERT(cmpMenuState, isVisible, 314637);
OFFSET_ASSERT(cmpMenuState, unk4cd0e, 314638);
OFFSET_ASSERT(cmpMenuState, isEnabled, 314649);
OFFSET_ASSERT(cmpMenuState, unk4cd1a, 314650);
OFFSET_ASSERT(cmpMenuState, cursorState, 316112);
OFFSET_ASSERT(cmpMenuState, unk4d4d8, 316632);
OFFSET_ASSERT(cmpMenuState, unk2693e0, 2528224);
OFFSET_ASSERT(cmpMenuState, unk2693e8, 2528232);
OFFSET_ASSERT(cmpMenuState, unk269420, 2528288);

/// Size 0x4D4C0.
typedef struct evtCmdTableMenuContext_tag
{
    u8 unk0[316544]; ///< 0x0
    u8 isActive; ///< 0x4D480
    u8 unk4d481[59]; ///< 0x4D481
    u8 isReady; ///< 0x4D4BC
    u8 unk4d4bd[3]; ///< 0x4D4BD
} evtCmdTableMenuContext;
SIZE_ASSERT(evtCmdTableMenuContext, 316608);
OFFSET_ASSERT(evtCmdTableMenuContext, unk0, 0);
OFFSET_ASSERT(evtCmdTableMenuContext, isActive, 316544);
OFFSET_ASSERT(evtCmdTableMenuContext, unk4d481, 316545);
OFFSET_ASSERT(evtCmdTableMenuContext, isReady, 316604);
OFFSET_ASSERT(evtCmdTableMenuContext, unk4d4bd, 316605);

/// Size 0x4D490.
typedef struct evtCmdTableSerifContext_tag
{
    u8 unk0[1160]; ///< 0x0
    s32 serifTable[78846]; ///< 0x488
    u8 state; ///< 0x4D480
    u8 unk4d481[7]; ///< 0x4D481
    s32 serifValue; ///< 0x4D488
    u8 unk4d48c[4]; ///< 0x4D48C
} evtCmdTableSerifContext;
SIZE_ASSERT(evtCmdTableSerifContext, 316560);
OFFSET_ASSERT(evtCmdTableSerifContext, unk0, 0);
OFFSET_ASSERT(evtCmdTableSerifContext, serifTable, 1160);
OFFSET_ASSERT(evtCmdTableSerifContext, state, 316544);
OFFSET_ASSERT(evtCmdTableSerifContext, unk4d481, 316545);
OFFSET_ASSERT(evtCmdTableSerifContext, serifValue, 316552);
OFFSET_ASSERT(evtCmdTableSerifContext, unk4d48c, 316556);

/// Size 0xC8.
typedef struct fclPanelTask_tag
{
    u8 unk0[80]; ///< 0x0
    s64 pSubTask; ///< 0x50
    s64 pChildTask; ///< 0x58
    s64 pNextTask; ///< 0x60
    s64 pPrevTask; ///< 0x68
    s64 pDrawTask; ///< 0x70
    s64 pInputTask; ///< 0x78
    s64 pMenuTask; ///< 0x80
    s64 pViewTask; ///< 0x88
    s64 pSoundTask; ///< 0x90
    s64 pCamTask; ///< 0x98
    s64 pTimerTask; ///< 0xA0
    s64 pStateTask; ///< 0xA8
    s64 pNoticeTask; ///< 0xB0
    s64 pIconTask; ///< 0xB8
    s64 pTextTask; ///< 0xC0
} fclPanelTask;
SIZE_ASSERT(fclPanelTask, 200);
OFFSET_ASSERT(fclPanelTask, unk0, 0);
OFFSET_ASSERT(fclPanelTask, pSubTask, 80);
OFFSET_ASSERT(fclPanelTask, pChildTask, 88);
OFFSET_ASSERT(fclPanelTask, pNextTask, 96);
OFFSET_ASSERT(fclPanelTask, pPrevTask, 104);
OFFSET_ASSERT(fclPanelTask, pDrawTask, 112);
OFFSET_ASSERT(fclPanelTask, pInputTask, 120);
OFFSET_ASSERT(fclPanelTask, pMenuTask, 128);
OFFSET_ASSERT(fclPanelTask, pViewTask, 136);
OFFSET_ASSERT(fclPanelTask, pSoundTask, 144);
OFFSET_ASSERT(fclPanelTask, pCamTask, 152);
OFFSET_ASSERT(fclPanelTask, pTimerTask, 160);
OFFSET_ASSERT(fclPanelTask, pStateTask, 168);
OFFSET_ASSERT(fclPanelTask, pNoticeTask, 176);
OFFSET_ASSERT(fclPanelTask, pIconTask, 184);
OFFSET_ASSERT(fclPanelTask, pTextTask, 192);

/// Size 0x32D8.
typedef struct fguBustupWork_tag
{
    u8 unk0[12984]; ///< 0x0
    s64 pSprWork; ///< 0x32B8
    fldBustupPos *pPos; ///< 0x32C0
    f32 posX; ///< 0x32C8
    f32 posY; ///< 0x32CC
    f32 posZ; ///< 0x32D0
    u8 pad_32d4[4]; ///< 0x32D4
} fguBustupWork;
SIZE_ASSERT(fguBustupWork, 13016);
OFFSET_ASSERT(fguBustupWork, unk0, 0);
OFFSET_ASSERT(fguBustupWork, pSprWork, 12984);
OFFSET_ASSERT(fguBustupWork, pPos, 12992);
OFFSET_ASSERT(fguBustupWork, posX, 13000);
OFFSET_ASSERT(fguBustupWork, posY, 13004);
OFFSET_ASSERT(fguBustupWork, posZ, 13008);

/// Size 0x10.
typedef struct fldBustupPos_tag
{
    u8 unk0[8]; ///< 0x0
    f32 posX; ///< 0x8
    f32 posY; ///< 0xC
} fldBustupPos;
SIZE_ASSERT(fldBustupPos, 16);
OFFSET_ASSERT(fldBustupPos, unk0, 0);
OFFSET_ASSERT(fldBustupPos, posX, 8);
OFFSET_ASSERT(fldBustupPos, posY, 12);

/// Size 0x10.
typedef struct fldDaifugouCallbackSlot_tag
{
    u8 unk0[8]; ///< 0x0
    void(*fnCallback)(gameDaifugouCallback *); ///< 0x8
} fldDaifugouCallbackSlot;
SIZE_ASSERT(fldDaifugouCallbackSlot, 16);
OFFSET_ASSERT(fldDaifugouCallbackSlot, unk0, 0);
OFFSET_ASSERT(fldDaifugouCallbackSlot, fnCallback, 8);

/// Size 0x8.
class fldDaifugouCard_tag
{
public:
    virtual ~fldDaifugouCard_tag();
};
SIZE_ASSERT(fldDaifugouCard, 8);

/// Size 0x20.
typedef struct fldDaifugouTableOwnerSlot_tag
{
    u8 unk0[24]; ///< 0x0
    void(*fnGetTable)(gameDaifugouTableOwner *, gameDaifugouTable *); ///< 0x18
} fldDaifugouTableOwnerSlot;
SIZE_ASSERT(fldDaifugouTableOwnerSlot, 32);
OFFSET_ASSERT(fldDaifugouTableOwnerSlot, unk0, 0);
OFFSET_ASSERT(fldDaifugouTableOwnerSlot, fnGetTable, 24);

/// Size 0x240.
typedef struct fldEmitter_tag
{
    u8 isEnabled; ///< 0x0
    u8 unk1[3]; ///< 0x1
    u8 pad_4[4]; ///< 0x4
    s64 timer; ///< 0x8
    s64 unkc; ///< 0x10
    s8 isReset; ///< 0x18
    u8 unk19_[3]; ///< 0x19
    u8 posX; ///< 0x1C
    u8 unk19[3]; ///< 0x1D
    s64 posY; ///< 0x20
    s32 flags; ///< 0x28
    u8 pad_2c[4]; ///< 0x2C
    s64 animFrame; ///< 0x30
    s32 stateId; ///< 0x38
    u8 pad_3c[4]; ///< 0x3C
    s64 count; ///< 0x40
    s64 delay; ///< 0x48
    s16 sortKey; ///< 0x50
    u8 unk46[2]; ///< 0x52
    s32 unk48; ///< 0x54
    s16 layerId; ///< 0x58
    u8 unk4e[2]; ///< 0x5A
    u8 pad_5c[4]; ///< 0x5C
    s64 sizeX; ///< 0x60
    s32 unk58; ///< 0x68
    s32 colorMask; ///< 0x6C
    u8 isVisible; ///< 0x70
    u8 unk61[3]; ///< 0x71
    u8 pad_74[4]; ///< 0x74
    s64 time; ///< 0x78
    s32 frameNum; ///< 0x80
    u8 pad_84[4]; ///< 0x84
    s64 index; ///< 0x88
    s32 mode; ///< 0x90
    u8 pad_94[4]; ///< 0x94
    s64 endTime; ///< 0x98
    s64 tableId; ///< 0xA0
    s16 kind; ///< 0xA8
    u8 unk8e[2]; ///< 0xAA
    s32 distMax; ///< 0xAC
    s16 unk94; ///< 0xB0
    u8 unk96[2]; ///< 0xB2
    u8 pad_b4[4]; ///< 0xB4
    s64 pTarget; ///< 0xB8
    s32 priority; ///< 0xC0
    u8 unka4[4]; ///< 0xC4
    u8 unka8; ///< 0xC8
    u8 unka9[3]; ///< 0xC9
    u8 pad_cc[4]; ///< 0xCC
    s64 rotY; ///< 0xD0
    s32 rotZ; ///< 0xD8
    u8 pad_dc[4]; ///< 0xDC
    s64 scale; ///< 0xE0
    s32 alpha; ///< 0xE8
    u8 pad_ec[4]; ///< 0xEC
    s64 speedX; ///< 0xF0
    s64 colorRgb; ///< 0xF8
    s16 blendMode; ///< 0x100
    u8 unkd6[2]; ///< 0x102
    s32 unkd8; ///< 0x104
    s16 loopNum; ///< 0x108
    u8 unkde[2]; ///< 0x10A
    u8 pad_10c[4]; ///< 0x10C
    s64 speedY; ///< 0x110
    s32 unke8; ///< 0x118
    s16 subIdx; ///< 0x11C
    u8 unk11e_[2]; ///< 0x11E
    u8 isLoop; ///< 0x120
    u8 unkf1[3]; ///< 0x121
    u8 pad_124[4]; ///< 0x124
    s64 cullDist; ///< 0x128
    s32 layer; ///< 0x130
    u8 pad_134[4]; ///< 0x134
    s64 fogColor; ///< 0x138
    s32 lifeTime; ///< 0x140
    u8 pad_144[4]; ///< 0x144
    s64 pEffect; ///< 0x148
    s64 speedZ; ///< 0x150
    s16 unk11c; ///< 0x158
    u8 unk11e[2]; ///< 0x15A
    s32 rateNum; ///< 0x15C
    s16 unk124; ///< 0x160
    u8 unk126[2]; ///< 0x162
    u8 pad_164[4]; ///< 0x164
    s64 randSeed; ///< 0x168
    s32 spawnRate; ///< 0x170
    u8 unk134[4]; ///< 0x174
    u8 isEmitting; ///< 0x178
    u8 unk139[3]; ///< 0x179
    u8 pad_17c[4]; ///< 0x17C
    s64 unk13c; ///< 0x180
    s32 unk144; ///< 0x188
    u8 pad_18c[4]; ///< 0x18C
    s64 unk148; ///< 0x190
    s32 unk150; ///< 0x198
    u8 pad_19c[4]; ///< 0x19C
    s64 unk154; ///< 0x1A0
    s64 unk15c; ///< 0x1A8
    s16 unk164; ///< 0x1B0
    u8 unk166[2]; ///< 0x1B2
    s32 unk168; ///< 0x1B4
    s16 unk16c; ///< 0x1B8
    u8 unk16e[2]; ///< 0x1BA
    u8 pad_1bc[4]; ///< 0x1BC
    s64 unk170; ///< 0x1C0
    s32 ttl; ///< 0x1C8
    u8 unk17c[4]; ///< 0x1CC
    s8 isReady; ///< 0x1D0
    u8 unk1d1_[3]; ///< 0x1D1
    s32 variant; ///< 0x1D4
    u8 unk1d8_[8]; ///< 0x1D8
    s64 clipMin; ///< 0x1E0
    s32 lockId; ///< 0x1E8
    s8 isFlipped; ///< 0x1EC
    u8 unk1ed[43]; ///< 0x1ED
    s64 unk1c8; ///< 0x218
    u8 unk1d0; ///< 0x220
    u8 unk1d1[3]; ///< 0x221
    s32 unk1d4; ///< 0x224
    u8 unk1d8[8]; ///< 0x228
    s64 unk1e0; ///< 0x230
    s32 unk1e8; ///< 0x238
    u8 unk1ec; ///< 0x23C
    u8 pad_23d[3]; ///< 0x23D
} fldEmitter;
SIZE_ASSERT(fldEmitter, 576);
OFFSET_ASSERT(fldEmitter, isEnabled, 0);
OFFSET_ASSERT(fldEmitter, unk1, 1);
OFFSET_ASSERT(fldEmitter, timer, 8);
OFFSET_ASSERT(fldEmitter, unkc, 16);
OFFSET_ASSERT(fldEmitter, isReset, 24);
OFFSET_ASSERT(fldEmitter, unk19_, 25);
OFFSET_ASSERT(fldEmitter, posX, 28);
OFFSET_ASSERT(fldEmitter, unk19, 29);
OFFSET_ASSERT(fldEmitter, posY, 32);
OFFSET_ASSERT(fldEmitter, flags, 40);
OFFSET_ASSERT(fldEmitter, animFrame, 48);
OFFSET_ASSERT(fldEmitter, stateId, 56);
OFFSET_ASSERT(fldEmitter, count, 64);
OFFSET_ASSERT(fldEmitter, delay, 72);
OFFSET_ASSERT(fldEmitter, sortKey, 80);
OFFSET_ASSERT(fldEmitter, unk46, 82);
OFFSET_ASSERT(fldEmitter, unk48, 84);
OFFSET_ASSERT(fldEmitter, layerId, 88);
OFFSET_ASSERT(fldEmitter, unk4e, 90);
OFFSET_ASSERT(fldEmitter, sizeX, 96);
OFFSET_ASSERT(fldEmitter, unk58, 104);
OFFSET_ASSERT(fldEmitter, colorMask, 108);
OFFSET_ASSERT(fldEmitter, isVisible, 112);
OFFSET_ASSERT(fldEmitter, unk61, 113);
OFFSET_ASSERT(fldEmitter, time, 120);
OFFSET_ASSERT(fldEmitter, frameNum, 128);
OFFSET_ASSERT(fldEmitter, index, 136);
OFFSET_ASSERT(fldEmitter, mode, 144);
OFFSET_ASSERT(fldEmitter, endTime, 152);
OFFSET_ASSERT(fldEmitter, tableId, 160);
OFFSET_ASSERT(fldEmitter, kind, 168);
OFFSET_ASSERT(fldEmitter, unk8e, 170);
OFFSET_ASSERT(fldEmitter, distMax, 172);
OFFSET_ASSERT(fldEmitter, unk94, 176);
OFFSET_ASSERT(fldEmitter, unk96, 178);
OFFSET_ASSERT(fldEmitter, pTarget, 184);
OFFSET_ASSERT(fldEmitter, priority, 192);
OFFSET_ASSERT(fldEmitter, unka4, 196);
OFFSET_ASSERT(fldEmitter, unka8, 200);
OFFSET_ASSERT(fldEmitter, unka9, 201);
OFFSET_ASSERT(fldEmitter, rotY, 208);
OFFSET_ASSERT(fldEmitter, rotZ, 216);
OFFSET_ASSERT(fldEmitter, scale, 224);
OFFSET_ASSERT(fldEmitter, alpha, 232);
OFFSET_ASSERT(fldEmitter, speedX, 240);
OFFSET_ASSERT(fldEmitter, colorRgb, 248);
OFFSET_ASSERT(fldEmitter, blendMode, 256);
OFFSET_ASSERT(fldEmitter, unkd6, 258);
OFFSET_ASSERT(fldEmitter, unkd8, 260);
OFFSET_ASSERT(fldEmitter, loopNum, 264);
OFFSET_ASSERT(fldEmitter, unkde, 266);
OFFSET_ASSERT(fldEmitter, speedY, 272);
OFFSET_ASSERT(fldEmitter, unke8, 280);
OFFSET_ASSERT(fldEmitter, subIdx, 284);
OFFSET_ASSERT(fldEmitter, unk11e_, 286);
OFFSET_ASSERT(fldEmitter, isLoop, 288);
OFFSET_ASSERT(fldEmitter, unkf1, 289);
OFFSET_ASSERT(fldEmitter, cullDist, 296);
OFFSET_ASSERT(fldEmitter, layer, 304);
OFFSET_ASSERT(fldEmitter, fogColor, 312);
OFFSET_ASSERT(fldEmitter, lifeTime, 320);
OFFSET_ASSERT(fldEmitter, pEffect, 328);
OFFSET_ASSERT(fldEmitter, speedZ, 336);
OFFSET_ASSERT(fldEmitter, unk11c, 344);
OFFSET_ASSERT(fldEmitter, unk11e, 346);
OFFSET_ASSERT(fldEmitter, rateNum, 348);
OFFSET_ASSERT(fldEmitter, unk124, 352);
OFFSET_ASSERT(fldEmitter, unk126, 354);
OFFSET_ASSERT(fldEmitter, randSeed, 360);
OFFSET_ASSERT(fldEmitter, spawnRate, 368);
OFFSET_ASSERT(fldEmitter, unk134, 372);
OFFSET_ASSERT(fldEmitter, isEmitting, 376);
OFFSET_ASSERT(fldEmitter, unk139, 377);
OFFSET_ASSERT(fldEmitter, unk13c, 384);
OFFSET_ASSERT(fldEmitter, unk144, 392);
OFFSET_ASSERT(fldEmitter, unk148, 400);
OFFSET_ASSERT(fldEmitter, unk150, 408);
OFFSET_ASSERT(fldEmitter, unk154, 416);
OFFSET_ASSERT(fldEmitter, unk15c, 424);
OFFSET_ASSERT(fldEmitter, unk164, 432);
OFFSET_ASSERT(fldEmitter, unk166, 434);
OFFSET_ASSERT(fldEmitter, unk168, 436);
OFFSET_ASSERT(fldEmitter, unk16c, 440);
OFFSET_ASSERT(fldEmitter, unk16e, 442);
OFFSET_ASSERT(fldEmitter, unk170, 448);
OFFSET_ASSERT(fldEmitter, ttl, 456);
OFFSET_ASSERT(fldEmitter, unk17c, 460);
OFFSET_ASSERT(fldEmitter, isReady, 464);
OFFSET_ASSERT(fldEmitter, unk1d1_, 465);
OFFSET_ASSERT(fldEmitter, variant, 468);
OFFSET_ASSERT(fldEmitter, unk1d8_, 472);
OFFSET_ASSERT(fldEmitter, clipMin, 480);
OFFSET_ASSERT(fldEmitter, lockId, 488);
OFFSET_ASSERT(fldEmitter, isFlipped, 492);
OFFSET_ASSERT(fldEmitter, unk1ed, 493);
OFFSET_ASSERT(fldEmitter, unk1c8, 536);
OFFSET_ASSERT(fldEmitter, unk1d0, 544);
OFFSET_ASSERT(fldEmitter, unk1d1, 545);
OFFSET_ASSERT(fldEmitter, unk1d4, 548);
OFFSET_ASSERT(fldEmitter, unk1d8, 552);
OFFSET_ASSERT(fldEmitter, unk1e0, 560);
OFFSET_ASSERT(fldEmitter, unk1e8, 568);
OFFSET_ASSERT(fldEmitter, unk1ec, 572);

/// Size 0x8.
class fldFugouQuestionOwner_tag
{
public:
    virtual ~fldFugouQuestionOwner_tag();
};
SIZE_ASSERT(fldFugouQuestionOwner, 8);

/// Size 0x40.
typedef struct fldFugouQuestionWork_tag
{
    s64 index; ///< 0x0
    gameRefListOwner *pOwner; ///< 0x8
    u8 isReady; ///< 0x10
    u8 unk11[3]; ///< 0x11
    s32 selected; ///< 0x14
    s64 pRefObject; ///< 0x18
    fldInputBinding *pBindings; ///< 0x20
    s64 bindingCount; ///< 0x28
    s64 bindingState; ///< 0x30
    gameRefListHandler *pHandler; ///< 0x38
} fldFugouQuestionWork;
SIZE_ASSERT(fldFugouQuestionWork, 64);
OFFSET_ASSERT(fldFugouQuestionWork, index, 0);
OFFSET_ASSERT(fldFugouQuestionWork, pOwner, 8);
OFFSET_ASSERT(fldFugouQuestionWork, isReady, 16);
OFFSET_ASSERT(fldFugouQuestionWork, unk11, 17);
OFFSET_ASSERT(fldFugouQuestionWork, selected, 20);
OFFSET_ASSERT(fldFugouQuestionWork, pRefObject, 24);
OFFSET_ASSERT(fldFugouQuestionWork, pBindings, 32);
OFFSET_ASSERT(fldFugouQuestionWork, bindingCount, 40);
OFFSET_ASSERT(fldFugouQuestionWork, bindingState, 48);
OFFSET_ASSERT(fldFugouQuestionWork, pHandler, 56);

/// Size 0x4.
typedef struct fldInputBinding_tag
{
    s32 handle; ///< 0x0
} fldInputBinding;
SIZE_ASSERT(fldInputBinding, 4);
OFFSET_ASSERT(fldInputBinding, handle, 0);

/// Size 0x11.
typedef struct fldInputListItem_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fldInputListItem;
SIZE_ASSERT(fldInputListItem, 17);
OFFSET_ASSERT(fldInputListItem, unk0, 0);
OFFSET_ASSERT(fldInputListItem, unk10, 16);

/// Size 0x8.
typedef struct itfMenuCursorEntryD_tag
{
    _055B979D277805594691668546E814ED sortKey; ///< 0x0
} itfMenuCursorEntryD;
SIZE_ASSERT(itfMenuCursorEntryD, 8);
OFFSET_ASSERT(itfMenuCursorEntryD, sortKey, 0);

/// Size 0x8.
typedef struct itfMenuCursorEntry_tag
{
    _055B979D277805594691668546E814ED sortKey; ///< 0x0
} itfMenuCursorEntry;
SIZE_ASSERT(itfMenuCursorEntry, 8);
OFFSET_ASSERT(itfMenuCursorEntry, sortKey, 0);

/// Size 0x8.
typedef struct itfMenuCursorEntryB_tag
{
    _055B979D277805594691668546E814ED sortKey; ///< 0x0
} itfMenuCursorEntryB;
SIZE_ASSERT(itfMenuCursorEntryB, 8);
OFFSET_ASSERT(itfMenuCursorEntryB, sortKey, 0);

/// Size 0x8.
typedef struct itfMenuCursorEntryC_tag
{
    _055B979D277805594691668546E814ED sortKey; ///< 0x0
} itfMenuCursorEntryC;
SIZE_ASSERT(itfMenuCursorEntryC, 8);
OFFSET_ASSERT(itfMenuCursorEntryC, sortKey, 0);

/// Size 0x2C0.
typedef struct fldMenuCursor_tag
{
    u8 unk0[8]; ///< 0x0
    itfMenuCursorEntryD entryD; ///< 0x8
    u8 unk10[128]; ///< 0x10
    s32 entryCount; ///< 0x90
    u8 unk94[12]; ///< 0x94
    itfMenuCursorEntry entryA; ///< 0xA0
    u8 unka8[160]; ///< 0xA8
    s32 entryCountB; ///< 0x148
    u8 unk14c[12]; ///< 0x14C
    itfMenuCursorEntryB entryB; ///< 0x158
    u8 unk160[160]; ///< 0x160
    s32 entryCountC; ///< 0x200
    u8 unk204[12]; ///< 0x204
    itfMenuCursorEntryC entryC; ///< 0x210
    u8 unk218[160]; ///< 0x218
    s32 entryCountD; ///< 0x2B8
    u8 unk2bc[4]; ///< 0x2BC
} fldMenuCursor;
SIZE_ASSERT(fldMenuCursor, 704);
OFFSET_ASSERT(fldMenuCursor, unk0, 0);
OFFSET_ASSERT(fldMenuCursor, entryD, 8);
OFFSET_ASSERT(fldMenuCursor, unk10, 16);
OFFSET_ASSERT(fldMenuCursor, entryCount, 144);
OFFSET_ASSERT(fldMenuCursor, unk94, 148);
OFFSET_ASSERT(fldMenuCursor, entryA, 160);
OFFSET_ASSERT(fldMenuCursor, unka8, 168);
OFFSET_ASSERT(fldMenuCursor, entryCountB, 328);
OFFSET_ASSERT(fldMenuCursor, unk14c, 332);
OFFSET_ASSERT(fldMenuCursor, entryB, 344);
OFFSET_ASSERT(fldMenuCursor, unk160, 352);
OFFSET_ASSERT(fldMenuCursor, entryCountC, 512);
OFFSET_ASSERT(fldMenuCursor, unk204, 516);
OFFSET_ASSERT(fldMenuCursor, entryC, 528);
OFFSET_ASSERT(fldMenuCursor, unk218, 536);
OFFSET_ASSERT(fldMenuCursor, entryCountD, 696);
OFFSET_ASSERT(fldMenuCursor, unk2bc, 700);

/// Size 0x3B60.
typedef struct fldMenuLabelWork_tag
{
    u8 unk0[13928]; ///< 0x0
    f32 posX; ///< 0x3668
    f32 posY; ///< 0x366C
    u8 unk3670[20]; ///< 0x3670
    s32 drawFlags; ///< 0x3684
    u8 unk3688[208]; ///< 0x3688
    f32 shiftX; ///< 0x3758
    f32 shiftY; ///< 0x375C
    u8 unk3760[20]; ///< 0x3760
    s32 lineFlags; ///< 0x3774
    u8 unk3778[248]; ///< 0x3778
    f32 glyphX; ///< 0x3870
    f32 glyphY; ///< 0x3874
    u8 unk3878[32]; ///< 0x3878
    f32 lineX; ///< 0x3898
    f32 lineY; ///< 0x389C
    u8 unk38a0[32]; ///< 0x38A0
    f32 tabX; ///< 0x38C0
    f32 tabY; ///< 0x38C4
    u8 unk38c8[72]; ///< 0x38C8
    f32 charX; ///< 0x3910
    f32 charY; ///< 0x3914
    u8 unk3918[32]; ///< 0x3918
    f32 wordX; ///< 0x3938
    f32 wordY; ///< 0x393C
    u8 unk3940[72]; ///< 0x3940
    f32 boxX; ///< 0x3988
    f32 boxY; ///< 0x398C
    u8 unk3990[20]; ///< 0x3990
    s32 pageFlags; ///< 0x39A4
    u8 unk39a8[8]; ///< 0x39A8
    f32 innerX; ///< 0x39B0
    f32 innerY; ///< 0x39B4
    u8 unk39b8[20]; ///< 0x39B8
    s32 frameFlags; ///< 0x39CC
    u8 unk39d0[360]; ///< 0x39D0
    s32 index; ///< 0x3B38
    u8 unk3b3c[4]; ///< 0x3B3C
    f32 rubyX; ///< 0x3B40
    f32 rubyY; ///< 0x3B44
    u8 unk3b48[20]; ///< 0x3B48
    s32 clipFlags; ///< 0x3B5C
} fldMenuLabelWork;
SIZE_ASSERT(fldMenuLabelWork, 15200);
OFFSET_ASSERT(fldMenuLabelWork, unk0, 0);
OFFSET_ASSERT(fldMenuLabelWork, posX, 13928);
OFFSET_ASSERT(fldMenuLabelWork, posY, 13932);
OFFSET_ASSERT(fldMenuLabelWork, unk3670, 13936);
OFFSET_ASSERT(fldMenuLabelWork, drawFlags, 13956);
OFFSET_ASSERT(fldMenuLabelWork, unk3688, 13960);
OFFSET_ASSERT(fldMenuLabelWork, shiftX, 14168);
OFFSET_ASSERT(fldMenuLabelWork, shiftY, 14172);
OFFSET_ASSERT(fldMenuLabelWork, unk3760, 14176);
OFFSET_ASSERT(fldMenuLabelWork, lineFlags, 14196);
OFFSET_ASSERT(fldMenuLabelWork, unk3778, 14200);
OFFSET_ASSERT(fldMenuLabelWork, glyphX, 14448);
OFFSET_ASSERT(fldMenuLabelWork, glyphY, 14452);
OFFSET_ASSERT(fldMenuLabelWork, unk3878, 14456);
OFFSET_ASSERT(fldMenuLabelWork, lineX, 14488);
OFFSET_ASSERT(fldMenuLabelWork, lineY, 14492);
OFFSET_ASSERT(fldMenuLabelWork, unk38a0, 14496);
OFFSET_ASSERT(fldMenuLabelWork, tabX, 14528);
OFFSET_ASSERT(fldMenuLabelWork, tabY, 14532);
OFFSET_ASSERT(fldMenuLabelWork, unk38c8, 14536);
OFFSET_ASSERT(fldMenuLabelWork, charX, 14608);
OFFSET_ASSERT(fldMenuLabelWork, charY, 14612);
OFFSET_ASSERT(fldMenuLabelWork, unk3918, 14616);
OFFSET_ASSERT(fldMenuLabelWork, wordX, 14648);
OFFSET_ASSERT(fldMenuLabelWork, wordY, 14652);
OFFSET_ASSERT(fldMenuLabelWork, unk3940, 14656);
OFFSET_ASSERT(fldMenuLabelWork, boxX, 14728);
OFFSET_ASSERT(fldMenuLabelWork, boxY, 14732);
OFFSET_ASSERT(fldMenuLabelWork, unk3990, 14736);
OFFSET_ASSERT(fldMenuLabelWork, pageFlags, 14756);
OFFSET_ASSERT(fldMenuLabelWork, unk39a8, 14760);
OFFSET_ASSERT(fldMenuLabelWork, innerX, 14768);
OFFSET_ASSERT(fldMenuLabelWork, innerY, 14772);
OFFSET_ASSERT(fldMenuLabelWork, unk39b8, 14776);
OFFSET_ASSERT(fldMenuLabelWork, frameFlags, 14796);
OFFSET_ASSERT(fldMenuLabelWork, unk39d0, 14800);
OFFSET_ASSERT(fldMenuLabelWork, index, 15160);
OFFSET_ASSERT(fldMenuLabelWork, unk3b3c, 15164);
OFFSET_ASSERT(fldMenuLabelWork, rubyX, 15168);
OFFSET_ASSERT(fldMenuLabelWork, rubyY, 15172);
OFFSET_ASSERT(fldMenuLabelWork, unk3b48, 15176);
OFFSET_ASSERT(fldMenuLabelWork, clipFlags, 15196);

/// Size 0x28.
typedef struct fldMenuPanelWork_tag
{
    u8 unk0[32]; ///< 0x0
    fldPersonaStatusPanelState *pPanelState; ///< 0x20
} fldMenuPanelWork;
SIZE_ASSERT(fldMenuPanelWork, 40);
OFFSET_ASSERT(fldMenuPanelWork, unk0, 0);
OFFSET_ASSERT(fldMenuPanelWork, pPanelState, 32);

/// Size 0x10.
typedef struct fldMenuQuadShadowIndexes_tag
{
    s32 idxTopLeft; ///< 0x0
    s32 idxTopRight; ///< 0x4
    s32 idxBottomLeft; ///< 0x8
    s32 idxBottomRight; ///< 0xC
} fldMenuQuadShadowIndexes;
SIZE_ASSERT(fldMenuQuadShadowIndexes, 16);
OFFSET_ASSERT(fldMenuQuadShadowIndexes, idxTopLeft, 0);
OFFSET_ASSERT(fldMenuQuadShadowIndexes, idxTopRight, 4);
OFFSET_ASSERT(fldMenuQuadShadowIndexes, idxBottomLeft, 8);
OFFSET_ASSERT(fldMenuQuadShadowIndexes, idxBottomRight, 12);

/// Size 0x5F8.
typedef struct fldMenuTaskContext_tag
{
    u8 unk0[1524]; ///< 0x0
    s32 timer; ///< 0x5F4
} fldMenuTaskContext;
SIZE_ASSERT(fldMenuTaskContext, 1528);
OFFSET_ASSERT(fldMenuTaskContext, unk0, 0);
OFFSET_ASSERT(fldMenuTaskContext, timer, 1524);

/// Size 0x88.
typedef struct fldMissionAcceEntry_tag
{
    s32 state; ///< 0x0
    s32 id; ///< 0x4
    u32 listKey; ///< 0x8
    u32 cardId; ///< 0xC
    s8 uvData; ///< 0x10
    u8 unk11[3]; ///< 0x11
    s32 revoStat; ///< 0x14
    s8 superRemain; ///< 0x18
    s8 wildFinish; ///< 0x19
    s8 lastTwice; ///< 0x1A
    s8 haveCard; ///< 0x1B
    s32 nextCard; ///< 0x1C
    u32 otherCard; ///< 0x20
    s32 nextCardTwo; ///< 0x24
    u32 nextCardThree; ///< 0x28
    s8 jokerKind; ///< 0x2C
    u8 unk2d[87]; ///< 0x2D
    s32 value; ///< 0x84
} fldMissionAcceEntry;
SIZE_ASSERT(fldMissionAcceEntry, 136);
OFFSET_ASSERT(fldMissionAcceEntry, state, 0);
OFFSET_ASSERT(fldMissionAcceEntry, id, 4);
OFFSET_ASSERT(fldMissionAcceEntry, listKey, 8);
OFFSET_ASSERT(fldMissionAcceEntry, cardId, 12);
OFFSET_ASSERT(fldMissionAcceEntry, uvData, 16);
OFFSET_ASSERT(fldMissionAcceEntry, unk11, 17);
OFFSET_ASSERT(fldMissionAcceEntry, revoStat, 20);
OFFSET_ASSERT(fldMissionAcceEntry, superRemain, 24);
OFFSET_ASSERT(fldMissionAcceEntry, wildFinish, 25);
OFFSET_ASSERT(fldMissionAcceEntry, lastTwice, 26);
OFFSET_ASSERT(fldMissionAcceEntry, haveCard, 27);
OFFSET_ASSERT(fldMissionAcceEntry, nextCard, 28);
OFFSET_ASSERT(fldMissionAcceEntry, otherCard, 32);
OFFSET_ASSERT(fldMissionAcceEntry, nextCardTwo, 36);
OFFSET_ASSERT(fldMissionAcceEntry, nextCardThree, 40);
OFFSET_ASSERT(fldMissionAcceEntry, jokerKind, 44);
OFFSET_ASSERT(fldMissionAcceEntry, unk2d, 45);
OFFSET_ASSERT(fldMissionAcceEntry, value, 132);

/// Size 0x78.
typedef struct fldMissionAcceTimerSet_tag
{
    u8 unk0[80]; ///< 0x0
    s32 timerFirst; ///< 0x50
    s32 timerSecond; ///< 0x54
    s32 timerThird; ///< 0x58
    s32 timerFourth; ///< 0x5C
    s32 timerFifth; ///< 0x60
    s32 timerSixth; ///< 0x64
    s32 timerSeventh; ///< 0x68
    s32 timerEighth; ///< 0x6C
    s32 timerNinth; ///< 0x70
    s32 timerTenth; ///< 0x74
} fldMissionAcceTimerSet;
SIZE_ASSERT(fldMissionAcceTimerSet, 120);
OFFSET_ASSERT(fldMissionAcceTimerSet, unk0, 0);
OFFSET_ASSERT(fldMissionAcceTimerSet, timerFirst, 80);
OFFSET_ASSERT(fldMissionAcceTimerSet, timerSecond, 84);
OFFSET_ASSERT(fldMissionAcceTimerSet, timerThird, 88);
OFFSET_ASSERT(fldMissionAcceTimerSet, timerFourth, 92);
OFFSET_ASSERT(fldMissionAcceTimerSet, timerFifth, 96);
OFFSET_ASSERT(fldMissionAcceTimerSet, timerSixth, 100);
OFFSET_ASSERT(fldMissionAcceTimerSet, timerSeventh, 104);
OFFSET_ASSERT(fldMissionAcceTimerSet, timerEighth, 108);
OFFSET_ASSERT(fldMissionAcceTimerSet, timerNinth, 112);
OFFSET_ASSERT(fldMissionAcceTimerSet, timerTenth, 116);

/// Size 0xC.
typedef struct fldModelInfoList_tag
{
    u32 menuId; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s32 index; ///< 0x8
} fldModelInfoList;
SIZE_ASSERT(fldModelInfoList, 12);
OFFSET_ASSERT(fldModelInfoList, menuId, 0);
OFFSET_ASSERT(fldModelInfoList, unk4, 4);
OFFSET_ASSERT(fldModelInfoList, index, 8);

/// Size 0x1B0.
typedef struct fldParticleState_tag
{
    s32 flags; ///< 0x0
    s16 step; ///< 0x4
    s16 frame; ///< 0x6
    s16 phase; ///< 0x8
    s16 tick; ///< 0xA
    s16 rate; ///< 0xC
    s16 lod; ///< 0xE
    s64 emitPos; ///< 0x10
    s64 emitRate; ///< 0x18
    s64 emitCount; ///< 0x20
    s64 emitRange; ///< 0x28
    s32 mode; ///< 0x30
    u8 unk34[4]; ///< 0x34
    s8 isEnabled; ///< 0x38
    u8 unk39[43]; ///< 0x39
    s32 timer; ///< 0x64
    s8 isPaused; ///< 0x68
    u8 unk69[27]; ///< 0x69
    s32 loopCount; ///< 0x84
    s64 pivot; ///< 0x88
    s8 layerIdx; ///< 0x90
    u8 unk91[3]; ///< 0x91
    s32 scale; ///< 0x94
    s64 lastPos; ///< 0x98
    s32 cfgIdx; ///< 0xA0
    s8 blendMode; ///< 0xA4
    u8 unka5[3]; ///< 0xA5
    s8 isVisible; ///< 0xA8
    u8 unka9[15]; ///< 0xA9
    s64 lifeTime; ///< 0xB8
    s32 poolId; ///< 0xC0
    u8 unkc4[4]; ///< 0xC4
    s64 velBase; ///< 0xC8
    s64 scaleXY; ///< 0xD0
    u8 unkd8[4]; ///< 0xD8
    s32 alpha; ///< 0xDC
    s64 anchor; ///< 0xE0
    s64 slot; ///< 0xE8
    s64 seed; ///< 0xF0
    u8 unkf8[4]; ///< 0xF8
    s32 lastIdx; ///< 0xFC
    s64 emitter; ///< 0x100
    s64 curPos; ///< 0x108
    s64 prevPos; ///< 0x110
    s64 nextPos; ///< 0x118
    s32 stepCount; ///< 0x120
    u8 unk124[4]; ///< 0x124
    s64 rangeMin; ///< 0x128
    s64 rangeMax; ///< 0x130
    s64 offsetX; ///< 0x138
    s64 offsetY; ///< 0x140
    s64 offsetZ; ///< 0x148
    s64 offsetW; ///< 0x150
    s64 linkNext; ///< 0x158
    s64 linkPrev; ///< 0x160
    u8 unk168[4]; ///< 0x168
    s32 activeNum; ///< 0x16C
    u8 unk170[4]; ///< 0x170
    s32 spawnNum; ///< 0x174
    u8 unk178[4]; ///< 0x178
    s8 isLooped; ///< 0x17C
    u8 unk17d[3]; ///< 0x17D
    s64 ownerId; ///< 0x180
    s64 targetId; ///< 0x188
    s32 groupId; ///< 0x190
    f32 paramMin; ///< 0x194
    f32 field_198; ///< 0x198
    s32 fadeTime; ///< 0x19C
    s64 randomXY; ///< 0x1A0
    s64 clearBuf; ///< 0x1A8
} fldParticleState;
SIZE_ASSERT(fldParticleState, 432);
OFFSET_ASSERT(fldParticleState, flags, 0);
OFFSET_ASSERT(fldParticleState, step, 4);
OFFSET_ASSERT(fldParticleState, frame, 6);
OFFSET_ASSERT(fldParticleState, phase, 8);
OFFSET_ASSERT(fldParticleState, tick, 10);
OFFSET_ASSERT(fldParticleState, rate, 12);
OFFSET_ASSERT(fldParticleState, lod, 14);
OFFSET_ASSERT(fldParticleState, emitPos, 16);
OFFSET_ASSERT(fldParticleState, emitRate, 24);
OFFSET_ASSERT(fldParticleState, emitCount, 32);
OFFSET_ASSERT(fldParticleState, emitRange, 40);
OFFSET_ASSERT(fldParticleState, mode, 48);
OFFSET_ASSERT(fldParticleState, unk34, 52);
OFFSET_ASSERT(fldParticleState, isEnabled, 56);
OFFSET_ASSERT(fldParticleState, unk39, 57);
OFFSET_ASSERT(fldParticleState, timer, 100);
OFFSET_ASSERT(fldParticleState, isPaused, 104);
OFFSET_ASSERT(fldParticleState, unk69, 105);
OFFSET_ASSERT(fldParticleState, loopCount, 132);
OFFSET_ASSERT(fldParticleState, pivot, 136);
OFFSET_ASSERT(fldParticleState, layerIdx, 144);
OFFSET_ASSERT(fldParticleState, unk91, 145);
OFFSET_ASSERT(fldParticleState, scale, 148);
OFFSET_ASSERT(fldParticleState, lastPos, 152);
OFFSET_ASSERT(fldParticleState, cfgIdx, 160);
OFFSET_ASSERT(fldParticleState, blendMode, 164);
OFFSET_ASSERT(fldParticleState, unka5, 165);
OFFSET_ASSERT(fldParticleState, isVisible, 168);
OFFSET_ASSERT(fldParticleState, unka9, 169);
OFFSET_ASSERT(fldParticleState, lifeTime, 184);
OFFSET_ASSERT(fldParticleState, poolId, 192);
OFFSET_ASSERT(fldParticleState, unkc4, 196);
OFFSET_ASSERT(fldParticleState, velBase, 200);
OFFSET_ASSERT(fldParticleState, scaleXY, 208);
OFFSET_ASSERT(fldParticleState, unkd8, 216);
OFFSET_ASSERT(fldParticleState, alpha, 220);
OFFSET_ASSERT(fldParticleState, anchor, 224);
OFFSET_ASSERT(fldParticleState, slot, 232);
OFFSET_ASSERT(fldParticleState, seed, 240);
OFFSET_ASSERT(fldParticleState, unkf8, 248);
OFFSET_ASSERT(fldParticleState, lastIdx, 252);
OFFSET_ASSERT(fldParticleState, emitter, 256);
OFFSET_ASSERT(fldParticleState, curPos, 264);
OFFSET_ASSERT(fldParticleState, prevPos, 272);
OFFSET_ASSERT(fldParticleState, nextPos, 280);
OFFSET_ASSERT(fldParticleState, stepCount, 288);
OFFSET_ASSERT(fldParticleState, unk124, 292);
OFFSET_ASSERT(fldParticleState, rangeMin, 296);
OFFSET_ASSERT(fldParticleState, rangeMax, 304);
OFFSET_ASSERT(fldParticleState, offsetX, 312);
OFFSET_ASSERT(fldParticleState, offsetY, 320);
OFFSET_ASSERT(fldParticleState, offsetZ, 328);
OFFSET_ASSERT(fldParticleState, offsetW, 336);
OFFSET_ASSERT(fldParticleState, linkNext, 344);
OFFSET_ASSERT(fldParticleState, linkPrev, 352);
OFFSET_ASSERT(fldParticleState, unk168, 360);
OFFSET_ASSERT(fldParticleState, activeNum, 364);
OFFSET_ASSERT(fldParticleState, unk170, 368);
OFFSET_ASSERT(fldParticleState, spawnNum, 372);
OFFSET_ASSERT(fldParticleState, unk178, 376);
OFFSET_ASSERT(fldParticleState, isLooped, 380);
OFFSET_ASSERT(fldParticleState, unk17d, 381);
OFFSET_ASSERT(fldParticleState, ownerId, 384);
OFFSET_ASSERT(fldParticleState, targetId, 392);
OFFSET_ASSERT(fldParticleState, groupId, 400);
OFFSET_ASSERT(fldParticleState, paramMin, 404);
OFFSET_ASSERT(fldParticleState, field_198, 408);
OFFSET_ASSERT(fldParticleState, fadeTime, 412);
OFFSET_ASSERT(fldParticleState, randomXY, 416);
OFFSET_ASSERT(fldParticleState, clearBuf, 424);

/// Size 0x20.
typedef struct fldRefListHandlerLink_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pFnGetBinding; ///< 0x10
    s64 pFnRelease; ///< 0x18
} fldRefListHandlerLink;
SIZE_ASSERT(fldRefListHandlerLink, 32);
OFFSET_ASSERT(fldRefListHandlerLink, unk0, 0);
OFFSET_ASSERT(fldRefListHandlerLink, pFnGetBinding, 16);
OFFSET_ASSERT(fldRefListHandlerLink, pFnRelease, 24);

/// Size 0x20.
typedef struct fldRefListOwnerSlot_tag
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
} fldRefListOwnerSlot;
SIZE_ASSERT(fldRefListOwnerSlot, 32);
OFFSET_ASSERT(fldRefListOwnerSlot, unk0, 0);
OFFSET_ASSERT(fldRefListOwnerSlot, unk18, 24);

/// Size 0x481A8.
typedef struct fldScene_tag
{
    s64 pNode; ///< 0x0
    s64 pOwner; ///< 0x8
    u8 unk10[4]; ///< 0x10
    u8 pad_14[4]; ///< 0x14
    s64 unk14; ///< 0x18
    u8 unk1c[4]; ///< 0x20
    s16 state; ///< 0x24
    s8 isActive; ///< 0x26
    u8 unk27[1]; ///< 0x27
    s16 unk24; ///< 0x28
    u8 unk26[1490]; ///< 0x2A
    s32 tableIndex; ///< 0x5FC
    s32 tableSet; ///< 0x600
    u8 unk600[293572]; ///< 0x604
    fldParticleState *pSubState; ///< 0x480C8
    u8 unk480d0[128]; ///< 0x480D0
    utlListCtrlWork_s listCtrlWork; ///< 0x48150
    u8 unk4818c[24]; ///< 0x4818C
    u8 pad_481a4[4]; ///< 0x481A4
} fldScene;
SIZE_ASSERT(fldScene, 295336);
OFFSET_ASSERT(fldScene, pNode, 0);
OFFSET_ASSERT(fldScene, pOwner, 8);
OFFSET_ASSERT(fldScene, unk10, 16);
OFFSET_ASSERT(fldScene, unk14, 24);
OFFSET_ASSERT(fldScene, unk1c, 32);
OFFSET_ASSERT(fldScene, state, 36);
OFFSET_ASSERT(fldScene, isActive, 38);
OFFSET_ASSERT(fldScene, unk27, 39);
OFFSET_ASSERT(fldScene, unk24, 40);
OFFSET_ASSERT(fldScene, unk26, 42);
OFFSET_ASSERT(fldScene, tableIndex, 1532);
OFFSET_ASSERT(fldScene, tableSet, 1536);
OFFSET_ASSERT(fldScene, unk600, 1540);
OFFSET_ASSERT(fldScene, pSubState, 295112);
OFFSET_ASSERT(fldScene, unk480d0, 295120);
OFFSET_ASSERT(fldScene, listCtrlWork, 295248);
OFFSET_ASSERT(fldScene, unk4818c, 295308);

/// Size 0x28.
typedef struct fldSubCurveNode_tag
{
    s32 id; ///< 0x0
    s32 groupId; ///< 0x4
    s32 slotId; ///< 0x8
    u8 unkc[12]; ///< 0xC
    fldNpcList_t npcList; ///< 0x18
    u8 unk20[4]; ///< 0x20
    f32 tolerance; ///< 0x24
} fldSubCurveNode;
SIZE_ASSERT(fldSubCurveNode, 40);
OFFSET_ASSERT(fldSubCurveNode, id, 0);
OFFSET_ASSERT(fldSubCurveNode, groupId, 4);
OFFSET_ASSERT(fldSubCurveNode, slotId, 8);
OFFSET_ASSERT(fldSubCurveNode, unkc, 12);
OFFSET_ASSERT(fldSubCurveNode, npcList, 24);
OFFSET_ASSERT(fldSubCurveNode, unk20, 32);
OFFSET_ASSERT(fldSubCurveNode, tolerance, 36);

/// Size 0x8.
typedef struct gameDaifugouCallback_tag
{
    fldDaifugouCallbackSlot *pSlot; ///< 0x0
} gameDaifugouCallback;
SIZE_ASSERT(gameDaifugouCallback, 8);
OFFSET_ASSERT(gameDaifugouCallback, pSlot, 0);

/// Size 0x11.
typedef struct gameDaifugouState_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} gameDaifugouState;
SIZE_ASSERT(gameDaifugouState, 17);
OFFSET_ASSERT(gameDaifugouState, unk0, 0);
OFFSET_ASSERT(gameDaifugouState, unk10, 16);

/// Size 0x40.
class gameDaifugouTable
{
public:
    gameDaifugouTableOwner *m_pOwner; ///< 0x8
    utlRefCounted2 *m_pBuffer; ///< 0x10
    gameDaifugouState *m_pState; ///< 0x18
    utlRefCounted2 *m_pRefFirst; ///< 0x20
    gameDaifugouCallback *m_pCallback; ///< 0x28
    utlRefCounted2 *m_pRefSecond; ///< 0x30
    utlRefCounted2 *m_pRefThird; ///< 0x38

    virtual u32 *dtor();
    virtual void Destroy();
    virtual void *GetData();
    ~gameDaifugouTable();
};
SIZE_ASSERT(gameDaifugouTable, 64);
OFFSET_ASSERT(gameDaifugouTable, m_pOwner, 8);
OFFSET_ASSERT(gameDaifugouTable, m_pBuffer, 16);
OFFSET_ASSERT(gameDaifugouTable, m_pState, 24);
OFFSET_ASSERT(gameDaifugouTable, m_pRefFirst, 32);
OFFSET_ASSERT(gameDaifugouTable, m_pCallback, 40);
OFFSET_ASSERT(gameDaifugouTable, m_pRefSecond, 48);
OFFSET_ASSERT(gameDaifugouTable, m_pRefThird, 56);

/// Size 0x8.
typedef struct gameDaifugouTableOwner_tag
{
    fldDaifugouTableOwnerSlot *pSlot; ///< 0x0
} gameDaifugouTableOwner;
SIZE_ASSERT(gameDaifugouTableOwner, 8);
OFFSET_ASSERT(gameDaifugouTableOwner, pSlot, 0);

/// Size 0x40.
class gameDaifugouTable_tag
{
public:
    gameDaifugouTableOwner *m_pOwner; ///< 0x8
    s64 pRefMain; ///< 0x10
    gameDaifugouState *pState; ///< 0x18
    s64 pRefSub; ///< 0x20
    gameDaifugouCallback *pCallback; ///< 0x28
    s64 pRefAux; ///< 0x30
    s64 pRefLast; ///< 0x38

    virtual ~gameDaifugouTable_tag();
};
SIZE_ASSERT(gameDaifugouTable_t, 64);
OFFSET_ASSERT(gameDaifugouTable_t, m_pOwner, 8);
OFFSET_ASSERT(gameDaifugouTable_t, pRefMain, 16);
OFFSET_ASSERT(gameDaifugouTable_t, pState, 24);
OFFSET_ASSERT(gameDaifugouTable_t, pRefSub, 32);
OFFSET_ASSERT(gameDaifugouTable_t, pCallback, 40);
OFFSET_ASSERT(gameDaifugouTable_t, pRefAux, 48);
OFFSET_ASSERT(gameDaifugouTable_t, pRefLast, 56);

/// Size 0x8.
class gameFugouCardMenu
{
public:
    virtual ~gameFugouCardMenu();
    gameFugouCardMenu(utlAllocator *a0);
};
SIZE_ASSERT(gameFugouCardMenu, 8);

/// Size 0x8.
class gameFugouCardMenuParam_tag
{
public:
    virtual ~gameFugouCardMenuParam_tag();
};
SIZE_ASSERT(gameFugouCardMenuParam, 8);

/// Size 0x8.
typedef struct gameFugouInputSource_tag
{
    itfFugouInputSlot *pInputSlot; ///< 0x0
} gameFugouInputSource;
SIZE_ASSERT(gameFugouInputSource, 8);
OFFSET_ASSERT(gameFugouInputSource, pInputSlot, 0);

/// Size 0x11.
typedef struct gameFugouKeyList_tag
{
    u8 unk0[16]; ///< 0x0
    u8 isActive; ///< 0x10
} gameFugouKeyList;
SIZE_ASSERT(gameFugouKeyList, 17);
OFFSET_ASSERT(gameFugouKeyList, unk0, 0);
OFFSET_ASSERT(gameFugouKeyList, isActive, 16);

/// Size 0x8.
class gameRefList
{
public:
    virtual ~gameRefList();
};
SIZE_ASSERT(gameRefList, 8);

/// Size 0x8.
typedef struct gameRefListHandler_tag
{
    fldRefListHandlerLink *pLink; ///< 0x0
} gameRefListHandler;
SIZE_ASSERT(gameRefListHandler, 8);
OFFSET_ASSERT(gameRefListHandler, pLink, 0);

/// Size 0x8.
typedef struct gameRefListOwner_tag
{
    fldRefListOwnerSlot *unk0; ///< 0x0
} gameRefListOwner;
SIZE_ASSERT(gameRefListOwner, 8);
OFFSET_ASSERT(gameRefListOwner, unk0, 0);

/// Size 0x30.
typedef struct itfBalloonEntryRest_tag
{
    u8 isActive; ///< 0x0
    u8 unk1[11]; ///< 0x1
    f32 alpha; ///< 0xC
    f32 posX; ///< 0x10
    f32 posY; ///< 0x14
    f32 width; ///< 0x18
    f32 height; ///< 0x1C
    u8 unk20[4]; ///< 0x20
    s32 spriteId; ///< 0x24
    s32 paletteId; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
} itfBalloonEntryRest;
SIZE_ASSERT(itfBalloonEntryRest, 48);
OFFSET_ASSERT(itfBalloonEntryRest, isActive, 0);
OFFSET_ASSERT(itfBalloonEntryRest, unk1, 1);
OFFSET_ASSERT(itfBalloonEntryRest, alpha, 12);
OFFSET_ASSERT(itfBalloonEntryRest, posX, 16);
OFFSET_ASSERT(itfBalloonEntryRest, posY, 20);
OFFSET_ASSERT(itfBalloonEntryRest, width, 24);
OFFSET_ASSERT(itfBalloonEntryRest, height, 28);
OFFSET_ASSERT(itfBalloonEntryRest, unk20, 32);
OFFSET_ASSERT(itfBalloonEntryRest, spriteId, 36);
OFFSET_ASSERT(itfBalloonEntryRest, paletteId, 40);
OFFSET_ASSERT(itfBalloonEntryRest, unk2c, 44);

/// Size 0x1B0.
typedef struct itfBalloonDrawWork_tag
{
    u8 unk0[60]; ///< 0x0
    f32 alpha; ///< 0x3C
    u8 unk40[24]; ///< 0x40
    itfBalloonEntryRest entryRest; ///< 0x58
    u8 unk88[32]; ///< 0x88
    s8 isEnabled; ///< 0xA8
    u8 unka9[255]; ///< 0xA9
    s64 pSpr; ///< 0x1A8
} itfBalloonDrawWork;
SIZE_ASSERT(itfBalloonDrawWork, 432);
OFFSET_ASSERT(itfBalloonDrawWork, unk0, 0);
OFFSET_ASSERT(itfBalloonDrawWork, alpha, 60);
OFFSET_ASSERT(itfBalloonDrawWork, unk40, 64);
OFFSET_ASSERT(itfBalloonDrawWork, entryRest, 88);
OFFSET_ASSERT(itfBalloonDrawWork, unk88, 136);
OFFSET_ASSERT(itfBalloonDrawWork, isEnabled, 168);
OFFSET_ASSERT(itfBalloonDrawWork, unka9, 169);
OFFSET_ASSERT(itfBalloonDrawWork, pSpr, 424);

/// Size 0x24.
typedef struct itfBalloonFrameParam_tag
{
    u8 unk0[12]; ///< 0x0
    f32 scale; ///< 0xC
    f32 posX; ///< 0x10
    f32 posY; ///< 0x14
    u8 unk18[8]; ///< 0x18
    s32 spriteIndex; ///< 0x20
} itfBalloonFrameParam;
SIZE_ASSERT(itfBalloonFrameParam, 36);
OFFSET_ASSERT(itfBalloonFrameParam, unk0, 0);
OFFSET_ASSERT(itfBalloonFrameParam, scale, 12);
OFFSET_ASSERT(itfBalloonFrameParam, posX, 16);
OFFSET_ASSERT(itfBalloonFrameParam, posY, 20);
OFFSET_ASSERT(itfBalloonFrameParam, unk18, 24);
OFFSET_ASSERT(itfBalloonFrameParam, spriteIndex, 32);

/// Size 0x1F8.
typedef struct itfSerifState_tag
{
    u8 unk0[77]; ///< 0x0
    u8 active; ///< 0x4D
    u8 unk4e[2]; ///< 0x4E
    s64 pVoice; ///< 0x50
    s32 voiceId; ///< 0x58
    u8 unk5c[57]; ///< 0x5C
    u8 isPaused; ///< 0x95
    u8 unk96[2]; ///< 0x96
    s64 pSlot; ///< 0x98
    s32 slotIndex; ///< 0xA0
    u8 unka4[57]; ///< 0xA4
    u8 isDone; ///< 0xDD
    u8 unkde[2]; ///< 0xDE
    s64 pEntry; ///< 0xE0
    s32 entryIndex; ///< 0xE8
    u8 unkec[57]; ///< 0xEC
    u8 isSkip; ///< 0x125
    u8 unk126[2]; ///< 0x126
    s64 pParam; ///< 0x128
    s32 paramIndex; ///< 0x130
    u8 unk134[57]; ///< 0x134
    u8 isReady; ///< 0x16D
    u8 unk16e[2]; ///< 0x16E
    s64 pRequest; ///< 0x170
    s32 requestIndex; ///< 0x178
    u8 unk17c[68]; ///< 0x17C
    s64 pWork; ///< 0x1C0
    u8 unk1c8[8]; ///< 0x1C8
    u8 mode; ///< 0x1D0
    u8 unk1d1[7]; ///< 0x1D1
    s32 curIndex; ///< 0x1D8
    u8 lastIndex; ///< 0x1DC
    u8 unk1dd[3]; ///< 0x1DD
    s32 flags; ///< 0x1E0
    u8 pad_1e4[4]; ///< 0x1E4
    s64 enabled; ///< 0x1E8
    u8 unk1ec; ///< 0x1F0
    u8 pad_1f1[7]; ///< 0x1F1
} itfSerifState;
SIZE_ASSERT(itfSerifState, 504);
OFFSET_ASSERT(itfSerifState, unk0, 0);
OFFSET_ASSERT(itfSerifState, active, 77);
OFFSET_ASSERT(itfSerifState, unk4e, 78);
OFFSET_ASSERT(itfSerifState, pVoice, 80);
OFFSET_ASSERT(itfSerifState, voiceId, 88);
OFFSET_ASSERT(itfSerifState, unk5c, 92);
OFFSET_ASSERT(itfSerifState, isPaused, 149);
OFFSET_ASSERT(itfSerifState, unk96, 150);
OFFSET_ASSERT(itfSerifState, pSlot, 152);
OFFSET_ASSERT(itfSerifState, slotIndex, 160);
OFFSET_ASSERT(itfSerifState, unka4, 164);
OFFSET_ASSERT(itfSerifState, isDone, 221);
OFFSET_ASSERT(itfSerifState, unkde, 222);
OFFSET_ASSERT(itfSerifState, pEntry, 224);
OFFSET_ASSERT(itfSerifState, entryIndex, 232);
OFFSET_ASSERT(itfSerifState, unkec, 236);
OFFSET_ASSERT(itfSerifState, isSkip, 293);
OFFSET_ASSERT(itfSerifState, unk126, 294);
OFFSET_ASSERT(itfSerifState, pParam, 296);
OFFSET_ASSERT(itfSerifState, paramIndex, 304);
OFFSET_ASSERT(itfSerifState, unk134, 308);
OFFSET_ASSERT(itfSerifState, isReady, 365);
OFFSET_ASSERT(itfSerifState, unk16e, 366);
OFFSET_ASSERT(itfSerifState, pRequest, 368);
OFFSET_ASSERT(itfSerifState, requestIndex, 376);
OFFSET_ASSERT(itfSerifState, unk17c, 380);
OFFSET_ASSERT(itfSerifState, pWork, 448);
OFFSET_ASSERT(itfSerifState, unk1c8, 456);
OFFSET_ASSERT(itfSerifState, mode, 464);
OFFSET_ASSERT(itfSerifState, unk1d1, 465);
OFFSET_ASSERT(itfSerifState, curIndex, 472);
OFFSET_ASSERT(itfSerifState, lastIndex, 476);
OFFSET_ASSERT(itfSerifState, unk1dd, 477);
OFFSET_ASSERT(itfSerifState, flags, 480);
OFFSET_ASSERT(itfSerifState, enabled, 488);
OFFSET_ASSERT(itfSerifState, unk1ec, 496);

/// Size 0x70.
typedef struct itfBustupSlotEntry_tag
{
    s64 pSprTex; ///< 0x0
    s64 pTex; ///< 0x8
    s64 pMovieArg; ///< 0x10
    s64 pName; ///< 0x18
    s64 pPose; ///< 0x20
    s64 pBone; ///< 0x28
    s64 pCamera; ///< 0x30
    s64 pLight; ///< 0x38
    s64 pShadow; ///< 0x40
    s64 pMask; ///< 0x48
    s64 pOverlay; ///< 0x50
    s64 pEffect; ///< 0x58
    s64 pTail; ///< 0x60
    s32 slotIdx; ///< 0x68
    s32 nextIdx; ///< 0x6C
} itfBustupSlotEntry;
SIZE_ASSERT(itfBustupSlotEntry, 112);
OFFSET_ASSERT(itfBustupSlotEntry, pSprTex, 0);
OFFSET_ASSERT(itfBustupSlotEntry, pTex, 8);
OFFSET_ASSERT(itfBustupSlotEntry, pMovieArg, 16);
OFFSET_ASSERT(itfBustupSlotEntry, pName, 24);
OFFSET_ASSERT(itfBustupSlotEntry, pPose, 32);
OFFSET_ASSERT(itfBustupSlotEntry, pBone, 40);
OFFSET_ASSERT(itfBustupSlotEntry, pCamera, 48);
OFFSET_ASSERT(itfBustupSlotEntry, pLight, 56);
OFFSET_ASSERT(itfBustupSlotEntry, pShadow, 64);
OFFSET_ASSERT(itfBustupSlotEntry, pMask, 72);
OFFSET_ASSERT(itfBustupSlotEntry, pOverlay, 80);
OFFSET_ASSERT(itfBustupSlotEntry, pEffect, 88);
OFFSET_ASSERT(itfBustupSlotEntry, pTail, 96);
OFFSET_ASSERT(itfBustupSlotEntry, slotIdx, 104);
OFFSET_ASSERT(itfBustupSlotEntry, nextIdx, 108);

/// Size 0x4CB10.
typedef struct itfBustupInitWork_tag
{
    u8 unk0[1920]; ///< 0x0
    itfSerifState serifState; ///< 0x780
    u8 unk978[290616]; ///< 0x978
    u8 faderTable; ///< 0x478B0
    u8 unk478b1[671]; ///< 0x478B1
    s64 resHandle; ///< 0x47B50
    s64 resTimer; ///< 0x47B58
    s64 resState; ///< 0x47B60
    s64 resCount; ///< 0x47B68
    u8 unk47b70[8]; ///< 0x47B70
    s64 eyeHandle; ///< 0x47B78
    s64 eyeTimer; ///< 0x47B80
    s64 eyeState; ///< 0x47B88
    s64 eyeCount; ///< 0x47B90
    u8 unk47b98[8]; ///< 0x47B98
    s64 mouthHandle; ///< 0x47BA0
    s64 mouthTimer; ///< 0x47BA8
    s64 mouthState; ///< 0x47BB0
    s64 mouthCount; ///< 0x47BB8
    u8 unk47bc0[8]; ///< 0x47BC0
    s64 browHandle; ///< 0x47BC8
    s64 browTimer; ///< 0x47BD0
    s64 browState; ///< 0x47BD8
    s64 browCount; ///< 0x47BE0
    u8 unk47be8[8]; ///< 0x47BE8
    s64 cheekHandle; ///< 0x47BF0
    s64 cheekTimer; ///< 0x47BF8
    s64 cheekState; ///< 0x47C00
    s64 cheekCount; ///< 0x47C08
    u8 unk47c10[8]; ///< 0x47C10
    s64 hairHandle; ///< 0x47C18
    s64 hairTimer; ///< 0x47C20
    s64 hairState; ///< 0x47C28
    s64 hairCount; ///< 0x47C30
    u8 unk47c38[8]; ///< 0x47C38
    s64 bodyHandle; ///< 0x47C40
    s64 bodyTimer; ///< 0x47C48
    s64 bodyState; ///< 0x47C50
    s64 bodyCount; ///< 0x47C58
    u8 unk47c60[8]; ///< 0x47C60
    s64 capHandle; ///< 0x47C68
    s64 capTimer; ///< 0x47C70
    s64 capState; ///< 0x47C78
    s64 capCount; ///< 0x47C80
    u8 unk47c88[8]; ///< 0x47C88
    s64 tailHandle; ///< 0x47C90
    s64 tailTimer; ///< 0x47C98
    s64 tailState; ///< 0x47CA0
    s64 tailCount; ///< 0x47CA8
    u8 unk47cb0[8]; ///< 0x47CB0
    s64 sleeveHandle; ///< 0x47CB8
    s64 sleeveTimer; ///< 0x47CC0
    s64 sleeveState; ///< 0x47CC8
    s64 sleeveCount; ///< 0x47CD0
    u8 unk47cd8[8]; ///< 0x47CD8
    s64 skirtHandle; ///< 0x47CE0
    s64 skirtTimer; ///< 0x47CE8
    s64 skirtState; ///< 0x47CF0
    s64 skirtCount; ///< 0x47CF8
    u8 unk47d00[8]; ///< 0x47D00
    s64 ribbonHandle; ///< 0x47D08
    s64 ribbonTimer; ///< 0x47D10
    s64 ribbonState; ///< 0x47D18
    s64 ribbonCount; ///< 0x47D20
    u8 unk47d28[8]; ///< 0x47D28
    s64 bagHandle; ///< 0x47D30
    s64 bagTimer; ///< 0x47D38
    s64 bagState; ///< 0x47D40
    s64 bagCount; ///< 0x47D48
    u8 unk47d50[8]; ///< 0x47D50
    s64 hatHandle; ///< 0x47D58
    s64 hatTimer; ///< 0x47D60
    s64 hatState; ///< 0x47D68
    s64 hatCount; ///< 0x47D70
    u8 unk47d78[8]; ///< 0x47D78
    s64 scarfHandle; ///< 0x47D80
    s64 scarfTimer; ///< 0x47D88
    s64 scarfState; ///< 0x47D90
    s64 scarfCount; ///< 0x47D98
    u8 unk47da0[8]; ///< 0x47DA0
    s64 pendantHandle; ///< 0x47DA8
    s64 pendantTimer; ///< 0x47DB0
    s64 pendantState; ///< 0x47DB8
    s64 pendantCount; ///< 0x47DC0
    u8 unk47dc8[4104]; ///< 0x47DC8
    itfBustupSlotEntry slotEntry; ///< 0x48DD0
    u8 unk48e40[6152]; ///< 0x48E40
    fldMissionAcceTween acceTweenAA; ///< 0x4A648
    fldMissionAcceTween acceTweenAB; ///< 0x4A6D8
    u8 unk4a768[64]; ///< 0x4A768
    fldMissionAcceTween acceTweenBA; ///< 0x4A7A8
    fldMissionAcceTween acceTweenBB; ///< 0x4A838
    u8 unk4a8c8[64]; ///< 0x4A8C8
    fldMissionAcceTween acceTweenCA; ///< 0x4A908
    fldMissionAcceTween acceTweenCB; ///< 0x4A998
    u8 unk4aa28[64]; ///< 0x4AA28
    fldMissionAcceTween acceTweenDA; ///< 0x4AA68
    fldMissionAcceTween acceTweenDB; ///< 0x4AAF8
    u8 unk4ab88[64]; ///< 0x4AB88
    fldMissionAcceTween acceTweenEA; ///< 0x4ABC8
    fldMissionAcceTween acceTweenEB; ///< 0x4AC58
    u8 unk4ace8[64]; ///< 0x4ACE8
    fldMissionAcceTween acceTweenFA; ///< 0x4AD28
    fldMissionAcceTween acceTweenFB; ///< 0x4ADB8
    u8 unk4ae48[64]; ///< 0x4AE48
    fldMissionAcceTween acceTweenGA; ///< 0x4AE88
    fldMissionAcceTween acceTweenGB; ///< 0x4AF18
    u8 unk4afa8[64]; ///< 0x4AFA8
    fldMissionAcceTween acceTweenHA; ///< 0x4AFE8
    fldMissionAcceTween acceTweenHB; ///< 0x4B078
    u8 unk4b108[64]; ///< 0x4B108
    fldMissionAcceTween acceTweenIA; ///< 0x4B148
    fldMissionAcceTween acceTweenIB; ///< 0x4B1D8
    u8 unk4b268[64]; ///< 0x4B268
    fldMissionAcceTween acceTweenJA; ///< 0x4B2A8
    fldMissionAcceTween acceTweenJB; ///< 0x4B338
    u8 unk4b3c8[64]; ///< 0x4B3C8
    fldMissionAcceTween acceTweenKA; ///< 0x4B408
    fldMissionAcceTween acceTweenKB; ///< 0x4B498
    u8 unk4b528[64]; ///< 0x4B528
    fldMissionAcceTween acceTweenLA; ///< 0x4B568
    fldMissionAcceTween acceTweenLB; ///< 0x4B5F8
    u8 unk4b688[64]; ///< 0x4B688
    fldMissionAcceTween acceTweenMA; ///< 0x4B6C8
    fldMissionAcceTween acceTweenMB; ///< 0x4B758
    u8 unk4b7e8[64]; ///< 0x4B7E8
    fldMissionAcceTween acceTweenNA; ///< 0x4B828
    fldMissionAcceTween acceTweenNB; ///< 0x4B8B8
    u8 unk4b948[64]; ///< 0x4B948
    fldMissionAcceTween acceTweenOA; ///< 0x4B988
    fldMissionAcceTween acceTweenOB; ///< 0x4BA18
    u8 unk4baa8[64]; ///< 0x4BAA8
    fldMissionAcceTween acceTweenPA; ///< 0x4BAE8
    fldMissionAcceTween acceTweenPB; ///< 0x4BB78
    u8 unk4bc08[56]; ///< 0x4BC08
    s64 pendingFrame; ///< 0x4BC40
    s64 pendingSeq; ///< 0x4BC48
    u8 unk4bc50[3768]; ///< 0x4BC50
    u8 ready; ///< 0x4CB08
    u8 unk4cb09[7]; ///< 0x4CB09
} itfBustupInitWork;
SIZE_ASSERT(itfBustupInitWork, 314128);
OFFSET_ASSERT(itfBustupInitWork, unk0, 0);
OFFSET_ASSERT(itfBustupInitWork, serifState, 1920);
OFFSET_ASSERT(itfBustupInitWork, unk978, 2424);
OFFSET_ASSERT(itfBustupInitWork, faderTable, 293040);
OFFSET_ASSERT(itfBustupInitWork, unk478b1, 293041);
OFFSET_ASSERT(itfBustupInitWork, resHandle, 293712);
OFFSET_ASSERT(itfBustupInitWork, resTimer, 293720);
OFFSET_ASSERT(itfBustupInitWork, resState, 293728);
OFFSET_ASSERT(itfBustupInitWork, resCount, 293736);
OFFSET_ASSERT(itfBustupInitWork, unk47b70, 293744);
OFFSET_ASSERT(itfBustupInitWork, eyeHandle, 293752);
OFFSET_ASSERT(itfBustupInitWork, eyeTimer, 293760);
OFFSET_ASSERT(itfBustupInitWork, eyeState, 293768);
OFFSET_ASSERT(itfBustupInitWork, eyeCount, 293776);
OFFSET_ASSERT(itfBustupInitWork, unk47b98, 293784);
OFFSET_ASSERT(itfBustupInitWork, mouthHandle, 293792);
OFFSET_ASSERT(itfBustupInitWork, mouthTimer, 293800);
OFFSET_ASSERT(itfBustupInitWork, mouthState, 293808);
OFFSET_ASSERT(itfBustupInitWork, mouthCount, 293816);
OFFSET_ASSERT(itfBustupInitWork, unk47bc0, 293824);
OFFSET_ASSERT(itfBustupInitWork, browHandle, 293832);
OFFSET_ASSERT(itfBustupInitWork, browTimer, 293840);
OFFSET_ASSERT(itfBustupInitWork, browState, 293848);
OFFSET_ASSERT(itfBustupInitWork, browCount, 293856);
OFFSET_ASSERT(itfBustupInitWork, unk47be8, 293864);
OFFSET_ASSERT(itfBustupInitWork, cheekHandle, 293872);
OFFSET_ASSERT(itfBustupInitWork, cheekTimer, 293880);
OFFSET_ASSERT(itfBustupInitWork, cheekState, 293888);
OFFSET_ASSERT(itfBustupInitWork, cheekCount, 293896);
OFFSET_ASSERT(itfBustupInitWork, unk47c10, 293904);
OFFSET_ASSERT(itfBustupInitWork, hairHandle, 293912);
OFFSET_ASSERT(itfBustupInitWork, hairTimer, 293920);
OFFSET_ASSERT(itfBustupInitWork, hairState, 293928);
OFFSET_ASSERT(itfBustupInitWork, hairCount, 293936);
OFFSET_ASSERT(itfBustupInitWork, unk47c38, 293944);
OFFSET_ASSERT(itfBustupInitWork, bodyHandle, 293952);
OFFSET_ASSERT(itfBustupInitWork, bodyTimer, 293960);
OFFSET_ASSERT(itfBustupInitWork, bodyState, 293968);
OFFSET_ASSERT(itfBustupInitWork, bodyCount, 293976);
OFFSET_ASSERT(itfBustupInitWork, unk47c60, 293984);
OFFSET_ASSERT(itfBustupInitWork, capHandle, 293992);
OFFSET_ASSERT(itfBustupInitWork, capTimer, 294000);
OFFSET_ASSERT(itfBustupInitWork, capState, 294008);
OFFSET_ASSERT(itfBustupInitWork, capCount, 294016);
OFFSET_ASSERT(itfBustupInitWork, unk47c88, 294024);
OFFSET_ASSERT(itfBustupInitWork, tailHandle, 294032);
OFFSET_ASSERT(itfBustupInitWork, tailTimer, 294040);
OFFSET_ASSERT(itfBustupInitWork, tailState, 294048);
OFFSET_ASSERT(itfBustupInitWork, tailCount, 294056);
OFFSET_ASSERT(itfBustupInitWork, unk47cb0, 294064);
OFFSET_ASSERT(itfBustupInitWork, sleeveHandle, 294072);
OFFSET_ASSERT(itfBustupInitWork, sleeveTimer, 294080);
OFFSET_ASSERT(itfBustupInitWork, sleeveState, 294088);
OFFSET_ASSERT(itfBustupInitWork, sleeveCount, 294096);
OFFSET_ASSERT(itfBustupInitWork, unk47cd8, 294104);
OFFSET_ASSERT(itfBustupInitWork, skirtHandle, 294112);
OFFSET_ASSERT(itfBustupInitWork, skirtTimer, 294120);
OFFSET_ASSERT(itfBustupInitWork, skirtState, 294128);
OFFSET_ASSERT(itfBustupInitWork, skirtCount, 294136);
OFFSET_ASSERT(itfBustupInitWork, unk47d00, 294144);
OFFSET_ASSERT(itfBustupInitWork, ribbonHandle, 294152);
OFFSET_ASSERT(itfBustupInitWork, ribbonTimer, 294160);
OFFSET_ASSERT(itfBustupInitWork, ribbonState, 294168);
OFFSET_ASSERT(itfBustupInitWork, ribbonCount, 294176);
OFFSET_ASSERT(itfBustupInitWork, unk47d28, 294184);
OFFSET_ASSERT(itfBustupInitWork, bagHandle, 294192);
OFFSET_ASSERT(itfBustupInitWork, bagTimer, 294200);
OFFSET_ASSERT(itfBustupInitWork, bagState, 294208);
OFFSET_ASSERT(itfBustupInitWork, bagCount, 294216);
OFFSET_ASSERT(itfBustupInitWork, unk47d50, 294224);
OFFSET_ASSERT(itfBustupInitWork, hatHandle, 294232);
OFFSET_ASSERT(itfBustupInitWork, hatTimer, 294240);
OFFSET_ASSERT(itfBustupInitWork, hatState, 294248);
OFFSET_ASSERT(itfBustupInitWork, hatCount, 294256);
OFFSET_ASSERT(itfBustupInitWork, unk47d78, 294264);
OFFSET_ASSERT(itfBustupInitWork, scarfHandle, 294272);
OFFSET_ASSERT(itfBustupInitWork, scarfTimer, 294280);
OFFSET_ASSERT(itfBustupInitWork, scarfState, 294288);
OFFSET_ASSERT(itfBustupInitWork, scarfCount, 294296);
OFFSET_ASSERT(itfBustupInitWork, unk47da0, 294304);
OFFSET_ASSERT(itfBustupInitWork, pendantHandle, 294312);
OFFSET_ASSERT(itfBustupInitWork, pendantTimer, 294320);
OFFSET_ASSERT(itfBustupInitWork, pendantState, 294328);
OFFSET_ASSERT(itfBustupInitWork, pendantCount, 294336);
OFFSET_ASSERT(itfBustupInitWork, unk47dc8, 294344);
OFFSET_ASSERT(itfBustupInitWork, slotEntry, 298448);
OFFSET_ASSERT(itfBustupInitWork, unk48e40, 298560);
OFFSET_ASSERT(itfBustupInitWork, acceTweenAA, 304712);
OFFSET_ASSERT(itfBustupInitWork, acceTweenAB, 304856);
OFFSET_ASSERT(itfBustupInitWork, unk4a768, 305000);
OFFSET_ASSERT(itfBustupInitWork, acceTweenBA, 305064);
OFFSET_ASSERT(itfBustupInitWork, acceTweenBB, 305208);
OFFSET_ASSERT(itfBustupInitWork, unk4a8c8, 305352);
OFFSET_ASSERT(itfBustupInitWork, acceTweenCA, 305416);
OFFSET_ASSERT(itfBustupInitWork, acceTweenCB, 305560);
OFFSET_ASSERT(itfBustupInitWork, unk4aa28, 305704);
OFFSET_ASSERT(itfBustupInitWork, acceTweenDA, 305768);
OFFSET_ASSERT(itfBustupInitWork, acceTweenDB, 305912);
OFFSET_ASSERT(itfBustupInitWork, unk4ab88, 306056);
OFFSET_ASSERT(itfBustupInitWork, acceTweenEA, 306120);
OFFSET_ASSERT(itfBustupInitWork, acceTweenEB, 306264);
OFFSET_ASSERT(itfBustupInitWork, unk4ace8, 306408);
OFFSET_ASSERT(itfBustupInitWork, acceTweenFA, 306472);
OFFSET_ASSERT(itfBustupInitWork, acceTweenFB, 306616);
OFFSET_ASSERT(itfBustupInitWork, unk4ae48, 306760);
OFFSET_ASSERT(itfBustupInitWork, acceTweenGA, 306824);
OFFSET_ASSERT(itfBustupInitWork, acceTweenGB, 306968);
OFFSET_ASSERT(itfBustupInitWork, unk4afa8, 307112);
OFFSET_ASSERT(itfBustupInitWork, acceTweenHA, 307176);
OFFSET_ASSERT(itfBustupInitWork, acceTweenHB, 307320);
OFFSET_ASSERT(itfBustupInitWork, unk4b108, 307464);
OFFSET_ASSERT(itfBustupInitWork, acceTweenIA, 307528);
OFFSET_ASSERT(itfBustupInitWork, acceTweenIB, 307672);
OFFSET_ASSERT(itfBustupInitWork, unk4b268, 307816);
OFFSET_ASSERT(itfBustupInitWork, acceTweenJA, 307880);
OFFSET_ASSERT(itfBustupInitWork, acceTweenJB, 308024);
OFFSET_ASSERT(itfBustupInitWork, unk4b3c8, 308168);
OFFSET_ASSERT(itfBustupInitWork, acceTweenKA, 308232);
OFFSET_ASSERT(itfBustupInitWork, acceTweenKB, 308376);
OFFSET_ASSERT(itfBustupInitWork, unk4b528, 308520);
OFFSET_ASSERT(itfBustupInitWork, acceTweenLA, 308584);
OFFSET_ASSERT(itfBustupInitWork, acceTweenLB, 308728);
OFFSET_ASSERT(itfBustupInitWork, unk4b688, 308872);
OFFSET_ASSERT(itfBustupInitWork, acceTweenMA, 308936);
OFFSET_ASSERT(itfBustupInitWork, acceTweenMB, 309080);
OFFSET_ASSERT(itfBustupInitWork, unk4b7e8, 309224);
OFFSET_ASSERT(itfBustupInitWork, acceTweenNA, 309288);
OFFSET_ASSERT(itfBustupInitWork, acceTweenNB, 309432);
OFFSET_ASSERT(itfBustupInitWork, unk4b948, 309576);
OFFSET_ASSERT(itfBustupInitWork, acceTweenOA, 309640);
OFFSET_ASSERT(itfBustupInitWork, acceTweenOB, 309784);
OFFSET_ASSERT(itfBustupInitWork, unk4baa8, 309928);
OFFSET_ASSERT(itfBustupInitWork, acceTweenPA, 309992);
OFFSET_ASSERT(itfBustupInitWork, acceTweenPB, 310136);
OFFSET_ASSERT(itfBustupInitWork, unk4bc08, 310280);
OFFSET_ASSERT(itfBustupInitWork, pendingFrame, 310336);
OFFSET_ASSERT(itfBustupInitWork, pendingSeq, 310344);
OFFSET_ASSERT(itfBustupInitWork, unk4bc50, 310352);
OFFSET_ASSERT(itfBustupInitWork, ready, 314120);
OFFSET_ASSERT(itfBustupInitWork, unk4cb09, 314121);

/// Size 0x20.
typedef struct itfParticleEmitterB_tag
{
    s64 sizeXY; ///< 0x0
    s32 emitCount; ///< 0x8
    f32 lifeMin; ///< 0xC
    f32 field_10; ///< 0x10
    s32 scale; ///< 0x14
    u8 enabled; ///< 0x18
    u8 unk19[7]; ///< 0x19
} itfParticleEmitterB;
SIZE_ASSERT(itfParticleEmitterB, 32);
OFFSET_ASSERT(itfParticleEmitterB, sizeXY, 0);
OFFSET_ASSERT(itfParticleEmitterB, emitCount, 8);
OFFSET_ASSERT(itfParticleEmitterB, lifeMin, 12);
OFFSET_ASSERT(itfParticleEmitterB, field_10, 16);
OFFSET_ASSERT(itfParticleEmitterB, scale, 20);
OFFSET_ASSERT(itfParticleEmitterB, enabled, 24);
OFFSET_ASSERT(itfParticleEmitterB, unk19, 25);

/// Size 0x18.
typedef struct itfParticleEmitterA_tag
{
    s64 sizeXY; ///< 0x0
    s32 emitCount; ///< 0x8
    f32 lifeMin; ///< 0xC
    f32 field_10; ///< 0x10
    s32 scale; ///< 0x14
} itfParticleEmitterA;
SIZE_ASSERT(itfParticleEmitterA, 24);
OFFSET_ASSERT(itfParticleEmitterA, sizeXY, 0);
OFFSET_ASSERT(itfParticleEmitterA, emitCount, 8);
OFFSET_ASSERT(itfParticleEmitterA, lifeMin, 12);
OFFSET_ASSERT(itfParticleEmitterA, field_10, 16);
OFFSET_ASSERT(itfParticleEmitterA, scale, 20);

/// Size 0x482C0.
typedef struct itfBustupParticleWork_tag
{
    u8 unk0[800]; ///< 0x0
    itfParticleEmitterB emitterB; ///< 0x320
    u8 unk340[792]; ///< 0x340
    itfParticleEmitterB emitterBAlt; ///< 0x658
    u8 unk678[792]; ///< 0x678
    itfParticleEmitterA emitterA; ///< 0x990
    u8 unk9a8[292320]; ///< 0x9A8
    u8 particleSet; ///< 0x47F88
    u8 unk47f89[43]; ///< 0x47F89
    s32 spawnTimer; ///< 0x47FB4
    cmpParticleParam particleParam; ///< 0x47FB8
    u8 unk48074[564]; ///< 0x48074
    s64 emitter; ///< 0x482A8
    s32 maxNum; ///< 0x482B0
    f32 rangeMin; ///< 0x482B4
    f32 field_482b8; ///< 0x482B8
    s32 scale; ///< 0x482BC
} itfBustupParticleWork;
SIZE_ASSERT(itfBustupParticleWork, 295616);
OFFSET_ASSERT(itfBustupParticleWork, unk0, 0);
OFFSET_ASSERT(itfBustupParticleWork, emitterB, 800);
OFFSET_ASSERT(itfBustupParticleWork, unk340, 832);
OFFSET_ASSERT(itfBustupParticleWork, emitterBAlt, 1624);
OFFSET_ASSERT(itfBustupParticleWork, unk678, 1656);
OFFSET_ASSERT(itfBustupParticleWork, emitterA, 2448);
OFFSET_ASSERT(itfBustupParticleWork, unk9a8, 2472);
OFFSET_ASSERT(itfBustupParticleWork, particleSet, 294792);
OFFSET_ASSERT(itfBustupParticleWork, unk47f89, 294793);
OFFSET_ASSERT(itfBustupParticleWork, spawnTimer, 294836);
OFFSET_ASSERT(itfBustupParticleWork, particleParam, 294840);
OFFSET_ASSERT(itfBustupParticleWork, unk48074, 295028);
OFFSET_ASSERT(itfBustupParticleWork, emitter, 295592);
OFFSET_ASSERT(itfBustupParticleWork, maxNum, 295600);
OFFSET_ASSERT(itfBustupParticleWork, rangeMin, 295604);
OFFSET_ASSERT(itfBustupParticleWork, field_482b8, 295608);
OFFSET_ASSERT(itfBustupParticleWork, scale, 295612);

/// Size 0x5D0.
typedef struct itfButtonIconCharaState_tag
{
    u8 unk0[108]; ///< 0x0
    s32 charaId; ///< 0x6C
    u8 unk70[1372]; ///< 0x70
    u8 isVisible; ///< 0x5CC
    u8 unk5cd[3]; ///< 0x5CD
} itfButtonIconCharaState;
SIZE_ASSERT(itfButtonIconCharaState, 1488);
OFFSET_ASSERT(itfButtonIconCharaState, unk0, 0);
OFFSET_ASSERT(itfButtonIconCharaState, charaId, 108);
OFFSET_ASSERT(itfButtonIconCharaState, unk70, 112);
OFFSET_ASSERT(itfButtonIconCharaState, isVisible, 1484);
OFFSET_ASSERT(itfButtonIconCharaState, unk5cd, 1485);

/// Size 0x2DA0.
typedef struct itfButtonIconLayout_tag
{
    u8 unk0[11520]; ///< 0x0
    s32 anchor; ///< 0x2D00
    u8 unk2d04[4]; ///< 0x2D04
    f32 posX; ///< 0x2D08
    f32 posY; ///< 0x2D0C
    u8 unk2d10[20]; ///< 0x2D10
    s32 flags; ///< 0x2D24
    s32 sizeId; ///< 0x2D28
    u8 unk2d2c[4]; ///< 0x2D2C
    f32 sizeX; ///< 0x2D30
    f32 sizeY; ///< 0x2D34
    u8 unk2d38[20]; ///< 0x2D38
    s32 colorId; ///< 0x2D4C
    s32 texId; ///< 0x2D50
    u8 unk2d54[4]; ///< 0x2D54
    f32 scaleX; ///< 0x2D58
    f32 scaleY; ///< 0x2D5C
    u8 unk2d60[20]; ///< 0x2D60
    s32 rotId; ///< 0x2D74
    s32 frameId; ///< 0x2D78
    u8 unk2d7c[4]; ///< 0x2D7C
    f32 offsetX; ///< 0x2D80
    f32 offsetY; ///< 0x2D84
    u8 unk2d88[20]; ///< 0x2D88
    s32 order; ///< 0x2D9C
} itfButtonIconLayout;
SIZE_ASSERT(itfButtonIconLayout, 11680);
OFFSET_ASSERT(itfButtonIconLayout, unk0, 0);
OFFSET_ASSERT(itfButtonIconLayout, anchor, 11520);
OFFSET_ASSERT(itfButtonIconLayout, unk2d04, 11524);
OFFSET_ASSERT(itfButtonIconLayout, posX, 11528);
OFFSET_ASSERT(itfButtonIconLayout, posY, 11532);
OFFSET_ASSERT(itfButtonIconLayout, unk2d10, 11536);
OFFSET_ASSERT(itfButtonIconLayout, flags, 11556);
OFFSET_ASSERT(itfButtonIconLayout, sizeId, 11560);
OFFSET_ASSERT(itfButtonIconLayout, unk2d2c, 11564);
OFFSET_ASSERT(itfButtonIconLayout, sizeX, 11568);
OFFSET_ASSERT(itfButtonIconLayout, sizeY, 11572);
OFFSET_ASSERT(itfButtonIconLayout, unk2d38, 11576);
OFFSET_ASSERT(itfButtonIconLayout, colorId, 11596);
OFFSET_ASSERT(itfButtonIconLayout, texId, 11600);
OFFSET_ASSERT(itfButtonIconLayout, unk2d54, 11604);
OFFSET_ASSERT(itfButtonIconLayout, scaleX, 11608);
OFFSET_ASSERT(itfButtonIconLayout, scaleY, 11612);
OFFSET_ASSERT(itfButtonIconLayout, unk2d60, 11616);
OFFSET_ASSERT(itfButtonIconLayout, rotId, 11636);
OFFSET_ASSERT(itfButtonIconLayout, frameId, 11640);
OFFSET_ASSERT(itfButtonIconLayout, unk2d7c, 11644);
OFFSET_ASSERT(itfButtonIconLayout, offsetX, 11648);
OFFSET_ASSERT(itfButtonIconLayout, offsetY, 11652);
OFFSET_ASSERT(itfButtonIconLayout, unk2d88, 11656);
OFFSET_ASSERT(itfButtonIconLayout, order, 11676);

/// Size 0x1D0.
typedef struct itfButtonIconWork_tag
{
    u8 unk0[44]; ///< 0x0
    f32 tweenTime; ///< 0x2C
    f32 tweenFrom; ///< 0x30
    f32 tweenTo; ///< 0x34
    u8 unk38[360]; ///< 0x38
    s64 pSprite; ///< 0x1A0
    u8 unk1a8[32]; ///< 0x1A8
    itfButtonIconLayout *pLayout; ///< 0x1C8
} itfButtonIconWork;
SIZE_ASSERT(itfButtonIconWork, 464);
OFFSET_ASSERT(itfButtonIconWork, unk0, 0);
OFFSET_ASSERT(itfButtonIconWork, tweenTime, 44);
OFFSET_ASSERT(itfButtonIconWork, tweenFrom, 48);
OFFSET_ASSERT(itfButtonIconWork, tweenTo, 52);
OFFSET_ASSERT(itfButtonIconWork, unk38, 56);
OFFSET_ASSERT(itfButtonIconWork, pSprite, 416);
OFFSET_ASSERT(itfButtonIconWork, unk1a8, 424);
OFFSET_ASSERT(itfButtonIconWork, pLayout, 456);

/// Size 0x10.
typedef struct itfCharaCameraParam_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
} itfCharaCameraParam_t;
SIZE_ASSERT(itfCharaCameraParam_t, 16);
OFFSET_ASSERT(itfCharaCameraParam_t, unk0, 0);
OFFSET_ASSERT(itfCharaCameraParam_t, unk8, 8);

/// Size 0x10.
typedef struct itfCharaModelParam_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
} itfCharaModelParam_t;
SIZE_ASSERT(itfCharaModelParam_t, 16);
OFFSET_ASSERT(itfCharaModelParam_t, unk0, 0);
OFFSET_ASSERT(itfCharaModelParam_t, unk8, 8);

/// Size 0x550.
typedef struct itfCharaPanelState_tag
{
    u8 active; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s32 dirty; ///< 0x4
    u8 unk8[1336]; ///< 0x8
    f32 fade; ///< 0x540
    u8 unk544[8]; ///< 0x544
    s32 timer; ///< 0x54C
} itfCharaPanelState;
SIZE_ASSERT(itfCharaPanelState, 1360);
OFFSET_ASSERT(itfCharaPanelState, active, 0);
OFFSET_ASSERT(itfCharaPanelState, unk1, 1);
OFFSET_ASSERT(itfCharaPanelState, dirty, 4);
OFFSET_ASSERT(itfCharaPanelState, unk8, 8);
OFFSET_ASSERT(itfCharaPanelState, fade, 1344);
OFFSET_ASSERT(itfCharaPanelState, unk544, 1348);
OFFSET_ASSERT(itfCharaPanelState, timer, 1356);

/// Size 0x4BCE0.
typedef struct itfCharaPanelWork_tag
{
    u8 unk0[4164]; ///< 0x0
    itfCharaPanelState panelState; ///< 0x1044
    u8 unk1594[292796]; ///< 0x1594
    u8 enabled; ///< 0x48D50
    u8 unk48d51[12159]; ///< 0x48D51
    s32 state; ///< 0x4BCD0
    u8 unk4bcd4[4]; ///< 0x4BCD4
    u8 locked; ///< 0x4BCD8
    u8 unk4bcd9[7]; ///< 0x4BCD9
} itfCharaPanelWork;
SIZE_ASSERT(itfCharaPanelWork, 310496);
OFFSET_ASSERT(itfCharaPanelWork, unk0, 0);
OFFSET_ASSERT(itfCharaPanelWork, panelState, 4164);
OFFSET_ASSERT(itfCharaPanelWork, unk1594, 5524);
OFFSET_ASSERT(itfCharaPanelWork, enabled, 298320);
OFFSET_ASSERT(itfCharaPanelWork, unk48d51, 298321);
OFFSET_ASSERT(itfCharaPanelWork, state, 310480);
OFFSET_ASSERT(itfCharaPanelWork, unk4bcd4, 310484);
OFFSET_ASSERT(itfCharaPanelWork, locked, 310488);
OFFSET_ASSERT(itfCharaPanelWork, unk4bcd9, 310489);

/// Size 0x5D0.
typedef struct itfCharaState_tag
{
    u8 unk0[4]; ///< 0x0
    s32 state; ///< 0x4
    u8 unk8[16]; ///< 0x8
    s32 active; ///< 0x18
    u8 unk1c[8]; ///< 0x1C
    s32 phase; ///< 0x24
    u8 charaFlags; ///< 0x28
    u8 unk29[15]; ///< 0x29
    s32 param; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    s32 unk40; ///< 0x40
    u8 unk44[16]; ///< 0x44
    s32 locked; ///< 0x54
    s32 mode; ///< 0x58
    s32 unk5c; ///< 0x5C
    s32 unk60; ///< 0x60
    u8 unk64[8]; ///< 0x64
    s32 entryId; ///< 0x6C
    s32 extra; ///< 0x70
    u8 unk74[28]; ///< 0x74
    s32 num; ///< 0x90
    u8 unk94[1300]; ///< 0x94
    s32 bonus; ///< 0x5A8
    s32 slotIdx; ///< 0x5AC
    u8 unk5b0[4]; ///< 0x5B0
    u8 pad_5b4[4]; ///< 0x5B4
    s64 savedA; ///< 0x5B8
    s64 savedB; ///< 0x5C0
    s64 flagBits; ///< 0x5C8
} itfCharaState;
SIZE_ASSERT(itfCharaState, 1488);
OFFSET_ASSERT(itfCharaState, unk0, 0);
OFFSET_ASSERT(itfCharaState, state, 4);
OFFSET_ASSERT(itfCharaState, unk8, 8);
OFFSET_ASSERT(itfCharaState, active, 24);
OFFSET_ASSERT(itfCharaState, unk1c, 28);
OFFSET_ASSERT(itfCharaState, phase, 36);
OFFSET_ASSERT(itfCharaState, charaFlags, 40);
OFFSET_ASSERT(itfCharaState, unk29, 41);
OFFSET_ASSERT(itfCharaState, param, 56);
OFFSET_ASSERT(itfCharaState, unk3c, 60);
OFFSET_ASSERT(itfCharaState, unk40, 64);
OFFSET_ASSERT(itfCharaState, unk44, 68);
OFFSET_ASSERT(itfCharaState, locked, 84);
OFFSET_ASSERT(itfCharaState, mode, 88);
OFFSET_ASSERT(itfCharaState, unk5c, 92);
OFFSET_ASSERT(itfCharaState, unk60, 96);
OFFSET_ASSERT(itfCharaState, unk64, 100);
OFFSET_ASSERT(itfCharaState, entryId, 108);
OFFSET_ASSERT(itfCharaState, extra, 112);
OFFSET_ASSERT(itfCharaState, unk74, 116);
OFFSET_ASSERT(itfCharaState, num, 144);
OFFSET_ASSERT(itfCharaState, unk94, 148);
OFFSET_ASSERT(itfCharaState, bonus, 1448);
OFFSET_ASSERT(itfCharaState, slotIdx, 1452);
OFFSET_ASSERT(itfCharaState, unk5b0, 1456);
OFFSET_ASSERT(itfCharaState, savedA, 1464);
OFFSET_ASSERT(itfCharaState, savedB, 1472);
OFFSET_ASSERT(itfCharaState, flagBits, 1480);

/// Size 0x4D2A8.
typedef struct itfCutInState_tag
{
    u8 unk0[316048]; ///< 0x0
    u8 fadeActive; ///< 0x4D290
    u8 unk4d291[3]; ///< 0x4D291
    s32 phase; ///< 0x4D294
    f32 fadeSpd; ///< 0x4D298
    u8 unk4d29c[4]; ///< 0x4D29C
    s32 cutInId; ///< 0x4D2A0
    u8 unk4d2a4[4]; ///< 0x4D2A4
} itfCutInState;
SIZE_ASSERT(itfCutInState, 316072);
OFFSET_ASSERT(itfCutInState, unk0, 0);
OFFSET_ASSERT(itfCutInState, fadeActive, 316048);
OFFSET_ASSERT(itfCutInState, unk4d291, 316049);
OFFSET_ASSERT(itfCutInState, phase, 316052);
OFFSET_ASSERT(itfCutInState, fadeSpd, 316056);
OFFSET_ASSERT(itfCutInState, unk4d29c, 316060);
OFFSET_ASSERT(itfCutInState, cutInId, 316064);
OFFSET_ASSERT(itfCutInState, unk4d2a4, 316068);

/// Size 0x4D2A8.
typedef struct itfCutInWork_tag
{
    u8 unk0[316064]; ///< 0x0
    s32 cutInId; ///< 0x4D2A0
    u8 unk4d2a4[4]; ///< 0x4D2A4
} itfCutInWork;
SIZE_ASSERT(itfCutInWork, 316072);
OFFSET_ASSERT(itfCutInWork, unk0, 0);
OFFSET_ASSERT(itfCutInWork, cutInId, 316064);
OFFSET_ASSERT(itfCutInWork, unk4d2a4, 316068);

/// Size 0x80.
typedef struct itfDaihugoCharaResrc_tag
{
    s64 unk0; ///< 0x0
    s32 unk8; ///< 0x8
    u8 pad_c[4]; ///< 0xC
    s64 unkc; ///< 0x10
    s32 unk14; ///< 0x18
    u8 pad_1c[4]; ///< 0x1C
    s64 unk18; ///< 0x20
    s32 unk20; ///< 0x28
    u8 pad_2c[4]; ///< 0x2C
    s64 unk24; ///< 0x30
    s32 unk2c; ///< 0x38
    u8 pad_3c[4]; ///< 0x3C
    s64 unk30; ///< 0x40
    s32 unk38; ///< 0x48
    u8 pad_4c[4]; ///< 0x4C
    s64 unk3c; ///< 0x50
    s32 unk44; ///< 0x58
    u8 pad_5c[4]; ///< 0x5C
    s64 charaEntries; ///< 0x60
    s32 unk50; ///< 0x68
    u8 pad_6c[4]; ///< 0x6C
    s64 unk54; ///< 0x70
    s32 unk5c; ///< 0x78
    u8 pad_7c[4]; ///< 0x7C
} itfDaihugoCharaResrc;
SIZE_ASSERT(itfDaihugoCharaResrc, 128);
OFFSET_ASSERT(itfDaihugoCharaResrc, unk0, 0);
OFFSET_ASSERT(itfDaihugoCharaResrc, unk8, 8);
OFFSET_ASSERT(itfDaihugoCharaResrc, unkc, 16);
OFFSET_ASSERT(itfDaihugoCharaResrc, unk14, 24);
OFFSET_ASSERT(itfDaihugoCharaResrc, unk18, 32);
OFFSET_ASSERT(itfDaihugoCharaResrc, unk20, 40);
OFFSET_ASSERT(itfDaihugoCharaResrc, unk24, 48);
OFFSET_ASSERT(itfDaihugoCharaResrc, unk2c, 56);
OFFSET_ASSERT(itfDaihugoCharaResrc, unk30, 64);
OFFSET_ASSERT(itfDaihugoCharaResrc, unk38, 72);
OFFSET_ASSERT(itfDaihugoCharaResrc, unk3c, 80);
OFFSET_ASSERT(itfDaihugoCharaResrc, unk44, 88);
OFFSET_ASSERT(itfDaihugoCharaResrc, charaEntries, 96);
OFFSET_ASSERT(itfDaihugoCharaResrc, unk50, 104);
OFFSET_ASSERT(itfDaihugoCharaResrc, unk54, 112);
OFFSET_ASSERT(itfDaihugoCharaResrc, unk5c, 120);

/// Size 0x4CAB8.
typedef struct itfEffectParamWork_tag
{
    u8 unk0[314020]; ///< 0x0
    u8 isActive; ///< 0x4CAA4
    u8 unk4caa5[3]; ///< 0x4CAA5
    s64 threshold; ///< 0x4CAA8
    s32 scale; ///< 0x4CAB0
    u8 unk4cab4[4]; ///< 0x4CAB4
} itfEffectParamWork;
SIZE_ASSERT(itfEffectParamWork, 314040);
OFFSET_ASSERT(itfEffectParamWork, unk0, 0);
OFFSET_ASSERT(itfEffectParamWork, isActive, 314020);
OFFSET_ASSERT(itfEffectParamWork, unk4caa5, 314021);
OFFSET_ASSERT(itfEffectParamWork, threshold, 314024);
OFFSET_ASSERT(itfEffectParamWork, scale, 314032);
OFFSET_ASSERT(itfEffectParamWork, unk4cab4, 314036);

/// Size 0x47DD0.
typedef struct itfEntryListWork_tag
{
    u8 unk0[293708]; ///< 0x0
    u8 entries[600]; ///< 0x47B4C
    u8 isOpen; ///< 0x47DA4
    u8 unk47da5[3]; ///< 0x47DA5
    s64 pHead; ///< 0x47DA8
    u8 unk47db0[24]; ///< 0x47DB0
    s32 num; ///< 0x47DC8
    u8 unk47dcc[4]; ///< 0x47DCC
} itfEntryListWork;
SIZE_ASSERT(itfEntryListWork, 294352);
OFFSET_ASSERT(itfEntryListWork, unk0, 0);
OFFSET_ASSERT(itfEntryListWork, entries, 293708);
OFFSET_ASSERT(itfEntryListWork, isOpen, 294308);
OFFSET_ASSERT(itfEntryListWork, unk47da5, 294309);
OFFSET_ASSERT(itfEntryListWork, pHead, 294312);
OFFSET_ASSERT(itfEntryListWork, unk47db0, 294320);
OFFSET_ASSERT(itfEntryListWork, num, 294344);
OFFSET_ASSERT(itfEntryListWork, unk47dcc, 294348);

/// Size 0x47F48.
typedef struct itfEntryParamWork_tag
{
    u8 unk0[294672]; ///< 0x0
    u8 isReady; ///< 0x47F10
    u8 unk47f11[27]; ///< 0x47F11
    s32 phase; ///< 0x47F2C
    s32 alpha; ///< 0x47F30
    s32 angle; ///< 0x47F34
    s32 rate; ///< 0x47F38
    s32 mode; ///< 0x47F3C
    u8 isVisible; ///< 0x47F40
    u8 unk47f41[7]; ///< 0x47F41
} itfEntryParamWork;
SIZE_ASSERT(itfEntryParamWork, 294728);
OFFSET_ASSERT(itfEntryParamWork, unk0, 0);
OFFSET_ASSERT(itfEntryParamWork, isReady, 294672);
OFFSET_ASSERT(itfEntryParamWork, unk47f11, 294673);
OFFSET_ASSERT(itfEntryParamWork, phase, 294700);
OFFSET_ASSERT(itfEntryParamWork, alpha, 294704);
OFFSET_ASSERT(itfEntryParamWork, angle, 294708);
OFFSET_ASSERT(itfEntryParamWork, rate, 294712);
OFFSET_ASSERT(itfEntryParamWork, mode, 294716);
OFFSET_ASSERT(itfEntryParamWork, isVisible, 294720);
OFFSET_ASSERT(itfEntryParamWork, unk47f41, 294721);

/// Size 0x20.
typedef struct itfFugouInputSlot_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pCallback; ///< 0x18
} itfFugouInputSlot;
SIZE_ASSERT(itfFugouInputSlot, 32);
OFFSET_ASSERT(itfFugouInputSlot, unk0, 0);
OFFSET_ASSERT(itfFugouInputSlot, pCallback, 24);

/// Size 0x480E0.
typedef struct itfFugouWork_tag
{
    u8 unk0[295128]; ///< 0x0
    s64 pWidgetPak; ///< 0x480D8
} itfFugouWork;
SIZE_ASSERT(itfFugouWork, 295136);
OFFSET_ASSERT(itfFugouWork, unk0, 0);
OFFSET_ASSERT(itfFugouWork, pWidgetPak, 295128);

/// Size 0x38.
typedef struct itfInputEntryList_tag
{
    u8 unk0[40]; ///< 0x0
    fldInputListItem *pEntries; ///< 0x28
    s64 entryCount; ///< 0x30
} itfInputEntryList;
SIZE_ASSERT(itfInputEntryList, 56);
OFFSET_ASSERT(itfInputEntryList, unk0, 0);
OFFSET_ASSERT(itfInputEntryList, pEntries, 40);
OFFSET_ASSERT(itfInputEntryList, entryCount, 48);

/// Size 0x328.
typedef struct itfLayerNeuron_tag
{
    f32 input; ///< 0x0
    f32 weight; ///< 0x4
    u8 unk8[792]; ///< 0x8
    f32 sum; ///< 0x320
    f32 delta; ///< 0x324
} itfLayerNeuron;
SIZE_ASSERT(itfLayerNeuron, 808);
OFFSET_ASSERT(itfLayerNeuron, input, 0);
OFFSET_ASSERT(itfLayerNeuron, weight, 4);
OFFSET_ASSERT(itfLayerNeuron, unk8, 8);
OFFSET_ASSERT(itfLayerNeuron, sum, 800);
OFFSET_ASSERT(itfLayerNeuron, delta, 804);

/// Size 0x3EAFC8.
typedef struct itfLayerWork_tag
{
    u8 unk0[8]; ///< 0x0
    s32 neuronNum; ///< 0x8
    u8 unkc[247400]; ///< 0xC
    s32 prevCount; ///< 0x3C674
    s32 curIndex; ///< 0x3C678
    u8 unk3c67c[3592576]; ///< 0x3C67C
    itfLayerNeuron neuronIn; ///< 0x3A97FC
    u8 unk3a9b24[246616]; ///< 0x3A9B24
    itfLayerNeuron neuronOut; ///< 0x3E5E7C
    u8 unk3e61a4[792]; ///< 0x3E61A4
    f32 weights[4800]; ///< 0x3E64BC
    s32 prevIndex; ///< 0x3EAFBC
    s32 nextIndex; ///< 0x3EAFC0
    u8 unk3eafc4[4]; ///< 0x3EAFC4
} itfLayerWork;
SIZE_ASSERT(itfLayerWork, 4108232);
OFFSET_ASSERT(itfLayerWork, unk0, 0);
OFFSET_ASSERT(itfLayerWork, neuronNum, 8);
OFFSET_ASSERT(itfLayerWork, unkc, 12);
OFFSET_ASSERT(itfLayerWork, prevCount, 247412);
OFFSET_ASSERT(itfLayerWork, curIndex, 247416);
OFFSET_ASSERT(itfLayerWork, unk3c67c, 247420);
OFFSET_ASSERT(itfLayerWork, neuronIn, 3839996);
OFFSET_ASSERT(itfLayerWork, unk3a9b24, 3840804);
OFFSET_ASSERT(itfLayerWork, neuronOut, 4087420);
OFFSET_ASSERT(itfLayerWork, unk3e61a4, 4088228);
OFFSET_ASSERT(itfLayerWork, weights, 4089020);
OFFSET_ASSERT(itfLayerWork, prevIndex, 4108220);
OFFSET_ASSERT(itfLayerWork, nextIndex, 4108224);
OFFSET_ASSERT(itfLayerWork, unk3eafc4, 4108228);

/// Size 0x50.
typedef struct itfSparkState_tag
{
    s8 isRunning; ///< 0x0
    u8 unk1[72]; ///< 0x1
    u8 isActive; ///< 0x49
    u8 unk4a[6]; ///< 0x4A
} itfSparkState;
SIZE_ASSERT(itfSparkState, 80);
OFFSET_ASSERT(itfSparkState, isRunning, 0);
OFFSET_ASSERT(itfSparkState, unk1, 1);
OFFSET_ASSERT(itfSparkState, isActive, 73);
OFFSET_ASSERT(itfSparkState, unk4a, 74);

/// Size 0x8.
typedef struct itfSparkOrigin_tag
{
    _7A729F41986D5A20E2F0944D97588777 pos; ///< 0x0
} itfSparkOrigin;
SIZE_ASSERT(itfSparkOrigin, 8);
OFFSET_ASSERT(itfSparkOrigin, pos, 0);

/// Size 0x1D0.
typedef struct itfMainWork_tag
{
    u8 unk0[96]; ///< 0x0
    itfSparkState sparkState; ///< 0x60
    itfSparkOrigin sparkOrigin; ///< 0xB0
    u8 unkb8[56]; ///< 0xB8
    f32 velX; ///< 0xF0
    u8 unkf4[28]; ///< 0xF4
    f32 speed; ///< 0x110
    u8 unk114[28]; ///< 0x114
    f32 timer; ///< 0x130
    u8 unk134[28]; ///< 0x134
    f32 limit; ///< 0x150
    u8 unk154[108]; ///< 0x154
    s64 unk1c0; ///< 0x1C0
    s64 pSparks; ///< 0x1C8
} itfMainWork;
SIZE_ASSERT(itfMainWork, 464);
OFFSET_ASSERT(itfMainWork, unk0, 0);
OFFSET_ASSERT(itfMainWork, sparkState, 96);
OFFSET_ASSERT(itfMainWork, sparkOrigin, 176);
OFFSET_ASSERT(itfMainWork, unkb8, 184);
OFFSET_ASSERT(itfMainWork, velX, 240);
OFFSET_ASSERT(itfMainWork, unkf4, 244);
OFFSET_ASSERT(itfMainWork, speed, 272);
OFFSET_ASSERT(itfMainWork, unk114, 276);
OFFSET_ASSERT(itfMainWork, timer, 304);
OFFSET_ASSERT(itfMainWork, unk134, 308);
OFFSET_ASSERT(itfMainWork, limit, 336);
OFFSET_ASSERT(itfMainWork, unk154, 340);
OFFSET_ASSERT(itfMainWork, unk1c0, 448);
OFFSET_ASSERT(itfMainWork, pSparks, 456);

/// Size 0x4D480.
typedef struct itfMenuBarValueWork_tag
{
    u8 unk0[293368]; ///< 0x0
    s32 num; ///< 0x479F8
    u8 unk479fc[24]; ///< 0x479FC
    s32 values[5777]; ///< 0x47A14
    s64 frameCount; ///< 0x4D458
    u8 unk4d460[28]; ///< 0x4D460
    u8 isOptionSet; ///< 0x4D47C
    u8 unk4d47d[3]; ///< 0x4D47D
} itfMenuBarValueWork;
SIZE_ASSERT(itfMenuBarValueWork, 316544);
OFFSET_ASSERT(itfMenuBarValueWork, unk0, 0);
OFFSET_ASSERT(itfMenuBarValueWork, num, 293368);
OFFSET_ASSERT(itfMenuBarValueWork, unk479fc, 293372);
OFFSET_ASSERT(itfMenuBarValueWork, values, 293396);
OFFSET_ASSERT(itfMenuBarValueWork, frameCount, 316504);
OFFSET_ASSERT(itfMenuBarValueWork, unk4d460, 316512);
OFFSET_ASSERT(itfMenuBarValueWork, isOptionSet, 316540);
OFFSET_ASSERT(itfMenuBarValueWork, unk4d47d, 316541);

/// Size 0x4D298.
typedef struct itfMenuBarWork_tag
{
    u8 unk0[316048]; ///< 0x0
    u8 isHidden; ///< 0x4D290
    u8 unk4d291[7]; ///< 0x4D291
} itfMenuBarWork;
SIZE_ASSERT(itfMenuBarWork, 316056);
OFFSET_ASSERT(itfMenuBarWork, unk0, 0);
OFFSET_ASSERT(itfMenuBarWork, isHidden, 316048);
OFFSET_ASSERT(itfMenuBarWork, unk4d291, 316049);

/// Size 0x1D0.
typedef struct itfMenuBustupInfoWork_tag
{
    u8 unk0[96]; ///< 0x0
    s8 isParamSet; ///< 0x60
    u8 unk61[47]; ///< 0x61
    f32 posX; ///< 0x90
    f32 posY; ///< 0x94
    f32 posZ; ///< 0x98
    u8 unk9c[12]; ///< 0x9C
    f32 timer; ///< 0xA8
    u8 unkac[252]; ///< 0xAC
    s64 pSpr; ///< 0x1A8
    u8 unk1b0[24]; ///< 0x1B0
    khFontOverlayWork *pFont; ///< 0x1C8
} itfMenuBustupInfoWork;
SIZE_ASSERT(itfMenuBustupInfoWork, 464);
OFFSET_ASSERT(itfMenuBustupInfoWork, unk0, 0);
OFFSET_ASSERT(itfMenuBustupInfoWork, isParamSet, 96);
OFFSET_ASSERT(itfMenuBustupInfoWork, unk61, 97);
OFFSET_ASSERT(itfMenuBustupInfoWork, posX, 144);
OFFSET_ASSERT(itfMenuBustupInfoWork, posY, 148);
OFFSET_ASSERT(itfMenuBustupInfoWork, posZ, 152);
OFFSET_ASSERT(itfMenuBustupInfoWork, unk9c, 156);
OFFSET_ASSERT(itfMenuBustupInfoWork, timer, 168);
OFFSET_ASSERT(itfMenuBustupInfoWork, unkac, 172);
OFFSET_ASSERT(itfMenuBustupInfoWork, pSpr, 424);
OFFSET_ASSERT(itfMenuBustupInfoWork, unk1b0, 432);
OFFSET_ASSERT(itfMenuBustupInfoWork, pFont, 456);

class itfMenuCallback
{
public:
    // layout unknown: no IDB struct
    ~itfMenuCallback();
};

/// Size 0xA0.
typedef struct itfMenuCallbackTable_tag
{
    s64 pVtbl; ///< 0x0
    gameFugouInputSource *pInputSource; ///< 0x8
    u8 isActive; ///< 0x10
    u8 unk11[7]; ///< 0x11
    s32 inputNum; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s64 pRefCounted; ///< 0x20
    void *pInputHandles; ///< 0x28
    s64 inputHandleA; ///< 0x30
    s64 inputHandleB; ///< 0x38
    s64 inputHandleC; ///< 0x40
    s64 inputHandleD; ///< 0x48
    s64 inputHandleE; ///< 0x50
    s64 inputHandleF; ///< 0x58
    s64 inputHandleG; ///< 0x60
    s64 inputHandleH; ///< 0x68
    s64 inputHandleI; ///< 0x70
    s64 inputHandleJ; ///< 0x78
    s64 inputHandleK; ///< 0x80
    s64 inputHandleL; ///< 0x88
    s64 inputHandleM; ///< 0x90
    gameFugouKeyList *pKeyList; ///< 0x98
} itfMenuCallbackTable;
SIZE_ASSERT(itfMenuCallbackTable, 160);
OFFSET_ASSERT(itfMenuCallbackTable, pVtbl, 0);
OFFSET_ASSERT(itfMenuCallbackTable, pInputSource, 8);
OFFSET_ASSERT(itfMenuCallbackTable, isActive, 16);
OFFSET_ASSERT(itfMenuCallbackTable, unk11, 17);
OFFSET_ASSERT(itfMenuCallbackTable, inputNum, 24);
OFFSET_ASSERT(itfMenuCallbackTable, unk1c, 28);
OFFSET_ASSERT(itfMenuCallbackTable, pRefCounted, 32);
OFFSET_ASSERT(itfMenuCallbackTable, pInputHandles, 40);
OFFSET_ASSERT(itfMenuCallbackTable, inputHandleA, 48);
OFFSET_ASSERT(itfMenuCallbackTable, inputHandleB, 56);
OFFSET_ASSERT(itfMenuCallbackTable, inputHandleC, 64);
OFFSET_ASSERT(itfMenuCallbackTable, inputHandleD, 72);
OFFSET_ASSERT(itfMenuCallbackTable, inputHandleE, 80);
OFFSET_ASSERT(itfMenuCallbackTable, inputHandleF, 88);
OFFSET_ASSERT(itfMenuCallbackTable, inputHandleG, 96);
OFFSET_ASSERT(itfMenuCallbackTable, inputHandleH, 104);
OFFSET_ASSERT(itfMenuCallbackTable, inputHandleI, 112);
OFFSET_ASSERT(itfMenuCallbackTable, inputHandleJ, 120);
OFFSET_ASSERT(itfMenuCallbackTable, inputHandleK, 128);
OFFSET_ASSERT(itfMenuCallbackTable, inputHandleL, 136);
OFFSET_ASSERT(itfMenuCallbackTable, inputHandleM, 144);
OFFSET_ASSERT(itfMenuCallbackTable, pKeyList, 152);

/// Size 0x47F18.
typedef struct itfMenuCursorFlagWork_tag
{
    u8 unk0[294672]; ///< 0x0
    u8 isActive; ///< 0x47F10
    u8 unk47f11[7]; ///< 0x47F11
} itfMenuCursorFlagWork;
SIZE_ASSERT(itfMenuCursorFlagWork, 294680);
OFFSET_ASSERT(itfMenuCursorFlagWork, unk0, 0);
OFFSET_ASSERT(itfMenuCursorFlagWork, isActive, 294672);
OFFSET_ASSERT(itfMenuCursorFlagWork, unk47f11, 294673);

/// Size 0x4D258.
typedef struct itfMenuCursorFrameWork_tag
{
    u8 unk0[464]; ///< 0x0
    s64 pPoints; ///< 0x1D0
    u8 unk1d8[248]; ///< 0x1D8
    s64 pTexture; ///< 0x2D0
    u8 unk2d8[315260]; ///< 0x2D8
    s32 mode; ///< 0x4D254
} itfMenuCursorFrameWork;
SIZE_ASSERT(itfMenuCursorFrameWork, 315992);
OFFSET_ASSERT(itfMenuCursorFrameWork, unk0, 0);
OFFSET_ASSERT(itfMenuCursorFrameWork, pPoints, 464);
OFFSET_ASSERT(itfMenuCursorFrameWork, unk1d8, 472);
OFFSET_ASSERT(itfMenuCursorFrameWork, pTexture, 720);
OFFSET_ASSERT(itfMenuCursorFrameWork, unk2d8, 728);
OFFSET_ASSERT(itfMenuCursorFrameWork, mode, 315988);

/// Size 0x10.
typedef struct itfMenuCursorLayout_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
} itfMenuCursorLayout_t;
SIZE_ASSERT(itfMenuCursorLayout_t, 16);
OFFSET_ASSERT(itfMenuCursorLayout_t, unk0, 0);
OFFSET_ASSERT(itfMenuCursorLayout_t, unk8, 8);

/// Size 0x28.
typedef struct itfMenuCursorMoveEntry_tag
{
    s32 state; ///< 0x0
    f32 posX; ///< 0x4
    f32 posY; ///< 0x8
    f32 animPos; ///< 0xC
    f32 startPos; ///< 0x10
    f32 animOff; ///< 0x14
    f32 targetPos; ///< 0x18
    f32 speed; ///< 0x1C
    f32 damping; ///< 0x20
    u8 unk24[4]; ///< 0x24
} itfMenuCursorMoveEntry;
SIZE_ASSERT(itfMenuCursorMoveEntry, 40);
OFFSET_ASSERT(itfMenuCursorMoveEntry, state, 0);
OFFSET_ASSERT(itfMenuCursorMoveEntry, posX, 4);
OFFSET_ASSERT(itfMenuCursorMoveEntry, posY, 8);
OFFSET_ASSERT(itfMenuCursorMoveEntry, animPos, 12);
OFFSET_ASSERT(itfMenuCursorMoveEntry, startPos, 16);
OFFSET_ASSERT(itfMenuCursorMoveEntry, animOff, 20);
OFFSET_ASSERT(itfMenuCursorMoveEntry, targetPos, 24);
OFFSET_ASSERT(itfMenuCursorMoveEntry, speed, 28);
OFFSET_ASSERT(itfMenuCursorMoveEntry, damping, 32);
OFFSET_ASSERT(itfMenuCursorMoveEntry, unk24, 36);

/// Size 0x47EA8.
typedef struct itfMenuCursorMoveWork_tag
{
    u8 unk0[68]; ///< 0x0
    itfMenuCursorMoveEntry moveEntry; ///< 0x44
    u8 unk6c[294244]; ///< 0x6C
    s32 entryNum; ///< 0x47DD0
    u8 unk47dd4[172]; ///< 0x47DD4
    u8 isActive; ///< 0x47E80
    u8 unk47e81[3]; ///< 0x47E81
    f32 curPos; ///< 0x47E84
    f32 minPos; ///< 0x47E88
    f32 itemLen; ///< 0x47E8C
    f32 gap; ///< 0x47E90
    f32 limitGap; ///< 0x47E94
    u8 unk47e98[8]; ///< 0x47E98
    s32 moveFlag; ///< 0x47EA0
    u8 unk47ea4[4]; ///< 0x47EA4
} itfMenuCursorMoveWork;
SIZE_ASSERT(itfMenuCursorMoveWork, 294568);
OFFSET_ASSERT(itfMenuCursorMoveWork, unk0, 0);
OFFSET_ASSERT(itfMenuCursorMoveWork, moveEntry, 68);
OFFSET_ASSERT(itfMenuCursorMoveWork, unk6c, 108);
OFFSET_ASSERT(itfMenuCursorMoveWork, entryNum, 294352);
OFFSET_ASSERT(itfMenuCursorMoveWork, unk47dd4, 294356);
OFFSET_ASSERT(itfMenuCursorMoveWork, isActive, 294528);
OFFSET_ASSERT(itfMenuCursorMoveWork, unk47e81, 294529);
OFFSET_ASSERT(itfMenuCursorMoveWork, curPos, 294532);
OFFSET_ASSERT(itfMenuCursorMoveWork, minPos, 294536);
OFFSET_ASSERT(itfMenuCursorMoveWork, itemLen, 294540);
OFFSET_ASSERT(itfMenuCursorMoveWork, gap, 294544);
OFFSET_ASSERT(itfMenuCursorMoveWork, limitGap, 294548);
OFFSET_ASSERT(itfMenuCursorMoveWork, unk47e98, 294552);
OFFSET_ASSERT(itfMenuCursorMoveWork, moveFlag, 294560);
OFFSET_ASSERT(itfMenuCursorMoveWork, unk47ea4, 294564);

/// Size 0x47F18.
typedef struct itfMenuCursorStateWork_tag
{
    u8 unk0[294528]; ///< 0x0
    u8 isEnabled; ///< 0x47E80
    u8 unk47e81[143]; ///< 0x47E81
    u8 isVisible; ///< 0x47F10
    u8 unk47f11[7]; ///< 0x47F11
} itfMenuCursorStateWork;
SIZE_ASSERT(itfMenuCursorStateWork, 294680);
OFFSET_ASSERT(itfMenuCursorStateWork, unk0, 0);
OFFSET_ASSERT(itfMenuCursorStateWork, isEnabled, 294528);
OFFSET_ASSERT(itfMenuCursorStateWork, unk47e81, 294529);
OFFSET_ASSERT(itfMenuCursorStateWork, isVisible, 294672);
OFFSET_ASSERT(itfMenuCursorStateWork, unk47f11, 294673);

/// Size 0x268968.
typedef struct itfMenuDetailPageWork_tag
{
    u8 unk0[314660]; ///< 0x0
    u8 isActive; ///< 0x4CD24
    u8 unk4cd25[3]; ///< 0x4CD25
    s32 pageState; ///< 0x4CD28
    u8 unk4cd2c[4]; ///< 0x4CD2C
    s64 pTask; ///< 0x4CD30
    u8 unk4cd38[700]; ///< 0x4CD38
    s32 scaleX; ///< 0x4CFF4
    u8 unk4cff8[124]; ///< 0x4CFF8
    f32 posX; ///< 0x4D074
    f32 field_4d078; ///< 0x4D078
    u8 unk4d07c[176]; ///< 0x4D07C
    f32 originX; ///< 0x4D12C
    f32 field_4d130; ///< 0x4D130
    u8 unk4d134[48]; ///< 0x4D134
    s32 scaleY; ///< 0x4D164
    u8 unk4d168[2208312]; ///< 0x4D168
    s64 unk2683a0; ///< 0x2683A0
    u8 unk2683a8[1464]; ///< 0x2683A8
    s64 unk268960; ///< 0x268960
} itfMenuDetailPageWork;
SIZE_ASSERT(itfMenuDetailPageWork, 2525544);
OFFSET_ASSERT(itfMenuDetailPageWork, unk0, 0);
OFFSET_ASSERT(itfMenuDetailPageWork, isActive, 314660);
OFFSET_ASSERT(itfMenuDetailPageWork, unk4cd25, 314661);
OFFSET_ASSERT(itfMenuDetailPageWork, pageState, 314664);
OFFSET_ASSERT(itfMenuDetailPageWork, unk4cd2c, 314668);
OFFSET_ASSERT(itfMenuDetailPageWork, pTask, 314672);
OFFSET_ASSERT(itfMenuDetailPageWork, unk4cd38, 314680);
OFFSET_ASSERT(itfMenuDetailPageWork, scaleX, 315380);
OFFSET_ASSERT(itfMenuDetailPageWork, unk4cff8, 315384);
OFFSET_ASSERT(itfMenuDetailPageWork, posX, 315508);
OFFSET_ASSERT(itfMenuDetailPageWork, field_4d078, 315512);
OFFSET_ASSERT(itfMenuDetailPageWork, unk4d07c, 315516);
OFFSET_ASSERT(itfMenuDetailPageWork, originX, 315692);
OFFSET_ASSERT(itfMenuDetailPageWork, field_4d130, 315696);
OFFSET_ASSERT(itfMenuDetailPageWork, unk4d134, 315700);
OFFSET_ASSERT(itfMenuDetailPageWork, scaleY, 315748);
OFFSET_ASSERT(itfMenuDetailPageWork, unk4d168, 315752);
OFFSET_ASSERT(itfMenuDetailPageWork, unk2683a0, 2524064);
OFFSET_ASSERT(itfMenuDetailPageWork, unk2683a8, 2524072);
OFFSET_ASSERT(itfMenuDetailPageWork, unk268960, 2525536);

/// Size 0x4D178.
typedef struct itfMenuDetailWork_tag
{
    u8 unk0[314660]; ///< 0x0
    u8 isActive; ///< 0x4CD24
    u8 unk4cd25[3]; ///< 0x4CD25
    s64 pEffect; ///< 0x4CD28
    s64 pParam; ///< 0x4CD30
    u8 unk4cd38[720]; ///< 0x4CD38
    s64 pSpr; ///< 0x4D008
    s64 pSprShadow; ///< 0x4D010
    s64 pTex; ///< 0x4D018
    s64 pTexShadow; ///< 0x4D020
    s64 pMdl; ///< 0x4D028
    s64 pMdlShadow; ///< 0x4D030
    s64 pAnim; ///< 0x4D038
    s64 pAnimShadow; ///< 0x4D040
    s64 pSeq; ///< 0x4D048
    u8 unk4d050[36]; ///< 0x4D050
    f32 speed; ///< 0x4D074
    f32 field_4d078; ///< 0x4D078
    u8 unk4d07c[32]; ///< 0x4D07C
    s32 paramTable[50]; ///< 0x4D09C
    s32 scale; ///< 0x4D164
    u8 isEnd; ///< 0x4D168
    u8 unk4d169[7]; ///< 0x4D169
    u8 isDirty; ///< 0x4D170
    u8 unk4d171[7]; ///< 0x4D171
} itfMenuDetailWork;
SIZE_ASSERT(itfMenuDetailWork, 315768);
OFFSET_ASSERT(itfMenuDetailWork, unk0, 0);
OFFSET_ASSERT(itfMenuDetailWork, isActive, 314660);
OFFSET_ASSERT(itfMenuDetailWork, unk4cd25, 314661);
OFFSET_ASSERT(itfMenuDetailWork, pEffect, 314664);
OFFSET_ASSERT(itfMenuDetailWork, pParam, 314672);
OFFSET_ASSERT(itfMenuDetailWork, unk4cd38, 314680);
OFFSET_ASSERT(itfMenuDetailWork, pSpr, 315400);
OFFSET_ASSERT(itfMenuDetailWork, pSprShadow, 315408);
OFFSET_ASSERT(itfMenuDetailWork, pTex, 315416);
OFFSET_ASSERT(itfMenuDetailWork, pTexShadow, 315424);
OFFSET_ASSERT(itfMenuDetailWork, pMdl, 315432);
OFFSET_ASSERT(itfMenuDetailWork, pMdlShadow, 315440);
OFFSET_ASSERT(itfMenuDetailWork, pAnim, 315448);
OFFSET_ASSERT(itfMenuDetailWork, pAnimShadow, 315456);
OFFSET_ASSERT(itfMenuDetailWork, pSeq, 315464);
OFFSET_ASSERT(itfMenuDetailWork, unk4d050, 315472);
OFFSET_ASSERT(itfMenuDetailWork, speed, 315508);
OFFSET_ASSERT(itfMenuDetailWork, field_4d078, 315512);
OFFSET_ASSERT(itfMenuDetailWork, unk4d07c, 315516);
OFFSET_ASSERT(itfMenuDetailWork, paramTable, 315548);
OFFSET_ASSERT(itfMenuDetailWork, scale, 315748);
OFFSET_ASSERT(itfMenuDetailWork, isEnd, 315752);
OFFSET_ASSERT(itfMenuDetailWork, unk4d169, 315753);
OFFSET_ASSERT(itfMenuDetailWork, isDirty, 315760);
OFFSET_ASSERT(itfMenuDetailWork, unk4d171, 315761);

/// Size 0x8.
typedef struct itfMenuDrawParam_tag
{
    s64 pDrawWork; ///< 0x0
} itfMenuDrawParam;
SIZE_ASSERT(itfMenuDrawParam, 8);
OFFSET_ASSERT(itfMenuDrawParam, pDrawWork, 0);

/// Size 0x3F4.
typedef struct itfMenuFadeFlagWork_tag
{
    u8 unk0[1008]; ///< 0x0
    s32 messageSetId; ///< 0x3F0
} itfMenuFadeFlagWork;
SIZE_ASSERT(itfMenuFadeFlagWork, 1012);
OFFSET_ASSERT(itfMenuFadeFlagWork, unk0, 0);
OFFSET_ASSERT(itfMenuFadeFlagWork, messageSetId, 1008);

/// Size 0x3F4.
typedef struct itfMenuFadeValueWork_tag
{
    u8 unk0[1008]; ///< 0x0
    s32 messageSetId; ///< 0x3F0
} itfMenuFadeValueWork;
SIZE_ASSERT(itfMenuFadeValueWork, 1012);
OFFSET_ASSERT(itfMenuFadeValueWork, unk0, 0);
OFFSET_ASSERT(itfMenuFadeValueWork, messageSetId, 1008);

/// Size 0x3F4.
typedef struct itfMenuFadeWork_tag
{
    u8 unk0[1008]; ///< 0x0
    s32 messageSetId; ///< 0x3F0
} itfMenuFadeWork;
SIZE_ASSERT(itfMenuFadeWork, 1012);
OFFSET_ASSERT(itfMenuFadeWork, unk0, 0);
OFFSET_ASSERT(itfMenuFadeWork, messageSetId, 1008);

/// Size 0x4CD28.
typedef struct itfMenuFooterFlagWork_tag
{
    u8 unk0[314660]; ///< 0x0
    u8 isHidden; ///< 0x4CD24
    u8 unk4cd25[3]; ///< 0x4CD25
} itfMenuFooterFlagWork;
SIZE_ASSERT(itfMenuFooterFlagWork, 314664);
OFFSET_ASSERT(itfMenuFooterFlagWork, unk0, 0);
OFFSET_ASSERT(itfMenuFooterFlagWork, isHidden, 314660);
OFFSET_ASSERT(itfMenuFooterFlagWork, unk4cd25, 314661);

/// Size 0x4D170.
typedef struct itfMenuFooterPosWork_tag
{
    u8 unk0[315756]; ///< 0x0
    s32 pos; ///< 0x4D16C
} itfMenuFooterPosWork;
SIZE_ASSERT(itfMenuFooterPosWork, 315760);
OFFSET_ASSERT(itfMenuFooterPosWork, unk0, 0);
OFFSET_ASSERT(itfMenuFooterPosWork, pos, 315756);

/// Size 0x4CD30.
typedef struct itfMenuFooterValueWork_tag
{
    u8 unk0[314668]; ///< 0x0
    s32 value; ///< 0x4CD2C
} itfMenuFooterValueWork;
SIZE_ASSERT(itfMenuFooterValueWork, 314672);
OFFSET_ASSERT(itfMenuFooterValueWork, unk0, 0);
OFFSET_ASSERT(itfMenuFooterValueWork, value, 314668);

/// Size 0x18.
typedef struct itfMenuFrameFlagWork_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pDrawState; ///< 0x10
} itfMenuFrameFlagWork;
SIZE_ASSERT(itfMenuFrameFlagWork, 24);
OFFSET_ASSERT(itfMenuFrameFlagWork, pVtbl, 0);
OFFSET_ASSERT(itfMenuFrameFlagWork, unk8, 8);
OFFSET_ASSERT(itfMenuFrameFlagWork, pDrawState, 16);

/// Size 0x20.
typedef struct itfMenuFrameWork_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[16]; ///< 0x8
    s64 pInputHandle; ///< 0x18
} itfMenuFrameWork;
SIZE_ASSERT(itfMenuFrameWork, 32);
OFFSET_ASSERT(itfMenuFrameWork, pVtbl, 0);
OFFSET_ASSERT(itfMenuFrameWork, unk8, 8);
OFFSET_ASSERT(itfMenuFrameWork, pInputHandle, 24);

/// Size 0xC4.
typedef struct itfMenuGaugeButtonState_tag
{
    u8 unk0[192]; ///< 0x0
    s32 state; ///< 0xC0
} itfMenuGaugeButtonState;
SIZE_ASSERT(itfMenuGaugeButtonState, 196);
OFFSET_ASSERT(itfMenuGaugeButtonState, unk0, 0);
OFFSET_ASSERT(itfMenuGaugeButtonState, state, 192);

/// Size 0x28.
typedef struct itfMenuGaugeColorWork_tag
{
    u8 unk0[32]; ///< 0x0
    fldPersonaStatusPanelState *pPanelState; ///< 0x20
} itfMenuGaugeColorWork;
SIZE_ASSERT(itfMenuGaugeColorWork, 40);
OFFSET_ASSERT(itfMenuGaugeColorWork, unk0, 0);
OFFSET_ASSERT(itfMenuGaugeColorWork, pPanelState, 32);

/// Size 0x28.
typedef struct itfMenuGaugeFlagWork_tag
{
    u8 unk0[32]; ///< 0x0
    itfMenuGaugeButtonState *pButtonState; ///< 0x20
} itfMenuGaugeFlagWork;
SIZE_ASSERT(itfMenuGaugeFlagWork, 40);
OFFSET_ASSERT(itfMenuGaugeFlagWork, unk0, 0);
OFFSET_ASSERT(itfMenuGaugeFlagWork, pButtonState, 32);

/// Size 0x10.
typedef struct itfMenuGaugeLogTable_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
} itfMenuGaugeLogTable_t;
SIZE_ASSERT(itfMenuGaugeLogTable_t, 16);
OFFSET_ASSERT(itfMenuGaugeLogTable_t, unk0, 0);
OFFSET_ASSERT(itfMenuGaugeLogTable_t, unk8, 8);

/// Size 0xE0.
typedef struct itfMenuGaugePosButtonState_tag
{
    u8 unk0[192]; ///< 0x0
    s32 state; ///< 0xC0
    u8 unkc4[4]; ///< 0xC4
    fldButtonQueryState query; ///< 0xC8
} itfMenuGaugePosButtonState;
SIZE_ASSERT(itfMenuGaugePosButtonState, 224);
OFFSET_ASSERT(itfMenuGaugePosButtonState, unk0, 0);
OFFSET_ASSERT(itfMenuGaugePosButtonState, state, 192);
OFFSET_ASSERT(itfMenuGaugePosButtonState, unkc4, 196);
OFFSET_ASSERT(itfMenuGaugePosButtonState, query, 200);

/// Size 0x28.
typedef struct itfMenuGaugePosWork_tag
{
    u8 unk0[32]; ///< 0x0
    itfMenuGaugePosButtonState *pButtonState; ///< 0x20
} itfMenuGaugePosWork;
SIZE_ASSERT(itfMenuGaugePosWork, 40);
OFFSET_ASSERT(itfMenuGaugePosWork, unk0, 0);
OFFSET_ASSERT(itfMenuGaugePosWork, pButtonState, 32);

/// Size 0x1C.
typedef struct itfMenuGaugeWork_tag
{
    u8 unk0[24]; ///< 0x0
    s32 handleCount; ///< 0x18
} itfMenuGaugeWork;
SIZE_ASSERT(itfMenuGaugeWork, 28);
OFFSET_ASSERT(itfMenuGaugeWork, unk0, 0);
OFFSET_ASSERT(itfMenuGaugeWork, handleCount, 24);

/// Size 0x4CAF8.
typedef struct itfMenuHelpFlagWork_tag
{
    u8 unk0[314080]; ///< 0x0
    u8 isShown; ///< 0x4CAE0
    u8 unk4cae1[3]; ///< 0x4CAE1
    u8 pad_4cae4[4]; ///< 0x4CAE4
    s64 alpha; ///< 0x4CAE8
    s32 scale; ///< 0x4CAF0
    u8 pad_4caf4[4]; ///< 0x4CAF4
} itfMenuHelpFlagWork;
SIZE_ASSERT(itfMenuHelpFlagWork, 314104);
OFFSET_ASSERT(itfMenuHelpFlagWork, unk0, 0);
OFFSET_ASSERT(itfMenuHelpFlagWork, isShown, 314080);
OFFSET_ASSERT(itfMenuHelpFlagWork, unk4cae1, 314081);
OFFSET_ASSERT(itfMenuHelpFlagWork, alpha, 314088);
OFFSET_ASSERT(itfMenuHelpFlagWork, scale, 314096);

/// Size 0x4CAE0.
typedef struct itfMenuHelpPosWork_tag
{
    u8 unk0[468]; ///< 0x0
    u8 helpPosData[14]; ///< 0x1D4
    u8 unk1e2[494]; ///< 0x1E2
    s32 scriptId; ///< 0x3D0
    u8 unk3d4[4]; ///< 0x3D4
    void *pScript; ///< 0x3D8
    u8 unk3e0[313068]; ///< 0x3E0
    u8 isShown; ///< 0x4CACC
    u8 unk4cacd[3]; ///< 0x4CACD
    s64 alpha; ///< 0x4CAD0
    s32 scale; ///< 0x4CAD8
    u8 unk4cadc[4]; ///< 0x4CADC
} itfMenuHelpPosWork;
SIZE_ASSERT(itfMenuHelpPosWork, 314080);
OFFSET_ASSERT(itfMenuHelpPosWork, unk0, 0);
OFFSET_ASSERT(itfMenuHelpPosWork, helpPosData, 468);
OFFSET_ASSERT(itfMenuHelpPosWork, unk1e2, 482);
OFFSET_ASSERT(itfMenuHelpPosWork, scriptId, 976);
OFFSET_ASSERT(itfMenuHelpPosWork, unk3d4, 980);
OFFSET_ASSERT(itfMenuHelpPosWork, pScript, 984);
OFFSET_ASSERT(itfMenuHelpPosWork, unk3e0, 992);
OFFSET_ASSERT(itfMenuHelpPosWork, isShown, 314060);
OFFSET_ASSERT(itfMenuHelpPosWork, unk4cacd, 314061);
OFFSET_ASSERT(itfMenuHelpPosWork, alpha, 314064);
OFFSET_ASSERT(itfMenuHelpPosWork, scale, 314072);
OFFSET_ASSERT(itfMenuHelpPosWork, unk4cadc, 314076);

/// Size 0x4CB08.
typedef struct itfMenuHelpTextWork_tag
{
    u8 unk0[314100]; ///< 0x0
    u8 isShown; ///< 0x4CAF4
    u8 unk4caf5[3]; ///< 0x4CAF5
    s64 speed; ///< 0x4CAF8
    s32 scale; ///< 0x4CB00
    u8 unk4cb04[4]; ///< 0x4CB04
} itfMenuHelpTextWork;
SIZE_ASSERT(itfMenuHelpTextWork, 314120);
OFFSET_ASSERT(itfMenuHelpTextWork, unk0, 0);
OFFSET_ASSERT(itfMenuHelpTextWork, isShown, 314100);
OFFSET_ASSERT(itfMenuHelpTextWork, unk4caf5, 314101);
OFFSET_ASSERT(itfMenuHelpTextWork, speed, 314104);
OFFSET_ASSERT(itfMenuHelpTextWork, scale, 314112);
OFFSET_ASSERT(itfMenuHelpTextWork, unk4cb04, 314116);

/// Size 0x4BCE0.
typedef struct itfMenuIconFlagWork_tag
{
    u8 unk0[310488]; ///< 0x0
    u8 isHidden; ///< 0x4BCD8
    u8 unk4bcd9[7]; ///< 0x4BCD9
} itfMenuIconFlagWork;
SIZE_ASSERT(itfMenuIconFlagWork, 310496);
OFFSET_ASSERT(itfMenuIconFlagWork, unk0, 0);
OFFSET_ASSERT(itfMenuIconFlagWork, isHidden, 310488);
OFFSET_ASSERT(itfMenuIconFlagWork, unk4bcd9, 310489);

/// Size 0x10.
typedef struct itfMenuIconLayout_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
} itfMenuIconLayout_t;
SIZE_ASSERT(itfMenuIconLayout_t, 16);
OFFSET_ASSERT(itfMenuIconLayout_t, unk0, 0);
OFFSET_ASSERT(itfMenuIconLayout_t, unk8, 8);

/// Size 0x10C8.
typedef struct itfMenuIconSlotList_tag
{
    s32 slotNum; ///< 0x0
    u8 unk4[112]; ///< 0x4
    u8 isActive; ///< 0x74
    u8 unk75[303]; ///< 0x75
    s32 activeNum; ///< 0x1A4
    u8 unk1a8[44]; ///< 0x1A8
    u8 isWait; ///< 0x1D4
    u8 unk1d5[303]; ///< 0x1D5
    s32 waitNum; ///< 0x304
    u8 unk308[44]; ///< 0x308
    u8 isBusy; ///< 0x334
    u8 unk335[303]; ///< 0x335
    s32 busyNum; ///< 0x464
    u8 unk468[44]; ///< 0x468
    u8 isDone; ///< 0x494
    u8 unk495[303]; ///< 0x495
    s32 doneNum; ///< 0x5C4
    u8 unk5c8[44]; ///< 0x5C8
    u8 isFree; ///< 0x5F4
    u8 unk5f5[303]; ///< 0x5F5
    s32 freeNum; ///< 0x724
    u8 unk728[44]; ///< 0x728
    u8 isHit; ///< 0x754
    u8 unk755[303]; ///< 0x755
    s32 hitNum; ///< 0x884
    u8 unk888[44]; ///< 0x888
    u8 isMove; ///< 0x8B4
    u8 unk8b5[303]; ///< 0x8B5
    s32 moveNum; ///< 0x9E4
    u8 unk9e8[44]; ///< 0x9E8
    u8 isFade; ///< 0xA14
    u8 unka15[303]; ///< 0xA15
    s32 fadeNum; ///< 0xB44
    u8 unkb48[44]; ///< 0xB48
    u8 isShow; ///< 0xB74
    u8 unkb75[303]; ///< 0xB75
    s32 showNum; ///< 0xCA4
    u8 unkca8[44]; ///< 0xCA8
    u8 isLock; ///< 0xCD4
    u8 unkcd5[303]; ///< 0xCD5
    s32 lockNum; ///< 0xE04
    u8 unke08[44]; ///< 0xE08
    u8 isSelect; ///< 0xE34
    u8 unke35[303]; ///< 0xE35
    s32 selectNum; ///< 0xF64
    u8 unkf68[44]; ///< 0xF68
    u8 isCursor; ///< 0xF94
    u8 unkf95[303]; ///< 0xF95
    s32 cursorNum; ///< 0x10C4
} itfMenuIconSlotList;
SIZE_ASSERT(itfMenuIconSlotList, 4296);
OFFSET_ASSERT(itfMenuIconSlotList, slotNum, 0);
OFFSET_ASSERT(itfMenuIconSlotList, unk4, 4);
OFFSET_ASSERT(itfMenuIconSlotList, isActive, 116);
OFFSET_ASSERT(itfMenuIconSlotList, unk75, 117);
OFFSET_ASSERT(itfMenuIconSlotList, activeNum, 420);
OFFSET_ASSERT(itfMenuIconSlotList, unk1a8, 424);
OFFSET_ASSERT(itfMenuIconSlotList, isWait, 468);
OFFSET_ASSERT(itfMenuIconSlotList, unk1d5, 469);
OFFSET_ASSERT(itfMenuIconSlotList, waitNum, 772);
OFFSET_ASSERT(itfMenuIconSlotList, unk308, 776);
OFFSET_ASSERT(itfMenuIconSlotList, isBusy, 820);
OFFSET_ASSERT(itfMenuIconSlotList, unk335, 821);
OFFSET_ASSERT(itfMenuIconSlotList, busyNum, 1124);
OFFSET_ASSERT(itfMenuIconSlotList, unk468, 1128);
OFFSET_ASSERT(itfMenuIconSlotList, isDone, 1172);
OFFSET_ASSERT(itfMenuIconSlotList, unk495, 1173);
OFFSET_ASSERT(itfMenuIconSlotList, doneNum, 1476);
OFFSET_ASSERT(itfMenuIconSlotList, unk5c8, 1480);
OFFSET_ASSERT(itfMenuIconSlotList, isFree, 1524);
OFFSET_ASSERT(itfMenuIconSlotList, unk5f5, 1525);
OFFSET_ASSERT(itfMenuIconSlotList, freeNum, 1828);
OFFSET_ASSERT(itfMenuIconSlotList, unk728, 1832);
OFFSET_ASSERT(itfMenuIconSlotList, isHit, 1876);
OFFSET_ASSERT(itfMenuIconSlotList, unk755, 1877);
OFFSET_ASSERT(itfMenuIconSlotList, hitNum, 2180);
OFFSET_ASSERT(itfMenuIconSlotList, unk888, 2184);
OFFSET_ASSERT(itfMenuIconSlotList, isMove, 2228);
OFFSET_ASSERT(itfMenuIconSlotList, unk8b5, 2229);
OFFSET_ASSERT(itfMenuIconSlotList, moveNum, 2532);
OFFSET_ASSERT(itfMenuIconSlotList, unk9e8, 2536);
OFFSET_ASSERT(itfMenuIconSlotList, isFade, 2580);
OFFSET_ASSERT(itfMenuIconSlotList, unka15, 2581);
OFFSET_ASSERT(itfMenuIconSlotList, fadeNum, 2884);
OFFSET_ASSERT(itfMenuIconSlotList, unkb48, 2888);
OFFSET_ASSERT(itfMenuIconSlotList, isShow, 2932);
OFFSET_ASSERT(itfMenuIconSlotList, unkb75, 2933);
OFFSET_ASSERT(itfMenuIconSlotList, showNum, 3236);
OFFSET_ASSERT(itfMenuIconSlotList, unkca8, 3240);
OFFSET_ASSERT(itfMenuIconSlotList, isLock, 3284);
OFFSET_ASSERT(itfMenuIconSlotList, unkcd5, 3285);
OFFSET_ASSERT(itfMenuIconSlotList, lockNum, 3588);
OFFSET_ASSERT(itfMenuIconSlotList, unke08, 3592);
OFFSET_ASSERT(itfMenuIconSlotList, isSelect, 3636);
OFFSET_ASSERT(itfMenuIconSlotList, unke35, 3637);
OFFSET_ASSERT(itfMenuIconSlotList, selectNum, 3940);
OFFSET_ASSERT(itfMenuIconSlotList, unkf68, 3944);
OFFSET_ASSERT(itfMenuIconSlotList, isCursor, 3988);
OFFSET_ASSERT(itfMenuIconSlotList, unkf95, 3989);
OFFSET_ASSERT(itfMenuIconSlotList, cursorNum, 4292);

/// Size 0x4BC60.
typedef struct itfMenuIconListWork_tag
{
    u8 unk0[304588]; ///< 0x0
    itfMenuIconSlotList slotList; ///< 0x4A5CC
    u8 unk4b694[44]; ///< 0x4B694
    u8 isActive; ///< 0x4B6C0
    u8 unk4b6c1[303]; ///< 0x4B6C1
    s32 activeNum; ///< 0x4B7F0
    u8 unk4b7f4[44]; ///< 0x4B7F4
    u8 isFree; ///< 0x4B820
    u8 unk4b821[303]; ///< 0x4B821
    s32 freeNum; ///< 0x4B950
    u8 unk4b954[44]; ///< 0x4B954
    u8 isDone; ///< 0x4B980
    u8 unk4b981[303]; ///< 0x4B981
    s32 doneNum; ///< 0x4BAB0
    u8 unk4bab4[44]; ///< 0x4BAB4
    u8 isWait; ///< 0x4BAE0
    u8 unk4bae1[303]; ///< 0x4BAE1
    s32 waitNum; ///< 0x4BC10
    u8 unk4bc14[44]; ///< 0x4BC14
    s32 particleList[4]; ///< 0x4BC40
    s32 particleIndex; ///< 0x4BC50
    f32 timer; ///< 0x4BC54
    s32 phase; ///< 0x4BC58
    u8 unk4bc5c[4]; ///< 0x4BC5C
} itfMenuIconListWork;
SIZE_ASSERT(itfMenuIconListWork, 310368);
OFFSET_ASSERT(itfMenuIconListWork, unk0, 0);
OFFSET_ASSERT(itfMenuIconListWork, slotList, 304588);
OFFSET_ASSERT(itfMenuIconListWork, unk4b694, 308884);
OFFSET_ASSERT(itfMenuIconListWork, isActive, 308928);
OFFSET_ASSERT(itfMenuIconListWork, unk4b6c1, 308929);
OFFSET_ASSERT(itfMenuIconListWork, activeNum, 309232);
OFFSET_ASSERT(itfMenuIconListWork, unk4b7f4, 309236);
OFFSET_ASSERT(itfMenuIconListWork, isFree, 309280);
OFFSET_ASSERT(itfMenuIconListWork, unk4b821, 309281);
OFFSET_ASSERT(itfMenuIconListWork, freeNum, 309584);
OFFSET_ASSERT(itfMenuIconListWork, unk4b954, 309588);
OFFSET_ASSERT(itfMenuIconListWork, isDone, 309632);
OFFSET_ASSERT(itfMenuIconListWork, unk4b981, 309633);
OFFSET_ASSERT(itfMenuIconListWork, doneNum, 309936);
OFFSET_ASSERT(itfMenuIconListWork, unk4bab4, 309940);
OFFSET_ASSERT(itfMenuIconListWork, isWait, 309984);
OFFSET_ASSERT(itfMenuIconListWork, unk4bae1, 309985);
OFFSET_ASSERT(itfMenuIconListWork, waitNum, 310288);
OFFSET_ASSERT(itfMenuIconListWork, unk4bc14, 310292);
OFFSET_ASSERT(itfMenuIconListWork, particleList, 310336);
OFFSET_ASSERT(itfMenuIconListWork, particleIndex, 310352);
OFFSET_ASSERT(itfMenuIconListWork, timer, 310356);
OFFSET_ASSERT(itfMenuIconListWork, phase, 310360);
OFFSET_ASSERT(itfMenuIconListWork, unk4bc5c, 310364);

/// Size 0x578.
typedef struct itfMenuIconParam_tag
{
    u8 unk0[108]; ///< 0x0
    s32 entryIndex; ///< 0x6C
    u8 unk70[1256]; ///< 0x70
    s64 paramA; ///< 0x558
    s32 paramB; ///< 0x560
    u8 unk564[4]; ///< 0x564
    s64 paramC; ///< 0x568
    s64 paramD; ///< 0x570
} itfMenuIconParam;
SIZE_ASSERT(itfMenuIconParam, 1400);
OFFSET_ASSERT(itfMenuIconParam, unk0, 0);
OFFSET_ASSERT(itfMenuIconParam, entryIndex, 108);
OFFSET_ASSERT(itfMenuIconParam, unk70, 112);
OFFSET_ASSERT(itfMenuIconParam, paramA, 1368);
OFFSET_ASSERT(itfMenuIconParam, paramB, 1376);
OFFSET_ASSERT(itfMenuIconParam, unk564, 1380);
OFFSET_ASSERT(itfMenuIconParam, paramC, 1384);
OFFSET_ASSERT(itfMenuIconParam, paramD, 1392);

/// Size 0x4BC60.
typedef struct itfMenuIconTableWork_tag
{
    u8 unk0[304704]; ///< 0x0
    u8 iconFlag0; ///< 0x4A640
    u8 unk4a641[303]; ///< 0x4A641
    s32 iconReady0; ///< 0x4A770
    u8 unk4a774[44]; ///< 0x4A774
    u8 iconFlag1; ///< 0x4A7A0
    u8 unk4a7a1[303]; ///< 0x4A7A1
    s32 iconReady1; ///< 0x4A8D0
    u8 unk4a8d4[44]; ///< 0x4A8D4
    u8 iconFlag2; ///< 0x4A900
    u8 unk4a901[303]; ///< 0x4A901
    s32 iconReady2; ///< 0x4AA30
    u8 unk4aa34[44]; ///< 0x4AA34
    u8 iconFlag3; ///< 0x4AA60
    u8 unk4aa61[303]; ///< 0x4AA61
    s32 iconReady3; ///< 0x4AB90
    u8 unk4ab94[44]; ///< 0x4AB94
    u8 iconFlag4; ///< 0x4ABC0
    u8 unk4abc1[303]; ///< 0x4ABC1
    s32 iconReady4; ///< 0x4ACF0
    u8 unk4acf4[44]; ///< 0x4ACF4
    u8 iconFlag5; ///< 0x4AD20
    u8 unk4ad21[303]; ///< 0x4AD21
    s32 iconReady5; ///< 0x4AE50
    u8 unk4ae54[44]; ///< 0x4AE54
    u8 iconFlag6; ///< 0x4AE80
    u8 unk4ae81[303]; ///< 0x4AE81
    s32 iconReady6; ///< 0x4AFB0
    u8 unk4afb4[44]; ///< 0x4AFB4
    u8 iconFlag7; ///< 0x4AFE0
    u8 unk4afe1[303]; ///< 0x4AFE1
    s32 iconReady7; ///< 0x4B110
    u8 unk4b114[44]; ///< 0x4B114
    u8 iconFlag8; ///< 0x4B140
    u8 unk4b141[303]; ///< 0x4B141
    s32 iconReady8; ///< 0x4B270
    u8 unk4b274[44]; ///< 0x4B274
    u8 iconFlag9; ///< 0x4B2A0
    u8 unk4b2a1[303]; ///< 0x4B2A1
    s32 iconReady9; ///< 0x4B3D0
    u8 unk4b3d4[44]; ///< 0x4B3D4
    u8 iconFlag10; ///< 0x4B400
    u8 unk4b401[303]; ///< 0x4B401
    s32 iconReady10; ///< 0x4B530
    u8 unk4b534[44]; ///< 0x4B534
    u8 iconFlag11; ///< 0x4B560
    u8 unk4b561[303]; ///< 0x4B561
    s32 iconReady11; ///< 0x4B690
    u8 unk4b694[44]; ///< 0x4B694
    u8 iconFlag12; ///< 0x4B6C0
    u8 unk4b6c1[303]; ///< 0x4B6C1
    s32 iconReady12; ///< 0x4B7F0
    u8 unk4b7f4[44]; ///< 0x4B7F4
    u8 iconFlag13; ///< 0x4B820
    u8 unk4b821[303]; ///< 0x4B821
    s32 iconReady13; ///< 0x4B950
    u8 unk4b954[44]; ///< 0x4B954
    u8 iconFlag14; ///< 0x4B980
    u8 unk4b981[303]; ///< 0x4B981
    s32 iconReady14; ///< 0x4BAB0
    u8 unk4bab4[44]; ///< 0x4BAB4
    u8 iconFlag15; ///< 0x4BAE0
    u8 unk4bae1[303]; ///< 0x4BAE1
    s32 iconReady15; ///< 0x4BC10
    u8 unk4bc14[60]; ///< 0x4BC14
    s32 iconNum; ///< 0x4BC50
    u8 unk4bc54[4]; ///< 0x4BC54
    s32 iconMode; ///< 0x4BC58
    u8 unk4bc5c[4]; ///< 0x4BC5C
} itfMenuIconTableWork;
SIZE_ASSERT(itfMenuIconTableWork, 310368);
OFFSET_ASSERT(itfMenuIconTableWork, unk0, 0);
OFFSET_ASSERT(itfMenuIconTableWork, iconFlag0, 304704);
OFFSET_ASSERT(itfMenuIconTableWork, unk4a641, 304705);
OFFSET_ASSERT(itfMenuIconTableWork, iconReady0, 305008);
OFFSET_ASSERT(itfMenuIconTableWork, unk4a774, 305012);
OFFSET_ASSERT(itfMenuIconTableWork, iconFlag1, 305056);
OFFSET_ASSERT(itfMenuIconTableWork, unk4a7a1, 305057);
OFFSET_ASSERT(itfMenuIconTableWork, iconReady1, 305360);
OFFSET_ASSERT(itfMenuIconTableWork, unk4a8d4, 305364);
OFFSET_ASSERT(itfMenuIconTableWork, iconFlag2, 305408);
OFFSET_ASSERT(itfMenuIconTableWork, unk4a901, 305409);
OFFSET_ASSERT(itfMenuIconTableWork, iconReady2, 305712);
OFFSET_ASSERT(itfMenuIconTableWork, unk4aa34, 305716);
OFFSET_ASSERT(itfMenuIconTableWork, iconFlag3, 305760);
OFFSET_ASSERT(itfMenuIconTableWork, unk4aa61, 305761);
OFFSET_ASSERT(itfMenuIconTableWork, iconReady3, 306064);
OFFSET_ASSERT(itfMenuIconTableWork, unk4ab94, 306068);
OFFSET_ASSERT(itfMenuIconTableWork, iconFlag4, 306112);
OFFSET_ASSERT(itfMenuIconTableWork, unk4abc1, 306113);
OFFSET_ASSERT(itfMenuIconTableWork, iconReady4, 306416);
OFFSET_ASSERT(itfMenuIconTableWork, unk4acf4, 306420);
OFFSET_ASSERT(itfMenuIconTableWork, iconFlag5, 306464);
OFFSET_ASSERT(itfMenuIconTableWork, unk4ad21, 306465);
OFFSET_ASSERT(itfMenuIconTableWork, iconReady5, 306768);
OFFSET_ASSERT(itfMenuIconTableWork, unk4ae54, 306772);
OFFSET_ASSERT(itfMenuIconTableWork, iconFlag6, 306816);
OFFSET_ASSERT(itfMenuIconTableWork, unk4ae81, 306817);
OFFSET_ASSERT(itfMenuIconTableWork, iconReady6, 307120);
OFFSET_ASSERT(itfMenuIconTableWork, unk4afb4, 307124);
OFFSET_ASSERT(itfMenuIconTableWork, iconFlag7, 307168);
OFFSET_ASSERT(itfMenuIconTableWork, unk4afe1, 307169);
OFFSET_ASSERT(itfMenuIconTableWork, iconReady7, 307472);
OFFSET_ASSERT(itfMenuIconTableWork, unk4b114, 307476);
OFFSET_ASSERT(itfMenuIconTableWork, iconFlag8, 307520);
OFFSET_ASSERT(itfMenuIconTableWork, unk4b141, 307521);
OFFSET_ASSERT(itfMenuIconTableWork, iconReady8, 307824);
OFFSET_ASSERT(itfMenuIconTableWork, unk4b274, 307828);
OFFSET_ASSERT(itfMenuIconTableWork, iconFlag9, 307872);
OFFSET_ASSERT(itfMenuIconTableWork, unk4b2a1, 307873);
OFFSET_ASSERT(itfMenuIconTableWork, iconReady9, 308176);
OFFSET_ASSERT(itfMenuIconTableWork, unk4b3d4, 308180);
OFFSET_ASSERT(itfMenuIconTableWork, iconFlag10, 308224);
OFFSET_ASSERT(itfMenuIconTableWork, unk4b401, 308225);
OFFSET_ASSERT(itfMenuIconTableWork, iconReady10, 308528);
OFFSET_ASSERT(itfMenuIconTableWork, unk4b534, 308532);
OFFSET_ASSERT(itfMenuIconTableWork, iconFlag11, 308576);
OFFSET_ASSERT(itfMenuIconTableWork, unk4b561, 308577);
OFFSET_ASSERT(itfMenuIconTableWork, iconReady11, 308880);
OFFSET_ASSERT(itfMenuIconTableWork, unk4b694, 308884);
OFFSET_ASSERT(itfMenuIconTableWork, iconFlag12, 308928);
OFFSET_ASSERT(itfMenuIconTableWork, unk4b6c1, 308929);
OFFSET_ASSERT(itfMenuIconTableWork, iconReady12, 309232);
OFFSET_ASSERT(itfMenuIconTableWork, unk4b7f4, 309236);
OFFSET_ASSERT(itfMenuIconTableWork, iconFlag13, 309280);
OFFSET_ASSERT(itfMenuIconTableWork, unk4b821, 309281);
OFFSET_ASSERT(itfMenuIconTableWork, iconReady13, 309584);
OFFSET_ASSERT(itfMenuIconTableWork, unk4b954, 309588);
OFFSET_ASSERT(itfMenuIconTableWork, iconFlag14, 309632);
OFFSET_ASSERT(itfMenuIconTableWork, unk4b981, 309633);
OFFSET_ASSERT(itfMenuIconTableWork, iconReady14, 309936);
OFFSET_ASSERT(itfMenuIconTableWork, unk4bab4, 309940);
OFFSET_ASSERT(itfMenuIconTableWork, iconFlag15, 309984);
OFFSET_ASSERT(itfMenuIconTableWork, unk4bae1, 309985);
OFFSET_ASSERT(itfMenuIconTableWork, iconReady15, 310288);
OFFSET_ASSERT(itfMenuIconTableWork, unk4bc14, 310292);
OFFSET_ASSERT(itfMenuIconTableWork, iconNum, 310352);
OFFSET_ASSERT(itfMenuIconTableWork, unk4bc54, 310356);
OFFSET_ASSERT(itfMenuIconTableWork, iconMode, 310360);
OFFSET_ASSERT(itfMenuIconTableWork, unk4bc5c, 310364);

/// Size 0x10.
typedef struct itfMenuIconTimerParams_tag
{
    s64 unk0; ///< 0x0
    s32 unk8; ///< 0x8
    u8 unkc[4]; ///< 0xC
} itfMenuIconTimerParams_t;
SIZE_ASSERT(itfMenuIconTimerParams_t, 16);
OFFSET_ASSERT(itfMenuIconTimerParams_t, unk0, 0);
OFFSET_ASSERT(itfMenuIconTimerParams_t, unk8, 8);
OFFSET_ASSERT(itfMenuIconTimerParams_t, unkc, 12);

/// Size 0x20.
typedef struct itfMenuInputList_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pTask; ///< 0x18
} itfMenuInputList;
SIZE_ASSERT(itfMenuInputList, 32);
OFFSET_ASSERT(itfMenuInputList, unk0, 0);
OFFSET_ASSERT(itfMenuInputList, pTask, 24);

/// Size 0x8.
class itfMenuItemList
{
public:
    virtual ~itfMenuItemList();
    itfMenuItemList(s64 a0);
};
SIZE_ASSERT(itfMenuItemList, 8);

/// Size 0x1C.
typedef struct itfMenuLabelWidthWork_tag
{
    s32 labelCount; ///< 0x0
    f32 widths[6]; ///< 0x4
} itfMenuLabelWidthWork;
SIZE_ASSERT(itfMenuLabelWidthWork, 28);
OFFSET_ASSERT(itfMenuLabelWidthWork, labelCount, 0);
OFFSET_ASSERT(itfMenuLabelWidthWork, widths, 4);

/// Size 0x1D0.
typedef struct itfMenuLabelWork_tag
{
    u8 unk0[416]; ///< 0x0
    s64 pSpr; ///< 0x1A0
    u8 unk1a8[32]; ///< 0x1A8
    fldMenuLabelWork *pLayout; ///< 0x1C8
} itfMenuLabelWork;
SIZE_ASSERT(itfMenuLabelWork, 464);
OFFSET_ASSERT(itfMenuLabelWork, unk0, 0);
OFFSET_ASSERT(itfMenuLabelWork, pSpr, 416);
OFFSET_ASSERT(itfMenuLabelWork, unk1a8, 424);
OFFSET_ASSERT(itfMenuLabelWork, pLayout, 456);

/// Size 0x5B0.
typedef struct itfMenuListWork_tag
{
    u8 unk0[1304]; ///< 0x0
    s32 totalNum; ///< 0x518
    u8 unk51c[56]; ///< 0x51C
    s32 curNum; ///< 0x554
    s64 pHead; ///< 0x558
    s64 pTail; ///< 0x560
    s64 pFree; ///< 0x568
    s64 pCur; ///< 0x570
    u8 unk578[48]; ///< 0x578
    s32 dataSize; ///< 0x5A8
    u8 pad_5ac[4]; ///< 0x5AC
} itfMenuListWork;
SIZE_ASSERT(itfMenuListWork, 1456);
OFFSET_ASSERT(itfMenuListWork, unk0, 0);
OFFSET_ASSERT(itfMenuListWork, totalNum, 1304);
OFFSET_ASSERT(itfMenuListWork, unk51c, 1308);
OFFSET_ASSERT(itfMenuListWork, curNum, 1364);
OFFSET_ASSERT(itfMenuListWork, pHead, 1368);
OFFSET_ASSERT(itfMenuListWork, pTail, 1376);
OFFSET_ASSERT(itfMenuListWork, pFree, 1384);
OFFSET_ASSERT(itfMenuListWork, pCur, 1392);
OFFSET_ASSERT(itfMenuListWork, unk578, 1400);
OFFSET_ASSERT(itfMenuListWork, dataSize, 1448);

/// Size 0x610.
typedef struct itfMenuMainContext_tag
{
    itfMenuMainPage *pPage; ///< 0x0
    s32 state; ///< 0x8
    s32 menuId; ///< 0xC
    s32 pageIdx; ///< 0x10
    s32 focusIdx; ///< 0x14
    s32 unk18; ///< 0x18
    u8 unk1c[10]; ///< 0x1C
    u8 unk26; ///< 0x26
    u8 unk27[1]; ///< 0x27
    s32 unk28; ///< 0x28
    s32 unk2c; ///< 0x2C
    u8 unk30[8]; ///< 0x30
    u8 unk38; ///< 0x38
    u8 unk39; ///< 0x39
    u8 unk3a; ///< 0x3A
    u8 unk3b[1]; ///< 0x3B
    s32 unk3c; ///< 0x3C
    s32 unk40; ///< 0x40
    s32 unk44; ///< 0x44
    s32 unk48; ///< 0x48
    s32 unk4c; ///< 0x4C
    s32 unk50; ///< 0x50
    s32 unk54; ///< 0x54
    s32 unk58; ///< 0x58
    s32 unk5c; ///< 0x5C
    s32 unk60; ///< 0x60
    s32 unk64; ///< 0x64
    s32 unk68; ///< 0x68
    s32 unk6c; ///< 0x6C
    s32 unk70; ///< 0x70
    s32 unk74; ///< 0x74
    s32 unk78; ///< 0x78
    s32 unk7c; ///< 0x7C
    u8 unk80; ///< 0x80
    u8 unk81[3]; ///< 0x81
    f32 unk84; ///< 0x84
    s32 unk88; ///< 0x88
    s32 unk8c; ///< 0x8C
    u8 unk90[8]; ///< 0x90
    s32 itemNum; ///< 0x98
    s32 unk9c; ///< 0x9C
    u8 unka0[72]; ///< 0xA0
    void *pWork; ///< 0xE8
    s64 bustupArg; ///< 0xF0
    u8 unkf8[24]; ///< 0xF8
    u8 unk110; ///< 0x110
    u8 unk111[11]; ///< 0x111
    u8 pad_11c[4]; ///< 0x11C
    s64 unk11c; ///< 0x120
    u8 unk124[36]; ///< 0x128
    s32 unk148; ///< 0x14C
    s32 unk14c; ///< 0x150
    s32 unk150; ///< 0x154
    s32 unk154; ///< 0x158
    u8 unk158[4]; ///< 0x15C
    s32 selIdx; ///< 0x160
    u8 unk164[104]; ///< 0x164
    u8 unk1c8; ///< 0x1CC
    u8 unk1c9[11]; ///< 0x1CD
    s64 unk1d4; ///< 0x1D8
    s64 unk1dc; ///< 0x1E0
    u8 unk1e4[28]; ///< 0x1E8
    s32 unk200; ///< 0x204
    s32 unk204; ///< 0x208
    s32 unk208; ///< 0x20C
    s32 unk20c; ///< 0x210
    u8 unk210[112]; ///< 0x214
    u8 unk280; ///< 0x284
    u8 unk281[11]; ///< 0x285
    s64 unk28c; ///< 0x290
    s64 unk294; ///< 0x298
    u8 unk29c[28]; ///< 0x2A0
    s32 unk2b8; ///< 0x2BC
    s32 unk2bc; ///< 0x2C0
    s32 unk2c0; ///< 0x2C4
    s32 unk2c4; ///< 0x2C8
    u8 unk2c8[112]; ///< 0x2CC
    u8 unk338; ///< 0x33C
    u8 unk339[11]; ///< 0x33D
    s64 unk344; ///< 0x348
    s64 unk34c; ///< 0x350
    u8 unk354[460]; ///< 0x358
    s32 unk520; ///< 0x524
    u8 unk524[72]; ///< 0x528
    s64 unk56c; ///< 0x570
    s64 unk574; ///< 0x578
    s32 unk57c; ///< 0x580
    u8 pad_584[4]; ///< 0x584
    s64 unk580; ///< 0x588
    u8 unk588[16]; ///< 0x590
    s32 unk598; ///< 0x5A0
    u8 unk59c[16]; ///< 0x5A4
    u8 unk5ac; ///< 0x5B4
    u8 unk5ad[35]; ///< 0x5B5
    s32 unk5d0; ///< 0x5D8
    u8 unk5d4[16]; ///< 0x5DC
    u8 pad_5ec[4]; ///< 0x5EC
    s64 unk5e4; ///< 0x5F0
    s32 unk5ec; ///< 0x5F8
    u8 unk5f0; ///< 0x5FC
    u8 unk5f1[3]; ///< 0x5FD
    s32 unk5f4; ///< 0x600
    s32 unk5f8; ///< 0x604
    s32 unk5fc; ///< 0x608
    u8 pad_60c[4]; ///< 0x60C
} itfMenuMainContext;
SIZE_ASSERT(itfMenuMainContext, 1552);
OFFSET_ASSERT(itfMenuMainContext, pPage, 0);
OFFSET_ASSERT(itfMenuMainContext, state, 8);
OFFSET_ASSERT(itfMenuMainContext, menuId, 12);
OFFSET_ASSERT(itfMenuMainContext, pageIdx, 16);
OFFSET_ASSERT(itfMenuMainContext, focusIdx, 20);
OFFSET_ASSERT(itfMenuMainContext, unk18, 24);
OFFSET_ASSERT(itfMenuMainContext, unk1c, 28);
OFFSET_ASSERT(itfMenuMainContext, unk26, 38);
OFFSET_ASSERT(itfMenuMainContext, unk27, 39);
OFFSET_ASSERT(itfMenuMainContext, unk28, 40);
OFFSET_ASSERT(itfMenuMainContext, unk2c, 44);
OFFSET_ASSERT(itfMenuMainContext, unk30, 48);
OFFSET_ASSERT(itfMenuMainContext, unk38, 56);
OFFSET_ASSERT(itfMenuMainContext, unk39, 57);
OFFSET_ASSERT(itfMenuMainContext, unk3a, 58);
OFFSET_ASSERT(itfMenuMainContext, unk3b, 59);
OFFSET_ASSERT(itfMenuMainContext, unk3c, 60);
OFFSET_ASSERT(itfMenuMainContext, unk40, 64);
OFFSET_ASSERT(itfMenuMainContext, unk44, 68);
OFFSET_ASSERT(itfMenuMainContext, unk48, 72);
OFFSET_ASSERT(itfMenuMainContext, unk4c, 76);
OFFSET_ASSERT(itfMenuMainContext, unk50, 80);
OFFSET_ASSERT(itfMenuMainContext, unk54, 84);
OFFSET_ASSERT(itfMenuMainContext, unk58, 88);
OFFSET_ASSERT(itfMenuMainContext, unk5c, 92);
OFFSET_ASSERT(itfMenuMainContext, unk60, 96);
OFFSET_ASSERT(itfMenuMainContext, unk64, 100);
OFFSET_ASSERT(itfMenuMainContext, unk68, 104);
OFFSET_ASSERT(itfMenuMainContext, unk6c, 108);
OFFSET_ASSERT(itfMenuMainContext, unk70, 112);
OFFSET_ASSERT(itfMenuMainContext, unk74, 116);
OFFSET_ASSERT(itfMenuMainContext, unk78, 120);
OFFSET_ASSERT(itfMenuMainContext, unk7c, 124);
OFFSET_ASSERT(itfMenuMainContext, unk80, 128);
OFFSET_ASSERT(itfMenuMainContext, unk81, 129);
OFFSET_ASSERT(itfMenuMainContext, unk84, 132);
OFFSET_ASSERT(itfMenuMainContext, unk88, 136);
OFFSET_ASSERT(itfMenuMainContext, unk8c, 140);
OFFSET_ASSERT(itfMenuMainContext, unk90, 144);
OFFSET_ASSERT(itfMenuMainContext, itemNum, 152);
OFFSET_ASSERT(itfMenuMainContext, unk9c, 156);
OFFSET_ASSERT(itfMenuMainContext, unka0, 160);
OFFSET_ASSERT(itfMenuMainContext, pWork, 232);
OFFSET_ASSERT(itfMenuMainContext, bustupArg, 240);
OFFSET_ASSERT(itfMenuMainContext, unkf8, 248);
OFFSET_ASSERT(itfMenuMainContext, unk110, 272);
OFFSET_ASSERT(itfMenuMainContext, unk111, 273);
OFFSET_ASSERT(itfMenuMainContext, unk11c, 288);
OFFSET_ASSERT(itfMenuMainContext, unk124, 296);
OFFSET_ASSERT(itfMenuMainContext, unk148, 332);
OFFSET_ASSERT(itfMenuMainContext, unk14c, 336);
OFFSET_ASSERT(itfMenuMainContext, unk150, 340);
OFFSET_ASSERT(itfMenuMainContext, unk154, 344);
OFFSET_ASSERT(itfMenuMainContext, unk158, 348);
OFFSET_ASSERT(itfMenuMainContext, selIdx, 352);
OFFSET_ASSERT(itfMenuMainContext, unk164, 356);
OFFSET_ASSERT(itfMenuMainContext, unk1c8, 460);
OFFSET_ASSERT(itfMenuMainContext, unk1c9, 461);
OFFSET_ASSERT(itfMenuMainContext, unk1d4, 472);
OFFSET_ASSERT(itfMenuMainContext, unk1dc, 480);
OFFSET_ASSERT(itfMenuMainContext, unk1e4, 488);
OFFSET_ASSERT(itfMenuMainContext, unk200, 516);
OFFSET_ASSERT(itfMenuMainContext, unk204, 520);
OFFSET_ASSERT(itfMenuMainContext, unk208, 524);
OFFSET_ASSERT(itfMenuMainContext, unk20c, 528);
OFFSET_ASSERT(itfMenuMainContext, unk210, 532);
OFFSET_ASSERT(itfMenuMainContext, unk280, 644);
OFFSET_ASSERT(itfMenuMainContext, unk281, 645);
OFFSET_ASSERT(itfMenuMainContext, unk28c, 656);
OFFSET_ASSERT(itfMenuMainContext, unk294, 664);
OFFSET_ASSERT(itfMenuMainContext, unk29c, 672);
OFFSET_ASSERT(itfMenuMainContext, unk2b8, 700);
OFFSET_ASSERT(itfMenuMainContext, unk2bc, 704);
OFFSET_ASSERT(itfMenuMainContext, unk2c0, 708);
OFFSET_ASSERT(itfMenuMainContext, unk2c4, 712);
OFFSET_ASSERT(itfMenuMainContext, unk2c8, 716);
OFFSET_ASSERT(itfMenuMainContext, unk338, 828);
OFFSET_ASSERT(itfMenuMainContext, unk339, 829);
OFFSET_ASSERT(itfMenuMainContext, unk344, 840);
OFFSET_ASSERT(itfMenuMainContext, unk34c, 848);
OFFSET_ASSERT(itfMenuMainContext, unk354, 856);
OFFSET_ASSERT(itfMenuMainContext, unk520, 1316);
OFFSET_ASSERT(itfMenuMainContext, unk524, 1320);
OFFSET_ASSERT(itfMenuMainContext, unk56c, 1392);
OFFSET_ASSERT(itfMenuMainContext, unk574, 1400);
OFFSET_ASSERT(itfMenuMainContext, unk57c, 1408);
OFFSET_ASSERT(itfMenuMainContext, unk580, 1416);
OFFSET_ASSERT(itfMenuMainContext, unk588, 1424);
OFFSET_ASSERT(itfMenuMainContext, unk598, 1440);
OFFSET_ASSERT(itfMenuMainContext, unk59c, 1444);
OFFSET_ASSERT(itfMenuMainContext, unk5ac, 1460);
OFFSET_ASSERT(itfMenuMainContext, unk5ad, 1461);
OFFSET_ASSERT(itfMenuMainContext, unk5d0, 1496);
OFFSET_ASSERT(itfMenuMainContext, unk5d4, 1500);
OFFSET_ASSERT(itfMenuMainContext, unk5e4, 1520);
OFFSET_ASSERT(itfMenuMainContext, unk5ec, 1528);
OFFSET_ASSERT(itfMenuMainContext, unk5f0, 1532);
OFFSET_ASSERT(itfMenuMainContext, unk5f1, 1533);
OFFSET_ASSERT(itfMenuMainContext, unk5f4, 1536);
OFFSET_ASSERT(itfMenuMainContext, unk5f8, 1540);
OFFSET_ASSERT(itfMenuMainContext, unk5fc, 1544);

/// Size 0x8.
typedef struct itfPolyVertexUv_tag
{
    s32 sortKey; ///< 0x0
    s32 uvIndex; ///< 0x4
} itfPolyVertexUv;
SIZE_ASSERT(itfPolyVertexUv, 8);
OFFSET_ASSERT(itfPolyVertexUv, sortKey, 0);
OFFSET_ASSERT(itfPolyVertexUv, uvIndex, 4);

/// Size 0x600.
typedef struct itfMenuMainData_tag
{
    s64 initPtrs[4]; ///< 0x0
    s32 mode; ///< 0x20
    s32 pageIdx; ///< 0x24
    s32 isReady; ///< 0x28
    s32 flags; ///< 0x2C
    s16 selIdx; ///< 0x30
    u8 subIdx; ///< 0x32
    u8 unk33[1]; ///< 0x33
    u8 pad_34[4]; ///< 0x34
    s64 cursorPos; ///< 0x38
    s64 cursorPrev; ///< 0x40
    s64 listNum; ///< 0x48
    s32 unk4c; ///< 0x50
    u8 unk50[4]; ///< 0x54
    s64 listIdx; ///< 0x58
    s32 nextIdx; ///< 0x60
    s32 altIdx; ///< 0x64
    s32 prevIdx; ///< 0x68
    s32 keyMask; ///< 0x6C
    s64 scrollPos; ///< 0x70
    s32 unk74; ///< 0x78
    u8 unk78[8]; ///< 0x7C
    u8 pad_84[4]; ///< 0x84
    s64 dispState; ///< 0x88
    s32 timer; ///< 0x90
    s32 maxVal; ///< 0x94
    s32 outVal; ///< 0x98
    s32 outCount; ///< 0x9C
    itfPolyVertexUv vertexUV; ///< 0xA0
    u8 unka8[96]; ///< 0xA8
    s8 isShown; ///< 0x108
    u8 unk109_[7]; ///< 0x109
    u8 unk108; ///< 0x110
    u8 unk109[19]; ///< 0x111
    s32 navIdx; ///< 0x124
    u8 unk128_[4]; ///< 0x128
    s32 unk124; ///< 0x12C
    u8 unk128[16]; ///< 0x130
    s32 isBusy; ///< 0x140
    u8 unk144_[4]; ///< 0x144
    s32 itemCount; ///< 0x148
    s32 slotVal; ///< 0x14C
    s32 slotInfo; ///< 0x150
    s32 slotCount; ///< 0x154
    u8 unk150[104]; ///< 0x158
    s8 isDirty; ///< 0x1C0
    u8 unk1c1_[7]; ///< 0x1C1
    u8 unk1c0; ///< 0x1C8
    u8 unk1c1[19]; ///< 0x1C9
    s32 keyRepeat; ///< 0x1DC
    u8 unk1e0_[4]; ///< 0x1E0
    s32 unk1dc; ///< 0x1E4
    u8 unk1e0[16]; ///< 0x1E8
    s32 isFocus; ///< 0x1F8
    u8 unk1fc_[4]; ///< 0x1FC
    s32 bustupMode; ///< 0x200
    s32 bustupIdx; ///< 0x204
    s32 bustupInfo; ///< 0x208
    s32 bustupCount; ///< 0x20C
    u8 unk208[104]; ///< 0x210
    s8 isPaused; ///< 0x278
    u8 unk279_[7]; ///< 0x279
    u8 unk278; ///< 0x280
    u8 unk279[19]; ///< 0x281
    s32 subMode; ///< 0x294
    u8 unk298_[4]; ///< 0x298
    s32 unk294; ///< 0x29C
    u8 unk298[16]; ///< 0x2A0
    s32 isDone; ///< 0x2B0
    u8 unk2b4_[4]; ///< 0x2B4
    s32 subState; ///< 0x2B8
    s32 subVal; ///< 0x2BC
    s32 subSlot; ///< 0x2C0
    s32 subCount; ///< 0x2C4
    u8 unk2c0[104]; ///< 0x2C8
    s8 isHidden; ///< 0x330
    u8 unk331_[7]; ///< 0x331
    u8 unk330; ///< 0x338
    u8 unk331[19]; ///< 0x339
    s32 lastIdx; ///< 0x34C
    u8 unk350_[4]; ///< 0x350
    s32 unk34c; ///< 0x354
    u8 unk350[20]; ///< 0x358
    itfPolyVertexUv altVertexUV; ///< 0x36C
    u8 unk374[404]; ///< 0x374
    s64 mainKind; ///< 0x508
    s64 kindId; ///< 0x510
    s32 itemFlag; ///< 0x518
    u8 pad_51c[4]; ///< 0x51C
    s64 itemState; ///< 0x520
    s64 itemTimer; ///< 0x528
    s64 itemPos; ///< 0x530
    s64 itemAnim; ///< 0x538
    s64 itemAlpha; ///< 0x540
    s64 itemScale; ///< 0x548
    s64 itemColor; ///< 0x550
    s64 itemOffset; ///< 0x558
    s64 itemSound; ///< 0x560
    s64 itemIcon; ///< 0x568
    s64 itemText; ///< 0x570
    s64 unk56c; ///< 0x578
    s32 unk574; ///< 0x580
    u8 unk578[32]; ///< 0x584
    s8 isAnim; ///< 0x5A4
    u8 unk5a5_[3]; ///< 0x5A5
    s32 maxNum; ///< 0x5A8
    u8 unk5ac[4]; ///< 0x5AC
    u8 unk5a4; ///< 0x5B0
    u8 unk5a5[3]; ///< 0x5B1
    s32 extFlag; ///< 0x5B4
    s64 extPos; ///< 0x5B8
    s64 extTimer; ///< 0x5C0
    s64 unk5bc; ///< 0x5C8
    s64 unk5c4; ///< 0x5D0
    u8 unk5cc[16]; ///< 0x5D8
    s8 isEnd; ///< 0x5E8
    u8 unk5e9_[7]; ///< 0x5E9
    s32 retIdx; ///< 0x5F0
    u8 unk5e8; ///< 0x5F4
    u8 unk5e9[7]; ///< 0x5F5
    s32 unk5f0; ///< 0x5FC
} itfMenuMainData;
SIZE_ASSERT(itfMenuMainData, 1536);
OFFSET_ASSERT(itfMenuMainData, initPtrs, 0);
OFFSET_ASSERT(itfMenuMainData, mode, 32);
OFFSET_ASSERT(itfMenuMainData, pageIdx, 36);
OFFSET_ASSERT(itfMenuMainData, isReady, 40);
OFFSET_ASSERT(itfMenuMainData, flags, 44);
OFFSET_ASSERT(itfMenuMainData, selIdx, 48);
OFFSET_ASSERT(itfMenuMainData, subIdx, 50);
OFFSET_ASSERT(itfMenuMainData, unk33, 51);
OFFSET_ASSERT(itfMenuMainData, cursorPos, 56);
OFFSET_ASSERT(itfMenuMainData, cursorPrev, 64);
OFFSET_ASSERT(itfMenuMainData, listNum, 72);
OFFSET_ASSERT(itfMenuMainData, unk4c, 80);
OFFSET_ASSERT(itfMenuMainData, unk50, 84);
OFFSET_ASSERT(itfMenuMainData, listIdx, 88);
OFFSET_ASSERT(itfMenuMainData, nextIdx, 96);
OFFSET_ASSERT(itfMenuMainData, altIdx, 100);
OFFSET_ASSERT(itfMenuMainData, prevIdx, 104);
OFFSET_ASSERT(itfMenuMainData, keyMask, 108);
OFFSET_ASSERT(itfMenuMainData, scrollPos, 112);
OFFSET_ASSERT(itfMenuMainData, unk74, 120);
OFFSET_ASSERT(itfMenuMainData, unk78, 124);
OFFSET_ASSERT(itfMenuMainData, dispState, 136);
OFFSET_ASSERT(itfMenuMainData, timer, 144);
OFFSET_ASSERT(itfMenuMainData, maxVal, 148);
OFFSET_ASSERT(itfMenuMainData, outVal, 152);
OFFSET_ASSERT(itfMenuMainData, outCount, 156);
OFFSET_ASSERT(itfMenuMainData, vertexUV, 160);
OFFSET_ASSERT(itfMenuMainData, unka8, 168);
OFFSET_ASSERT(itfMenuMainData, isShown, 264);
OFFSET_ASSERT(itfMenuMainData, unk109_, 265);
OFFSET_ASSERT(itfMenuMainData, unk108, 272);
OFFSET_ASSERT(itfMenuMainData, unk109, 273);
OFFSET_ASSERT(itfMenuMainData, navIdx, 292);
OFFSET_ASSERT(itfMenuMainData, unk128_, 296);
OFFSET_ASSERT(itfMenuMainData, unk124, 300);
OFFSET_ASSERT(itfMenuMainData, unk128, 304);
OFFSET_ASSERT(itfMenuMainData, isBusy, 320);
OFFSET_ASSERT(itfMenuMainData, unk144_, 324);
OFFSET_ASSERT(itfMenuMainData, itemCount, 328);
OFFSET_ASSERT(itfMenuMainData, slotVal, 332);
OFFSET_ASSERT(itfMenuMainData, slotInfo, 336);
OFFSET_ASSERT(itfMenuMainData, slotCount, 340);
OFFSET_ASSERT(itfMenuMainData, unk150, 344);
OFFSET_ASSERT(itfMenuMainData, isDirty, 448);
OFFSET_ASSERT(itfMenuMainData, unk1c1_, 449);
OFFSET_ASSERT(itfMenuMainData, unk1c0, 456);
OFFSET_ASSERT(itfMenuMainData, unk1c1, 457);
OFFSET_ASSERT(itfMenuMainData, keyRepeat, 476);
OFFSET_ASSERT(itfMenuMainData, unk1e0_, 480);
OFFSET_ASSERT(itfMenuMainData, unk1dc, 484);
OFFSET_ASSERT(itfMenuMainData, unk1e0, 488);
OFFSET_ASSERT(itfMenuMainData, isFocus, 504);
OFFSET_ASSERT(itfMenuMainData, unk1fc_, 508);
OFFSET_ASSERT(itfMenuMainData, bustupMode, 512);
OFFSET_ASSERT(itfMenuMainData, bustupIdx, 516);
OFFSET_ASSERT(itfMenuMainData, bustupInfo, 520);
OFFSET_ASSERT(itfMenuMainData, bustupCount, 524);
OFFSET_ASSERT(itfMenuMainData, unk208, 528);
OFFSET_ASSERT(itfMenuMainData, isPaused, 632);
OFFSET_ASSERT(itfMenuMainData, unk279_, 633);
OFFSET_ASSERT(itfMenuMainData, unk278, 640);
OFFSET_ASSERT(itfMenuMainData, unk279, 641);
OFFSET_ASSERT(itfMenuMainData, subMode, 660);
OFFSET_ASSERT(itfMenuMainData, unk298_, 664);
OFFSET_ASSERT(itfMenuMainData, unk294, 668);
OFFSET_ASSERT(itfMenuMainData, unk298, 672);
OFFSET_ASSERT(itfMenuMainData, isDone, 688);
OFFSET_ASSERT(itfMenuMainData, unk2b4_, 692);
OFFSET_ASSERT(itfMenuMainData, subState, 696);
OFFSET_ASSERT(itfMenuMainData, subVal, 700);
OFFSET_ASSERT(itfMenuMainData, subSlot, 704);
OFFSET_ASSERT(itfMenuMainData, subCount, 708);
OFFSET_ASSERT(itfMenuMainData, unk2c0, 712);
OFFSET_ASSERT(itfMenuMainData, isHidden, 816);
OFFSET_ASSERT(itfMenuMainData, unk331_, 817);
OFFSET_ASSERT(itfMenuMainData, unk330, 824);
OFFSET_ASSERT(itfMenuMainData, unk331, 825);
OFFSET_ASSERT(itfMenuMainData, lastIdx, 844);
OFFSET_ASSERT(itfMenuMainData, unk350_, 848);
OFFSET_ASSERT(itfMenuMainData, unk34c, 852);
OFFSET_ASSERT(itfMenuMainData, unk350, 856);
OFFSET_ASSERT(itfMenuMainData, altVertexUV, 876);
OFFSET_ASSERT(itfMenuMainData, unk374, 884);
OFFSET_ASSERT(itfMenuMainData, mainKind, 1288);
OFFSET_ASSERT(itfMenuMainData, kindId, 1296);
OFFSET_ASSERT(itfMenuMainData, itemFlag, 1304);
OFFSET_ASSERT(itfMenuMainData, itemState, 1312);
OFFSET_ASSERT(itfMenuMainData, itemTimer, 1320);
OFFSET_ASSERT(itfMenuMainData, itemPos, 1328);
OFFSET_ASSERT(itfMenuMainData, itemAnim, 1336);
OFFSET_ASSERT(itfMenuMainData, itemAlpha, 1344);
OFFSET_ASSERT(itfMenuMainData, itemScale, 1352);
OFFSET_ASSERT(itfMenuMainData, itemColor, 1360);
OFFSET_ASSERT(itfMenuMainData, itemOffset, 1368);
OFFSET_ASSERT(itfMenuMainData, itemSound, 1376);
OFFSET_ASSERT(itfMenuMainData, itemIcon, 1384);
OFFSET_ASSERT(itfMenuMainData, itemText, 1392);
OFFSET_ASSERT(itfMenuMainData, unk56c, 1400);
OFFSET_ASSERT(itfMenuMainData, unk574, 1408);
OFFSET_ASSERT(itfMenuMainData, unk578, 1412);
OFFSET_ASSERT(itfMenuMainData, isAnim, 1444);
OFFSET_ASSERT(itfMenuMainData, unk5a5_, 1445);
OFFSET_ASSERT(itfMenuMainData, maxNum, 1448);
OFFSET_ASSERT(itfMenuMainData, unk5ac, 1452);
OFFSET_ASSERT(itfMenuMainData, unk5a4, 1456);
OFFSET_ASSERT(itfMenuMainData, unk5a5, 1457);
OFFSET_ASSERT(itfMenuMainData, extFlag, 1460);
OFFSET_ASSERT(itfMenuMainData, extPos, 1464);
OFFSET_ASSERT(itfMenuMainData, extTimer, 1472);
OFFSET_ASSERT(itfMenuMainData, unk5bc, 1480);
OFFSET_ASSERT(itfMenuMainData, unk5c4, 1488);
OFFSET_ASSERT(itfMenuMainData, unk5cc, 1496);
OFFSET_ASSERT(itfMenuMainData, isEnd, 1512);
OFFSET_ASSERT(itfMenuMainData, unk5e9_, 1513);
OFFSET_ASSERT(itfMenuMainData, retIdx, 1520);
OFFSET_ASSERT(itfMenuMainData, unk5e8, 1524);
OFFSET_ASSERT(itfMenuMainData, unk5e9, 1525);
OFFSET_ASSERT(itfMenuMainData, unk5f0, 1532);

/// Size 0x18.
typedef struct itfMenuMainPageDetail_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pItems; ///< 0x10
} itfMenuMainPageDetail;
SIZE_ASSERT(itfMenuMainPageDetail, 24);
OFFSET_ASSERT(itfMenuMainPageDetail, unk0, 0);
OFFSET_ASSERT(itfMenuMainPageDetail, pItems, 16);

/// Size 0x28.
typedef struct itfMenuMainPageItem_tag
{
    itfMenuMainPageDetail *pDetail; ///< 0x0
    u8 unk8[24]; ///< 0x8
    s64 pWidget; ///< 0x20
} itfMenuMainPageItem;
SIZE_ASSERT(itfMenuMainPageItem, 40);
OFFSET_ASSERT(itfMenuMainPageItem, pDetail, 0);
OFFSET_ASSERT(itfMenuMainPageItem, unk8, 8);
OFFSET_ASSERT(itfMenuMainPageItem, pWidget, 32);

/// Size 0x58.
typedef struct itfMenuMainPage_tag
{
    u8 unk0[80]; ///< 0x0
    itfMenuMainPageItem *pItem; ///< 0x50
} itfMenuMainPage;
SIZE_ASSERT(itfMenuMainPage, 88);
OFFSET_ASSERT(itfMenuMainPage, unk0, 0);
OFFSET_ASSERT(itfMenuMainPage, pItem, 80);

/// Size 0x480D8.
typedef struct itfMenuMainWork_tag
{
    u8 unk0[8]; ///< 0x0
    itfGaugeSource gauge; ///< 0x8
    u8 unk5f8[293584]; ///< 0x5F8
    s64 pHelpPos; ///< 0x480C8
    s64 pMenuState; ///< 0x480D0
} itfMenuMainWork;
SIZE_ASSERT(itfMenuMainWork, 295128);
OFFSET_ASSERT(itfMenuMainWork, unk0, 0);
OFFSET_ASSERT(itfMenuMainWork, gauge, 8);
OFFSET_ASSERT(itfMenuMainWork, unk5f8, 1528);
OFFSET_ASSERT(itfMenuMainWork, pHelpPos, 295112);
OFFSET_ASSERT(itfMenuMainWork, pMenuState, 295120);

/// Size 0x30.
typedef struct itfMenuMemberDrawParam_tag
{
    u8 unk0[32]; ///< 0x0
    s64 pPanel; ///< 0x20
    itfMenuInputList *pInputList; ///< 0x28
} itfMenuMemberDrawParam;
SIZE_ASSERT(itfMenuMemberDrawParam, 48);
OFFSET_ASSERT(itfMenuMemberDrawParam, unk0, 0);
OFFSET_ASSERT(itfMenuMemberDrawParam, pPanel, 32);
OFFSET_ASSERT(itfMenuMemberDrawParam, pInputList, 40);

/// Size 0x410.
typedef struct itfMenuMemberDrawWork_tag
{
    u8 unk0[416]; ///< 0x0
    s64 pSprite; ///< 0x1A0
    u8 unk1a8[32]; ///< 0x1A8
    itfMenuMemberSlotList *pSlotList; ///< 0x1C8
    u8 unk1d0[36]; ///< 0x1D0
    f32 valueTable[133]; ///< 0x1F4
    s32 messageNo; ///< 0x408
    u8 pad_40c[4]; ///< 0x40C
} itfMenuMemberDrawWork;
SIZE_ASSERT(itfMenuMemberDrawWork, 1040);
OFFSET_ASSERT(itfMenuMemberDrawWork, unk0, 0);
OFFSET_ASSERT(itfMenuMemberDrawWork, pSprite, 416);
OFFSET_ASSERT(itfMenuMemberDrawWork, unk1a8, 424);
OFFSET_ASSERT(itfMenuMemberDrawWork, pSlotList, 456);
OFFSET_ASSERT(itfMenuMemberDrawWork, unk1d0, 464);
OFFSET_ASSERT(itfMenuMemberDrawWork, valueTable, 500);
OFFSET_ASSERT(itfMenuMemberDrawWork, messageNo, 1032);

/// Size 0x30.
typedef struct itfMenuMemberParam_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[32]; ///< 0x8
    s64 pSelectMenu; ///< 0x28
} itfMenuMemberParam;
SIZE_ASSERT(itfMenuMemberParam, 48);
OFFSET_ASSERT(itfMenuMemberParam, pVtbl, 0);
OFFSET_ASSERT(itfMenuMemberParam, unk8, 8);
OFFSET_ASSERT(itfMenuMemberParam, pSelectMenu, 40);

/// Size 0x3DA0.
typedef struct itfMenuMemberSlotList_tag
{
    u8 unk0[152]; ///< 0x0
    f32 itemX; ///< 0x98
    f32 itemY; ///< 0x9C
    u8 unka0[72]; ///< 0xA0
    f32 frameX; ///< 0xE8
    f32 frameY; ///< 0xEC
    u8 unkf0[15200]; ///< 0xF0
    s32 listMode; ///< 0x3C50
    u8 unk3c54[4]; ///< 0x3C54
    f32 listX; ///< 0x3C58
    f32 listY; ///< 0x3C5C
    u8 unk3c60[64]; ///< 0x3C60
    s32 rowKind; ///< 0x3CA0
    u8 unk3ca4[4]; ///< 0x3CA4
    f32 rowX; ///< 0x3CA8
    f32 rowY; ///< 0x3CAC
    u8 unk3cb0[64]; ///< 0x3CB0
    s32 slotState; ///< 0x3CF0
    u8 unk3cf4[4]; ///< 0x3CF4
    f32 slotPosX; ///< 0x3CF8
    f32 slotPosY; ///< 0x3CFC
    u8 unk3d00[72]; ///< 0x3D00
    f32 offsetX; ///< 0x3D48
    f32 offsetY; ///< 0x3D4C
    u8 unk3d50[72]; ///< 0x3D50
    f32 slotSpeed; ///< 0x3D98
    f32 slotBaseY; ///< 0x3D9C
} itfMenuMemberSlotList;
SIZE_ASSERT(itfMenuMemberSlotList, 15776);
OFFSET_ASSERT(itfMenuMemberSlotList, unk0, 0);
OFFSET_ASSERT(itfMenuMemberSlotList, itemX, 152);
OFFSET_ASSERT(itfMenuMemberSlotList, itemY, 156);
OFFSET_ASSERT(itfMenuMemberSlotList, unka0, 160);
OFFSET_ASSERT(itfMenuMemberSlotList, frameX, 232);
OFFSET_ASSERT(itfMenuMemberSlotList, frameY, 236);
OFFSET_ASSERT(itfMenuMemberSlotList, unkf0, 240);
OFFSET_ASSERT(itfMenuMemberSlotList, listMode, 15440);
OFFSET_ASSERT(itfMenuMemberSlotList, unk3c54, 15444);
OFFSET_ASSERT(itfMenuMemberSlotList, listX, 15448);
OFFSET_ASSERT(itfMenuMemberSlotList, listY, 15452);
OFFSET_ASSERT(itfMenuMemberSlotList, unk3c60, 15456);
OFFSET_ASSERT(itfMenuMemberSlotList, rowKind, 15520);
OFFSET_ASSERT(itfMenuMemberSlotList, unk3ca4, 15524);
OFFSET_ASSERT(itfMenuMemberSlotList, rowX, 15528);
OFFSET_ASSERT(itfMenuMemberSlotList, rowY, 15532);
OFFSET_ASSERT(itfMenuMemberSlotList, unk3cb0, 15536);
OFFSET_ASSERT(itfMenuMemberSlotList, slotState, 15600);
OFFSET_ASSERT(itfMenuMemberSlotList, unk3cf4, 15604);
OFFSET_ASSERT(itfMenuMemberSlotList, slotPosX, 15608);
OFFSET_ASSERT(itfMenuMemberSlotList, slotPosY, 15612);
OFFSET_ASSERT(itfMenuMemberSlotList, unk3d00, 15616);
OFFSET_ASSERT(itfMenuMemberSlotList, offsetX, 15688);
OFFSET_ASSERT(itfMenuMemberSlotList, offsetY, 15692);
OFFSET_ASSERT(itfMenuMemberSlotList, unk3d50, 15696);
OFFSET_ASSERT(itfMenuMemberSlotList, slotSpeed, 15768);
OFFSET_ASSERT(itfMenuMemberSlotList, slotBaseY, 15772);

/// Size 0x40C.
typedef struct itfMenuMemberWork_tag
{
    u8 unk0[652]; ///< 0x0
    s16 memberKind; ///< 0x28C
    u8 unk28e[14]; ///< 0x28E
    s32 memberIdx; ///< 0x29C
    u8 unk2a0[8]; ///< 0x2A0
    f32 memberOffset; ///< 0x2A8
    u8 unk2ac[116]; ///< 0x2AC
    s8 isVisible; ///< 0x320
    u8 unk321[3]; ///< 0x321
    f32 scaleStart; ///< 0x324
    f32 field_328; ///< 0x328
    s32 memberScale; ///< 0x32C
    u8 unk330[216]; ///< 0x330
    s32 messageNo; ///< 0x408
} itfMenuMemberWork;
SIZE_ASSERT(itfMenuMemberWork, 1036);
OFFSET_ASSERT(itfMenuMemberWork, unk0, 0);
OFFSET_ASSERT(itfMenuMemberWork, memberKind, 652);
OFFSET_ASSERT(itfMenuMemberWork, unk28e, 654);
OFFSET_ASSERT(itfMenuMemberWork, memberIdx, 668);
OFFSET_ASSERT(itfMenuMemberWork, unk2a0, 672);
OFFSET_ASSERT(itfMenuMemberWork, memberOffset, 680);
OFFSET_ASSERT(itfMenuMemberWork, unk2ac, 684);
OFFSET_ASSERT(itfMenuMemberWork, isVisible, 800);
OFFSET_ASSERT(itfMenuMemberWork, unk321, 801);
OFFSET_ASSERT(itfMenuMemberWork, scaleStart, 804);
OFFSET_ASSERT(itfMenuMemberWork, field_328, 808);
OFFSET_ASSERT(itfMenuMemberWork, memberScale, 812);
OFFSET_ASSERT(itfMenuMemberWork, unk330, 816);
OFFSET_ASSERT(itfMenuMemberWork, messageNo, 1032);

/// Size 0x4D768.
typedef struct itfMenuPageFlagWork_tag
{
    u8 unk0[317280]; ///< 0x0
    s16 pageFlag; ///< 0x4D760
    s16 pageState; ///< 0x4D762
    u8 unk4d764[4]; ///< 0x4D764
} itfMenuPageFlagWork;
SIZE_ASSERT(itfMenuPageFlagWork, 317288);
OFFSET_ASSERT(itfMenuPageFlagWork, unk0, 0);
OFFSET_ASSERT(itfMenuPageFlagWork, pageFlag, 317280);
OFFSET_ASSERT(itfMenuPageFlagWork, pageState, 317282);
OFFSET_ASSERT(itfMenuPageFlagWork, unk4d764, 317284);

/// Size 0x4D768.
typedef struct itfMenuPageIndexWork_tag
{
    u8 unk0[317282]; ///< 0x0
    s16 pageIndex; ///< 0x4D762
    u8 unk4d764[4]; ///< 0x4D764
} itfMenuPageIndexWork;
SIZE_ASSERT(itfMenuPageIndexWork, 317288);
OFFSET_ASSERT(itfMenuPageIndexWork, unk0, 0);
OFFSET_ASSERT(itfMenuPageIndexWork, pageIndex, 317282);
OFFSET_ASSERT(itfMenuPageIndexWork, unk4d764, 317284);

/// Size 0x10.
typedef struct itfMenuPageList_tag
{
    f32 rowDef; ///< 0x0
    s32 pageIdx; ///< 0x4
    s32 pageCount; ///< 0x8
    f32 rowAtk; ///< 0xC
} itfMenuPageList;
SIZE_ASSERT(itfMenuPageList, 16);
OFFSET_ASSERT(itfMenuPageList, rowDef, 0);
OFFSET_ASSERT(itfMenuPageList, pageIdx, 4);
OFFSET_ASSERT(itfMenuPageList, pageCount, 8);
OFFSET_ASSERT(itfMenuPageList, rowAtk, 12);

/// Size 0x1D0.
typedef struct itfMenuPanelCountWork_tag
{
    u8 unk0[352]; ///< 0x0
    s8 isActive; ///< 0x160
    u8 unk161[103]; ///< 0x161
    s64 pTarget; ///< 0x1C8
} itfMenuPanelCountWork;
SIZE_ASSERT(itfMenuPanelCountWork, 464);
OFFSET_ASSERT(itfMenuPanelCountWork, unk0, 0);
OFFSET_ASSERT(itfMenuPanelCountWork, isActive, 352);
OFFSET_ASSERT(itfMenuPanelCountWork, unk161, 353);
OFFSET_ASSERT(itfMenuPanelCountWork, pTarget, 456);

/// Size 0x10.
typedef struct itfMenuPanelFlagParamA_tag
{
    s64 unk0; ///< 0x0
    s32 unk8; ///< 0x8
    u8 unkc[4]; ///< 0xC
} itfMenuPanelFlagParamA_t;
SIZE_ASSERT(itfMenuPanelFlagParamA_t, 16);
OFFSET_ASSERT(itfMenuPanelFlagParamA_t, unk0, 0);
OFFSET_ASSERT(itfMenuPanelFlagParamA_t, unk8, 8);
OFFSET_ASSERT(itfMenuPanelFlagParamA_t, unkc, 12);

/// Size 0x4D588.
typedef struct itfMenuPanelFlagWork_tag
{
    u8 unk0[316800]; ///< 0x0
    u8 active; ///< 0x4D580
    u8 unk4d581[3]; ///< 0x4D581
    f32 scale; ///< 0x4D584
} itfMenuPanelFlagWork;
SIZE_ASSERT(itfMenuPanelFlagWork, 316808);
OFFSET_ASSERT(itfMenuPanelFlagWork, unk0, 0);
OFFSET_ASSERT(itfMenuPanelFlagWork, active, 316800);
OFFSET_ASSERT(itfMenuPanelFlagWork, unk4d581, 316801);
OFFSET_ASSERT(itfMenuPanelFlagWork, scale, 316804);

/// Size 0x10.
typedef struct itfMenuPanelLayoutPair_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
} itfMenuPanelLayoutPair;
SIZE_ASSERT(itfMenuPanelLayoutPair, 16);
OFFSET_ASSERT(itfMenuPanelLayoutPair, unk0, 0);
OFFSET_ASSERT(itfMenuPanelLayoutPair, unk8, 8);

/// Size 0x4D5C8.
typedef struct itfMenuPanelPosWork_tag
{
    u8 unk0[316828]; ///< 0x0
    f32 scrollA; ///< 0x4D59C
    f32 scrollB; ///< 0x4D5A0
    f32 scrollC; ///< 0x4D5A4
    f32 scrollD; ///< 0x4D5A8
    f32 scrollE; ///< 0x4D5AC
    f32 limitA; ///< 0x4D5B0
    f32 limitB; ///< 0x4D5B4
    f32 limitC; ///< 0x4D5B8
    f32 limitD; ///< 0x4D5BC
    f32 limitE; ///< 0x4D5C0
    u8 unk4d5c4[4]; ///< 0x4D5C4
} itfMenuPanelPosWork;
SIZE_ASSERT(itfMenuPanelPosWork, 316872);
OFFSET_ASSERT(itfMenuPanelPosWork, unk0, 0);
OFFSET_ASSERT(itfMenuPanelPosWork, scrollA, 316828);
OFFSET_ASSERT(itfMenuPanelPosWork, scrollB, 316832);
OFFSET_ASSERT(itfMenuPanelPosWork, scrollC, 316836);
OFFSET_ASSERT(itfMenuPanelPosWork, scrollD, 316840);
OFFSET_ASSERT(itfMenuPanelPosWork, scrollE, 316844);
OFFSET_ASSERT(itfMenuPanelPosWork, limitA, 316848);
OFFSET_ASSERT(itfMenuPanelPosWork, limitB, 316852);
OFFSET_ASSERT(itfMenuPanelPosWork, limitC, 316856);
OFFSET_ASSERT(itfMenuPanelPosWork, limitD, 316860);
OFFSET_ASSERT(itfMenuPanelPosWork, limitE, 316864);
OFFSET_ASSERT(itfMenuPanelPosWork, unk4d5c4, 316868);

/// Size 0x47B28.
typedef struct itfMenuPartyListWork_tag
{
    u8 unk0[293080]; ///< 0x0
    s64 pItemA; ///< 0x478D8
    s64 pItemB; ///< 0x478E0
    s64 pItemC; ///< 0x478E8
    s64 pItemD; ///< 0x478F0
    u8 unk478f8[32]; ///< 0x478F8
    s64 pItemE; ///< 0x47918
    s64 pItemF; ///< 0x47920
    s64 pItemG; ///< 0x47928
    s64 pItemH; ///< 0x47930
    u8 unk47938[32]; ///< 0x47938
    itfSelectItem *pItemList[18]; ///< 0x47958
    s64 pItemI; ///< 0x479E8
    u8 unk479f0[8]; ///< 0x479F0
    s32 selIdx; ///< 0x479F8
    u8 unk479fc[268]; ///< 0x479FC
    s64 pItemJ; ///< 0x47B08
    s64 pItemK; ///< 0x47B10
    s64 pItemL; ///< 0x47B18
    s64 pItemM; ///< 0x47B20
} itfMenuPartyListWork;
SIZE_ASSERT(itfMenuPartyListWork, 293672);
OFFSET_ASSERT(itfMenuPartyListWork, unk0, 0);
OFFSET_ASSERT(itfMenuPartyListWork, pItemA, 293080);
OFFSET_ASSERT(itfMenuPartyListWork, pItemB, 293088);
OFFSET_ASSERT(itfMenuPartyListWork, pItemC, 293096);
OFFSET_ASSERT(itfMenuPartyListWork, pItemD, 293104);
OFFSET_ASSERT(itfMenuPartyListWork, unk478f8, 293112);
OFFSET_ASSERT(itfMenuPartyListWork, pItemE, 293144);
OFFSET_ASSERT(itfMenuPartyListWork, pItemF, 293152);
OFFSET_ASSERT(itfMenuPartyListWork, pItemG, 293160);
OFFSET_ASSERT(itfMenuPartyListWork, pItemH, 293168);
OFFSET_ASSERT(itfMenuPartyListWork, unk47938, 293176);
OFFSET_ASSERT(itfMenuPartyListWork, pItemList, 293208);
OFFSET_ASSERT(itfMenuPartyListWork, pItemI, 293352);
OFFSET_ASSERT(itfMenuPartyListWork, unk479f0, 293360);
OFFSET_ASSERT(itfMenuPartyListWork, selIdx, 293368);
OFFSET_ASSERT(itfMenuPartyListWork, unk479fc, 293372);
OFFSET_ASSERT(itfMenuPartyListWork, pItemJ, 293640);
OFFSET_ASSERT(itfMenuPartyListWork, pItemK, 293648);
OFFSET_ASSERT(itfMenuPartyListWork, pItemL, 293656);
OFFSET_ASSERT(itfMenuPartyListWork, pItemM, 293664);

/// Size 0x1B0.
typedef struct itfMenuPartyWork_tag
{
    u8 unk0[112]; ///< 0x0
    gfdEPL *pEplHead; ///< 0x70
    gfdEPL *pEplBody; ///< 0x78
    gfdEPL *pEplArm; ///< 0x80
    gfdEPL *pEplLeg; ///< 0x88
    gfdEPL *pEplTail; ///< 0x90
    u8 unk98[32]; ///< 0x98
    sprWork_s *pSprBase; ///< 0xB8
    u8 unkc0[224]; ///< 0xC0
    s64 pSprMain; ///< 0x1A0
    s64 pSprSub; ///< 0x1A8
} itfMenuPartyWork;
SIZE_ASSERT(itfMenuPartyWork, 432);
OFFSET_ASSERT(itfMenuPartyWork, unk0, 0);
OFFSET_ASSERT(itfMenuPartyWork, pEplHead, 112);
OFFSET_ASSERT(itfMenuPartyWork, pEplBody, 120);
OFFSET_ASSERT(itfMenuPartyWork, pEplArm, 128);
OFFSET_ASSERT(itfMenuPartyWork, pEplLeg, 136);
OFFSET_ASSERT(itfMenuPartyWork, pEplTail, 144);
OFFSET_ASSERT(itfMenuPartyWork, unk98, 152);
OFFSET_ASSERT(itfMenuPartyWork, pSprBase, 184);
OFFSET_ASSERT(itfMenuPartyWork, unkc0, 192);
OFFSET_ASSERT(itfMenuPartyWork, pSprMain, 416);
OFFSET_ASSERT(itfMenuPartyWork, pSprSub, 424);

/// Size 0x480D0.
typedef struct itfMenuResultWork_tag
{
    u8 unk0[295112]; ///< 0x0
    s64 pFugouPak; ///< 0x480C8
} itfMenuResultWork;
SIZE_ASSERT(itfMenuResultWork, 295120);
OFFSET_ASSERT(itfMenuResultWork, unk0, 0);
OFFSET_ASSERT(itfMenuResultWork, pFugouPak, 295112);

/// Size 0x4D108.
typedef struct itfMenuScrollPosWork_tag
{
    u8 unk0[315648]; ///< 0x0
    f32 scrollPos; ///< 0x4D100
    f32 scrollEnd; ///< 0x4D104
} itfMenuScrollPosWork;
SIZE_ASSERT(itfMenuScrollPosWork, 315656);
OFFSET_ASSERT(itfMenuScrollPosWork, unk0, 0);
OFFSET_ASSERT(itfMenuScrollPosWork, scrollPos, 315648);
OFFSET_ASSERT(itfMenuScrollPosWork, scrollEnd, 315652);

/// Size 0x4D130.
typedef struct itfMenuScrollWork_tag
{
    u8 unk0[315648]; ///< 0x0
    s32 scrollCur; ///< 0x4D100
    s32 scrollTarget; ///< 0x4D104
    u8 unk4d108[24]; ///< 0x4D108
    s64 flags; ///< 0x4D120
    s32 flagsHi; ///< 0x4D128
    u8 unk4d12c[4]; ///< 0x4D12C
} itfMenuScrollWork;
SIZE_ASSERT(itfMenuScrollWork, 315696);
OFFSET_ASSERT(itfMenuScrollWork, unk0, 0);
OFFSET_ASSERT(itfMenuScrollWork, scrollCur, 315648);
OFFSET_ASSERT(itfMenuScrollWork, scrollTarget, 315652);
OFFSET_ASSERT(itfMenuScrollWork, unk4d108, 315656);
OFFSET_ASSERT(itfMenuScrollWork, flags, 315680);
OFFSET_ASSERT(itfMenuScrollWork, flagsHi, 315688);
OFFSET_ASSERT(itfMenuScrollWork, unk4d12c, 315692);

/// Size 0x40C.
typedef struct itfMenuSelectWork_tag
{
    u8 unk0[264]; ///< 0x0
    s16 cursorRow; ///< 0x108
    s16 cursorCol; ///< 0x10A
    u8 unk10c[764]; ///< 0x10C
    s32 selIdx; ///< 0x408
} itfMenuSelectWork;
SIZE_ASSERT(itfMenuSelectWork, 1036);
OFFSET_ASSERT(itfMenuSelectWork, unk0, 0);
OFFSET_ASSERT(itfMenuSelectWork, cursorRow, 264);
OFFSET_ASSERT(itfMenuSelectWork, cursorCol, 266);
OFFSET_ASSERT(itfMenuSelectWork, unk10c, 268);
OFFSET_ASSERT(itfMenuSelectWork, selIdx, 1032);

/// Size 0x40.
typedef struct itfMenuSkillEaseWork_tag
{
    f32 cycleBase; ///< 0x0
    u8 unk4[4]; ///< 0x4
    f32 cycleLen; ///< 0x8
    u8 unkc[16]; ///< 0xC
    f32 scale; ///< 0x1C
    u8 unk20[4]; ///< 0x20
    f32 cyclePos; ///< 0x24
    u8 unk28[16]; ///< 0x28
    s32 easeMode; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
} itfMenuSkillEaseWork;
SIZE_ASSERT(itfMenuSkillEaseWork, 64);
OFFSET_ASSERT(itfMenuSkillEaseWork, cycleBase, 0);
OFFSET_ASSERT(itfMenuSkillEaseWork, unk4, 4);
OFFSET_ASSERT(itfMenuSkillEaseWork, cycleLen, 8);
OFFSET_ASSERT(itfMenuSkillEaseWork, unkc, 12);
OFFSET_ASSERT(itfMenuSkillEaseWork, scale, 28);
OFFSET_ASSERT(itfMenuSkillEaseWork, unk20, 32);
OFFSET_ASSERT(itfMenuSkillEaseWork, cyclePos, 36);
OFFSET_ASSERT(itfMenuSkillEaseWork, unk28, 40);
OFFSET_ASSERT(itfMenuSkillEaseWork, easeMode, 56);
OFFSET_ASSERT(itfMenuSkillEaseWork, unk3c, 60);

/// Size 0x4BC20.
typedef struct itfMenuSkillListWork_tag
{
    u8 unk0[304704]; ///< 0x0
    u8 isFocus; ///< 0x4A640
    u8 unk4a641[307]; ///< 0x4A641
    f32 focusPos; ///< 0x4A774
    f32 focusTarget; ///< 0x4A778
    u8 unk4a77c[36]; ///< 0x4A77C
    u8 isHover; ///< 0x4A7A0
    u8 unk4a7a1[307]; ///< 0x4A7A1
    f32 hoverPos; ///< 0x4A8D4
    f32 hoverTarget; ///< 0x4A8D8
    u8 unk4a8dc[36]; ///< 0x4A8DC
    u8 isSelect; ///< 0x4A900
    u8 unk4a901[307]; ///< 0x4A901
    f32 selectPos; ///< 0x4AA34
    f32 selectTarget; ///< 0x4AA38
    u8 unk4aa3c[36]; ///< 0x4AA3C
    u8 isCursor; ///< 0x4AA60
    u8 unk4aa61[307]; ///< 0x4AA61
    f32 cursorPos; ///< 0x4AB94
    f32 cursorTarget; ///< 0x4AB98
    u8 unk4ab9c[36]; ///< 0x4AB9C
    u8 isLearn; ///< 0x4ABC0
    u8 unk4abc1[307]; ///< 0x4ABC1
    f32 learnPos; ///< 0x4ACF4
    f32 learnTarget; ///< 0x4ACF8
    u8 unk4acfc[36]; ///< 0x4ACFC
    u8 isEquip; ///< 0x4AD20
    u8 unk4ad21[307]; ///< 0x4AD21
    f32 equipPos; ///< 0x4AE54
    f32 equipTarget; ///< 0x4AE58
    u8 unk4ae5c[36]; ///< 0x4AE5C
    u8 isDetail; ///< 0x4AE80
    u8 unk4ae81[307]; ///< 0x4AE81
    f32 detailPos; ///< 0x4AFB4
    f32 detailTarget; ///< 0x4AFB8
    u8 unk4afbc[36]; ///< 0x4AFBC
    u8 isRemove; ///< 0x4AFE0
    u8 unk4afe1[307]; ///< 0x4AFE1
    f32 removePos; ///< 0x4B114
    f32 removeTarget; ///< 0x4B118
    u8 unk4b11c[36]; ///< 0x4B11C
    u8 isAdd; ///< 0x4B140
    u8 unk4b141[307]; ///< 0x4B141
    f32 addPos; ///< 0x4B274
    f32 addTarget; ///< 0x4B278
    u8 unk4b27c[36]; ///< 0x4B27C
    u8 isSwap; ///< 0x4B2A0
    u8 unk4b2a1[307]; ///< 0x4B2A1
    f32 swapPos; ///< 0x4B3D4
    f32 swapTarget; ///< 0x4B3D8
    u8 unk4b3dc[36]; ///< 0x4B3DC
    u8 isScroll; ///< 0x4B400
    u8 unk4b401[307]; ///< 0x4B401
    f32 scrollPos; ///< 0x4B534
    f32 scrollTarget; ///< 0x4B538
    u8 unk4b53c[36]; ///< 0x4B53C
    u8 isFade; ///< 0x4B560
    u8 unk4b561[307]; ///< 0x4B561
    f32 fadePos; ///< 0x4B694
    f32 fadeTarget; ///< 0x4B698
    u8 unk4b69c[36]; ///< 0x4B69C
    u8 isSlide; ///< 0x4B6C0
    u8 unk4b6c1[307]; ///< 0x4B6C1
    f32 slidePos; ///< 0x4B7F4
    f32 slideTarget; ///< 0x4B7F8
    u8 unk4b7fc[36]; ///< 0x4B7FC
    u8 isGlow; ///< 0x4B820
    u8 unk4b821[307]; ///< 0x4B821
    f32 glowPos; ///< 0x4B954
    f32 glowTarget; ///< 0x4B958
    u8 unk4b95c[36]; ///< 0x4B95C
    u8 isBounce; ///< 0x4B980
    u8 unk4b981[307]; ///< 0x4B981
    f32 bouncePos; ///< 0x4BAB4
    f32 bounceTarget; ///< 0x4BAB8
    u8 unk4babc[36]; ///< 0x4BABC
    u8 isMark; ///< 0x4BAE0
    u8 unk4bae1[307]; ///< 0x4BAE1
    f32 markPos; ///< 0x4BC14
    f32 markTarget; ///< 0x4BC18
    u8 unk4bc1c[4]; ///< 0x4BC1C
} itfMenuSkillListWork;
SIZE_ASSERT(itfMenuSkillListWork, 310304);
OFFSET_ASSERT(itfMenuSkillListWork, unk0, 0);
OFFSET_ASSERT(itfMenuSkillListWork, isFocus, 304704);
OFFSET_ASSERT(itfMenuSkillListWork, unk4a641, 304705);
OFFSET_ASSERT(itfMenuSkillListWork, focusPos, 305012);
OFFSET_ASSERT(itfMenuSkillListWork, focusTarget, 305016);
OFFSET_ASSERT(itfMenuSkillListWork, unk4a77c, 305020);
OFFSET_ASSERT(itfMenuSkillListWork, isHover, 305056);
OFFSET_ASSERT(itfMenuSkillListWork, unk4a7a1, 305057);
OFFSET_ASSERT(itfMenuSkillListWork, hoverPos, 305364);
OFFSET_ASSERT(itfMenuSkillListWork, hoverTarget, 305368);
OFFSET_ASSERT(itfMenuSkillListWork, unk4a8dc, 305372);
OFFSET_ASSERT(itfMenuSkillListWork, isSelect, 305408);
OFFSET_ASSERT(itfMenuSkillListWork, unk4a901, 305409);
OFFSET_ASSERT(itfMenuSkillListWork, selectPos, 305716);
OFFSET_ASSERT(itfMenuSkillListWork, selectTarget, 305720);
OFFSET_ASSERT(itfMenuSkillListWork, unk4aa3c, 305724);
OFFSET_ASSERT(itfMenuSkillListWork, isCursor, 305760);
OFFSET_ASSERT(itfMenuSkillListWork, unk4aa61, 305761);
OFFSET_ASSERT(itfMenuSkillListWork, cursorPos, 306068);
OFFSET_ASSERT(itfMenuSkillListWork, cursorTarget, 306072);
OFFSET_ASSERT(itfMenuSkillListWork, unk4ab9c, 306076);
OFFSET_ASSERT(itfMenuSkillListWork, isLearn, 306112);
OFFSET_ASSERT(itfMenuSkillListWork, unk4abc1, 306113);
OFFSET_ASSERT(itfMenuSkillListWork, learnPos, 306420);
OFFSET_ASSERT(itfMenuSkillListWork, learnTarget, 306424);
OFFSET_ASSERT(itfMenuSkillListWork, unk4acfc, 306428);
OFFSET_ASSERT(itfMenuSkillListWork, isEquip, 306464);
OFFSET_ASSERT(itfMenuSkillListWork, unk4ad21, 306465);
OFFSET_ASSERT(itfMenuSkillListWork, equipPos, 306772);
OFFSET_ASSERT(itfMenuSkillListWork, equipTarget, 306776);
OFFSET_ASSERT(itfMenuSkillListWork, unk4ae5c, 306780);
OFFSET_ASSERT(itfMenuSkillListWork, isDetail, 306816);
OFFSET_ASSERT(itfMenuSkillListWork, unk4ae81, 306817);
OFFSET_ASSERT(itfMenuSkillListWork, detailPos, 307124);
OFFSET_ASSERT(itfMenuSkillListWork, detailTarget, 307128);
OFFSET_ASSERT(itfMenuSkillListWork, unk4afbc, 307132);
OFFSET_ASSERT(itfMenuSkillListWork, isRemove, 307168);
OFFSET_ASSERT(itfMenuSkillListWork, unk4afe1, 307169);
OFFSET_ASSERT(itfMenuSkillListWork, removePos, 307476);
OFFSET_ASSERT(itfMenuSkillListWork, removeTarget, 307480);
OFFSET_ASSERT(itfMenuSkillListWork, unk4b11c, 307484);
OFFSET_ASSERT(itfMenuSkillListWork, isAdd, 307520);
OFFSET_ASSERT(itfMenuSkillListWork, unk4b141, 307521);
OFFSET_ASSERT(itfMenuSkillListWork, addPos, 307828);
OFFSET_ASSERT(itfMenuSkillListWork, addTarget, 307832);
OFFSET_ASSERT(itfMenuSkillListWork, unk4b27c, 307836);
OFFSET_ASSERT(itfMenuSkillListWork, isSwap, 307872);
OFFSET_ASSERT(itfMenuSkillListWork, unk4b2a1, 307873);
OFFSET_ASSERT(itfMenuSkillListWork, swapPos, 308180);
OFFSET_ASSERT(itfMenuSkillListWork, swapTarget, 308184);
OFFSET_ASSERT(itfMenuSkillListWork, unk4b3dc, 308188);
OFFSET_ASSERT(itfMenuSkillListWork, isScroll, 308224);
OFFSET_ASSERT(itfMenuSkillListWork, unk4b401, 308225);
OFFSET_ASSERT(itfMenuSkillListWork, scrollPos, 308532);
OFFSET_ASSERT(itfMenuSkillListWork, scrollTarget, 308536);
OFFSET_ASSERT(itfMenuSkillListWork, unk4b53c, 308540);
OFFSET_ASSERT(itfMenuSkillListWork, isFade, 308576);
OFFSET_ASSERT(itfMenuSkillListWork, unk4b561, 308577);
OFFSET_ASSERT(itfMenuSkillListWork, fadePos, 308884);
OFFSET_ASSERT(itfMenuSkillListWork, fadeTarget, 308888);
OFFSET_ASSERT(itfMenuSkillListWork, unk4b69c, 308892);
OFFSET_ASSERT(itfMenuSkillListWork, isSlide, 308928);
OFFSET_ASSERT(itfMenuSkillListWork, unk4b6c1, 308929);
OFFSET_ASSERT(itfMenuSkillListWork, slidePos, 309236);
OFFSET_ASSERT(itfMenuSkillListWork, slideTarget, 309240);
OFFSET_ASSERT(itfMenuSkillListWork, unk4b7fc, 309244);
OFFSET_ASSERT(itfMenuSkillListWork, isGlow, 309280);
OFFSET_ASSERT(itfMenuSkillListWork, unk4b821, 309281);
OFFSET_ASSERT(itfMenuSkillListWork, glowPos, 309588);
OFFSET_ASSERT(itfMenuSkillListWork, glowTarget, 309592);
OFFSET_ASSERT(itfMenuSkillListWork, unk4b95c, 309596);
OFFSET_ASSERT(itfMenuSkillListWork, isBounce, 309632);
OFFSET_ASSERT(itfMenuSkillListWork, unk4b981, 309633);
OFFSET_ASSERT(itfMenuSkillListWork, bouncePos, 309940);
OFFSET_ASSERT(itfMenuSkillListWork, bounceTarget, 309944);
OFFSET_ASSERT(itfMenuSkillListWork, unk4babc, 309948);
OFFSET_ASSERT(itfMenuSkillListWork, isMark, 309984);
OFFSET_ASSERT(itfMenuSkillListWork, unk4bae1, 309985);
OFFSET_ASSERT(itfMenuSkillListWork, markPos, 310292);
OFFSET_ASSERT(itfMenuSkillListWork, markTarget, 310296);
OFFSET_ASSERT(itfMenuSkillListWork, unk4bc1c, 310300);

/// Size 0x70.
typedef struct itfMenuSkillParam_tag
{
    u8 unk0[108]; ///< 0x0
    s32 paramVal; ///< 0x6C
} itfMenuSkillParam;
SIZE_ASSERT(itfMenuSkillParam, 112);
OFFSET_ASSERT(itfMenuSkillParam, unk0, 0);
OFFSET_ASSERT(itfMenuSkillParam, paramVal, 108);

/// Size 0x1C8.
typedef struct itfMenuSkillWork_tag
{
    s32 field_0; ///< 0x0
    u8 unk4[116]; ///< 0x4
    itfMenuSkillEaseWork easeWork; ///< 0x78
    u8 unkb8[196]; ///< 0xB8
    u8 stateData[68]; ///< 0x17C
    s64 pNext; ///< 0x1C0
} itfMenuSkillWork;
SIZE_ASSERT(itfMenuSkillWork, 456);
OFFSET_ASSERT(itfMenuSkillWork, field_0, 0);
OFFSET_ASSERT(itfMenuSkillWork, unk4, 4);
OFFSET_ASSERT(itfMenuSkillWork, easeWork, 120);
OFFSET_ASSERT(itfMenuSkillWork, unkb8, 184);
OFFSET_ASSERT(itfMenuSkillWork, stateData, 380);
OFFSET_ASSERT(itfMenuSkillWork, pNext, 448);

/// Size 0x25E828.
typedef struct itfMenuSlotListWork_tag
{
    u8 unk0[294388]; ///< 0x0
    u8 slotEffects[400]; ///< 0x47DF4
    u8 isActive; ///< 0x47F84
    u8 unk47f85[15699]; ///< 0x47F85
    u8 isOpen; ///< 0x4BCD8
    u8 unk4bcd9[51]; ///< 0x4BCD9
    s32 cursorIndex; ///< 0x4BD0C
    u8 unk4bd10[6068]; ///< 0x4BD10
    u8 isDone; ///< 0x4D4C4
    u8 unk4d4c5[3]; ///< 0x4D4C5
    s64 pSlotList; ///< 0x4D4C8
    s32 slotCount; ///< 0x4D4D0
    u8 unk4d4d4[2167564]; ///< 0x4D4D4
    s64 unk25e7e0; ///< 0x25E7E0
    u8 unk25e7e8[56]; ///< 0x25E7E8
    s64 unk25e820; ///< 0x25E820
} itfMenuSlotListWork;
SIZE_ASSERT(itfMenuSlotListWork, 2484264);
OFFSET_ASSERT(itfMenuSlotListWork, unk0, 0);
OFFSET_ASSERT(itfMenuSlotListWork, slotEffects, 294388);
OFFSET_ASSERT(itfMenuSlotListWork, isActive, 294788);
OFFSET_ASSERT(itfMenuSlotListWork, unk47f85, 294789);
OFFSET_ASSERT(itfMenuSlotListWork, isOpen, 310488);
OFFSET_ASSERT(itfMenuSlotListWork, unk4bcd9, 310489);
OFFSET_ASSERT(itfMenuSlotListWork, cursorIndex, 310540);
OFFSET_ASSERT(itfMenuSlotListWork, unk4bd10, 310544);
OFFSET_ASSERT(itfMenuSlotListWork, isDone, 316612);
OFFSET_ASSERT(itfMenuSlotListWork, unk4d4c5, 316613);
OFFSET_ASSERT(itfMenuSlotListWork, pSlotList, 316616);
OFFSET_ASSERT(itfMenuSlotListWork, slotCount, 316624);
OFFSET_ASSERT(itfMenuSlotListWork, unk4d4d4, 316628);
OFFSET_ASSERT(itfMenuSlotListWork, unk25e7e0, 2484192);
OFFSET_ASSERT(itfMenuSlotListWork, unk25e7e8, 2484200);
OFFSET_ASSERT(itfMenuSlotListWork, unk25e820, 2484256);

/// Size 0x5B4.
typedef struct itfMenuStateWork_tag
{
    u8 unk0[40]; ///< 0x0
    s32 stateId; ///< 0x28
    u8 unk2c[64]; ///< 0x2C
    s32 playerNo; ///< 0x6C
    u8 unk70[16]; ///< 0x70
    s32 seqNo; ///< 0x80
    u8 unk84[1316]; ///< 0x84
    s32 itemCount; ///< 0x5A8
    s32 cursorIndex; ///< 0x5AC
    s32 selectIndex; ///< 0x5B0
} itfMenuStateWork;
SIZE_ASSERT(itfMenuStateWork, 1460);
OFFSET_ASSERT(itfMenuStateWork, unk0, 0);
OFFSET_ASSERT(itfMenuStateWork, stateId, 40);
OFFSET_ASSERT(itfMenuStateWork, unk2c, 44);
OFFSET_ASSERT(itfMenuStateWork, playerNo, 108);
OFFSET_ASSERT(itfMenuStateWork, unk70, 112);
OFFSET_ASSERT(itfMenuStateWork, seqNo, 128);
OFFSET_ASSERT(itfMenuStateWork, unk84, 132);
OFFSET_ASSERT(itfMenuStateWork, itemCount, 1448);
OFFSET_ASSERT(itfMenuStateWork, cursorIndex, 1452);
OFFSET_ASSERT(itfMenuStateWork, selectIndex, 1456);

/// Size 0x4D258.
typedef struct itfMenuState_tag
{
    u8 unk0[315984]; ///< 0x0
    u8 isFading; ///< 0x4D250
    u8 unk4d251[7]; ///< 0x4D251
} itfMenuState;
SIZE_ASSERT(itfMenuState, 315992);
OFFSET_ASSERT(itfMenuState, unk0, 0);
OFFSET_ASSERT(itfMenuState, isFading, 315984);
OFFSET_ASSERT(itfMenuState, unk4d251, 315985);

/// Size 0x2E0.
typedef struct itfMenuStatusValueWork_tag
{
    u8 unk0[132]; ///< 0x0
    s8 isEnabled; ///< 0x84
    u8 unk85[3]; ///< 0x85
    s64 lastValue; ///< 0x88
    s32 valueIdx; ///< 0x90
    u8 unk94[580]; ///< 0x94
    s64 pName; ///< 0x2D8
} itfMenuStatusValueWork;
SIZE_ASSERT(itfMenuStatusValueWork, 736);
OFFSET_ASSERT(itfMenuStatusValueWork, unk0, 0);
OFFSET_ASSERT(itfMenuStatusValueWork, isEnabled, 132);
OFFSET_ASSERT(itfMenuStatusValueWork, unk85, 133);
OFFSET_ASSERT(itfMenuStatusValueWork, lastValue, 136);
OFFSET_ASSERT(itfMenuStatusValueWork, valueIdx, 144);
OFFSET_ASSERT(itfMenuStatusValueWork, unk94, 148);
OFFSET_ASSERT(itfMenuStatusValueWork, pName, 728);

/// Size 0x4D4D8.
typedef struct itfMenuStatusWork_tag
{
    u8 unk0[294788]; ///< 0x0
    u8 isOpen; ///< 0x47F84
    u8 unk47f85[3]; ///< 0x47F85
    u8 isLocked; ///< 0x47F88
    u8 unk47f89[823]; ///< 0x47F89
    u8 isDone; ///< 0x482C0
    u8 unk482c1[823]; ///< 0x482C1
    u8 isHidden; ///< 0x485F8
    u8 unk485f9[823]; ///< 0x485F9
    u8 isFaded; ///< 0x48930
    u8 unk48931[19347]; ///< 0x48931
    u8 isReset; ///< 0x4D4C4
    u8 unk4d4c5[3]; ///< 0x4D4C5
    s64 pSlotList; ///< 0x4D4C8
    s32 slotCount; ///< 0x4D4D0
    u8 unk4d4d4[4]; ///< 0x4D4D4
} itfMenuStatusWork;
SIZE_ASSERT(itfMenuStatusWork, 316632);
OFFSET_ASSERT(itfMenuStatusWork, unk0, 0);
OFFSET_ASSERT(itfMenuStatusWork, isOpen, 294788);
OFFSET_ASSERT(itfMenuStatusWork, unk47f85, 294789);
OFFSET_ASSERT(itfMenuStatusWork, isLocked, 294792);
OFFSET_ASSERT(itfMenuStatusWork, unk47f89, 294793);
OFFSET_ASSERT(itfMenuStatusWork, isDone, 295616);
OFFSET_ASSERT(itfMenuStatusWork, unk482c1, 295617);
OFFSET_ASSERT(itfMenuStatusWork, isHidden, 296440);
OFFSET_ASSERT(itfMenuStatusWork, unk485f9, 296441);
OFFSET_ASSERT(itfMenuStatusWork, isFaded, 297264);
OFFSET_ASSERT(itfMenuStatusWork, unk48931, 297265);
OFFSET_ASSERT(itfMenuStatusWork, isReset, 316612);
OFFSET_ASSERT(itfMenuStatusWork, unk4d4c5, 316613);
OFFSET_ASSERT(itfMenuStatusWork, pSlotList, 316616);
OFFSET_ASSERT(itfMenuStatusWork, slotCount, 316624);
OFFSET_ASSERT(itfMenuStatusWork, unk4d4d4, 316628);

/// Size 0x4D658.
typedef struct itfMenuTabWork_tag
{
    u8 unk0[317008]; ///< 0x0
    u8 isActive; ///< 0x4D650
    u8 unk4d651[7]; ///< 0x4D651
} itfMenuTabWork;
SIZE_ASSERT(itfMenuTabWork, 317016);
OFFSET_ASSERT(itfMenuTabWork, unk0, 0);
OFFSET_ASSERT(itfMenuTabWork, isActive, 317008);
OFFSET_ASSERT(itfMenuTabWork, unk4d651, 317009);

/// Size 0x3F4.
typedef struct itfMenuTimerCountWork_tag
{
    u8 unk0[1008]; ///< 0x0
    s32 msgHandle; ///< 0x3F0
} itfMenuTimerCountWork;
SIZE_ASSERT(itfMenuTimerCountWork, 1012);
OFFSET_ASSERT(itfMenuTimerCountWork, unk0, 0);
OFFSET_ASSERT(itfMenuTimerCountWork, msgHandle, 1008);

/// Size 0x3F4.
typedef struct itfMenuTimerFlagWork_tag
{
    u8 unk0[1008]; ///< 0x0
    s32 msgHandle; ///< 0x3F0
} itfMenuTimerFlagWork;
SIZE_ASSERT(itfMenuTimerFlagWork, 1012);
OFFSET_ASSERT(itfMenuTimerFlagWork, unk0, 0);
OFFSET_ASSERT(itfMenuTimerFlagWork, msgHandle, 1008);

/// Size 0x3FC.
typedef struct itfMenuTimerWork_tag
{
    u32 soundHandle; ///< 0x0
    u8 unk4[332]; ///< 0x4
    u32 accEntry; ///< 0x150
    u32 idEntry; ///< 0x154
    u32 valueEntry; ///< 0x158
    u8 unk15c[660]; ///< 0x15C
    s32 msgHandle; ///< 0x3F0
    s32 msgNo; ///< 0x3F4
    u8 messageStarted; ///< 0x3F8
    u8 pad_3f9[3]; ///< 0x3F9
} itfMenuTimerWork;
SIZE_ASSERT(itfMenuTimerWork, 1020);
OFFSET_ASSERT(itfMenuTimerWork, soundHandle, 0);
OFFSET_ASSERT(itfMenuTimerWork, unk4, 4);
OFFSET_ASSERT(itfMenuTimerWork, accEntry, 336);
OFFSET_ASSERT(itfMenuTimerWork, idEntry, 340);
OFFSET_ASSERT(itfMenuTimerWork, valueEntry, 344);
OFFSET_ASSERT(itfMenuTimerWork, unk15c, 348);
OFFSET_ASSERT(itfMenuTimerWork, msgHandle, 1008);
OFFSET_ASSERT(itfMenuTimerWork, msgNo, 1012);
OFFSET_ASSERT(itfMenuTimerWork, messageStarted, 1016);

/// Size 0x4CAC8.
typedef struct itfMenuTitleFlagWork_tag
{
    u8 unk0[314040]; ///< 0x0
    u8 isActive; ///< 0x4CAB8
    u8 unk4cab9[3]; ///< 0x4CAB9
    f32 moveSpd; ///< 0x4CABC
    f32 field_4cac0; ///< 0x4CAC0
    s32 scale; ///< 0x4CAC4
} itfMenuTitleFlagWork;
SIZE_ASSERT(itfMenuTitleFlagWork, 314056);
OFFSET_ASSERT(itfMenuTitleFlagWork, unk0, 0);
OFFSET_ASSERT(itfMenuTitleFlagWork, isActive, 314040);
OFFSET_ASSERT(itfMenuTitleFlagWork, unk4cab9, 314041);
OFFSET_ASSERT(itfMenuTitleFlagWork, moveSpd, 314044);
OFFSET_ASSERT(itfMenuTitleFlagWork, field_4cac0, 314048);
OFFSET_ASSERT(itfMenuTitleFlagWork, scale, 314052);

/// Size 0x4CAA0.
typedef struct itfMenuTitleStateWork_tag
{
    u8 unk0[314000]; ///< 0x0
    u8 isShown; ///< 0x4CA90
    u8 unk4ca91[3]; ///< 0x4CA91
    f32 moveSpd; ///< 0x4CA94
    f32 field_4ca98; ///< 0x4CA98
    s32 scale; ///< 0x4CA9C
} itfMenuTitleStateWork;
SIZE_ASSERT(itfMenuTitleStateWork, 314016);
OFFSET_ASSERT(itfMenuTitleStateWork, unk0, 0);
OFFSET_ASSERT(itfMenuTitleStateWork, isShown, 314000);
OFFSET_ASSERT(itfMenuTitleStateWork, unk4ca91, 314001);
OFFSET_ASSERT(itfMenuTitleStateWork, moveSpd, 314004);
OFFSET_ASSERT(itfMenuTitleStateWork, field_4ca98, 314008);
OFFSET_ASSERT(itfMenuTitleStateWork, scale, 314012);

/// Size 0x18.
typedef struct itfMenuWidgetSlotData_tag
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
} itfMenuWidgetSlotData;
SIZE_ASSERT(itfMenuWidgetSlotData, 24);
OFFSET_ASSERT(itfMenuWidgetSlotData, unk0, 0);
OFFSET_ASSERT(itfMenuWidgetSlotData, unk10, 16);

/// Size 0x8.
typedef struct itfMenuWidgetSlot_tag
{
    itfMenuWidgetSlotData *unk0; ///< 0x0
} itfMenuWidgetSlot;
SIZE_ASSERT(itfMenuWidgetSlot, 8);
OFFSET_ASSERT(itfMenuWidgetSlot, unk0, 0);

/// Size 0x48.
typedef struct itfMenuWidgetWork_tag
{
    u8 unk0[8]; ///< 0x0
    itfMenuWidgetSlot *pSlot; ///< 0x8
    u8 unk10[8]; ///< 0x10
    u8 helpType; ///< 0x18
    u8 unk19[7]; ///< 0x19
    s64 pRefObj; ///< 0x20
    s64 pEntries; ///< 0x28
    s64 entryCount; ///< 0x30
    s64 updateStamp; ///< 0x38
    s64 pAlloc; ///< 0x40
} itfMenuWidgetWork;
SIZE_ASSERT(itfMenuWidgetWork, 72);
OFFSET_ASSERT(itfMenuWidgetWork, unk0, 0);
OFFSET_ASSERT(itfMenuWidgetWork, pSlot, 8);
OFFSET_ASSERT(itfMenuWidgetWork, unk10, 16);
OFFSET_ASSERT(itfMenuWidgetWork, helpType, 24);
OFFSET_ASSERT(itfMenuWidgetWork, unk19, 25);
OFFSET_ASSERT(itfMenuWidgetWork, pRefObj, 32);
OFFSET_ASSERT(itfMenuWidgetWork, pEntries, 40);
OFFSET_ASSERT(itfMenuWidgetWork, entryCount, 48);
OFFSET_ASSERT(itfMenuWidgetWork, updateStamp, 56);
OFFSET_ASSERT(itfMenuWidgetWork, pAlloc, 64);

/// Size 0x20.
typedef struct itfMenuWindowFlagWork_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pDrawState; ///< 0x18
} itfMenuWindowFlagWork;
SIZE_ASSERT(itfMenuWindowFlagWork, 32);
OFFSET_ASSERT(itfMenuWindowFlagWork, unk0, 0);
OFFSET_ASSERT(itfMenuWindowFlagWork, pDrawState, 24);

/// Size 0x30.
typedef struct itfMenuWindowWork_tag
{
    u8 unk0[32]; ///< 0x0
    s64 pItems; ///< 0x20
    s64 itemCount; ///< 0x28
} itfMenuWindowWork;
SIZE_ASSERT(itfMenuWindowWork, 48);
OFFSET_ASSERT(itfMenuWindowWork, unk0, 0);
OFFSET_ASSERT(itfMenuWindowWork, pItems, 32);
OFFSET_ASSERT(itfMenuWindowWork, itemCount, 40);

/// Size 0x410.
typedef struct itfMessageIconWork_tag
{
    u8 unk0[416]; ///< 0x0
    s64 pSprite; ///< 0x1A0
    u8 unk1a8[32]; ///< 0x1A8
    s64 pLayout; ///< 0x1C8
    u8 unk1d0[384]; ///< 0x1D0
    s8 state; ///< 0x350
    u8 unk351[7]; ///< 0x351
    s32 mode; ///< 0x358
    u8 unk35c[172]; ///< 0x35C
    s32 iconId; ///< 0x408
    u8 pad_40c[4]; ///< 0x40C
} itfMessageIconWork;
SIZE_ASSERT(itfMessageIconWork, 1040);
OFFSET_ASSERT(itfMessageIconWork, unk0, 0);
OFFSET_ASSERT(itfMessageIconWork, pSprite, 416);
OFFSET_ASSERT(itfMessageIconWork, unk1a8, 424);
OFFSET_ASSERT(itfMessageIconWork, pLayout, 456);
OFFSET_ASSERT(itfMessageIconWork, unk1d0, 464);
OFFSET_ASSERT(itfMessageIconWork, state, 848);
OFFSET_ASSERT(itfMessageIconWork, unk351, 849);
OFFSET_ASSERT(itfMessageIconWork, mode, 856);
OFFSET_ASSERT(itfMessageIconWork, unk35c, 860);
OFFSET_ASSERT(itfMessageIconWork, iconId, 1032);

/// Size 0xE18.
typedef struct itfNetConvLayer_tag
{
    u8 unk0[1200]; ///< 0x0
    s32 inNum; ///< 0x4B0
    u8 unk4b4[1196]; ///< 0x4B4
    s32 outNum; ///< 0x960
    u8 unk964[1196]; ///< 0x964
    s32 kernelNum; ///< 0xE10
    u8 unke14[4]; ///< 0xE14
} itfNetConvLayer;
SIZE_ASSERT(itfNetConvLayer, 3608);
OFFSET_ASSERT(itfNetConvLayer, unk0, 0);
OFFSET_ASSERT(itfNetConvLayer, inNum, 1200);
OFFSET_ASSERT(itfNetConvLayer, unk4b4, 1204);
OFFSET_ASSERT(itfNetConvLayer, outNum, 2400);
OFFSET_ASSERT(itfNetConvLayer, unk964, 2404);
OFFSET_ASSERT(itfNetConvLayer, kernelNum, 3600);
OFFSET_ASSERT(itfNetConvLayer, unke14, 3604);

/// Size 0x8.
typedef struct itfNetLayerSize_tag
{
    u8 unk0[4]; ///< 0x0
    s32 kind; ///< 0x4
} itfNetLayerSize;
SIZE_ASSERT(itfNetLayerSize, 8);
OFFSET_ASSERT(itfNetLayerSize, unk0, 0);
OFFSET_ASSERT(itfNetLayerSize, kind, 4);

/// Size 0x17968.
typedef struct itfNetConv_tag
{
    u8 unk0[4]; ///< 0x0
    itfNetLayerSize layerSizeA; ///< 0x4
    u8 unkc[832]; ///< 0xC
    f32 scale; ///< 0x34C
    u8 unk350[30356]; ///< 0x350
    itfNetLayerSize layerSizeB; ///< 0x79E4
    u8 unk79ec[12784]; ///< 0x79EC
    itfNetConvLayer convLayerA; ///< 0xABDC
    u8 unkb9f4[26392]; ///< 0xB9F4
    itfNetConvLayer convLayerB; ///< 0x1210C
    u8 unk12f24[18988]; ///< 0x12F24
    s32 inputCount; ///< 0x17950
    s32 outputCount; ///< 0x17954
    s32 hiddenCount; ///< 0x17958
    s32 batchSize; ///< 0x1795C
    s32 rowSize; ///< 0x17960
    u8 unk17964[4]; ///< 0x17964
} itfNetConv;
SIZE_ASSERT(itfNetConv, 96616);
OFFSET_ASSERT(itfNetConv, unk0, 0);
OFFSET_ASSERT(itfNetConv, layerSizeA, 4);
OFFSET_ASSERT(itfNetConv, unkc, 12);
OFFSET_ASSERT(itfNetConv, scale, 844);
OFFSET_ASSERT(itfNetConv, unk350, 848);
OFFSET_ASSERT(itfNetConv, layerSizeB, 31204);
OFFSET_ASSERT(itfNetConv, unk79ec, 31212);
OFFSET_ASSERT(itfNetConv, convLayerA, 43996);
OFFSET_ASSERT(itfNetConv, unkb9f4, 47604);
OFFSET_ASSERT(itfNetConv, convLayerB, 73996);
OFFSET_ASSERT(itfNetConv, unk12f24, 77604);
OFFSET_ASSERT(itfNetConv, inputCount, 96592);
OFFSET_ASSERT(itfNetConv, outputCount, 96596);
OFFSET_ASSERT(itfNetConv, hiddenCount, 96600);
OFFSET_ASSERT(itfNetConv, batchSize, 96604);
OFFSET_ASSERT(itfNetConv, rowSize, 96608);
OFFSET_ASSERT(itfNetConv, unk17964, 96612);

/// Size 0x8.
typedef struct itfNetFloatPair_tag
{
    f32 weight; ///< 0x0
    s32 bias; ///< 0x4
} itfNetFloatPair;
SIZE_ASSERT(itfNetFloatPair, 8);
OFFSET_ASSERT(itfNetFloatPair, weight, 0);
OFFSET_ASSERT(itfNetFloatPair, bias, 4);

/// Size 0x40.
typedef struct itfNetInputBlock_tag
{
    s32 cellStart; ///< 0x0
    s32 cellA; ///< 0x4
    s32 cellB; ///< 0x8
    s32 cellC; ///< 0xC
    s32 cellD; ///< 0x10
    s32 cellE; ///< 0x14
    s32 cellF; ///< 0x18
    s32 cellG; ///< 0x1C
    s32 cellH; ///< 0x20
    s32 cellI; ///< 0x24
    s32 cellJ; ///< 0x28
    s32 cellK; ///< 0x2C
    s32 cellL; ///< 0x30
    s32 cellM; ///< 0x34
    s32 cellN; ///< 0x38
    s32 cellO; ///< 0x3C
} itfNetInputBlock;
SIZE_ASSERT(itfNetInputBlock, 64);
OFFSET_ASSERT(itfNetInputBlock, cellStart, 0);
OFFSET_ASSERT(itfNetInputBlock, cellA, 4);
OFFSET_ASSERT(itfNetInputBlock, cellB, 8);
OFFSET_ASSERT(itfNetInputBlock, cellC, 12);
OFFSET_ASSERT(itfNetInputBlock, cellD, 16);
OFFSET_ASSERT(itfNetInputBlock, cellE, 20);
OFFSET_ASSERT(itfNetInputBlock, cellF, 24);
OFFSET_ASSERT(itfNetInputBlock, cellG, 28);
OFFSET_ASSERT(itfNetInputBlock, cellH, 32);
OFFSET_ASSERT(itfNetInputBlock, cellI, 36);
OFFSET_ASSERT(itfNetInputBlock, cellJ, 40);
OFFSET_ASSERT(itfNetInputBlock, cellK, 44);
OFFSET_ASSERT(itfNetInputBlock, cellL, 48);
OFFSET_ASSERT(itfNetInputBlock, cellM, 52);
OFFSET_ASSERT(itfNetInputBlock, cellN, 56);
OFFSET_ASSERT(itfNetInputBlock, cellO, 60);

/// Size 0x30.
typedef struct itfNetMlp_tag
{
    u8 unk0[4]; ///< 0x0
    s32 outputCount; ///< 0x4
    s32 layerCount; ///< 0x8
    u8 unkc[20]; ///< 0xC
    itfNetFloatPair weightRange; ///< 0x20
    u8 unk28[4]; ///< 0x28
    s32 inputCount; ///< 0x2C
} itfNetMlp;
SIZE_ASSERT(itfNetMlp, 48);
OFFSET_ASSERT(itfNetMlp, unk0, 0);
OFFSET_ASSERT(itfNetMlp, outputCount, 4);
OFFSET_ASSERT(itfNetMlp, layerCount, 8);
OFFSET_ASSERT(itfNetMlp, unkc, 12);
OFFSET_ASSERT(itfNetMlp, weightRange, 32);
OFFSET_ASSERT(itfNetMlp, unk28, 40);
OFFSET_ASSERT(itfNetMlp, inputCount, 44);

/// Size 0x3C680.
typedef struct itfNetOutput_tag
{
    u8 unk0[77392]; ///< 0x0
    itfNetInputBlock inputBlock; ///< 0x12E50
    u8 unk12e90[51980]; ///< 0x12E90
    f32 valueBuffer[29494]; ///< 0x1F99C
    s32 curIndex; ///< 0x3C674
    s32 prevIndex; ///< 0x3C678
    u8 unk3c67c[4]; ///< 0x3C67C
} itfNetOutput;
SIZE_ASSERT(itfNetOutput, 247424);
OFFSET_ASSERT(itfNetOutput, unk0, 0);
OFFSET_ASSERT(itfNetOutput, inputBlock, 77392);
OFFSET_ASSERT(itfNetOutput, unk12e90, 77456);
OFFSET_ASSERT(itfNetOutput, valueBuffer, 129436);
OFFSET_ASSERT(itfNetOutput, curIndex, 247412);
OFFSET_ASSERT(itfNetOutput, prevIndex, 247416);
OFFSET_ASSERT(itfNetOutput, unk3c67c, 247420);

/// Size 0x48940.
typedef struct itfParticleTimerWork_tag
{
    u8 unk0[32]; ///< 0x0
    cmpParticleParam paramA1; ///< 0x20
    cmpParticleParam paramA2; ///< 0xDC
    cmpParticleParam paramA3; ///< 0x198
    cmpParticleParam paramA4; ///< 0x254
    u8 unk310[294008]; ///< 0x310
    u8 timerState; ///< 0x47F88
    u8 unk47f89[3]; ///< 0x47F89
    f32 timer; ///< 0x47F8C
    f32 period; ///< 0x47F90
    f32 fade; ///< 0x47F94
    u8 unk47f98[32]; ///< 0x47F98
    cmpParticleParam paramB1; ///< 0x47FB8
    cmpParticleParam paramB2; ///< 0x48074
    cmpParticleParam paramB3; ///< 0x48130
    cmpParticleParam paramB4; ///< 0x481EC
    u8 unk482a8[24]; ///< 0x482A8
    u8 triggerB; ///< 0x482C0
    u8 unk482c1[3]; ///< 0x482C1
    f32 timerB; ///< 0x482C4
    f32 periodB; ///< 0x482C8
    f32 fadeB; ///< 0x482CC
    u8 unk482d0[32]; ///< 0x482D0
    cmpParticleParam paramC1; ///< 0x482F0
    cmpParticleParam paramC2; ///< 0x483AC
    cmpParticleParam paramC3; ///< 0x48468
    cmpParticleParam paramC4; ///< 0x48524
    u8 unk485e0[24]; ///< 0x485E0
    u8 triggerC; ///< 0x485F8
    u8 unk485f9[3]; ///< 0x485F9
    f32 timerC; ///< 0x485FC
    f32 periodC; ///< 0x48600
    f32 fadeC; ///< 0x48604
    u8 unk48608[32]; ///< 0x48608
    cmpParticleParam paramD1; ///< 0x48628
    cmpParticleParam paramD2; ///< 0x486E4
    cmpParticleParam paramD3; ///< 0x487A0
    cmpParticleParam paramD4; ///< 0x4885C
    u8 unk48918[24]; ///< 0x48918
    u8 triggerD; ///< 0x48930
    u8 unk48931[3]; ///< 0x48931
    f32 timerD; ///< 0x48934
    f32 periodD; ///< 0x48938
    f32 fadeD; ///< 0x4893C
} itfParticleTimerWork;
SIZE_ASSERT(itfParticleTimerWork, 297280);
OFFSET_ASSERT(itfParticleTimerWork, unk0, 0);
OFFSET_ASSERT(itfParticleTimerWork, paramA1, 32);
OFFSET_ASSERT(itfParticleTimerWork, paramA2, 220);
OFFSET_ASSERT(itfParticleTimerWork, paramA3, 408);
OFFSET_ASSERT(itfParticleTimerWork, paramA4, 596);
OFFSET_ASSERT(itfParticleTimerWork, unk310, 784);
OFFSET_ASSERT(itfParticleTimerWork, timerState, 294792);
OFFSET_ASSERT(itfParticleTimerWork, unk47f89, 294793);
OFFSET_ASSERT(itfParticleTimerWork, timer, 294796);
OFFSET_ASSERT(itfParticleTimerWork, period, 294800);
OFFSET_ASSERT(itfParticleTimerWork, fade, 294804);
OFFSET_ASSERT(itfParticleTimerWork, unk47f98, 294808);
OFFSET_ASSERT(itfParticleTimerWork, paramB1, 294840);
OFFSET_ASSERT(itfParticleTimerWork, paramB2, 295028);
OFFSET_ASSERT(itfParticleTimerWork, paramB3, 295216);
OFFSET_ASSERT(itfParticleTimerWork, paramB4, 295404);
OFFSET_ASSERT(itfParticleTimerWork, unk482a8, 295592);
OFFSET_ASSERT(itfParticleTimerWork, triggerB, 295616);
OFFSET_ASSERT(itfParticleTimerWork, unk482c1, 295617);
OFFSET_ASSERT(itfParticleTimerWork, timerB, 295620);
OFFSET_ASSERT(itfParticleTimerWork, periodB, 295624);
OFFSET_ASSERT(itfParticleTimerWork, fadeB, 295628);
OFFSET_ASSERT(itfParticleTimerWork, unk482d0, 295632);
OFFSET_ASSERT(itfParticleTimerWork, paramC1, 295664);
OFFSET_ASSERT(itfParticleTimerWork, paramC2, 295852);
OFFSET_ASSERT(itfParticleTimerWork, paramC3, 296040);
OFFSET_ASSERT(itfParticleTimerWork, paramC4, 296228);
OFFSET_ASSERT(itfParticleTimerWork, unk485e0, 296416);
OFFSET_ASSERT(itfParticleTimerWork, triggerC, 296440);
OFFSET_ASSERT(itfParticleTimerWork, unk485f9, 296441);
OFFSET_ASSERT(itfParticleTimerWork, timerC, 296444);
OFFSET_ASSERT(itfParticleTimerWork, periodC, 296448);
OFFSET_ASSERT(itfParticleTimerWork, fadeC, 296452);
OFFSET_ASSERT(itfParticleTimerWork, unk48608, 296456);
OFFSET_ASSERT(itfParticleTimerWork, paramD1, 296488);
OFFSET_ASSERT(itfParticleTimerWork, paramD2, 296676);
OFFSET_ASSERT(itfParticleTimerWork, paramD3, 296864);
OFFSET_ASSERT(itfParticleTimerWork, paramD4, 297052);
OFFSET_ASSERT(itfParticleTimerWork, unk48918, 297240);
OFFSET_ASSERT(itfParticleTimerWork, triggerD, 297264);
OFFSET_ASSERT(itfParticleTimerWork, unk48931, 297265);
OFFSET_ASSERT(itfParticleTimerWork, timerD, 297268);
OFFSET_ASSERT(itfParticleTimerWork, periodD, 297272);
OFFSET_ASSERT(itfParticleTimerWork, fadeD, 297276);

/// Size 0x4D5C8.
typedef struct itfPopupWork_tag
{
    u8 unk0[316800]; ///< 0x0
    u8 isOpen; ///< 0x4D580
    u8 isClosing; ///< 0x4D581
    u8 unk4d582[2]; ///< 0x4D582
    f32 fadeTimer; ///< 0x4D584
    u8 unk4d588[4]; ///< 0x4D588
    f32 elapsed; ///< 0x4D58C
    f32 startTime; ///< 0x4D590
    u8 isDone; ///< 0x4D594
    u8 unk4d595[7]; ///< 0x4D595
    f32 slideTimer; ///< 0x4D59C
    u8 unk4d5a0[16]; ///< 0x4D5A0
    f32 slideLimit; ///< 0x4D5B0
    u8 unk4d5b4[16]; ///< 0x4D5B4
    f32 fadeAlpha; ///< 0x4D5C4
} itfPopupWork;
SIZE_ASSERT(itfPopupWork, 316872);
OFFSET_ASSERT(itfPopupWork, unk0, 0);
OFFSET_ASSERT(itfPopupWork, isOpen, 316800);
OFFSET_ASSERT(itfPopupWork, isClosing, 316801);
OFFSET_ASSERT(itfPopupWork, unk4d582, 316802);
OFFSET_ASSERT(itfPopupWork, fadeTimer, 316804);
OFFSET_ASSERT(itfPopupWork, unk4d588, 316808);
OFFSET_ASSERT(itfPopupWork, elapsed, 316812);
OFFSET_ASSERT(itfPopupWork, startTime, 316816);
OFFSET_ASSERT(itfPopupWork, isDone, 316820);
OFFSET_ASSERT(itfPopupWork, unk4d595, 316821);
OFFSET_ASSERT(itfPopupWork, slideTimer, 316828);
OFFSET_ASSERT(itfPopupWork, unk4d5a0, 316832);
OFFSET_ASSERT(itfPopupWork, slideLimit, 316848);
OFFSET_ASSERT(itfPopupWork, unk4d5b4, 316852);
OFFSET_ASSERT(itfPopupWork, fadeAlpha, 316868);

/// Size 0x20.
typedef struct itfRefHandlePair_tag
{
    u8 unk0[16]; ///< 0x0
    utlRefCounted2 *pRefHandleA; ///< 0x10
    utlRefCounted2 *pRefHandleB; ///< 0x18
} itfRefHandlePair;
SIZE_ASSERT(itfRefHandlePair, 32);
OFFSET_ASSERT(itfRefHandlePair, unk0, 0);
OFFSET_ASSERT(itfRefHandlePair, pRefHandleA, 16);
OFFSET_ASSERT(itfRefHandlePair, pRefHandleB, 24);

/// Size 0x47B28.
typedef struct itfResrcVisibleWork_tag
{
    u8 unk0[293080]; ///< 0x0
    s64 group; ///< 0x478D8
    u8 unk478e0[16]; ///< 0x478E0
    s64 pResrcHead; ///< 0x478F0
    u8 unk478f8[40]; ///< 0x478F8
    s64 pResrcBody; ///< 0x47920
    s64 pResrcLegs; ///< 0x47928
    s64 pResrcArms; ///< 0x47930
    u8 unk47938[472]; ///< 0x47938
    s64 pResrcFace; ///< 0x47B10
    s64 pResrcHair; ///< 0x47B18
    s64 pResrcCloth; ///< 0x47B20
} itfResrcVisibleWork;
SIZE_ASSERT(itfResrcVisibleWork, 293672);
OFFSET_ASSERT(itfResrcVisibleWork, unk0, 0);
OFFSET_ASSERT(itfResrcVisibleWork, group, 293080);
OFFSET_ASSERT(itfResrcVisibleWork, unk478e0, 293088);
OFFSET_ASSERT(itfResrcVisibleWork, pResrcHead, 293104);
OFFSET_ASSERT(itfResrcVisibleWork, unk478f8, 293112);
OFFSET_ASSERT(itfResrcVisibleWork, pResrcBody, 293152);
OFFSET_ASSERT(itfResrcVisibleWork, pResrcLegs, 293160);
OFFSET_ASSERT(itfResrcVisibleWork, pResrcArms, 293168);
OFFSET_ASSERT(itfResrcVisibleWork, unk47938, 293176);
OFFSET_ASSERT(itfResrcVisibleWork, pResrcFace, 293648);
OFFSET_ASSERT(itfResrcVisibleWork, pResrcHair, 293656);
OFFSET_ASSERT(itfResrcVisibleWork, pResrcCloth, 293664);

/// Size 0x18.
typedef struct itfSelectItem_tag
{
    u8 unk0[16]; ///< 0x0
    u8 flags; ///< 0x10
    u8 unk11[3]; ///< 0x11
    u32 value; ///< 0x14
} itfSelectItem;
SIZE_ASSERT(itfSelectItem, 24);
OFFSET_ASSERT(itfSelectItem, unk0, 0);
OFFSET_ASSERT(itfSelectItem, flags, 16);
OFFSET_ASSERT(itfSelectItem, unk11, 17);
OFFSET_ASSERT(itfSelectItem, value, 20);

/// Size 0x20.
typedef struct itfSelectMenu_tag
{
    s64 pCur; ///< 0x0
    s64 pAllocator; ///< 0x8
    s64 pViewItems; ///< 0x10
    s64 pSelectList; ///< 0x18
} itfSelectMenu;
SIZE_ASSERT(itfSelectMenu, 32);
OFFSET_ASSERT(itfSelectMenu, pCur, 0);
OFFSET_ASSERT(itfSelectMenu, pAllocator, 8);
OFFSET_ASSERT(itfSelectMenu, pViewItems, 16);
OFFSET_ASSERT(itfSelectMenu, pSelectList, 24);

/// Size 0x4D468.
typedef struct itfSerifContext_tag
{
    u8 unk0[293368]; ///< 0x0
    s32 slotNum; ///< 0x479F8
    u8 unk479fc[24]; ///< 0x479FC
    u32 slotTable[5663]; ///< 0x47A14
    u8 hasTimer; ///< 0x4D290
    u8 unk4d291[455]; ///< 0x4D291
    s64 pCurSlot; ///< 0x4D458
    u8 isReady; ///< 0x4D460
    u8 unk4d461[7]; ///< 0x4D461
} itfSerifContext;
SIZE_ASSERT(itfSerifContext, 316520);
OFFSET_ASSERT(itfSerifContext, unk0, 0);
OFFSET_ASSERT(itfSerifContext, slotNum, 293368);
OFFSET_ASSERT(itfSerifContext, unk479fc, 293372);
OFFSET_ASSERT(itfSerifContext, slotTable, 293396);
OFFSET_ASSERT(itfSerifContext, hasTimer, 316048);
OFFSET_ASSERT(itfSerifContext, unk4d291, 316049);
OFFSET_ASSERT(itfSerifContext, pCurSlot, 316504);
OFFSET_ASSERT(itfSerifContext, isReady, 316512);
OFFSET_ASSERT(itfSerifContext, unk4d461, 316513);

/// Size 0x4D280.
typedef struct itfSerifVoiceTable_tag
{
    u8 unk0[316024]; ///< 0x0
    u8 isEnabled; ///< 0x4D278
    u8 unk4d279[7]; ///< 0x4D279
} itfSerifVoiceTable;
SIZE_ASSERT(itfSerifVoiceTable, 316032);
OFFSET_ASSERT(itfSerifVoiceTable, unk0, 0);
OFFSET_ASSERT(itfSerifVoiceTable, isEnabled, 316024);
OFFSET_ASSERT(itfSerifVoiceTable, unk4d279, 316025);

/// Size 0x1D0.
typedef struct itfSerifVoiceWork_tag
{
    u8 unk0[456]; ///< 0x0
    s64 pSprites; ///< 0x1C8
} itfSerifVoiceWork;
SIZE_ASSERT(itfSerifVoiceWork, 464);
OFFSET_ASSERT(itfSerifVoiceWork, unk0, 0);
OFFSET_ASSERT(itfSerifVoiceWork, pSprites, 456);

/// Size 0x1C8.
typedef struct itfSlotInitWork_tag
{
    u8 unk0[8]; ///< 0x0
    u8 flags; ///< 0x8
    u8 unk9[7]; ///< 0x9
    s32 srcId; ///< 0x10
    s32 srcSlot; ///< 0x14
    s32 srcFlags; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s32 dstFlags; ///< 0x20
    u8 unk24[36]; ///< 0x24
    f32 posX; ///< 0x48
    f32 posY; ///< 0x4C
    u8 unk50[56]; ///< 0x50
    f32 rate; ///< 0x88
    u8 unk8c[220]; ///< 0x8C
    u8 ctrlFlags; ///< 0x168
    u8 unk169[7]; ///< 0x169
    s32 srcIdx; ///< 0x170
    s32 srcNum; ///< 0x174
    s32 srcCount; ///< 0x178
    u8 unk17c[4]; ///< 0x17C
    s32 startFrame; ///< 0x180
    u8 unk184[12]; ///< 0x184
    s32 state; ///< 0x190
    u8 unk194[20]; ///< 0x194
    s32 curFrame; ///< 0x1A8
    s32 frameCount; ///< 0x1AC
    s32 entryIdx; ///< 0x1B0
    u8 unk1b4[12]; ///< 0x1B4
    s64 pEntry; ///< 0x1C0
} itfSlotInitWork;
SIZE_ASSERT(itfSlotInitWork, 456);
OFFSET_ASSERT(itfSlotInitWork, unk0, 0);
OFFSET_ASSERT(itfSlotInitWork, flags, 8);
OFFSET_ASSERT(itfSlotInitWork, unk9, 9);
OFFSET_ASSERT(itfSlotInitWork, srcId, 16);
OFFSET_ASSERT(itfSlotInitWork, srcSlot, 20);
OFFSET_ASSERT(itfSlotInitWork, srcFlags, 24);
OFFSET_ASSERT(itfSlotInitWork, unk1c, 28);
OFFSET_ASSERT(itfSlotInitWork, dstFlags, 32);
OFFSET_ASSERT(itfSlotInitWork, unk24, 36);
OFFSET_ASSERT(itfSlotInitWork, posX, 72);
OFFSET_ASSERT(itfSlotInitWork, posY, 76);
OFFSET_ASSERT(itfSlotInitWork, unk50, 80);
OFFSET_ASSERT(itfSlotInitWork, rate, 136);
OFFSET_ASSERT(itfSlotInitWork, unk8c, 140);
OFFSET_ASSERT(itfSlotInitWork, ctrlFlags, 360);
OFFSET_ASSERT(itfSlotInitWork, unk169, 361);
OFFSET_ASSERT(itfSlotInitWork, srcIdx, 368);
OFFSET_ASSERT(itfSlotInitWork, srcNum, 372);
OFFSET_ASSERT(itfSlotInitWork, srcCount, 376);
OFFSET_ASSERT(itfSlotInitWork, unk17c, 380);
OFFSET_ASSERT(itfSlotInitWork, startFrame, 384);
OFFSET_ASSERT(itfSlotInitWork, unk184, 388);
OFFSET_ASSERT(itfSlotInitWork, state, 400);
OFFSET_ASSERT(itfSlotInitWork, unk194, 404);
OFFSET_ASSERT(itfSlotInitWork, curFrame, 424);
OFFSET_ASSERT(itfSlotInitWork, frameCount, 428);
OFFSET_ASSERT(itfSlotInitWork, entryIdx, 432);
OFFSET_ASSERT(itfSlotInitWork, unk1b4, 436);
OFFSET_ASSERT(itfSlotInitWork, pEntry, 448);

/// Size 0x4D3D0.
typedef struct itfSoundSlots_tag
{
    u8 unk0[316072]; ///< 0x0
    u8 isSlotA; ///< 0x4D2A8
    u8 unk4d2a9[71]; ///< 0x4D2A9
    u8 isSlotB; ///< 0x4D2F0
    u8 unk4d2f1[71]; ///< 0x4D2F1
    u8 isSlotC; ///< 0x4D338
    u8 unk4d339[71]; ///< 0x4D339
    u8 isSlotD; ///< 0x4D380
    u8 unk4d381[71]; ///< 0x4D381
    u8 mode; ///< 0x4D3C8
    u8 unk4d3c9[7]; ///< 0x4D3C9
} itfSoundSlots;
SIZE_ASSERT(itfSoundSlots, 316368);
OFFSET_ASSERT(itfSoundSlots, unk0, 0);
OFFSET_ASSERT(itfSoundSlots, isSlotA, 316072);
OFFSET_ASSERT(itfSoundSlots, unk4d2a9, 316073);
OFFSET_ASSERT(itfSoundSlots, isSlotB, 316144);
OFFSET_ASSERT(itfSoundSlots, unk4d2f1, 316145);
OFFSET_ASSERT(itfSoundSlots, isSlotC, 316216);
OFFSET_ASSERT(itfSoundSlots, unk4d339, 316217);
OFFSET_ASSERT(itfSoundSlots, isSlotD, 316288);
OFFSET_ASSERT(itfSoundSlots, unk4d381, 316289);
OFFSET_ASSERT(itfSoundSlots, mode, 316360);
OFFSET_ASSERT(itfSoundSlots, unk4d3c9, 316361);

/// Size 0xA0.
typedef struct itfSpritePositionList_tag
{
    u8 unk0[12]; ///< 0x0
    f32 posAX; ///< 0xC
    f32 posAY; ///< 0x10
    f32 posBX; ///< 0x14
    f32 posBY; ///< 0x18
    f32 posCX; ///< 0x1C
    f32 posCY; ///< 0x20
    f32 posDX; ///< 0x24
    f32 posDY; ///< 0x28
    f32 posEX; ///< 0x2C
    f32 posEY; ///< 0x30
    f32 posFX; ///< 0x34
    f32 posFY; ///< 0x38
    f32 posGX; ///< 0x3C
    f32 posGY; ///< 0x40
    f32 posHX; ///< 0x44
    f32 posHY; ///< 0x48
    f32 posIX; ///< 0x4C
    f32 posIY; ///< 0x50
    f32 posJX; ///< 0x54
    f32 posJY; ///< 0x58
    f32 posKX; ///< 0x5C
    f32 posKY; ///< 0x60
    f32 posLX; ///< 0x64
    f32 posLY; ///< 0x68
    f32 posMX; ///< 0x6C
    f32 posMY; ///< 0x70
    f32 posNX; ///< 0x74
    f32 posNY; ///< 0x78
    f32 posOX; ///< 0x7C
    f32 posOY; ///< 0x80
    f32 posPX; ///< 0x84
    f32 posPY; ///< 0x88
    f32 posQX; ///< 0x8C
    f32 posQY; ///< 0x90
    f32 posRX; ///< 0x94
    f32 posRY; ///< 0x98
    u8 unk9c[4]; ///< 0x9C
} itfSpritePositionList;
SIZE_ASSERT(itfSpritePositionList, 160);
OFFSET_ASSERT(itfSpritePositionList, unk0, 0);
OFFSET_ASSERT(itfSpritePositionList, posAX, 12);
OFFSET_ASSERT(itfSpritePositionList, posAY, 16);
OFFSET_ASSERT(itfSpritePositionList, posBX, 20);
OFFSET_ASSERT(itfSpritePositionList, posBY, 24);
OFFSET_ASSERT(itfSpritePositionList, posCX, 28);
OFFSET_ASSERT(itfSpritePositionList, posCY, 32);
OFFSET_ASSERT(itfSpritePositionList, posDX, 36);
OFFSET_ASSERT(itfSpritePositionList, posDY, 40);
OFFSET_ASSERT(itfSpritePositionList, posEX, 44);
OFFSET_ASSERT(itfSpritePositionList, posEY, 48);
OFFSET_ASSERT(itfSpritePositionList, posFX, 52);
OFFSET_ASSERT(itfSpritePositionList, posFY, 56);
OFFSET_ASSERT(itfSpritePositionList, posGX, 60);
OFFSET_ASSERT(itfSpritePositionList, posGY, 64);
OFFSET_ASSERT(itfSpritePositionList, posHX, 68);
OFFSET_ASSERT(itfSpritePositionList, posHY, 72);
OFFSET_ASSERT(itfSpritePositionList, posIX, 76);
OFFSET_ASSERT(itfSpritePositionList, posIY, 80);
OFFSET_ASSERT(itfSpritePositionList, posJX, 84);
OFFSET_ASSERT(itfSpritePositionList, posJY, 88);
OFFSET_ASSERT(itfSpritePositionList, posKX, 92);
OFFSET_ASSERT(itfSpritePositionList, posKY, 96);
OFFSET_ASSERT(itfSpritePositionList, posLX, 100);
OFFSET_ASSERT(itfSpritePositionList, posLY, 104);
OFFSET_ASSERT(itfSpritePositionList, posMX, 108);
OFFSET_ASSERT(itfSpritePositionList, posMY, 112);
OFFSET_ASSERT(itfSpritePositionList, posNX, 116);
OFFSET_ASSERT(itfSpritePositionList, posNY, 120);
OFFSET_ASSERT(itfSpritePositionList, posOX, 124);
OFFSET_ASSERT(itfSpritePositionList, posOY, 128);
OFFSET_ASSERT(itfSpritePositionList, posPX, 132);
OFFSET_ASSERT(itfSpritePositionList, posPY, 136);
OFFSET_ASSERT(itfSpritePositionList, posQX, 140);
OFFSET_ASSERT(itfSpritePositionList, posQY, 144);
OFFSET_ASSERT(itfSpritePositionList, posRX, 148);
OFFSET_ASSERT(itfSpritePositionList, posRY, 152);
OFFSET_ASSERT(itfSpritePositionList, unk9c, 156);

/// Size 0x1A8.
typedef struct itfSpriteListWork_tag
{
    u8 unk0[16]; ///< 0x0
    itfSpritePositionList posList; ///< 0x10
    u8 unkb0[136]; ///< 0xB0
    f32 posX; ///< 0x138
    f32 posY; ///< 0x13C
    u8 unk140[96]; ///< 0x140
    s64 pSprite; ///< 0x1A0
} itfSpriteListWork;
SIZE_ASSERT(itfSpriteListWork, 424);
OFFSET_ASSERT(itfSpriteListWork, unk0, 0);
OFFSET_ASSERT(itfSpriteListWork, posList, 16);
OFFSET_ASSERT(itfSpriteListWork, unkb0, 176);
OFFSET_ASSERT(itfSpriteListWork, posX, 312);
OFFSET_ASSERT(itfSpriteListWork, posY, 316);
OFFSET_ASSERT(itfSpriteListWork, unk140, 320);
OFFSET_ASSERT(itfSpriteListWork, pSprite, 416);

/// Size 0x8.
typedef struct itfSpritePivot_tag
{
    union
    {
        struct
        {
            f32 x; ///< 0x0
            f32 y; ///< 0x4
        };
        f32 v[2];
    };
} itfSpritePivot;
SIZE_ASSERT(itfSpritePivot, 8);
OFFSET_ASSERT(itfSpritePivot, x, 0);
OFFSET_ASSERT(itfSpritePivot, y, 4);

/// Size 0x48148.
typedef struct itfTextWork_tag
{
    u8 unk0[295232]; ///< 0x0
    s32 state; ///< 0x48140
    u8 unk48144[4]; ///< 0x48144
} itfTextWork;
SIZE_ASSERT(itfTextWork, 295240);
OFFSET_ASSERT(itfTextWork, unk0, 0);
OFFSET_ASSERT(itfTextWork, state, 295232);
OFFSET_ASSERT(itfTextWork, unk48144, 295236);

/// Size 0xC8.
typedef struct itfTimerSlots_tag
{
    u8 unk0[80]; ///< 0x0
    s32 frameNum; ///< 0x50
    s32 loopNum; ///< 0x54
    s32 waitNum; ///< 0x58
    s32 hitNum; ///< 0x5C
    s32 stepNum; ///< 0x60
    s32 repeatNum; ///< 0x64
    s32 skipNum; ///< 0x68
    s32 delayNum; ///< 0x6C
    s32 lastNum; ///< 0x70
    s32 nextNum; ///< 0x74
    f32 timerFade; ///< 0x78
    f32 timerPulse; ///< 0x7C
    f32 timerWave; ///< 0x80
    f32 timerSpin; ///< 0x84
    f32 timerBlink; ///< 0x88
    f32 timerSwing; ///< 0x8C
    f32 timerDrift; ///< 0x90
    f32 timerShake; ///< 0x94
    f32 timerPop; ///< 0x98
    f32 timerSpark; ///< 0x9C
    f32 prevFade; ///< 0xA0
    f32 prevPulse; ///< 0xA4
    f32 prevWave; ///< 0xA8
    f32 prevSpin; ///< 0xAC
    f32 prevBlink; ///< 0xB0
    f32 prevSwing; ///< 0xB4
    f32 prevDrift; ///< 0xB8
    f32 prevShake; ///< 0xBC
    f32 prevPop; ///< 0xC0
    f32 prevSpark; ///< 0xC4
} itfTimerSlots;
SIZE_ASSERT(itfTimerSlots, 200);
OFFSET_ASSERT(itfTimerSlots, unk0, 0);
OFFSET_ASSERT(itfTimerSlots, frameNum, 80);
OFFSET_ASSERT(itfTimerSlots, loopNum, 84);
OFFSET_ASSERT(itfTimerSlots, waitNum, 88);
OFFSET_ASSERT(itfTimerSlots, hitNum, 92);
OFFSET_ASSERT(itfTimerSlots, stepNum, 96);
OFFSET_ASSERT(itfTimerSlots, repeatNum, 100);
OFFSET_ASSERT(itfTimerSlots, skipNum, 104);
OFFSET_ASSERT(itfTimerSlots, delayNum, 108);
OFFSET_ASSERT(itfTimerSlots, lastNum, 112);
OFFSET_ASSERT(itfTimerSlots, nextNum, 116);
OFFSET_ASSERT(itfTimerSlots, timerFade, 120);
OFFSET_ASSERT(itfTimerSlots, timerPulse, 124);
OFFSET_ASSERT(itfTimerSlots, timerWave, 128);
OFFSET_ASSERT(itfTimerSlots, timerSpin, 132);
OFFSET_ASSERT(itfTimerSlots, timerBlink, 136);
OFFSET_ASSERT(itfTimerSlots, timerSwing, 140);
OFFSET_ASSERT(itfTimerSlots, timerDrift, 144);
OFFSET_ASSERT(itfTimerSlots, timerShake, 148);
OFFSET_ASSERT(itfTimerSlots, timerPop, 152);
OFFSET_ASSERT(itfTimerSlots, timerSpark, 156);
OFFSET_ASSERT(itfTimerSlots, prevFade, 160);
OFFSET_ASSERT(itfTimerSlots, prevPulse, 164);
OFFSET_ASSERT(itfTimerSlots, prevWave, 168);
OFFSET_ASSERT(itfTimerSlots, prevSpin, 172);
OFFSET_ASSERT(itfTimerSlots, prevBlink, 176);
OFFSET_ASSERT(itfTimerSlots, prevSwing, 180);
OFFSET_ASSERT(itfTimerSlots, prevDrift, 184);
OFFSET_ASSERT(itfTimerSlots, prevShake, 188);
OFFSET_ASSERT(itfTimerSlots, prevPop, 192);
OFFSET_ASSERT(itfTimerSlots, prevSpark, 196);

/// Size 0x20.
typedef struct itfVertexAllocatorBlock_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pBuffer; ///< 0x10
    s64 pAllocator; ///< 0x18
} itfVertexAllocatorBlock;
SIZE_ASSERT(itfVertexAllocatorBlock, 32);
OFFSET_ASSERT(itfVertexAllocatorBlock, unk0, 0);
OFFSET_ASSERT(itfVertexAllocatorBlock, pBuffer, 16);
OFFSET_ASSERT(itfVertexAllocatorBlock, pAllocator, 24);

/// Size 0x8.
typedef struct itfVertexAllocator_tag
{
    itfVertexAllocatorBlock *pBlock; ///< 0x0
} itfVertexAllocator;
SIZE_ASSERT(itfVertexAllocator, 8);
OFFSET_ASSERT(itfVertexAllocator, pBlock, 0);

/// Size 0x20.
typedef struct itfVertexList_tag
{
    s64 pData; ///< 0x0
    s64 vertNum; ///< 0x8
    s32 refCount; ///< 0x10
    u8 unk14[4]; ///< 0x14
    itfVertexAllocator *pAllocator; ///< 0x18
} itfVertexList;
SIZE_ASSERT(itfVertexList, 32);
OFFSET_ASSERT(itfVertexList, pData, 0);
OFFSET_ASSERT(itfVertexList, vertNum, 8);
OFFSET_ASSERT(itfVertexList, refCount, 16);
OFFSET_ASSERT(itfVertexList, unk14, 20);
OFFSET_ASSERT(itfVertexList, pAllocator, 24);

/// Size 0x4B0.
typedef struct itfWork_tag
{
    u8 unk0[416]; ///< 0x0
    s64 pSprWork; ///< 0x1A0
    s64 pSprWorkSub; ///< 0x1A8
    u8 unk1b0[16]; ///< 0x1B0
    s64 pBufMain; ///< 0x1C0
    s64 pBufSub; ///< 0x1C8
    s64 pBufTail; ///< 0x1D0
    s64 pPlgHandle; ///< 0x1D8
    s64 pPlgHandleSub; ///< 0x1E0
    s64 pNameFace; ///< 0x1E8
    s64 pNameMouth; ///< 0x1F0
    s64 pNameEye; ///< 0x1F8
    s64 pNameBrow; ///< 0x200
    s64 pNameHair; ///< 0x208
    s64 pNameBody; ///< 0x210
    s64 pNameHand; ///< 0x218
    s64 pNameFoot; ///< 0x220
    s64 pNameCloth; ///< 0x228
    s64 pNameAcc; ///< 0x230
    s64 pNameProp; ///< 0x238
    s64 pNameBg; ///< 0x240
    s64 pNameFx; ///< 0x248
    s64 pNameShadow; ///< 0x250
    s64 pNameLight; ///< 0x258
    s64 pNameCam; ///< 0x260
    s64 pNameIcon; ///< 0x268
    s64 pNameBtn; ///< 0x270
    s64 pNameTxt; ///< 0x278
    s64 pNameMark; ///< 0x280
    s64 pNameCursor; ///< 0x288
    s64 pNameFrame; ///< 0x290
    s64 pNameLabel; ///< 0x298
    s64 pNameTitle; ///< 0x2A0
    s64 pNameTop; ///< 0x2A8
    s64 pNameBottom; ///< 0x2B0
    s64 pNameLeft; ///< 0x2B8
    s64 pNameRight; ///< 0x2C0
    s64 pNameMid; ///< 0x2C8
    s64 pNameEnd; ///< 0x2D0
    u8 unk2d8[256]; ///< 0x2D8
    s64 pBufLast; ///< 0x3D8
    u8 unk3e0[8]; ///< 0x3E0
    s64 pMemBlock; ///< 0x3E8
    s32 mesSetId; ///< 0x3F0
    u8 unk3f4[12]; ///< 0x3F4
    s64 pMemExtra; ///< 0x400
    s32 mesMngId; ///< 0x408
    u8 unk40c[44]; ///< 0x40C
    s64 pBlkMain; ///< 0x438
    s64 pBlkSub; ///< 0x440
    s64 pBlkAux; ///< 0x448
    s64 pBlkTemp; ///< 0x450
    s64 pBlkHead; ///< 0x458
    s64 pBlkTail; ///< 0x460
    s64 pBlkList; ///< 0x468
    s64 pBlkRing; ///< 0x470
    s64 pBlkPool; ///< 0x478
    s64 pBlkSlot; ///< 0x480
    s32 mesMngKey; ///< 0x488
    s32 mesMngSlot; ///< 0x48C
    s32 mesMngIndex; ///< 0x490
    s32 mesMngCode; ///< 0x494
    s32 mesMngKind; ///< 0x498
    s32 mesMngTag; ///< 0x49C
    s32 mesMngRef; ///< 0x4A0
    s32 mesMngSeq; ///< 0x4A4
    s32 mesMngNo; ///< 0x4A8
    s32 mesMngHandle; ///< 0x4AC
} itfWork;
SIZE_ASSERT(itfWork, 1200);
OFFSET_ASSERT(itfWork, unk0, 0);
OFFSET_ASSERT(itfWork, pSprWork, 416);
OFFSET_ASSERT(itfWork, pSprWorkSub, 424);
OFFSET_ASSERT(itfWork, unk1b0, 432);
OFFSET_ASSERT(itfWork, pBufMain, 448);
OFFSET_ASSERT(itfWork, pBufSub, 456);
OFFSET_ASSERT(itfWork, pBufTail, 464);
OFFSET_ASSERT(itfWork, pPlgHandle, 472);
OFFSET_ASSERT(itfWork, pPlgHandleSub, 480);
OFFSET_ASSERT(itfWork, pNameFace, 488);
OFFSET_ASSERT(itfWork, pNameMouth, 496);
OFFSET_ASSERT(itfWork, pNameEye, 504);
OFFSET_ASSERT(itfWork, pNameBrow, 512);
OFFSET_ASSERT(itfWork, pNameHair, 520);
OFFSET_ASSERT(itfWork, pNameBody, 528);
OFFSET_ASSERT(itfWork, pNameHand, 536);
OFFSET_ASSERT(itfWork, pNameFoot, 544);
OFFSET_ASSERT(itfWork, pNameCloth, 552);
OFFSET_ASSERT(itfWork, pNameAcc, 560);
OFFSET_ASSERT(itfWork, pNameProp, 568);
OFFSET_ASSERT(itfWork, pNameBg, 576);
OFFSET_ASSERT(itfWork, pNameFx, 584);
OFFSET_ASSERT(itfWork, pNameShadow, 592);
OFFSET_ASSERT(itfWork, pNameLight, 600);
OFFSET_ASSERT(itfWork, pNameCam, 608);
OFFSET_ASSERT(itfWork, pNameIcon, 616);
OFFSET_ASSERT(itfWork, pNameBtn, 624);
OFFSET_ASSERT(itfWork, pNameTxt, 632);
OFFSET_ASSERT(itfWork, pNameMark, 640);
OFFSET_ASSERT(itfWork, pNameCursor, 648);
OFFSET_ASSERT(itfWork, pNameFrame, 656);
OFFSET_ASSERT(itfWork, pNameLabel, 664);
OFFSET_ASSERT(itfWork, pNameTitle, 672);
OFFSET_ASSERT(itfWork, pNameTop, 680);
OFFSET_ASSERT(itfWork, pNameBottom, 688);
OFFSET_ASSERT(itfWork, pNameLeft, 696);
OFFSET_ASSERT(itfWork, pNameRight, 704);
OFFSET_ASSERT(itfWork, pNameMid, 712);
OFFSET_ASSERT(itfWork, pNameEnd, 720);
OFFSET_ASSERT(itfWork, unk2d8, 728);
OFFSET_ASSERT(itfWork, pBufLast, 984);
OFFSET_ASSERT(itfWork, unk3e0, 992);
OFFSET_ASSERT(itfWork, pMemBlock, 1000);
OFFSET_ASSERT(itfWork, mesSetId, 1008);
OFFSET_ASSERT(itfWork, unk3f4, 1012);
OFFSET_ASSERT(itfWork, pMemExtra, 1024);
OFFSET_ASSERT(itfWork, mesMngId, 1032);
OFFSET_ASSERT(itfWork, unk40c, 1036);
OFFSET_ASSERT(itfWork, pBlkMain, 1080);
OFFSET_ASSERT(itfWork, pBlkSub, 1088);
OFFSET_ASSERT(itfWork, pBlkAux, 1096);
OFFSET_ASSERT(itfWork, pBlkTemp, 1104);
OFFSET_ASSERT(itfWork, pBlkHead, 1112);
OFFSET_ASSERT(itfWork, pBlkTail, 1120);
OFFSET_ASSERT(itfWork, pBlkList, 1128);
OFFSET_ASSERT(itfWork, pBlkRing, 1136);
OFFSET_ASSERT(itfWork, pBlkPool, 1144);
OFFSET_ASSERT(itfWork, pBlkSlot, 1152);
OFFSET_ASSERT(itfWork, mesMngKey, 1160);
OFFSET_ASSERT(itfWork, mesMngSlot, 1164);
OFFSET_ASSERT(itfWork, mesMngIndex, 1168);
OFFSET_ASSERT(itfWork, mesMngCode, 1172);
OFFSET_ASSERT(itfWork, mesMngKind, 1176);
OFFSET_ASSERT(itfWork, mesMngTag, 1180);
OFFSET_ASSERT(itfWork, mesMngRef, 1184);
OFFSET_ASSERT(itfWork, mesMngSeq, 1188);
OFFSET_ASSERT(itfWork, mesMngNo, 1192);
OFFSET_ASSERT(itfWork, mesMngHandle, 1196);

/// Size 0x2E28.
typedef struct khFontOverlayWork_tag
{
    u8 unk0[744]; ///< 0x0
    s32 fontId; ///< 0x2E8
    u8 unk2ec[4]; ///< 0x2EC
    f32 uvX; ///< 0x2F0
    f32 uvY; ///< 0x2F4
    f32 uvW; ///< 0x2F8
    f32 uvH; ///< 0x2FC
    u8 unk300[10960]; ///< 0x300
    f32 anchorX; ///< 0x2DD0
    f32 anchorY; ///< 0x2DD4
    u8 unk2dd8[64]; ///< 0x2DD8
    s32 mode; ///< 0x2E18
    u8 unk2e1c[4]; ///< 0x2E1C
    f32 posX; ///< 0x2E20
    f32 posY; ///< 0x2E24
} khFontOverlayWork;
SIZE_ASSERT(khFontOverlayWork, 11816);
OFFSET_ASSERT(khFontOverlayWork, unk0, 0);
OFFSET_ASSERT(khFontOverlayWork, fontId, 744);
OFFSET_ASSERT(khFontOverlayWork, unk2ec, 748);
OFFSET_ASSERT(khFontOverlayWork, uvX, 752);
OFFSET_ASSERT(khFontOverlayWork, uvY, 756);
OFFSET_ASSERT(khFontOverlayWork, uvW, 760);
OFFSET_ASSERT(khFontOverlayWork, uvH, 764);
OFFSET_ASSERT(khFontOverlayWork, unk300, 768);
OFFSET_ASSERT(khFontOverlayWork, anchorX, 11728);
OFFSET_ASSERT(khFontOverlayWork, anchorY, 11732);
OFFSET_ASSERT(khFontOverlayWork, unk2dd8, 11736);
OFFSET_ASSERT(khFontOverlayWork, mode, 11800);
OFFSET_ASSERT(khFontOverlayWork, unk2e1c, 11804);
OFFSET_ASSERT(khFontOverlayWork, posX, 11808);
OFFSET_ASSERT(khFontOverlayWork, posY, 11812);

/// Size 0x2E8.
typedef struct khPanelCellWork_tag
{
    u8 unk0[488]; ///< 0x0
    s64 pTexture; ///< 0x1E8
    u8 unk1f0[240]; ///< 0x1F0
    f32 texWidth; ///< 0x2E0
    f32 texHeight; ///< 0x2E4
} khPanelCellWork;
SIZE_ASSERT(khPanelCellWork, 744);
OFFSET_ASSERT(khPanelCellWork, unk0, 0);
OFFSET_ASSERT(khPanelCellWork, pTexture, 488);
OFFSET_ASSERT(khPanelCellWork, unk1f0, 496);
OFFSET_ASSERT(khPanelCellWork, texWidth, 736);
OFFSET_ASSERT(khPanelCellWork, texHeight, 740);

/// Size 0x2E8.
typedef struct khPanelDrawWork_tag
{
    u8 unk0[296]; ///< 0x0
    s32 listIdx; ///< 0x128
    u8 unk12c[188]; ///< 0x12C
    s64 pTexture; ///< 0x1E8
    u8 unk1f0[224]; ///< 0x1F0
    u8 hasMask; ///< 0x2D0
    u8 unk2d1[15]; ///< 0x2D1
    f32 texWidth; ///< 0x2E0
    f32 texHeight; ///< 0x2E4
} khPanelDrawWork;
SIZE_ASSERT(khPanelDrawWork, 744);
OFFSET_ASSERT(khPanelDrawWork, unk0, 0);
OFFSET_ASSERT(khPanelDrawWork, listIdx, 296);
OFFSET_ASSERT(khPanelDrawWork, unk12c, 300);
OFFSET_ASSERT(khPanelDrawWork, pTexture, 488);
OFFSET_ASSERT(khPanelDrawWork, unk1f0, 496);
OFFSET_ASSERT(khPanelDrawWork, hasMask, 720);
OFFSET_ASSERT(khPanelDrawWork, unk2d1, 721);
OFFSET_ASSERT(khPanelDrawWork, texWidth, 736);
OFFSET_ASSERT(khPanelDrawWork, texHeight, 740);

/// Size 0x58.
typedef struct khTestMenuItem_tag
{
    u8 unk0[80]; ///< 0x0
    s64 pView; ///< 0x50
} khTestMenuItem;
SIZE_ASSERT(khTestMenuItem, 88);
OFFSET_ASSERT(khTestMenuItem, unk0, 0);
OFFSET_ASSERT(khTestMenuItem, pView, 80);

/// Size 0x8.
class royalMypalaceRefHolder
{
public:
    virtual ~royalMypalaceRefHolder();
    virtual void *GetData();
};
SIZE_ASSERT(royalMypalaceRefHolder, 8);

/// Size 0xB28.
typedef struct sprMenuPanelLayout_tag
{
    u8 unk0[24]; ///< 0x0
    s32 itemNum; ///< 0x18
    u8 unk1c[2772]; ///< 0x1C
    s32 flags; ///< 0xAF0
    u8 unkaf4[4]; ///< 0xAF4
    f32 offX; ///< 0xAF8
    f32 offY; ///< 0xAFC
    u8 unkb00[24]; ///< 0xB00
    s32 panelId; ///< 0xB18
    u8 unkb1c[4]; ///< 0xB1C
    f32 posX; ///< 0xB20
    f32 posY; ///< 0xB24
} sprMenuPanelLayout;
SIZE_ASSERT(sprMenuPanelLayout, 2856);
OFFSET_ASSERT(sprMenuPanelLayout, unk0, 0);
OFFSET_ASSERT(sprMenuPanelLayout, itemNum, 24);
OFFSET_ASSERT(sprMenuPanelLayout, unk1c, 28);
OFFSET_ASSERT(sprMenuPanelLayout, flags, 2800);
OFFSET_ASSERT(sprMenuPanelLayout, unkaf4, 2804);
OFFSET_ASSERT(sprMenuPanelLayout, offX, 2808);
OFFSET_ASSERT(sprMenuPanelLayout, offY, 2812);
OFFSET_ASSERT(sprMenuPanelLayout, unkb00, 2816);
OFFSET_ASSERT(sprMenuPanelLayout, panelId, 2840);
OFFSET_ASSERT(sprMenuPanelLayout, unkb1c, 2844);
OFFSET_ASSERT(sprMenuPanelLayout, posX, 2848);
OFFSET_ASSERT(sprMenuPanelLayout, posY, 2852);

/// Size 0x28.
typedef struct sprMenuPanelParam_tag
{
    u8 unk0[36]; ///< 0x0
    s32 mode; ///< 0x24
} sprMenuPanelParam;
SIZE_ASSERT(sprMenuPanelParam, 40);
OFFSET_ASSERT(sprMenuPanelParam, unk0, 0);
OFFSET_ASSERT(sprMenuPanelParam, mode, 36);

/// Size 0x1E8.
typedef struct sprMenuPanelWork_tag
{
    f32 params[104]; ///< 0x0
    s64 pWork; ///< 0x1A0
    u8 unk1a8[24]; ///< 0x1A8
    sprMenuPanelLayout *pLayout; ///< 0x1C0
    u8 unk1c8[24]; ///< 0x1C8
    s64 pRectColor; ///< 0x1E0
} sprMenuPanelWork;
SIZE_ASSERT(sprMenuPanelWork, 488);
OFFSET_ASSERT(sprMenuPanelWork, params, 0);
OFFSET_ASSERT(sprMenuPanelWork, pWork, 416);
OFFSET_ASSERT(sprMenuPanelWork, unk1a8, 424);
OFFSET_ASSERT(sprMenuPanelWork, pLayout, 448);
OFFSET_ASSERT(sprMenuPanelWork, unk1c8, 456);
OFFSET_ASSERT(sprMenuPanelWork, pRectColor, 480);

/// Size 0x480D0.
typedef struct testMenuWork_tag
{
    khTestMenuItem *pItem; ///< 0x0
    itfCharaState charaState; ///< 0x8
    u8 unk5d8[293616]; ///< 0x5D8
    s64 pViewAb; ///< 0x480C8
} testMenuWork;
SIZE_ASSERT(testMenuWork, 295120);
OFFSET_ASSERT(testMenuWork, pItem, 0);
OFFSET_ASSERT(testMenuWork, charaState, 8);
OFFSET_ASSERT(testMenuWork, unk5d8, 1496);
OFFSET_ASSERT(testMenuWork, pViewAb, 295112);

extern "C" {
gfdTask *fguBustupSetBaseParam(s64 a1, s64 a2, f32 a3, f32 a4, f32 a5);
void fguBustupSetSlotState(fguBustupWork *a0, u32 a1, s32 a2, s32 a3, f32 a4, f32 a5, f32 a6);
gfdTask *fguBustupRequestSlotChange(u32 a1, u32 a2, long double a3, long double a4, long double a5);
gfdTask *itfBustupSetSlotMode(u32 *a1);
void itfModelInfoClear(u64 *a0);
bool itfModelInfoIsTarget(fldModelInfo *a0);
s32 itfMenuMirrorIndex(s64 index);
s32 itfCharaStateGetState(itfCharaState *a0);
s64 itfCharaGetDisplayState(itfCharaState *a0);
bool itfCharaStateIsEnabled(itfCharaState *a0);
fldMissionAcceEntry *itfMissionAcceGetEntry(s64 a0, s64 a1);
s32 itfCharaGetEntryField(s64 pTable, s64 index);
s32 itfModelInfoListGetCount(fldModelInfoList *a0);
s64 itfMenuMainDataInit(itfMenuMainData *a0, s64 a1);
void itfMenuCursorSortLists(fldMenuCursor *a0);
s32 itfMenuGaugeCheckDiscard(itfGaugeSource *a0, s32 a1, s64 *a2);
s32 itfGaugeSourceFindLevelIndex(itfGaugeSource *a0, u32 a1);
s32 itfGaugeSourceCheckLevelOrder(itfGaugeSource *a0, u32 *a1);
s32 itfGaugeSourceSelectLevels(itfGaugeSource *a0, u32 a1);
void itfMenuListCompact(itfMenuListWork *a0, s32 a1);
s64 subSceneInit(fldScene *a0);
s64 itfMenuMainUpdate(itfMenuMainWork *a0, gfdTask *a1, long double a2);
void subSetSelectionNo(s32 no);
s32 itfMenuMainCheckStartInput(itfMenuMainContext *a0, s32 a1);
s64 itfMenuResultBonusAdd(u32 a0, fldMenuTaskContext *a1, s64 a2);
void itfMenuGaugeFormatLog(itfMenuStateWork *a0);
void itfMenuOptionCountUp(s64 a0, s32 a1, s64 a2, s64 a3);
s32 itfStateIsInRange(itfCharaState *a0);
bool itfStateIsWaiting(itfCharaState *a0);
s64 itfGaugeTypeGetName(s64 a1);
s64 itfGaugeGetLevelName(s64 a1);
s32 fldProcOptionSumValues(void);
s32 itfMemberGetTableValue(s64 a1);
fldSubCurveNode *subCurveNew(s32 a1, s32 a2, s32 a3, s32 *a4, f32 a5);
void soundFreeIfSetA(void *p);
s64 itfNetMlpForward(itfNetMlp *a0, s64 a1, s64 a2);
s64 subBufferNew(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6);
void soundFreeIfSetB(void *p);
s64 itfNetConvForward(itfNetConv *a0, s64 a1);
s64 itfNetOutputForward(itfNetOutput *a0);
s64 itfLayerForward(itfLayerWork *a0, s64 a1, void *a2);
s64 itfMenuPageFlagSet(itfMenuPageFlagWork *a0, s64 a1);
void itfMenuPageIndexSet(itfMenuPageIndexWork *a0);
s64 itfMenuMainResetSub(void);
void itfMenuGetSelectState(itfMenuSelectWork *a0);
void itfSparkEffectStart(itfMainWork *a0, s32 a1, f32 a2);
bool itfMenuTabCheckIdle(itfMenuTabWork *a0);
void itfSparkEffectUpdate(itfMainWork *a0, s64 a1, f32 a2);
void itfMenuPanelFlagStart(itfMenuPanelFlagWork *a0);
s32 itfMenuPanelPosCheckDone(itfMenuPanelPosWork *a0);
void itfMenuPanelCountStart(itfMenuPanelCountWork *a0);
bool itfMenuPanelFlagCheckIdle(itfMenuPanelFlagWork *a0);
void itfPopupAnimUpdate(itfPopupWork *a0, f32 a1);
s64 evtCmdTableSetSerif(evtCmdTableSerifContext *a0, s64 a1, s64 a3, s64 a4);
void evtCmdTableSetMenuFlag(evtCmdTableMenuContext *a0, char a1);
s64 itfBustupInitState(itfMenuState *a0, s64 a1);
void itfMenuPageListReset(itfMenuPageList *a1, s64 a2);
s64 itfEntryListAdd(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5);
void itfEntryListCompact(itfEntryListWork *a0);
void itfEffectRelease(s64 a1);
void itfMenuSlotListSetup(itfMenuSlotListWork *a0);
void itfMenuCursorMoveUpdate(itfMenuCursorMoveWork *a0, s64 a1, s64 a3, f32 a4);
s64 itfEntryParamInit(itfEntryParamWork *a0, s64 a1, s64 a2);
s32 itfMenuGetTrue(void);
void itfMenuCursorFlagUpdate(itfMenuCursorFlagWork *a0, s64 a1, s64 a2, f32 a3);
s32 itfMenuCursorStateCheckIdle(itfMenuCursorStateWork *a0, s64 a1);
s64 itfMenuIconListAdd(itfMenuIconListWork *a0, s64 a1, itfMenuIconParam *a2);
s64 itfMenuIconTableReset(itfMenuIconTableWork *a0, s64 a1);
void itfMenuIconTimerStart(void *a0, s64 a1, u32 a2, char a3);
void cmpMenuModeSetup(cmpMenuState *a0, u32 *a1, s64 a2, u32 a3);
bool itfMenuIconFlagCheckIdle(itfMenuIconFlagWork *a0);
void itfMenuHelpPosStart(itfMenuHelpPosWork *a0);
void itfMenuHelpFlagStart(itfMenuHelpFlagWork *a0);
s64 itfMenuHelpTextInit(itfMenuHelpTextWork *a0, s64 a1);
void itfEffectParamInit(itfEffectParamWork *a0);
s64 itfMenuTitleFlagInit(itfMenuTitleFlagWork *a0, s64 a1, s64 a3);
s64 itfMenuTitleStateInit(itfMenuTitleStateWork *a0);
bool itfMenuDetailIsInactive(itfMenuFooterFlagWork *a0);
void itfMenuDetailSetValue(itfMenuFooterValueWork *a0, s32 a1);
void itfMenuDetailSetPos(itfMenuFooterPosWork *a0, s32 a1);
fldMissionAcceEntry *itfMenuDetailStart(itfMenuDetailWork *a0, s64 a1, s64 a3);
void itfMenuScrollReset(itfMenuScrollWork *a0);
s32 itfMenuScrollIsDone(itfMenuScrollPosWork *a0);
void itfMenuDetailPageStart(itfMenuDetailPageWork *a0, s64 a1);
void itfMenuUpdateNop(void);
s32 itfMenuReturnTrue(void);
gfdEPL *royalMinigameFugouRequestFiles(itfMenuResultWork *a0);
s32 royalMinigameFugouCheckFilesReady(itfMenuResultWork *a0);
gfdTask *royalDaihugoCreateResources(itfMenuMainContext *a0);
s32 royalDaihugoCheckResourcesReady(itfMenuPartyWork *a0);
s64 royalDaihugoCreateCharaModels(s64 a1, s64 a2);
s32 itfMenuPartyListIsReady(itfMenuPartyListWork *a0);
void itfResrcSetVisible(itfResrcVisibleWork *a0, char a1);
s64 royalDaihugoAttachCardModels(s64 a1, s64 a2);
s64 royalDaihugoReleaseCharaModels(s64 a1);
s64 itfMenuMemberBustupLoad(s64 a1);
void itfMenuMemberBustupPrepare(s64 a0);
s64 itfMenuMemberBustupShow(s64 a1, s64 a2);
s64 itfMenuBustupVoiceSlotClearAll(void);
s64 itfMenuBustupStopAll(void);
s64 itfMenuMemberSelectClear(void);
s64 itfMenuBustupRemoveAll(s64 a1);
s64 itfSpriteInit(sprWork_s *a1, s32 a2, s32 a3, u32 a4, s32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
void itfSpriteDrawRotated(sprWork_s *a0, s32 a1, f32 *a2, itfSpritePivot *a3, s32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
s64 sprMainInitSpriteTransform(sprWork_s *a1, s32 a2, s32 a3, u32 a4, s32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
s64 itfMenuMemberCreate(itfMenuMemberWork *a0, itfMenuMemberParam *a1);
s64 itfMenuMemberIsReady(void);
void itfMenuMemberUpdate(itfMenuMemberDrawWork *a0, u32 a1, long double a2, f32 a3, long double a4, s64 a5, char a6) HIDDEN;
void itfMenuMemberDraw(cmpItemListText *a0, f32 a1, f32 a2, f64 a3, f32 a4, s64 a5, u8 a6) HIDDEN;
s64 itfJumpStub(void) HIDDEN;
void itfListCtrlUpdate(void *a0, itfMenuMemberDrawParam *a1, f32 a2);
s64 itfBustupParticleParamInit(itfBustupParticleWork *a0);
void itfSerifSlotRequestMessage(itfSerifVoiceWork *a0, u32 a1);
void itfParticleTimerUpdate(itfParticleTimerWork *a0, f32 a1);
void itfBalloonFrameDraw(itfBalloonDrawWork *a0, itfBalloonFrameParam *a1);
void itfBalloonDrawAll(itfBalloonDrawWork *a0);
s64 itfButtonIconDraw(itfButtonIconWork *a0, itfButtonIconCharaState *a1, f32 *a2);
void sprDrawMenuPanel(sprMenuPanelWork *a0, sprMenuPanelParam *a1);
void itfSpriteDrawPositionList(itfSpriteListWork *a0);
s64 khScreenFadeDraw(s64 a1);
void itfCharaPanelUpdate(itfCharaPanelWork *a0, itfCharaState *a1);
s64 itfFadeOverlayDraw(s64 a1, f64 a2);
void khGaugeSpriteDrawRotated(itfButtonIconWork *a0);
void itfMenuImageSlotsDraw(s64 a1, f64 a2, f64 a3);
void itfDrawRotatedTexture(s32 a1, gfdTexture *a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
void khAlphaMaskPanelDraw(khPanelDrawWork *a0);
void khPanelCellDraw(khPanelDrawWork *a0, s32 *a1, s32 a2, s32 *a3, f32 *a4, f32 *a5, f32 a6, f32 a7, f32 a8);
long double itfMenuCursorFrameDraw(itfMenuCursorFrameWork *a0, void *a1);
void itfMenuBustupInfoDraw(itfMenuBustupInfoWork *a0);
void khFontOverlayDraw(itfMenuBustupInfoWork *a0);
void itfMenuDrawQuadSlots(sprWork_s *a0, s32 *a1, s32 a2, char a3, f32 a4, f32 a5, f32 a6);
s64 itfMenuDrawLevelDigits(itfMenuLabelWork *a0, s32 a1, u32 a2, s32 a3, f32 a4, f32 a5, f32 a6);
s64 itfMenuDrawLabelDigits(itfMenuLabelWork *a0, s32 a1, char *a2, s32 a3, s32 a4, s32 a5, s32 a6, f32 a7, f32 a8, long double a9, f32 a10);
s64 itfMenuDrawNumber(itfMenuLabelWork *a0, s32 a1, f32 a2, f32 a3, long double a4, f32 a5);
sprWork_s *itfMenuDrawCommandPanels(sprWork_s *result, f32 *a1);
void itfMessageIconDraw(itfMessageIconWork *a0);
s64 testMenuUpdate(s64 x0_0, testMenuWork *a1);
void itfMenuDraw(s64 a0, itfMenuDrawParam *a1);
s64 subParticleInit(fldParticleState *a0);
s64 itfBustupInit(itfBustupInitWork *a0, itfMenuMainData *a1);
s64 itfMenuIconTableInit(s64 a1);
void itfMenuStatusClearFlags(itfMenuStatusWork *a0);
void itfMenuStatusValueRelease(itfMenuStatusValueWork *a0);
void itfSlotEffectInit(itfSlotInitWork *a0);
void itfSlotAnimUpdate(s64 a1, f32 a2);
s64 itfMenuSkillUpdate(itfMenuSkillWork *a0, itfMenuSkillParam *a1, u64 a2, u64 a3, long double a4);
void itfMenuEffectParticleUpdate(s64 a0, s64 a1, f32 a2);
s32 itfMenuSkillListCompact(itfMenuSkillListWork *a0);
void itfWorkDestroy(itfWork *a0);
s64 itfMenuTimerSerifStart(itfMenuTimerWork *a0, s64 a1, s64 a2, s32 a3);
s64 itfMenuTimerSerifUpdate(itfMenuTimerWork *a0, s64 a1);
s64 itfMenuTimerMessageEnd(itfMenuTimerFlagWork *a0);
s64 itfMenuTimerEndMessageStart(itfMenuTimerCountWork *a0);
s32 itfMenuFadeMessageSetUpdate(itfMenuFadeWork *a0);
s64 itfMenuFadeMessageSetEnd(itfMenuFadeFlagWork *a0);
s64 itfMenuFadeMessageSetGetLastSelPos(itfMenuFadeValueWork *a0);
void itfMenuLabelWidthInit(itfMenuLabelWidthWork *a0, itfMenuMainContext *a1);
s64 itfTextPrint(itfTextWork *a0, s32 a1, s32 a2, u8 a3, long double a4, f32 a5, long double a6, long double a7) HIDDEN;
void subFrameAppendRotated(s32 a0, itfVertexList *a1, f32 a2, f32 a3, f32 a4);
void khPanelCellDrawTinted(khPanelCellWork *a0, s32 *a1, char a2, f32 a3, f32 a4, f32 a5);
void frFontDrawTwoLines(s64 a1, s64 a2, f64 a3, f32 a4);
gfdTask *fldDaifugouTaskCreate(gfdTask *a0, u64 a1);
s64 itfMenuMainTaskUpdate(gfdTask *a0, f32 a1) HIDDEN;
void **sndWorkDestroy(gfdTask *a0) HIDDEN;
s64 subFugouPaksLoad(s64 a1);
s64 subFugouPaksIsReady(itfFugouWork *a0);
s64 itfRoyalCardTableLoad(s64 a1);
s64 subEmitterInit(fldEmitter *a0);
s64 itfSerifStateInit(itfSerifState *a0);
s64 itfSerifVoiceSkipIndex(s64 a1, s64 a2, s64 a3);
void subSoundSlotStart(u32 *a0, void *a1, s32 a2, s32 a3, u8 a4, char a5, char a6, f32 a7);
void itfSerifVoiceRequest(itfSerifVoiceTable *a0, void *a1, s32 a2, s32 a3, s32 a4, char a5, char a6, f32 a7);
s64 itfSerifVoiceRequestDefault(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5);
s32 subSoundSlotIsHeld(s64 a1, s64 a2, s64 a3);
s64 itfSerifCutInStart(s64 a1, s64 a2, s64 a3);
s64 itfCutInStartDefault(s64 a1, s64 a2, s64 a3, s64 a4);
s32 subSoundSlotsIdle(itfSoundSlots *a0);
s32 itfGetSoundSlotDone(s64 a0, void *a1, s32 a2);
void subSoundSlotReleaseHold(s64 a0, s64 a1, s32 a2);
s64 itfSerifUpdate(itfSerifContext *a0, itfCharaState *a1, void *a2, f32 a3);
bool itfMenuBarIsInactive(itfMenuBarWork *a0);
s32 subCutInGetType(itfCutInWork *a0);
s64 subCutInStart(itfCutInState *a0, s64 a1, s64 a3, s64 a4, f32 a5);
s64 itfMenuBarValueUpdate(itfMenuBarValueWork *a0, itfCharaState *a1, s64 a2);
void subDaifugouLoadSound(fclPanelTask *a0);
bool sndRoyalCardCheckBankRead(void);
s64 sndPakClose(void);
s64 itfMenuSoundPlayerCreate(sndAppPlayer **a1);
s64 sndAppReleaseArray(sndAppPlayer **ppList);
void subTimerSlotsUpdate(itfTimerSlots *a0, f32 a1);
void itfSoundPlayMenuSe(s64 a1, s64 a2);
void itfSoundQueueMenuSe(fldMissionAcceTimerSet *a0, s32 a1, f32 a2);
s64 itfMenuCallbackTableSetInputActive(itfMenuCallbackTable *a0, char a1);
u32 *subRefsRelease(u32 **pRefs);
s64 itfMenuGaugeSetHandleCount(itfMenuGaugeWork *a0, s32 a1);
s64 subSlotInvoke(s64 a1, s64 a2, s64 a3);
s32 itfMenuGaugeGetButtonIndex(itfMenuGaugeFlagWork *pWork);
s32 itfMenuGaugeCheckButtonState(itfMenuGaugePosWork *pWork);
bool itfMenuGaugeColorCheckPanel(itfMenuGaugeColorWork *a0);
s64 itfMenuKeyHelpSetType(itfMenuWidgetWork *a0, s64 a1);
void itfInputEntryListApplyByType(itfInputEntryList *a0, s64 a1, s64 a2);
s64 itfInputEntryListSetEnableByType(itfInputEntryList *a0, u8 a1, char a2);
bool itfMenuWidgetCheckPersonaStatusInput(itfMenuWidgetWork *a0, char a1);
bool itfMenuPanelCheckPersonaStatus(fldMenuPanelWork *a0);
u32 *fldFugouQuestionWorkInit(fldFugouQuestionWork *a0, fldFugouQuestionOwner *a1);
s64 itfMenuMemberDrawParamClearInput(itfMenuMemberDrawParam *a0);
s64 itfMenuWindowSelectItem(itfMenuWindowWork *a0, s64 a1);
s64 subSelectItemApply(itfMenuWindowWork *a0, s64 a1, s64 a3);
bool itfMenuWindowCheckDrawState(itfMenuWindowFlagWork *a0, s32 a1);
s64 fldFugouMouseWorkInit(gameDaifugouTable_t *a0, fldDaifugouCard *a1);
s64 itfMenuFrameSetInputActive(itfMenuFrameWork *a0, char a1);
bool itfMenuFrameCheckDrawState(itfMenuFrameFlagWork *pWork);
void gameScreenSizeStore(void);
void fldFugouKeyWorkInit(royalMypalaceRefHolder *a0, s64 a1);
s64 subSelectMenuBuild(itfSelectMenu *a0, gfdTask *a1);
u32 *itfRefHandlePairRelease(itfRefHandlePair *a0);
extern itfMenuGaugeLogTable_t itfMenuGaugeLogTable HIDDEN;
extern cmpMenuRecord cmpMenuData HIDDEN;
extern u32 itfMenuColorTable[4] HIDDEN;
extern u32 itfSerifSlotSpriteIds[4] HIDDEN;
extern u32 CMP_MENU_ANIM_ID_TABLE[4] HIDDEN;
extern itfMenuCursorLayout_t itfMenuCursorLayout HIDDEN;
extern s32 fclNameEntryTableA[4] HIDDEN;
extern s32 fclNameEntryTableB[4] HIDDEN;
extern s32 fclNameEntryTableC[4] HIDDEN;
extern s32 fclNameEntryTableD[4] HIDDEN;
extern s32 fclNameEntryTableE[4] HIDDEN;
extern itfMenuIconLayout_t itfMenuIconLayout HIDDEN;
extern f32 itfPartyModelScaleTable[4] HIDDEN;
extern u32 EVT_CMD_TABLE_SERIF_VALUES[4] HIDDEN;
extern itfCharaCameraParam_t itfCharaCameraParam HIDDEN;
extern itfCharaModelParam_t itfCharaModelParam HIDDEN;
extern s32 fclNameEntryTableF[4] HIDDEN;
extern s32 fclNameEntryTableG[4] HIDDEN;
extern s32 fclNameEntryTableH[4] HIDDEN;
extern s32 fclNameEntryTableJ[4] HIDDEN;
extern itfMenuPanelLayoutPair itfMenuPanelLayout HIDDEN;
extern s32 itfMenuSkillStateTable[4] HIDDEN;
extern s32 fclNameEntryTableL[4] HIDDEN;
extern u32 itfMenuCutinParam[3] HIDDEN;
extern u32 itfResultBonusPoints[22] HIDDEN;
extern u32 itfMenuSoundIdTable[5] HIDDEN;
extern itfMenuPanelFlagParamA_t itfMenuPanelFlagParamA HIDDEN;
extern itfMenuIconTimerParams_t itfMenuIconTimerParams HIDDEN;
extern itfDaihugoCharaResrc royalDaihugoCharaResrcTable HIDDEN;
extern u32 itfPartyModelPoseIds[10] HIDDEN;
extern u32 itfPartyModelHelperIds[10] HIDDEN;
extern u32 itfPartyModelAnimIds[10] HIDDEN;
extern u32 itfPartyModelAnimTrackIds[30] HIDDEN;
extern s32 itfButtonIconPosIndexes[6] HIDDEN;
extern s32 itfButtonIconOffsetX[12] HIDDEN;
extern u8 itfButtonIconEntryTypes[8] HIDDEN;
extern f32 ITF_SLOT_OFFSET_TABLE[60] HIDDEN;
extern u32 testMenuTableA[5] HIDDEN;
extern f32 khPanelUvOffsetsX[12] HIDDEN;
extern f32 khPanelUvOffsetsY[5] HIDDEN;
extern u8 ITF_SERIF_VOICE_IDS[213] HIDDEN;
extern u8 ITF_SERIF_VOICE_IDS_BY_COUNT[10] HIDDEN;
extern u32 itfSerifVoiceTypeIds[5] HIDDEN;
extern const char *itfGaugeTypeNames[15] HIDDEN;
extern const char *itfGaugeLevelNames[5] HIDDEN;
extern s32 subSelectionNo HIDDEN;
extern const char *royalMinigameFugouCardFileNames[30] HIDDEN;
extern s32 itfMenuQuadIndexesA[4] HIDDEN;
extern s32 itfMenuQuadIndexesB[4] HIDDEN;
extern s32 itfMenuQuadIndexesC[4] HIDDEN;
extern fldMenuQuadShadowIndexes itfMenuQuadShadowIndexesA HIDDEN;
extern fldMenuQuadShadowIndexes itfMenuQuadShadowIndexesB HIDDEN;
extern fldMenuQuadShadowIndexes itfMenuQuadShadowIndexesC HIDDEN;
extern s32 itfMenuQuadIndexesD[4] HIDDEN;
extern s32 itfMenuQuadIndexesE[4] HIDDEN;
extern const char *sprMenuTextTable[11] HIDDEN;
extern const char *sprMenuLabelTable[11] HIDDEN;
extern const char *itfMenuCountLabelTexts[11] HIDDEN;
extern const char *itfMenuCountUnitTexts[11] HIDDEN;
extern const char *itfMenuPanelLabelTextsA[11] HIDDEN;
extern const char *itfMenuPanelLabelTextsB[11] HIDDEN;
extern const char *itfMenuPanelLabelTextsC[11] HIDDEN;
extern const char *itfMenuPanelLabelTextsD[11] HIDDEN;
extern const char *itfMessageIconLabelTexts[11] HIDDEN;
extern const char *testMenuTextsA[11] HIDDEN;
extern const char *testMenuTextsB[11] HIDDEN;
extern const char *testMenuTextsC[11] HIDDEN;
extern const char *testMenuTextsD[11] HIDDEN;
extern const char *testMenuTextsE[11] HIDDEN;
extern const char *testMenuTextsF[11] HIDDEN;
extern const char *testMenuTextsG[11] HIDDEN;
extern const char *testMenuTextsH[11] HIDDEN;
extern btlMissionAcceAuxOrder cmpMenuFadeOrderMode4Body HIDDEN;
extern btlMissionAcceAuxOrder cmpMenuFadeOrderMode3Body HIDDEN;
extern btlMissionAcceAuxOrder cmpMenuFadeOrderMode3Tail HIDDEN;
extern btlMissionAcceAuxOrder cmpMenuFadeOrderMode3Sub HIDDEN;
extern btlMissionAcceAuxOrder cmpMenuFadeOrderMode1Body HIDDEN;
extern btlMissionAcceAuxOrder cmpMenuFadeOrderMode1Tail HIDDEN;
extern btlMissionAcceAuxOrder cmpMenuFadeOrderMode2Body HIDDEN;
extern btlMissionAcceAuxOrder cmpMenuFadeOrderMode2Sub HIDDEN;
extern btlMissionAcceAuxOrder cmpMenuFadeOrderMode2Tail HIDDEN;
extern btlMissionAcceAuxOrder cmpMenuFadeOrderMode2Third HIDDEN;
extern btlMissionAcceAuxOrder cmpMenuFadeOrderMode2ThirdSub HIDDEN;
extern btlMissionAcceAuxOrder cmpMenuFadeOrderMode2Fourth HIDDEN;
extern btlMissionAcceAuxOrder cmpMenuFadeOrderMode2FourthSub HIDDEN;
extern const char *itfKeyHelpLabelTable[7] HIDDEN;
extern const char *s_sndTaskName;
extern const char *royalMypalaceRefName;
extern void **sndTaskListRoot HIDDEN;
extern void(*itfMenuInitCallback)(void) HIDDEN;
extern void(*itfMenuUpdateCallback)(s64, u64 *) HIDDEN;
extern void *royalMypalaceRefData HIDDEN;
extern s32 fldFugouPassKeyCode[0] HIDDEN;
}
