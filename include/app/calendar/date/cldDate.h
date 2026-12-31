#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xA0.
typedef struct cldClockState_tag
{
    s16 flags; ///< 0x0
    u8 unk2[2]; ///< 0x2
    f32 curTime; ///< 0x4
    f32 lastTime; ///< 0x8
    u8 unkc[64]; ///< 0xC
    f32 packedValue; ///< 0x4C
    f32 offset; ///< 0x50
    f32 baseTime; ///< 0x54
    u8 unk58[64]; ///< 0x58
    s16 unk98; ///< 0x98
    u8 unk9a[6]; ///< 0x9A
} cldClockState;
SIZE_ASSERT(cldClockState, 160);
OFFSET_ASSERT(cldClockState, flags, 0);
OFFSET_ASSERT(cldClockState, unk2, 2);
OFFSET_ASSERT(cldClockState, curTime, 4);
OFFSET_ASSERT(cldClockState, lastTime, 8);
OFFSET_ASSERT(cldClockState, unkc, 12);
OFFSET_ASSERT(cldClockState, packedValue, 76);
OFFSET_ASSERT(cldClockState, offset, 80);
OFFSET_ASSERT(cldClockState, baseTime, 84);
OFFSET_ASSERT(cldClockState, unk58, 88);
OFFSET_ASSERT(cldClockState, unk98, 152);
OFFSET_ASSERT(cldClockState, unk9a, 154);

/// Size 0x8.
typedef struct cldDateAnimWork_tag
{
    f32 curPos; ///< 0x0
    u32 flags; ///< 0x4
} cldDateAnimWork;
SIZE_ASSERT(cldDateAnimWork, 8);
OFFSET_ASSERT(cldDateAnimWork, curPos, 0);
OFFSET_ASSERT(cldDateAnimWork, flags, 4);

/// Size 0x140C.
typedef struct cldDateCallbacks_tag
{
    u8 unk0[3320]; ///< 0x0
    u8 slotActive0; ///< 0xCF8
    u8 unkcf9[59]; ///< 0xCF9
    u8 slotActive1; ///< 0xD34
    u8 unkd35[59]; ///< 0xD35
    u8 slotActive2; ///< 0xD70
    u8 unkd71[59]; ///< 0xD71
    u8 slotActive3; ///< 0xDAC
    u8 unkdad[59]; ///< 0xDAD
    u8 slotActive4; ///< 0xDE8
    u8 unkde9[59]; ///< 0xDE9
    u8 slotActive5; ///< 0xE24
    u8 unke25[59]; ///< 0xE25
    u8 slotActive6; ///< 0xE60
    u8 unke61[59]; ///< 0xE61
    u8 slotActive7; ///< 0xE9C
    u8 unke9d[59]; ///< 0xE9D
    u8 slotActive8; ///< 0xED8
    u8 unked9[59]; ///< 0xED9
    u8 slotActive9; ///< 0xF14
    u8 unkf15[59]; ///< 0xF15
    u8 slotActive10; ///< 0xF50
    u8 unkf51[59]; ///< 0xF51
    u8 slotActive11; ///< 0xF8C
    u8 unkf8d[59]; ///< 0xF8D
    u8 slotActive12; ///< 0xFC8
    u8 unkfc9[59]; ///< 0xFC9
    s8 slotActive13; ///< 0x1004
    u8 unk1005[59]; ///< 0x1005
    s8 slotActive14; ///< 0x1040
    u8 unk1041[59]; ///< 0x1041
    s8 slotActive15; ///< 0x107C
    u8 unk107d[59]; ///< 0x107D
    s8 slotActive16; ///< 0x10B8
    u8 unk10b9[59]; ///< 0x10B9
    s8 slotActive17; ///< 0x10F4
    u8 unk10f5[59]; ///< 0x10F5
    s8 slotActive18; ///< 0x1130
    u8 unk1131[59]; ///< 0x1131
    s8 slotActive19; ///< 0x116C
    u8 unk116d[59]; ///< 0x116D
    s8 slotActive20; ///< 0x11A8
    u8 unk11a9[59]; ///< 0x11A9
    s8 slotActive21; ///< 0x11E4
    u8 unk11e5[59]; ///< 0x11E5
    s8 slotActive22; ///< 0x1220
    u8 unk1221[59]; ///< 0x1221
    s8 slotActive23; ///< 0x125C
    u8 unk125d[59]; ///< 0x125D
    s8 slotActive24; ///< 0x1298
    u8 unk1299[59]; ///< 0x1299
    s8 slotActive25; ///< 0x12D4
    u8 unk12d5[59]; ///< 0x12D5
    s8 slotActive26; ///< 0x1310
    u8 unk1311[59]; ///< 0x1311
    s8 slotActive27; ///< 0x134C
    u8 unk134d[59]; ///< 0x134D
    s8 slotActive28; ///< 0x1388
    u8 unk1389[59]; ///< 0x1389
    s8 slotActive29; ///< 0x13C4
    u8 unk13c5[61]; ///< 0x13C5
    s16 callbackArg; ///< 0x1402
    f32 curTime; ///< 0x1404
    f32 endTime; ///< 0x1408
} cldDateCallbacks;
SIZE_ASSERT(cldDateCallbacks, 5132);
OFFSET_ASSERT(cldDateCallbacks, unk0, 0);
OFFSET_ASSERT(cldDateCallbacks, slotActive0, 3320);
OFFSET_ASSERT(cldDateCallbacks, unkcf9, 3321);
OFFSET_ASSERT(cldDateCallbacks, slotActive1, 3380);
OFFSET_ASSERT(cldDateCallbacks, unkd35, 3381);
OFFSET_ASSERT(cldDateCallbacks, slotActive2, 3440);
OFFSET_ASSERT(cldDateCallbacks, unkd71, 3441);
OFFSET_ASSERT(cldDateCallbacks, slotActive3, 3500);
OFFSET_ASSERT(cldDateCallbacks, unkdad, 3501);
OFFSET_ASSERT(cldDateCallbacks, slotActive4, 3560);
OFFSET_ASSERT(cldDateCallbacks, unkde9, 3561);
OFFSET_ASSERT(cldDateCallbacks, slotActive5, 3620);
OFFSET_ASSERT(cldDateCallbacks, unke25, 3621);
OFFSET_ASSERT(cldDateCallbacks, slotActive6, 3680);
OFFSET_ASSERT(cldDateCallbacks, unke61, 3681);
OFFSET_ASSERT(cldDateCallbacks, slotActive7, 3740);
OFFSET_ASSERT(cldDateCallbacks, unke9d, 3741);
OFFSET_ASSERT(cldDateCallbacks, slotActive8, 3800);
OFFSET_ASSERT(cldDateCallbacks, unked9, 3801);
OFFSET_ASSERT(cldDateCallbacks, slotActive9, 3860);
OFFSET_ASSERT(cldDateCallbacks, unkf15, 3861);
OFFSET_ASSERT(cldDateCallbacks, slotActive10, 3920);
OFFSET_ASSERT(cldDateCallbacks, unkf51, 3921);
OFFSET_ASSERT(cldDateCallbacks, slotActive11, 3980);
OFFSET_ASSERT(cldDateCallbacks, unkf8d, 3981);
OFFSET_ASSERT(cldDateCallbacks, slotActive12, 4040);
OFFSET_ASSERT(cldDateCallbacks, unkfc9, 4041);
OFFSET_ASSERT(cldDateCallbacks, slotActive13, 4100);
OFFSET_ASSERT(cldDateCallbacks, unk1005, 4101);
OFFSET_ASSERT(cldDateCallbacks, slotActive14, 4160);
OFFSET_ASSERT(cldDateCallbacks, unk1041, 4161);
OFFSET_ASSERT(cldDateCallbacks, slotActive15, 4220);
OFFSET_ASSERT(cldDateCallbacks, unk107d, 4221);
OFFSET_ASSERT(cldDateCallbacks, slotActive16, 4280);
OFFSET_ASSERT(cldDateCallbacks, unk10b9, 4281);
OFFSET_ASSERT(cldDateCallbacks, slotActive17, 4340);
OFFSET_ASSERT(cldDateCallbacks, unk10f5, 4341);
OFFSET_ASSERT(cldDateCallbacks, slotActive18, 4400);
OFFSET_ASSERT(cldDateCallbacks, unk1131, 4401);
OFFSET_ASSERT(cldDateCallbacks, slotActive19, 4460);
OFFSET_ASSERT(cldDateCallbacks, unk116d, 4461);
OFFSET_ASSERT(cldDateCallbacks, slotActive20, 4520);
OFFSET_ASSERT(cldDateCallbacks, unk11a9, 4521);
OFFSET_ASSERT(cldDateCallbacks, slotActive21, 4580);
OFFSET_ASSERT(cldDateCallbacks, unk11e5, 4581);
OFFSET_ASSERT(cldDateCallbacks, slotActive22, 4640);
OFFSET_ASSERT(cldDateCallbacks, unk1221, 4641);
OFFSET_ASSERT(cldDateCallbacks, slotActive23, 4700);
OFFSET_ASSERT(cldDateCallbacks, unk125d, 4701);
OFFSET_ASSERT(cldDateCallbacks, slotActive24, 4760);
OFFSET_ASSERT(cldDateCallbacks, unk1299, 4761);
OFFSET_ASSERT(cldDateCallbacks, slotActive25, 4820);
OFFSET_ASSERT(cldDateCallbacks, unk12d5, 4821);
OFFSET_ASSERT(cldDateCallbacks, slotActive26, 4880);
OFFSET_ASSERT(cldDateCallbacks, unk1311, 4881);
OFFSET_ASSERT(cldDateCallbacks, slotActive27, 4940);
OFFSET_ASSERT(cldDateCallbacks, unk134d, 4941);
OFFSET_ASSERT(cldDateCallbacks, slotActive28, 5000);
OFFSET_ASSERT(cldDateCallbacks, unk1389, 5001);
OFFSET_ASSERT(cldDateCallbacks, slotActive29, 5060);
OFFSET_ASSERT(cldDateCallbacks, unk13c5, 5061);
OFFSET_ASSERT(cldDateCallbacks, callbackArg, 5122);
OFFSET_ASSERT(cldDateCallbacks, curTime, 5124);
OFFSET_ASSERT(cldDateCallbacks, endTime, 5128);

/// Size 0x988.
typedef struct cldDateCursorWork_tag
{
    u8 unk0[2436]; ///< 0x0
    s32 mode; ///< 0x984
} cldDateCursorWork;
SIZE_ASSERT(cldDateCursorWork, 2440);
OFFSET_ASSERT(cldDateCursorWork, unk0, 0);
OFFSET_ASSERT(cldDateCursorWork, mode, 2436);

/// Size 0x38.
typedef struct cldDateEntry_tag
{
    s64 state; ///< 0x0
    f32 value; ///< 0x8
    u8 pad_c[4]; ///< 0xC
    s64 timeA; ///< 0x10
    s64 timeB; ///< 0x18
    s64 scaleA; ///< 0x20
    s64 scaleB; ///< 0x28
    s64 unk2c; ///< 0x30
} cldDateEntry;
SIZE_ASSERT(cldDateEntry, 56);
OFFSET_ASSERT(cldDateEntry, state, 0);
OFFSET_ASSERT(cldDateEntry, value, 8);
OFFSET_ASSERT(cldDateEntry, timeA, 16);
OFFSET_ASSERT(cldDateEntry, timeB, 24);
OFFSET_ASSERT(cldDateEntry, scaleA, 32);
OFFSET_ASSERT(cldDateEntry, scaleB, 40);
OFFSET_ASSERT(cldDateEntry, unk2c, 48);

/// Size 0x140C.
typedef struct cldDateMainWork_tag
{
    u8 unk0[2436]; ///< 0x0
    s32 statusFlags; ///< 0x984
    u8 unk988[880]; ///< 0x988
    u8 panelPosFlag; ///< 0xCF8
    u8 unkcf9[3]; ///< 0xCF9
    s32 panelPosIdx; ///< 0xCFC
    u8 unkd00[52]; ///< 0xD00
    u8 dayFlag; ///< 0xD34
    u8 unkd35[3]; ///< 0xD35
    s32 dayIdx; ///< 0xD38
    u8 unkd3c[52]; ///< 0xD3C
    u8 weekFlag; ///< 0xD70
    u8 unkd71[3]; ///< 0xD71
    s32 weekIdx; ///< 0xD74
    u8 unkd78[52]; ///< 0xD78
    u8 monthFlag; ///< 0xDAC
    u8 unkdad[3]; ///< 0xDAD
    s32 monthIdx; ///< 0xDB0
    u8 unkdb4[52]; ///< 0xDB4
    u8 hourFlag; ///< 0xDE8
    u8 unkde9[3]; ///< 0xDE9
    s32 hourIdx; ///< 0xDEC
    u8 unkdf0[52]; ///< 0xDF0
    u8 minFlag; ///< 0xE24
    u8 unke25[3]; ///< 0xE25
    s32 minIdx; ///< 0xE28
    u8 unke2c[52]; ///< 0xE2C
    u8 secFlag; ///< 0xE60
    u8 unke61[3]; ///< 0xE61
    s32 secIdx; ///< 0xE64
    u8 unke68[52]; ///< 0xE68
    u8 tickFlag; ///< 0xE9C
    u8 unke9d[3]; ///< 0xE9D
    s32 tickIdx; ///< 0xEA0
    u8 unkea4[52]; ///< 0xEA4
    u8 curFlag; ///< 0xED8
    u8 unked9[3]; ///< 0xED9
    s32 curIdx; ///< 0xEDC
    u8 unkee0[52]; ///< 0xEE0
    u8 nextFlag; ///< 0xF14
    u8 unkf15[3]; ///< 0xF15
    s32 nextIdx; ///< 0xF18
    u8 unkf1c[52]; ///< 0xF1C
    u8 prevFlag; ///< 0xF50
    u8 unkf51[3]; ///< 0xF51
    s32 prevIdx; ///< 0xF54
    u8 unkf58[52]; ///< 0xF58
    u8 subFlag; ///< 0xF8C
    u8 unkf8d[3]; ///< 0xF8D
    s32 subIdx; ///< 0xF90
    u8 unkf94[52]; ///< 0xF94
    u8 auxFlag; ///< 0xFC8
    u8 unkfc9[3]; ///< 0xFC9
    s32 auxIdx; ///< 0xFCC
    u8 unkfd0[52]; ///< 0xFD0
    s8 entryIdFlag; ///< 0x1004
    u8 unk1005[3]; ///< 0x1005
    s32 entryId; ///< 0x1008
    u8 unk100c[52]; ///< 0x100C
    s8 entryKindFlag; ///< 0x1040
    u8 unk1041[3]; ///< 0x1041
    s32 entryKind; ///< 0x1044
    u8 unk1048[52]; ///< 0x1048
    s8 entryStateFlag; ///< 0x107C
    u8 unk107d[3]; ///< 0x107D
    s32 entryState; ///< 0x1080
    u8 unk1084[52]; ///< 0x1084
    s8 entryTimerFlag; ///< 0x10B8
    u8 unk10b9[3]; ///< 0x10B9
    s32 entryTimer; ///< 0x10BC
    u8 unk10c0[52]; ///< 0x10C0
    s8 entryPosFlag; ///< 0x10F4
    u8 unk10f5[3]; ///< 0x10F5
    s32 entryPos; ///< 0x10F8
    u8 unk10fc[52]; ///< 0x10FC
    s8 entryCountFlag; ///< 0x1130
    u8 unk1131[3]; ///< 0x1131
    s32 entryCount; ///< 0x1134
    u8 unk1138[52]; ///< 0x1138
    s8 entryModeFlag; ///< 0x116C
    u8 unk116d[3]; ///< 0x116D
    s32 entryMode; ///< 0x1170
    u8 unk1174[52]; ///< 0x1174
    s8 entryParamFlag; ///< 0x11A8
    u8 unk11a9[3]; ///< 0x11A9
    s32 entryParam; ///< 0x11AC
    u8 unk11b0[52]; ///< 0x11B0
    s8 entryLinkFlag; ///< 0x11E4
    u8 unk11e5[3]; ///< 0x11E5
    s32 entryLink; ///< 0x11E8
    u8 unk11ec[52]; ///< 0x11EC
    s8 entryNextFlag; ///< 0x1220
    u8 unk1221[3]; ///< 0x1221
    s32 entryNext; ///< 0x1224
    u8 unk1228[52]; ///< 0x1228
    s8 entryPrevFlag; ///< 0x125C
    u8 unk125d[3]; ///< 0x125D
    s32 entryPrev; ///< 0x1260
    u8 unk1264[52]; ///< 0x1264
    s8 entryOwnerFlag; ///< 0x1298
    u8 unk1299[3]; ///< 0x1299
    s32 entryOwner; ///< 0x129C
    u8 unk12a0[52]; ///< 0x12A0
    s8 entryTargetFlag; ///< 0x12D4
    u8 unk12d5[3]; ///< 0x12D5
    s32 entryTarget; ///< 0x12D8
    u8 unk12dc[52]; ///< 0x12DC
    s8 entryTagFlag; ///< 0x1310
    u8 unk1311[3]; ///< 0x1311
    s32 entryTag; ///< 0x1314
    u8 unk1318[52]; ///< 0x1318
    s8 entryLevelFlag; ///< 0x134C
    u8 unk134d[3]; ///< 0x134D
    s32 entryLevel; ///< 0x1350
    u8 unk1354[52]; ///< 0x1354
    s8 entryAnimFlag; ///< 0x1388
    u8 unk1389[3]; ///< 0x1389
    s32 entryAnim; ///< 0x138C
    u8 unk1390[52]; ///< 0x1390
    s8 entryHandleFlag; ///< 0x13C4
    u8 unk13c5[3]; ///< 0x13C5
    s32 entryHandle; ///< 0x13C8
    u8 unk13cc[52]; ///< 0x13CC
    s16 curSlot; ///< 0x1400
    s16 prevSlot; ///< 0x1402
    s32 frameCnt; ///< 0x1404
    f32 fadeTime; ///< 0x1408
} cldDateMainWork;
SIZE_ASSERT(cldDateMainWork, 5132);
OFFSET_ASSERT(cldDateMainWork, unk0, 0);
OFFSET_ASSERT(cldDateMainWork, statusFlags, 2436);
OFFSET_ASSERT(cldDateMainWork, unk988, 2440);
OFFSET_ASSERT(cldDateMainWork, panelPosFlag, 3320);
OFFSET_ASSERT(cldDateMainWork, unkcf9, 3321);
OFFSET_ASSERT(cldDateMainWork, panelPosIdx, 3324);
OFFSET_ASSERT(cldDateMainWork, unkd00, 3328);
OFFSET_ASSERT(cldDateMainWork, dayFlag, 3380);
OFFSET_ASSERT(cldDateMainWork, unkd35, 3381);
OFFSET_ASSERT(cldDateMainWork, dayIdx, 3384);
OFFSET_ASSERT(cldDateMainWork, unkd3c, 3388);
OFFSET_ASSERT(cldDateMainWork, weekFlag, 3440);
OFFSET_ASSERT(cldDateMainWork, unkd71, 3441);
OFFSET_ASSERT(cldDateMainWork, weekIdx, 3444);
OFFSET_ASSERT(cldDateMainWork, unkd78, 3448);
OFFSET_ASSERT(cldDateMainWork, monthFlag, 3500);
OFFSET_ASSERT(cldDateMainWork, unkdad, 3501);
OFFSET_ASSERT(cldDateMainWork, monthIdx, 3504);
OFFSET_ASSERT(cldDateMainWork, unkdb4, 3508);
OFFSET_ASSERT(cldDateMainWork, hourFlag, 3560);
OFFSET_ASSERT(cldDateMainWork, unkde9, 3561);
OFFSET_ASSERT(cldDateMainWork, hourIdx, 3564);
OFFSET_ASSERT(cldDateMainWork, unkdf0, 3568);
OFFSET_ASSERT(cldDateMainWork, minFlag, 3620);
OFFSET_ASSERT(cldDateMainWork, unke25, 3621);
OFFSET_ASSERT(cldDateMainWork, minIdx, 3624);
OFFSET_ASSERT(cldDateMainWork, unke2c, 3628);
OFFSET_ASSERT(cldDateMainWork, secFlag, 3680);
OFFSET_ASSERT(cldDateMainWork, unke61, 3681);
OFFSET_ASSERT(cldDateMainWork, secIdx, 3684);
OFFSET_ASSERT(cldDateMainWork, unke68, 3688);
OFFSET_ASSERT(cldDateMainWork, tickFlag, 3740);
OFFSET_ASSERT(cldDateMainWork, unke9d, 3741);
OFFSET_ASSERT(cldDateMainWork, tickIdx, 3744);
OFFSET_ASSERT(cldDateMainWork, unkea4, 3748);
OFFSET_ASSERT(cldDateMainWork, curFlag, 3800);
OFFSET_ASSERT(cldDateMainWork, unked9, 3801);
OFFSET_ASSERT(cldDateMainWork, curIdx, 3804);
OFFSET_ASSERT(cldDateMainWork, unkee0, 3808);
OFFSET_ASSERT(cldDateMainWork, nextFlag, 3860);
OFFSET_ASSERT(cldDateMainWork, unkf15, 3861);
OFFSET_ASSERT(cldDateMainWork, nextIdx, 3864);
OFFSET_ASSERT(cldDateMainWork, unkf1c, 3868);
OFFSET_ASSERT(cldDateMainWork, prevFlag, 3920);
OFFSET_ASSERT(cldDateMainWork, unkf51, 3921);
OFFSET_ASSERT(cldDateMainWork, prevIdx, 3924);
OFFSET_ASSERT(cldDateMainWork, unkf58, 3928);
OFFSET_ASSERT(cldDateMainWork, subFlag, 3980);
OFFSET_ASSERT(cldDateMainWork, unkf8d, 3981);
OFFSET_ASSERT(cldDateMainWork, subIdx, 3984);
OFFSET_ASSERT(cldDateMainWork, unkf94, 3988);
OFFSET_ASSERT(cldDateMainWork, auxFlag, 4040);
OFFSET_ASSERT(cldDateMainWork, unkfc9, 4041);
OFFSET_ASSERT(cldDateMainWork, auxIdx, 4044);
OFFSET_ASSERT(cldDateMainWork, unkfd0, 4048);
OFFSET_ASSERT(cldDateMainWork, entryIdFlag, 4100);
OFFSET_ASSERT(cldDateMainWork, unk1005, 4101);
OFFSET_ASSERT(cldDateMainWork, entryId, 4104);
OFFSET_ASSERT(cldDateMainWork, unk100c, 4108);
OFFSET_ASSERT(cldDateMainWork, entryKindFlag, 4160);
OFFSET_ASSERT(cldDateMainWork, unk1041, 4161);
OFFSET_ASSERT(cldDateMainWork, entryKind, 4164);
OFFSET_ASSERT(cldDateMainWork, unk1048, 4168);
OFFSET_ASSERT(cldDateMainWork, entryStateFlag, 4220);
OFFSET_ASSERT(cldDateMainWork, unk107d, 4221);
OFFSET_ASSERT(cldDateMainWork, entryState, 4224);
OFFSET_ASSERT(cldDateMainWork, unk1084, 4228);
OFFSET_ASSERT(cldDateMainWork, entryTimerFlag, 4280);
OFFSET_ASSERT(cldDateMainWork, unk10b9, 4281);
OFFSET_ASSERT(cldDateMainWork, entryTimer, 4284);
OFFSET_ASSERT(cldDateMainWork, unk10c0, 4288);
OFFSET_ASSERT(cldDateMainWork, entryPosFlag, 4340);
OFFSET_ASSERT(cldDateMainWork, unk10f5, 4341);
OFFSET_ASSERT(cldDateMainWork, entryPos, 4344);
OFFSET_ASSERT(cldDateMainWork, unk10fc, 4348);
OFFSET_ASSERT(cldDateMainWork, entryCountFlag, 4400);
OFFSET_ASSERT(cldDateMainWork, unk1131, 4401);
OFFSET_ASSERT(cldDateMainWork, entryCount, 4404);
OFFSET_ASSERT(cldDateMainWork, unk1138, 4408);
OFFSET_ASSERT(cldDateMainWork, entryModeFlag, 4460);
OFFSET_ASSERT(cldDateMainWork, unk116d, 4461);
OFFSET_ASSERT(cldDateMainWork, entryMode, 4464);
OFFSET_ASSERT(cldDateMainWork, unk1174, 4468);
OFFSET_ASSERT(cldDateMainWork, entryParamFlag, 4520);
OFFSET_ASSERT(cldDateMainWork, unk11a9, 4521);
OFFSET_ASSERT(cldDateMainWork, entryParam, 4524);
OFFSET_ASSERT(cldDateMainWork, unk11b0, 4528);
OFFSET_ASSERT(cldDateMainWork, entryLinkFlag, 4580);
OFFSET_ASSERT(cldDateMainWork, unk11e5, 4581);
OFFSET_ASSERT(cldDateMainWork, entryLink, 4584);
OFFSET_ASSERT(cldDateMainWork, unk11ec, 4588);
OFFSET_ASSERT(cldDateMainWork, entryNextFlag, 4640);
OFFSET_ASSERT(cldDateMainWork, unk1221, 4641);
OFFSET_ASSERT(cldDateMainWork, entryNext, 4644);
OFFSET_ASSERT(cldDateMainWork, unk1228, 4648);
OFFSET_ASSERT(cldDateMainWork, entryPrevFlag, 4700);
OFFSET_ASSERT(cldDateMainWork, unk125d, 4701);
OFFSET_ASSERT(cldDateMainWork, entryPrev, 4704);
OFFSET_ASSERT(cldDateMainWork, unk1264, 4708);
OFFSET_ASSERT(cldDateMainWork, entryOwnerFlag, 4760);
OFFSET_ASSERT(cldDateMainWork, unk1299, 4761);
OFFSET_ASSERT(cldDateMainWork, entryOwner, 4764);
OFFSET_ASSERT(cldDateMainWork, unk12a0, 4768);
OFFSET_ASSERT(cldDateMainWork, entryTargetFlag, 4820);
OFFSET_ASSERT(cldDateMainWork, unk12d5, 4821);
OFFSET_ASSERT(cldDateMainWork, entryTarget, 4824);
OFFSET_ASSERT(cldDateMainWork, unk12dc, 4828);
OFFSET_ASSERT(cldDateMainWork, entryTagFlag, 4880);
OFFSET_ASSERT(cldDateMainWork, unk1311, 4881);
OFFSET_ASSERT(cldDateMainWork, entryTag, 4884);
OFFSET_ASSERT(cldDateMainWork, unk1318, 4888);
OFFSET_ASSERT(cldDateMainWork, entryLevelFlag, 4940);
OFFSET_ASSERT(cldDateMainWork, unk134d, 4941);
OFFSET_ASSERT(cldDateMainWork, entryLevel, 4944);
OFFSET_ASSERT(cldDateMainWork, unk1354, 4948);
OFFSET_ASSERT(cldDateMainWork, entryAnimFlag, 5000);
OFFSET_ASSERT(cldDateMainWork, unk1389, 5001);
OFFSET_ASSERT(cldDateMainWork, entryAnim, 5004);
OFFSET_ASSERT(cldDateMainWork, unk1390, 5008);
OFFSET_ASSERT(cldDateMainWork, entryHandleFlag, 5060);
OFFSET_ASSERT(cldDateMainWork, unk13c5, 5061);
OFFSET_ASSERT(cldDateMainWork, entryHandle, 5064);
OFFSET_ASSERT(cldDateMainWork, unk13cc, 5068);
OFFSET_ASSERT(cldDateMainWork, curSlot, 5120);
OFFSET_ASSERT(cldDateMainWork, prevSlot, 5122);
OFFSET_ASSERT(cldDateMainWork, frameCnt, 5124);
OFFSET_ASSERT(cldDateMainWork, fadeTime, 5128);

/// Size 0x14.
typedef struct cldDateSnapshot_tag
{
    s32 snapFlags; ///< 0x0
    s32 snapMode; ///< 0x4
    s32 snapLevel; ///< 0x8
    s32 snapDay; ///< 0xC
    s32 snapState; ///< 0x10
} cldDateSnapshot;
SIZE_ASSERT(cldDateSnapshot, 20);
OFFSET_ASSERT(cldDateSnapshot, snapFlags, 0);
OFFSET_ASSERT(cldDateSnapshot, snapMode, 4);
OFFSET_ASSERT(cldDateSnapshot, snapLevel, 8);
OFFSET_ASSERT(cldDateSnapshot, snapDay, 12);
OFFSET_ASSERT(cldDateSnapshot, snapState, 16);

/// Size 0x40.
typedef struct cldDateSpawnRange_tag
{
    s32 spawnType; ///< 0x0
    f32 xMin; ///< 0x4
    f32 xMax; ///< 0x8
    f32 yMin; ///< 0xC
    f32 yMax; ///< 0x10
    f32 zMin; ///< 0x14
    f32 zMax; ///< 0x18
    u8 unk1c[20]; ///< 0x1C
    s32 spawnCount; ///< 0x30
    s32 spawnStep; ///< 0x34
    f32 timeMin; ///< 0x38
    f32 timeMax; ///< 0x3C
} cldDateSpawnRange;
SIZE_ASSERT(cldDateSpawnRange, 64);
OFFSET_ASSERT(cldDateSpawnRange, spawnType, 0);
OFFSET_ASSERT(cldDateSpawnRange, xMin, 4);
OFFSET_ASSERT(cldDateSpawnRange, xMax, 8);
OFFSET_ASSERT(cldDateSpawnRange, yMin, 12);
OFFSET_ASSERT(cldDateSpawnRange, yMax, 16);
OFFSET_ASSERT(cldDateSpawnRange, zMin, 20);
OFFSET_ASSERT(cldDateSpawnRange, zMax, 24);
OFFSET_ASSERT(cldDateSpawnRange, unk1c, 28);
OFFSET_ASSERT(cldDateSpawnRange, spawnCount, 48);
OFFSET_ASSERT(cldDateSpawnRange, spawnStep, 52);
OFFSET_ASSERT(cldDateSpawnRange, timeMin, 56);
OFFSET_ASSERT(cldDateSpawnRange, timeMax, 60);

/// Size 0x38.
typedef struct cldDateSpawn_tag
{
    s16 spawnType; ///< 0x0
    u8 kind; ///< 0x2
    u8 unk3[5]; ///< 0x3
    s32 posX; ///< 0x8
    s32 posY; ///< 0xC
    s32 homeX; ///< 0x10
    s32 homeY; ///< 0x14
    s32 baseX; ///< 0x18
    s32 baseY; ///< 0x1C
    f32 angle; ///< 0x20
    f32 speedX; ///< 0x24
    f32 speedY; ///< 0x28
    s32 state; ///< 0x2C
    f32 timer; ///< 0x30
    u8 unk34[4]; ///< 0x34
} cldDateSpawn;
SIZE_ASSERT(cldDateSpawn, 56);
OFFSET_ASSERT(cldDateSpawn, spawnType, 0);
OFFSET_ASSERT(cldDateSpawn, kind, 2);
OFFSET_ASSERT(cldDateSpawn, unk3, 3);
OFFSET_ASSERT(cldDateSpawn, posX, 8);
OFFSET_ASSERT(cldDateSpawn, posY, 12);
OFFSET_ASSERT(cldDateSpawn, homeX, 16);
OFFSET_ASSERT(cldDateSpawn, homeY, 20);
OFFSET_ASSERT(cldDateSpawn, baseX, 24);
OFFSET_ASSERT(cldDateSpawn, baseY, 28);
OFFSET_ASSERT(cldDateSpawn, angle, 32);
OFFSET_ASSERT(cldDateSpawn, speedX, 36);
OFFSET_ASSERT(cldDateSpawn, speedY, 40);
OFFSET_ASSERT(cldDateSpawn, state, 44);
OFFSET_ASSERT(cldDateSpawn, timer, 48);
OFFSET_ASSERT(cldDateSpawn, unk34, 52);

/// Size 0x18.
typedef struct cldDateState_tag
{
    s32 flags; ///< 0x0
    s32 calDay; ///< 0x4
    s32 calWeek; ///< 0x8
    s32 calCol; ///< 0xC
    s32 calRow; ///< 0x10
    u8 unk14[4]; ///< 0x14
} cldDateState;
SIZE_ASSERT(cldDateState, 24);
OFFSET_ASSERT(cldDateState, flags, 0);
OFFSET_ASSERT(cldDateState, calDay, 4);
OFFSET_ASSERT(cldDateState, calWeek, 8);
OFFSET_ASSERT(cldDateState, calCol, 12);
OFFSET_ASSERT(cldDateState, calRow, 16);
OFFSET_ASSERT(cldDateState, unk14, 20);

/// Size 0x30.
typedef struct cldDecoState_tag
{
    u8 flags; ///< 0x0
    u8 unk1[43]; ///< 0x1
    f32 speed; ///< 0x2C
} cldDecoState;
SIZE_ASSERT(cldDecoState, 48);
OFFSET_ASSERT(cldDecoState, flags, 0);
OFFSET_ASSERT(cldDecoState, unk1, 1);
OFFSET_ASSERT(cldDecoState, speed, 44);

/// Size 0x240.
typedef struct cldDispWork_tag
{
    u8 unk0[488]; ///< 0x0
    s64 pSpriteList; ///< 0x1E8
    u8 unk1f0[60]; ///< 0x1F0
    f32 posX; ///< 0x22C
    u8 unk230[12]; ///< 0x230
    f32 posY; ///< 0x23C
} cldDispWork;
SIZE_ASSERT(cldDispWork, 576);
OFFSET_ASSERT(cldDispWork, unk0, 0);
OFFSET_ASSERT(cldDispWork, pSpriteList, 488);
OFFSET_ASSERT(cldDispWork, unk1f0, 496);
OFFSET_ASSERT(cldDispWork, posX, 556);
OFFSET_ASSERT(cldDispWork, unk230, 560);
OFFSET_ASSERT(cldDispWork, posY, 572);

/// Size 0x240.
typedef struct cldEffectParams_tag
{
    u8 unk0[556]; ///< 0x0
    f32 unk22c; ///< 0x22C
    u8 unk230[12]; ///< 0x230
    f32 unk23c; ///< 0x23C
} cldEffectParams;
SIZE_ASSERT(cldEffectParams, 576);
OFFSET_ASSERT(cldEffectParams, unk0, 0);
OFFSET_ASSERT(cldEffectParams, unk22c, 556);
OFFSET_ASSERT(cldEffectParams, unk230, 560);
OFFSET_ASSERT(cldEffectParams, unk23c, 572);

/// Size 0x240.
typedef struct cldEffectView_tag
{
    u8 unk0[556]; ///< 0x0
    f32 posX; ///< 0x22C
    u8 unk230[12]; ///< 0x230
    f32 posY; ///< 0x23C
} cldEffectView;
SIZE_ASSERT(cldEffectView, 576);
OFFSET_ASSERT(cldEffectView, unk0, 0);
OFFSET_ASSERT(cldEffectView, posX, 556);
OFFSET_ASSERT(cldEffectView, unk230, 560);
OFFSET_ASSERT(cldEffectView, posY, 572);

/// Size 0x30.
typedef struct cldEffect_tag
{
    s16 kind; ///< 0x0
    u8 unk2[2]; ///< 0x2
    f32 elapsed; ///< 0x4
    f32 posX; ///< 0x8
    f32 posY; ///< 0xC
    u8 unk10[20]; ///< 0x10
    f32 offsetX; ///< 0x24
    f32 offsetY; ///< 0x28
    f32 offsetZ; ///< 0x2C
} cldEffect;
SIZE_ASSERT(cldEffect, 48);
OFFSET_ASSERT(cldEffect, kind, 0);
OFFSET_ASSERT(cldEffect, unk2, 2);
OFFSET_ASSERT(cldEffect, elapsed, 4);
OFFSET_ASSERT(cldEffect, posX, 8);
OFFSET_ASSERT(cldEffect, posY, 12);
OFFSET_ASSERT(cldEffect, unk10, 16);
OFFSET_ASSERT(cldEffect, offsetX, 36);
OFFSET_ASSERT(cldEffect, offsetY, 40);
OFFSET_ASSERT(cldEffect, offsetZ, 44);

/// Size 0x58.
typedef struct cldGlowState_tag
{
    s16 flags; ///< 0x0
    u8 unk2[34]; ///< 0x2
    f32 scale; ///< 0x24
    u8 unk28[40]; ///< 0x28
    f32 glowTime; ///< 0x50
    f32 glowRate; ///< 0x54
} cldGlowState;
SIZE_ASSERT(cldGlowState, 88);
OFFSET_ASSERT(cldGlowState, flags, 0);
OFFSET_ASSERT(cldGlowState, unk2, 2);
OFFSET_ASSERT(cldGlowState, scale, 36);
OFFSET_ASSERT(cldGlowState, unk28, 40);
OFFSET_ASSERT(cldGlowState, glowTime, 80);
OFFSET_ASSERT(cldGlowState, glowRate, 84);

/// Size 0x240.
typedef struct cldGlowWork_tag
{
    u8 unk0[488]; ///< 0x0
    s64 spriteList; ///< 0x1E8
    u8 unk1f0[60]; ///< 0x1F0
    f32 posX; ///< 0x22C
    u8 unk230[12]; ///< 0x230
    f32 posY; ///< 0x23C
} cldGlowWork;
SIZE_ASSERT(cldGlowWork, 576);
OFFSET_ASSERT(cldGlowWork, unk0, 0);
OFFSET_ASSERT(cldGlowWork, spriteList, 488);
OFFSET_ASSERT(cldGlowWork, unk1f0, 496);
OFFSET_ASSERT(cldGlowWork, posX, 556);
OFFSET_ASSERT(cldGlowWork, unk230, 560);
OFFSET_ASSERT(cldGlowWork, posY, 572);

/// Size 0x24.
typedef struct cldOrbitParams_tag
{
    u8 unk0[28]; ///< 0x0
    f32 amplitude; ///< 0x1C
    f32 period; ///< 0x20
} cldOrbitParams;
SIZE_ASSERT(cldOrbitParams, 36);
OFFSET_ASSERT(cldOrbitParams, unk0, 0);
OFFSET_ASSERT(cldOrbitParams, amplitude, 28);
OFFSET_ASSERT(cldOrbitParams, period, 32);

/// Size 0x30.
typedef struct cldParticle_tag
{
    s16 flags; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s32 state; ///< 0x4
    f32 posX; ///< 0x8
    f32 posY; ///< 0xC
    f32 prevX; ///< 0x10
    f32 prevY; ///< 0x14
    f32 startX; ///< 0x18
    f32 startY; ///< 0x1C
    u8 unk20[4]; ///< 0x20
    f32 life; ///< 0x24
    f32 angle; ///< 0x28
    f32 spin; ///< 0x2C
} cldParticle;
SIZE_ASSERT(cldParticle, 48);
OFFSET_ASSERT(cldParticle, flags, 0);
OFFSET_ASSERT(cldParticle, unk2, 2);
OFFSET_ASSERT(cldParticle, state, 4);
OFFSET_ASSERT(cldParticle, posX, 8);
OFFSET_ASSERT(cldParticle, posY, 12);
OFFSET_ASSERT(cldParticle, prevX, 16);
OFFSET_ASSERT(cldParticle, prevY, 20);
OFFSET_ASSERT(cldParticle, startX, 24);
OFFSET_ASSERT(cldParticle, startY, 28);
OFFSET_ASSERT(cldParticle, unk20, 32);
OFFSET_ASSERT(cldParticle, life, 36);
OFFSET_ASSERT(cldParticle, angle, 40);
OFFSET_ASSERT(cldParticle, spin, 44);

/// Size 0x24.
typedef struct cldPath_tag
{
    s16 flags; ///< 0x0
    u8 segment; ///< 0x2
    u8 unk3[1]; ///< 0x3
    f32 elapsed; ///< 0x4
    f32 startTime; ///< 0x8
    f32 fracX; ///< 0xC
    f32 fracY; ///< 0x10
    s32 posX; ///< 0x14
    s32 posY; ///< 0x18
    s32 dirX; ///< 0x1C
    s32 dirY; ///< 0x20
} cldPath;
SIZE_ASSERT(cldPath, 36);
OFFSET_ASSERT(cldPath, flags, 0);
OFFSET_ASSERT(cldPath, segment, 2);
OFFSET_ASSERT(cldPath, unk3, 3);
OFFSET_ASSERT(cldPath, elapsed, 4);
OFFSET_ASSERT(cldPath, startTime, 8);
OFFSET_ASSERT(cldPath, fracX, 12);
OFFSET_ASSERT(cldPath, fracY, 16);
OFFSET_ASSERT(cldPath, posX, 20);
OFFSET_ASSERT(cldPath, posY, 24);
OFFSET_ASSERT(cldPath, dirX, 28);
OFFSET_ASSERT(cldPath, dirY, 32);

/// Size 0x58.
typedef struct cldPulseState_tag
{
    u8 active; ///< 0x0
    u8 unk1[3]; ///< 0x1
    f32 timer; ///< 0x4
    u8 unk8[68]; ///< 0x8
    s16 flags; ///< 0x4C
    u8 unk4e[2]; ///< 0x4E
    f32 elapsed; ///< 0x50
    f32 period; ///< 0x54
} cldPulseState;
SIZE_ASSERT(cldPulseState, 88);
OFFSET_ASSERT(cldPulseState, active, 0);
OFFSET_ASSERT(cldPulseState, unk1, 1);
OFFSET_ASSERT(cldPulseState, timer, 4);
OFFSET_ASSERT(cldPulseState, unk8, 8);
OFFSET_ASSERT(cldPulseState, flags, 76);
OFFSET_ASSERT(cldPulseState, unk4e, 78);
OFFSET_ASSERT(cldPulseState, elapsed, 80);
OFFSET_ASSERT(cldPulseState, period, 84);

/// Size 0x1F0.
typedef struct cldPulseWork_tag
{
    u8 unk0[488]; ///< 0x0
    s64 spriteList; ///< 0x1E8
} cldPulseWork;
SIZE_ASSERT(cldPulseWork, 496);
OFFSET_ASSERT(cldPulseWork, unk0, 0);
OFFSET_ASSERT(cldPulseWork, spriteList, 488);

/// Size 0x28.
typedef struct cldSignState_tag
{
    u8 flags; ///< 0x0
    u8 unk1[35]; ///< 0x1
    f32 scale; ///< 0x24
} cldSignState;
SIZE_ASSERT(cldSignState, 40);
OFFSET_ASSERT(cldSignState, flags, 0);
OFFSET_ASSERT(cldSignState, unk1, 1);
OFFSET_ASSERT(cldSignState, scale, 36);

/// Size 0x1F0.
typedef struct cldSignWork_tag
{
    u8 unk0[488]; ///< 0x0
    s64 spriteList; ///< 0x1E8
} cldSignWork;
SIZE_ASSERT(cldSignWork, 496);
OFFSET_ASSERT(cldSignWork, unk0, 0);
OFFSET_ASSERT(cldSignWork, spriteList, 488);

/// Size 0x38.
typedef struct cldSpark_tag
{
    s64 state; ///< 0x0
    f32 scale; ///< 0x8
    f32 posX; ///< 0xC
    f32 posY; ///< 0x10
    f32 velX; ///< 0x14
    f32 velY; ///< 0x18
    f32 distance; ///< 0x1C
    f32 lifeScale; ///< 0x20
    u8 pad_24[4]; ///< 0x24
    s64 scaleXY; ///< 0x28
    s64 unk2c; ///< 0x30
} cldSpark;
SIZE_ASSERT(cldSpark, 56);
OFFSET_ASSERT(cldSpark, state, 0);
OFFSET_ASSERT(cldSpark, scale, 8);
OFFSET_ASSERT(cldSpark, posX, 12);
OFFSET_ASSERT(cldSpark, posY, 16);
OFFSET_ASSERT(cldSpark, velX, 20);
OFFSET_ASSERT(cldSpark, velY, 24);
OFFSET_ASSERT(cldSpark, distance, 28);
OFFSET_ASSERT(cldSpark, lifeScale, 32);
OFFSET_ASSERT(cldSpark, scaleXY, 40);
OFFSET_ASSERT(cldSpark, unk2c, 48);

/// Size 0x58.
typedef struct cldSparkleState_tag
{
    s16 flags; ///< 0x0
    u8 unk2[34]; ///< 0x2
    f32 scale; ///< 0x24
    u8 unk28[40]; ///< 0x28
    f32 timer; ///< 0x50
    f32 timerStep; ///< 0x54
} cldSparkleState;
SIZE_ASSERT(cldSparkleState, 88);
OFFSET_ASSERT(cldSparkleState, flags, 0);
OFFSET_ASSERT(cldSparkleState, unk2, 2);
OFFSET_ASSERT(cldSparkleState, scale, 36);
OFFSET_ASSERT(cldSparkleState, unk28, 40);
OFFSET_ASSERT(cldSparkleState, timer, 80);
OFFSET_ASSERT(cldSparkleState, timerStep, 84);

/// Size 0x19B0.
typedef struct cldSpriteEntry_tag
{
    s16 spriteId; ///< 0x0
    s8 slot; ///< 0x2
    u8 unk3[5]; ///< 0x3
    f32 posX; ///< 0x8
    f32 posY; ///< 0xC
    u8 unk10[24]; ///< 0x10
    f32 originX; ///< 0x28
    f32 angle; ///< 0x2C
    u8 unk30[6492]; ///< 0x30
    f32 scale; ///< 0x198C
    u8 unk1990[8]; ///< 0x1990
    u8 red; ///< 0x1998
    u8 green; ///< 0x1999
    u8 blue; ///< 0x199A
    u8 alpha; ///< 0x199B
    u8 unk199c[12]; ///< 0x199C
    s32 fade; ///< 0x19A8
    u8 unk19ac[4]; ///< 0x19AC
} cldSpriteEntry;
SIZE_ASSERT(cldSpriteEntry, 6576);
OFFSET_ASSERT(cldSpriteEntry, spriteId, 0);
OFFSET_ASSERT(cldSpriteEntry, slot, 2);
OFFSET_ASSERT(cldSpriteEntry, unk3, 3);
OFFSET_ASSERT(cldSpriteEntry, posX, 8);
OFFSET_ASSERT(cldSpriteEntry, posY, 12);
OFFSET_ASSERT(cldSpriteEntry, unk10, 16);
OFFSET_ASSERT(cldSpriteEntry, originX, 40);
OFFSET_ASSERT(cldSpriteEntry, angle, 44);
OFFSET_ASSERT(cldSpriteEntry, unk30, 48);
OFFSET_ASSERT(cldSpriteEntry, scale, 6540);
OFFSET_ASSERT(cldSpriteEntry, unk1990, 6544);
OFFSET_ASSERT(cldSpriteEntry, red, 6552);
OFFSET_ASSERT(cldSpriteEntry, green, 6553);
OFFSET_ASSERT(cldSpriteEntry, blue, 6554);
OFFSET_ASSERT(cldSpriteEntry, alpha, 6555);
OFFSET_ASSERT(cldSpriteEntry, unk199c, 6556);
OFFSET_ASSERT(cldSpriteEntry, fade, 6568);
OFFSET_ASSERT(cldSpriteEntry, unk19ac, 6572);

/// Size 0x38.
typedef struct cldTimerInit_tag
{
    s64 state; ///< 0x0
    f32 initValue; ///< 0x8
    u8 pad_c[4]; ///< 0xC
    s64 posX; ///< 0x10
    s64 posY; ///< 0x18
    s64 scaleX; ///< 0x20
    s64 scaleY; ///< 0x28
    s64 unk2c; ///< 0x30
} cldTimerInit_t;
SIZE_ASSERT(cldTimerInit_t, 56);
OFFSET_ASSERT(cldTimerInit_t, state, 0);
OFFSET_ASSERT(cldTimerInit_t, initValue, 8);
OFFSET_ASSERT(cldTimerInit_t, posX, 16);
OFFSET_ASSERT(cldTimerInit_t, posY, 24);
OFFSET_ASSERT(cldTimerInit_t, scaleX, 32);
OFFSET_ASSERT(cldTimerInit_t, scaleY, 40);
OFFSET_ASSERT(cldTimerInit_t, unk2c, 48);

/// Size 0xC.
typedef struct cldTimerUpdate_tag
{
    s16 flags; ///< 0x0
    u8 unk2[2]; ///< 0x2
    f32 elapsed; ///< 0x4
    f32 limit; ///< 0x8
} cldTimerUpdate_t;
SIZE_ASSERT(cldTimerUpdate_t, 12);
OFFSET_ASSERT(cldTimerUpdate_t, flags, 0);
OFFSET_ASSERT(cldTimerUpdate_t, unk2, 2);
OFFSET_ASSERT(cldTimerUpdate_t, elapsed, 4);
OFFSET_ASSERT(cldTimerUpdate_t, limit, 8);

/// Size 0x8.
typedef struct cldTimer_tag
{
    u8 unk0[4]; ///< 0x0
    f32 elapsed; ///< 0x4
} cldTimer;
SIZE_ASSERT(cldTimer, 8);
OFFSET_ASSERT(cldTimer, unk0, 0);
OFFSET_ASSERT(cldTimer, elapsed, 4);

/// Size 0x10.
typedef struct fldDrawRect_tag
{
    s64 unk0; ///< 0x0
    s32 unk8; ///< 0x8
    u8 unkc[4]; ///< 0xC
} fldDrawRect;
SIZE_ASSERT(fldDrawRect, 16);
OFFSET_ASSERT(fldDrawRect, unk0, 0);
OFFSET_ASSERT(fldDrawRect, unk8, 8);
OFFSET_ASSERT(fldDrawRect, unkc, 12);

#ifdef __cplusplus
extern "C" {
#endif
s64 cldDateDrawStart(gfdTask *a0);
s64 cldDateUpdateTask(gfdTask *a1, long double a2) HIDDEN;
void dateDrawShutdown(gfdTask *id) HIDDEN;
s32 *cldDateDrawFrame(s32 frame);
void cldDateDrawSlots(cldDateMainWork *a0, s32 a1);
s32 cldDateDrawIcon(cldIconWork *pWork);
s64 cldDateDrawCursor(cldDateCursorWork *a0);
void cldDateUpdateAnim(cldDateAnimWork *a0, long double a1);
void cldDateSetShow(s64 a0);
s32 cldDateIsDispOn(gfdTask *pTask);
bool cldDateGetDrawDispIm(void);
void cldDateDrawSetDayTime(void);
void cldDateSetVisible(s32 visible);
s32 cldDateIsChanged(void);
s32 cldDateIsTypeChanging(void);
void cldSetDateDrawShow(s64 a1);
s32 cldDateIsDispAllowed(void);
s64 cldDateSnapshotState(cldDateSnapshot *a0);
void cldDateRefreshState(cldDateState *a0);
void cldDateDrawNumbers(u32 a0, f32 a1);
void cldDateStartRoll(u32 a0, s32 a1, f32 a2);
s32 cldDateIsOverrideOff(void);
s64 cldDateStartTimeChange(gfdTask *a1, s32 a2, s32 a3, s32 a4);
s64 cldDateTaskCanRun(void) HIDDEN;
s32 cldDateIsTimeChangeActive(void);
s32 cldDateGetTime(void);
s64 cldDateGetWeatherType(void);
s64 cldDateDrawIsFinished(void);
void cldDateRequestRefresh(void);
s64 cldDateSetFakeDate(gfdTask *a0, u64 a1, u64 a2, u64 a3, u64 a4);
s64 cldDateUpdateSlots(gfdTask *a1) HIDDEN;
s64 cldDateChangeDispTaskExit(gfdTask *a0) HIDDEN;
s64 scrCommand_FAKE_DATE_SET(void);
s64 scrCommand_FAKE_DATE_RESET(void);
s32 cldDateUpdateCursor(s32 a1, f32 *a2, f32 *a3, f32 *a4, f32 *a5, f32 *a6, f32 *a7, f32 *a8, f32 a9, f32 a10, u32 *a11, s32 a12);
void cldDrawWeekLabels(f32 *a0, f32 a1);
s64 cldDateInitEntry(cldDateEntry *a0, f32 a1);
s64 cldDateSpawnRandom(cldDateSpawn *a0, s64 a1, cldDateSpawnRange *a2);
s64 cldDateTickTimer(cldDateCallbacks *a0, char a1);
s64 cldOrbitUpdate(f32 *a0, cldOrbitParams *a1, f32 a2);
s64 cldSpriteDraw(cldSpriteEntry *entry, sprWork_s *sprite, s64 slotTable, f32 x, f32 y, f32 z, f32 alpha, f32 angleDeg);
f32 cldParticleInit(cldParticle *a0, u16 a1);
s64 cldDateTickTimerAlt(cldDateCallbacks *a0, char a1);
bool cldTimerAdvance(cldTimer *pTimer, f32 deltaTime);
void cldEffectDraw(cldEffect *a0, sprWork_s *a1, long double a2, long double a3, long double a4, long double a5, long double a6, s64 a7, cldEffectView *a8, s64 a9, s64 a10, s64 a11, s64 a12, cldEffectParams *a13);
void cldDateRunCallback(cldDateCallbacks *a0, char a1);
s64 cldPulseDraw(cldPulseWork *a0, cldPulseState *a1, u32 a2, f32 a3, f32 a4, long double a5, f32 a6, f32 a7);
void cldSparkleDraw(cldDispWork *a0, cldSparkleState *a1, u32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7);
s64 cldClockDraw(void *a0, cldClockState *a1, f32 a2, f32 a3, f64 a4, f32 a5, f32 a6);
s64 cldTimerInit(cldTimerInit_t *a0, f32 a1);
s64 cldTimerUpdate(cldTimerUpdate_t *a0, f32 a1);
void cldDecoDrawRight(cldDispWork *a0, cldDecoState *a1, f32 a2, f32 a3, f64 a4, long double a5, f32 a6);
void cldDecoDrawLeft(cldDispWork *a0, cldDecoState *a1, f32 a2, f32 a3, f64 a4, long double a5, f32 a6);
s64 cldSignDraw(cldSignWork *a0, cldSignState *a1, u32 a2, f32 a3, long double a4, f32 a5, f32 a6, f32 a7);
void cldGlowDraw(cldGlowWork *a0, cldGlowState *a1, u32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7);
void cldKeyframeSample(f32 *valueA, f32 *valueB, f32 a2);
f32 cldSparkInit(cldSpark *a0, f32 a1);
s64 cldPathStep(cldPath *a0, void *a1, s16 a2, f32 a3);
extern u16 cldDateCharTable[16] HIDDEN;
extern s32 sprCalendarSlotInfo[80] HIDDEN;
extern u32 cldColorTable[12] HIDDEN;
extern u32 cldPulseSpriteIds[9] HIDDEN;
extern f32 cldKeyframeTable[24] HIDDEN;
extern fldDrawRect cldDrawRect HIDDEN;
extern u32 sprCalendarEventTable[664] HIDDEN;
extern u64 cldDateInfoTable[4] HIDDEN;
extern cldDatePos cldDateMoveToMain HIDDEN;
extern cldDatePos cldDateMoveFromWeek HIDDEN;
extern cldDatePos cldDateMoveToWeek HIDDEN;
extern cldDatePos cldDateMoveFromDate HIDDEN;
extern cldDatePos cldDateMoveToDate HIDDEN;
extern cldDatePos cldDateMoveFromDay HIDDEN;
extern cldDatePos cldDateMoveToDay HIDDEN;
extern cldDatePos cldDateMoveFromTime HIDDEN;
extern cldDatePos cldDateMoveToTime HIDDEN;
extern gfdTask *pDateDrawTask HIDDEN;
extern void *cldDateChangeDispTask HIDDEN;
#ifdef __cplusplus
}
#endif
