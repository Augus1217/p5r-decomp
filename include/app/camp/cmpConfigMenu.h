#pragma once

#include "types.h"
#include "forward.h"
#include "app/camp/cmpCommuCard.h"
#include "app/utility/utlCallback.h"

/// Size 0x168.
typedef struct cmpAutoSaveTask_tag
{
    u8 unk0[56]; ///< 0x0
    fldMenuCallbackSet callbackSet; ///< 0x38
    u8 unk80[80]; ///< 0x80
    s32 dataA; ///< 0xD0
    u8 unkd4[32]; ///< 0xD4
    s32 dataB; ///< 0xF4
    u8 unkf8[32]; ///< 0xF8
    s32 dataC; ///< 0x118
    u8 unk11c[32]; ///< 0x11C
    s32 dataD; ///< 0x13C
    u8 unk140[32]; ///< 0x140
    s32 dataE; ///< 0x160
    u8 unk164[4]; ///< 0x164
} cmpAutoSaveTask;
SIZE_ASSERT(cmpAutoSaveTask, 360);
OFFSET_ASSERT(cmpAutoSaveTask, unk0, 0);
OFFSET_ASSERT(cmpAutoSaveTask, callbackSet, 56);
OFFSET_ASSERT(cmpAutoSaveTask, unk80, 128);
OFFSET_ASSERT(cmpAutoSaveTask, dataA, 208);
OFFSET_ASSERT(cmpAutoSaveTask, unkd4, 212);
OFFSET_ASSERT(cmpAutoSaveTask, dataB, 244);
OFFSET_ASSERT(cmpAutoSaveTask, unkf8, 248);
OFFSET_ASSERT(cmpAutoSaveTask, dataC, 280);
OFFSET_ASSERT(cmpAutoSaveTask, unk11c, 284);
OFFSET_ASSERT(cmpAutoSaveTask, dataD, 316);
OFFSET_ASSERT(cmpAutoSaveTask, unk140, 320);
OFFSET_ASSERT(cmpAutoSaveTask, dataE, 352);
OFFSET_ASSERT(cmpAutoSaveTask, unk164, 356);

/// Size 0x1B0.
typedef struct cmpCampUi_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pInputSource; ///< 0x8
    u8 unk10[112]; ///< 0x10
    u8 unk80; ///< 0x80
    u8 unk81[7]; ///< 0x81
    cmpSelectItems *pPersonaStatus; ///< 0x88
    cmpSliderData *pPersonaTask; ///< 0x90
    void *pRefs; ///< 0x98
    s64 unka0; ///< 0xA0
    s64 unka8; ///< 0xA8
    s64 unkb0; ///< 0xB0
    s64 unkb8; ///< 0xB8
    s64 pRectParam; ///< 0xC0
    u8 unkc8[8]; ///< 0xC8
    s32 unkd0; ///< 0xD0
    u8 unkd4[32]; ///< 0xD4
    s32 unkf4; ///< 0xF4
    u8 unkf8[32]; ///< 0xF8
    s32 unk118; ///< 0x118
    u8 unk11c[32]; ///< 0x11C
    s32 unk13c; ///< 0x13C
    u8 unk140[32]; ///< 0x140
    s32 unk160; ///< 0x160
    u8 unk164[24]; ///< 0x164
    s32 unk17c; ///< 0x17C
    s32 unk180; ///< 0x180
    s32 unk184; ///< 0x184
    s32 unk188; ///< 0x188
    s32 unk18c; ///< 0x18C
    u8 unk190; ///< 0x190
    u8 unk191[7]; ///< 0x191
    s64 unk198; ///< 0x198
    u8 unk1a0; ///< 0x1A0
    u8 unk1a1; ///< 0x1A1
    u8 unk1a2; ///< 0x1A2
    s8 isActive; ///< 0x1A3
    u8 unk1a4; ///< 0x1A4
    u8 unk1a5[3]; ///< 0x1A5
    s32 unk1a8; ///< 0x1A8
    u8 pad_1ac[4]; ///< 0x1AC
} cmpCampUi;
SIZE_ASSERT(cmpCampUi, 432);
OFFSET_ASSERT(cmpCampUi, unk0, 0);
OFFSET_ASSERT(cmpCampUi, pInputSource, 8);
OFFSET_ASSERT(cmpCampUi, unk10, 16);
OFFSET_ASSERT(cmpCampUi, unk80, 128);
OFFSET_ASSERT(cmpCampUi, unk81, 129);
OFFSET_ASSERT(cmpCampUi, pPersonaStatus, 136);
OFFSET_ASSERT(cmpCampUi, pPersonaTask, 144);
OFFSET_ASSERT(cmpCampUi, pRefs, 152);
OFFSET_ASSERT(cmpCampUi, unka0, 160);
OFFSET_ASSERT(cmpCampUi, unka8, 168);
OFFSET_ASSERT(cmpCampUi, unkb0, 176);
OFFSET_ASSERT(cmpCampUi, unkb8, 184);
OFFSET_ASSERT(cmpCampUi, pRectParam, 192);
OFFSET_ASSERT(cmpCampUi, unkc8, 200);
OFFSET_ASSERT(cmpCampUi, unkd0, 208);
OFFSET_ASSERT(cmpCampUi, unkd4, 212);
OFFSET_ASSERT(cmpCampUi, unkf4, 244);
OFFSET_ASSERT(cmpCampUi, unkf8, 248);
OFFSET_ASSERT(cmpCampUi, unk118, 280);
OFFSET_ASSERT(cmpCampUi, unk11c, 284);
OFFSET_ASSERT(cmpCampUi, unk13c, 316);
OFFSET_ASSERT(cmpCampUi, unk140, 320);
OFFSET_ASSERT(cmpCampUi, unk160, 352);
OFFSET_ASSERT(cmpCampUi, unk164, 356);
OFFSET_ASSERT(cmpCampUi, unk17c, 380);
OFFSET_ASSERT(cmpCampUi, unk180, 384);
OFFSET_ASSERT(cmpCampUi, unk184, 388);
OFFSET_ASSERT(cmpCampUi, unk188, 392);
OFFSET_ASSERT(cmpCampUi, unk18c, 396);
OFFSET_ASSERT(cmpCampUi, unk190, 400);
OFFSET_ASSERT(cmpCampUi, unk191, 401);
OFFSET_ASSERT(cmpCampUi, unk198, 408);
OFFSET_ASSERT(cmpCampUi, unk1a0, 416);
OFFSET_ASSERT(cmpCampUi, unk1a1, 417);
OFFSET_ASSERT(cmpCampUi, unk1a2, 418);
OFFSET_ASSERT(cmpCampUi, isActive, 419);
OFFSET_ASSERT(cmpCampUi, unk1a4, 420);
OFFSET_ASSERT(cmpCampUi, unk1a5, 421);
OFFSET_ASSERT(cmpCampUi, unk1a8, 424);

/// Size 0x4.
typedef struct cmpConfigDisplayAllocator_tag
{
    s32 allocMode; ///< 0x0
} cmpConfigDisplayAllocator;
SIZE_ASSERT(cmpConfigDisplayAllocator, 4);
OFFSET_ASSERT(cmpConfigDisplayAllocator, allocMode, 0);

/// Size 0x348.
typedef struct cmpConfigDisplayWork_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pAllocator; ///< 0x8
    u8 unk10[40]; ///< 0x10
    fldMenuCallbackSet callbackSet; ///< 0x38
    u8 flags; ///< 0x80
    u8 unk81[7]; ///< 0x81
    s64 pRefObject; ///< 0x88
    s64 pRefCounted; ///< 0x90
    s64 pScrollBarFirst; ///< 0x98
    s64 pScrollBarSecond; ///< 0xA0
    s64 pScrollBarThird; ///< 0xA8
    s64 pScrollBarFourth; ///< 0xB0
    s64 pScrollBarFifth; ///< 0xB8
    s64 pMenuPanel; ///< 0xC0
    u8 unkc8[8]; ///< 0xC8
    s32 menuCursor; ///< 0xD0
    u8 unkd4[32]; ///< 0xD4
    s32 menuState; ///< 0xF4
    u8 unkf8[32]; ///< 0xF8
    s32 menuPage; ///< 0x118
    u8 unk11c[32]; ///< 0x11C
    s32 menuDepth; ///< 0x13C
    u8 unk140[32]; ///< 0x140
    s32 menuIndex; ///< 0x160
    u8 unk164[24]; ///< 0x164
    s32 menuCursorNew; ///< 0x17C
    s32 menuStateNew; ///< 0x180
    s32 menuPageNew; ///< 0x184
    s32 menuDepthNew; ///< 0x188
    s32 menuIndexNew; ///< 0x18C
    u8 msgId; ///< 0x190
    u8 unk191[7]; ///< 0x191
    s64 pStatusPanel; ///< 0x198
    u8 isActive; ///< 0x1A0
    u8 isDirty; ///< 0x1A1
    u8 isVisible; ///< 0x1A2
    u8 isHeld; ///< 0x1A3
    u8 isReady; ///< 0x1A4
    u8 unk1a5[3]; ///< 0x1A5
    s32 state; ///< 0x1A8
    u8 unk1ac[410]; ///< 0x1AC
    s16 unk346; ///< 0x346
} cmpConfigDisplayWork;
SIZE_ASSERT(cmpConfigDisplayWork, 840);
OFFSET_ASSERT(cmpConfigDisplayWork, unk0, 0);
OFFSET_ASSERT(cmpConfigDisplayWork, pAllocator, 8);
OFFSET_ASSERT(cmpConfigDisplayWork, unk10, 16);
OFFSET_ASSERT(cmpConfigDisplayWork, callbackSet, 56);
OFFSET_ASSERT(cmpConfigDisplayWork, flags, 128);
OFFSET_ASSERT(cmpConfigDisplayWork, unk81, 129);
OFFSET_ASSERT(cmpConfigDisplayWork, pRefObject, 136);
OFFSET_ASSERT(cmpConfigDisplayWork, pRefCounted, 144);
OFFSET_ASSERT(cmpConfigDisplayWork, pScrollBarFirst, 152);
OFFSET_ASSERT(cmpConfigDisplayWork, pScrollBarSecond, 160);
OFFSET_ASSERT(cmpConfigDisplayWork, pScrollBarThird, 168);
OFFSET_ASSERT(cmpConfigDisplayWork, pScrollBarFourth, 176);
OFFSET_ASSERT(cmpConfigDisplayWork, pScrollBarFifth, 184);
OFFSET_ASSERT(cmpConfigDisplayWork, pMenuPanel, 192);
OFFSET_ASSERT(cmpConfigDisplayWork, unkc8, 200);
OFFSET_ASSERT(cmpConfigDisplayWork, menuCursor, 208);
OFFSET_ASSERT(cmpConfigDisplayWork, unkd4, 212);
OFFSET_ASSERT(cmpConfigDisplayWork, menuState, 244);
OFFSET_ASSERT(cmpConfigDisplayWork, unkf8, 248);
OFFSET_ASSERT(cmpConfigDisplayWork, menuPage, 280);
OFFSET_ASSERT(cmpConfigDisplayWork, unk11c, 284);
OFFSET_ASSERT(cmpConfigDisplayWork, menuDepth, 316);
OFFSET_ASSERT(cmpConfigDisplayWork, unk140, 320);
OFFSET_ASSERT(cmpConfigDisplayWork, menuIndex, 352);
OFFSET_ASSERT(cmpConfigDisplayWork, unk164, 356);
OFFSET_ASSERT(cmpConfigDisplayWork, menuCursorNew, 380);
OFFSET_ASSERT(cmpConfigDisplayWork, menuStateNew, 384);
OFFSET_ASSERT(cmpConfigDisplayWork, menuPageNew, 388);
OFFSET_ASSERT(cmpConfigDisplayWork, menuDepthNew, 392);
OFFSET_ASSERT(cmpConfigDisplayWork, menuIndexNew, 396);
OFFSET_ASSERT(cmpConfigDisplayWork, msgId, 400);
OFFSET_ASSERT(cmpConfigDisplayWork, unk191, 401);
OFFSET_ASSERT(cmpConfigDisplayWork, pStatusPanel, 408);
OFFSET_ASSERT(cmpConfigDisplayWork, isActive, 416);
OFFSET_ASSERT(cmpConfigDisplayWork, isDirty, 417);
OFFSET_ASSERT(cmpConfigDisplayWork, isVisible, 418);
OFFSET_ASSERT(cmpConfigDisplayWork, isHeld, 419);
OFFSET_ASSERT(cmpConfigDisplayWork, isReady, 420);
OFFSET_ASSERT(cmpConfigDisplayWork, unk1a5, 421);
OFFSET_ASSERT(cmpConfigDisplayWork, state, 424);
OFFSET_ASSERT(cmpConfigDisplayWork, unk1ac, 428);
OFFSET_ASSERT(cmpConfigDisplayWork, unk346, 838);

/// Size 0x8CF.
typedef struct cmpConfigKeyMenuState_tag
{
    u8 unk0[2254]; ///< 0x0
    u8 pressedKey; ///< 0x8CE
} cmpConfigKeyMenuState;
SIZE_ASSERT(cmpConfigKeyMenuState, 2255);
OFFSET_ASSERT(cmpConfigKeyMenuState, unk0, 0);
OFFSET_ASSERT(cmpConfigKeyMenuState, pressedKey, 2254);

/// Size 0x1C8.
typedef struct cmpConfigKeyMenuWork_tag
{
    s64 pVtbl; ///< 0x0
    cmpItemMenuOwner *pOwner; ///< 0x8
    u8 unk10[40]; ///< 0x10
    fldMenuCallbackSet callbackSet; ///< 0x38
    u8 flags; ///< 0x80
    u8 unk81[7]; ///< 0x81
    s64 pRefA; ///< 0x88
    s64 pRefB; ///< 0x90
    s64 pRefC; ///< 0x98
    s64 pRefD; ///< 0xA0
    s64 pRefE; ///< 0xA8
    s64 pRefF; ///< 0xB0
    s64 pRefG; ///< 0xB8
    cmpConfigKeyMenuState *pState; ///< 0xC0
    s16 keyCode; ///< 0xC8
    u8 pad_ca[6]; ///< 0xCA
    s64 keyBindA; ///< 0xD0
    s64 keyBindB; ///< 0xD8
    s64 keyBindC; ///< 0xE0
    s64 keyBindD; ///< 0xE8
    s16 unkea; ///< 0xF0
    s16 keyBindE; ///< 0xF2
    u8 pad_f4[4]; ///< 0xF4
    s64 keyBindF; ///< 0xF8
    s64 keyBindG; ///< 0x100
    s64 keyBindH; ///< 0x108
    s64 keyBindI; ///< 0x110
    s16 unk10e; ///< 0x118
    s16 keyBindJ; ///< 0x11A
    u8 pad_11c[4]; ///< 0x11C
    s64 keyBindK; ///< 0x120
    s64 keyBindL; ///< 0x128
    s64 keyBindM; ///< 0x130
    s64 keyBindN; ///< 0x138
    s16 unk132; ///< 0x140
    s16 keyBindO; ///< 0x142
    u8 pad_144[4]; ///< 0x144
    s64 keyBindP; ///< 0x148
    s64 keyBindQ; ///< 0x150
    s64 keyBindR; ///< 0x158
    s64 keyBindS; ///< 0x160
    s16 unk156; ///< 0x168
    s16 keyBindT; ///< 0x16A
    u8 pad_16c[4]; ///< 0x16C
    s64 keyBindU; ///< 0x170
    s64 keyBindV; ///< 0x178
    s64 unk16a; ///< 0x180
    s64 unk172; ///< 0x188
    s16 cursorIdx; ///< 0x190
    u8 unk17c[6]; ///< 0x192
    s64 pTarget; ///< 0x198
    s32 bindFlags; ///< 0x1A0
    s8 isWaiting; ///< 0x1A4
    u8 unk1a5_[1]; ///< 0x1A5
    u8 unk190; ///< 0x1A6
    u8 unk191[1]; ///< 0x1A7
    s32 waitCount; ///< 0x1A8
    u8 unk1ac[2]; ///< 0x1AC
    u8 pad_1ae[2]; ///< 0x1AE
    s64 unk198; ///< 0x1B0
    s32 unk1a0; ///< 0x1B8
    u8 unk1a4; ///< 0x1BC
    u8 unk1a5[3]; ///< 0x1BD
    s32 unk1a8; ///< 0x1C0
    u8 pad_1c4[4]; ///< 0x1C4
} cmpConfigKeyMenuWork;
SIZE_ASSERT(cmpConfigKeyMenuWork, 456);
OFFSET_ASSERT(cmpConfigKeyMenuWork, pVtbl, 0);
OFFSET_ASSERT(cmpConfigKeyMenuWork, pOwner, 8);
OFFSET_ASSERT(cmpConfigKeyMenuWork, unk10, 16);
OFFSET_ASSERT(cmpConfigKeyMenuWork, callbackSet, 56);
OFFSET_ASSERT(cmpConfigKeyMenuWork, flags, 128);
OFFSET_ASSERT(cmpConfigKeyMenuWork, unk81, 129);
OFFSET_ASSERT(cmpConfigKeyMenuWork, pRefA, 136);
OFFSET_ASSERT(cmpConfigKeyMenuWork, pRefB, 144);
OFFSET_ASSERT(cmpConfigKeyMenuWork, pRefC, 152);
OFFSET_ASSERT(cmpConfigKeyMenuWork, pRefD, 160);
OFFSET_ASSERT(cmpConfigKeyMenuWork, pRefE, 168);
OFFSET_ASSERT(cmpConfigKeyMenuWork, pRefF, 176);
OFFSET_ASSERT(cmpConfigKeyMenuWork, pRefG, 184);
OFFSET_ASSERT(cmpConfigKeyMenuWork, pState, 192);
OFFSET_ASSERT(cmpConfigKeyMenuWork, keyCode, 200);
OFFSET_ASSERT(cmpConfigKeyMenuWork, keyBindA, 208);
OFFSET_ASSERT(cmpConfigKeyMenuWork, keyBindB, 216);
OFFSET_ASSERT(cmpConfigKeyMenuWork, keyBindC, 224);
OFFSET_ASSERT(cmpConfigKeyMenuWork, keyBindD, 232);
OFFSET_ASSERT(cmpConfigKeyMenuWork, unkea, 240);
OFFSET_ASSERT(cmpConfigKeyMenuWork, keyBindE, 242);
OFFSET_ASSERT(cmpConfigKeyMenuWork, keyBindF, 248);
OFFSET_ASSERT(cmpConfigKeyMenuWork, keyBindG, 256);
OFFSET_ASSERT(cmpConfigKeyMenuWork, keyBindH, 264);
OFFSET_ASSERT(cmpConfigKeyMenuWork, keyBindI, 272);
OFFSET_ASSERT(cmpConfigKeyMenuWork, unk10e, 280);
OFFSET_ASSERT(cmpConfigKeyMenuWork, keyBindJ, 282);
OFFSET_ASSERT(cmpConfigKeyMenuWork, keyBindK, 288);
OFFSET_ASSERT(cmpConfigKeyMenuWork, keyBindL, 296);
OFFSET_ASSERT(cmpConfigKeyMenuWork, keyBindM, 304);
OFFSET_ASSERT(cmpConfigKeyMenuWork, keyBindN, 312);
OFFSET_ASSERT(cmpConfigKeyMenuWork, unk132, 320);
OFFSET_ASSERT(cmpConfigKeyMenuWork, keyBindO, 322);
OFFSET_ASSERT(cmpConfigKeyMenuWork, keyBindP, 328);
OFFSET_ASSERT(cmpConfigKeyMenuWork, keyBindQ, 336);
OFFSET_ASSERT(cmpConfigKeyMenuWork, keyBindR, 344);
OFFSET_ASSERT(cmpConfigKeyMenuWork, keyBindS, 352);
OFFSET_ASSERT(cmpConfigKeyMenuWork, unk156, 360);
OFFSET_ASSERT(cmpConfigKeyMenuWork, keyBindT, 362);
OFFSET_ASSERT(cmpConfigKeyMenuWork, keyBindU, 368);
OFFSET_ASSERT(cmpConfigKeyMenuWork, keyBindV, 376);
OFFSET_ASSERT(cmpConfigKeyMenuWork, unk16a, 384);
OFFSET_ASSERT(cmpConfigKeyMenuWork, unk172, 392);
OFFSET_ASSERT(cmpConfigKeyMenuWork, cursorIdx, 400);
OFFSET_ASSERT(cmpConfigKeyMenuWork, unk17c, 402);
OFFSET_ASSERT(cmpConfigKeyMenuWork, pTarget, 408);
OFFSET_ASSERT(cmpConfigKeyMenuWork, bindFlags, 416);
OFFSET_ASSERT(cmpConfigKeyMenuWork, isWaiting, 420);
OFFSET_ASSERT(cmpConfigKeyMenuWork, unk1a5_, 421);
OFFSET_ASSERT(cmpConfigKeyMenuWork, unk190, 422);
OFFSET_ASSERT(cmpConfigKeyMenuWork, unk191, 423);
OFFSET_ASSERT(cmpConfigKeyMenuWork, waitCount, 424);
OFFSET_ASSERT(cmpConfigKeyMenuWork, unk1ac, 428);
OFFSET_ASSERT(cmpConfigKeyMenuWork, unk198, 432);
OFFSET_ASSERT(cmpConfigKeyMenuWork, unk1a0, 440);
OFFSET_ASSERT(cmpConfigKeyMenuWork, unk1a4, 444);
OFFSET_ASSERT(cmpConfigKeyMenuWork, unk1a5, 445);
OFFSET_ASSERT(cmpConfigKeyMenuWork, unk1a8, 448);

/// Size 0x8D8.
typedef struct cmpConfigSequenceWork_tag
{
    u8 unk0[20]; ///< 0x0
    s32 state; ///< 0x14
    u8 unk18[8]; ///< 0x18
    s16 rowIdList[20]; ///< 0x20
    s32 listSel; ///< 0x48
    u8 unk4c[428]; ///< 0x4C
    s32 listFirst; ///< 0x1F8
    s32 listLast; ///< 0x1FC
    u8 unk200[840]; ///< 0x200
    u8 isDone; ///< 0x548
    u8 unk549[719]; ///< 0x549
    s64 pPanelView; ///< 0x818
    u8 unk820[152]; ///< 0x820
    u8 isActive; ///< 0x8B8
    u8 unk8b9[21]; ///< 0x8B9
    u8 messageId; ///< 0x8CE
    u8 unk8cf[1]; ///< 0x8CF
    f32 timer; ///< 0x8D0
    u8 pad_8d4[4]; ///< 0x8D4
} cmpConfigSequenceWork;
SIZE_ASSERT(cmpConfigSequenceWork, 2264);
OFFSET_ASSERT(cmpConfigSequenceWork, unk0, 0);
OFFSET_ASSERT(cmpConfigSequenceWork, state, 20);
OFFSET_ASSERT(cmpConfigSequenceWork, unk18, 24);
OFFSET_ASSERT(cmpConfigSequenceWork, rowIdList, 32);
OFFSET_ASSERT(cmpConfigSequenceWork, listSel, 72);
OFFSET_ASSERT(cmpConfigSequenceWork, unk4c, 76);
OFFSET_ASSERT(cmpConfigSequenceWork, listFirst, 504);
OFFSET_ASSERT(cmpConfigSequenceWork, listLast, 508);
OFFSET_ASSERT(cmpConfigSequenceWork, unk200, 512);
OFFSET_ASSERT(cmpConfigSequenceWork, isDone, 1352);
OFFSET_ASSERT(cmpConfigSequenceWork, unk549, 1353);
OFFSET_ASSERT(cmpConfigSequenceWork, pPanelView, 2072);
OFFSET_ASSERT(cmpConfigSequenceWork, unk820, 2080);
OFFSET_ASSERT(cmpConfigSequenceWork, isActive, 2232);
OFFSET_ASSERT(cmpConfigSequenceWork, unk8b9, 2233);
OFFSET_ASSERT(cmpConfigSequenceWork, messageId, 2254);
OFFSET_ASSERT(cmpConfigSequenceWork, unk8cf, 2255);
OFFSET_ASSERT(cmpConfigSequenceWork, timer, 2256);

/// Size 0x8D0.
typedef struct cmpConfigSoundMenuState_tag
{
    s8 isActive; ///< 0x0
    u8 unk1[7]; ///< 0x1
    s64 selectedId; ///< 0x8
    s32 rowIdx; ///< 0x10
    u8 unk14[36]; ///< 0x14
    s32 entryIdx; ///< 0x38
    u8 unk3c[428]; ///< 0x3C
    s64 pTaskA; ///< 0x1E8
    s64 pTaskB; ///< 0x1F0
    u8 unk1f8[1544]; ///< 0x1F8
    s64 pMsgTask; ///< 0x800
    u8 unk808[196]; ///< 0x808
    s16 cursor; ///< 0x8CC
    u8 msgId; ///< 0x8CE
    u8 pad_8cf[1]; ///< 0x8CF
} cmpConfigSoundMenuState;
SIZE_ASSERT(cmpConfigSoundMenuState, 2256);
OFFSET_ASSERT(cmpConfigSoundMenuState, isActive, 0);
OFFSET_ASSERT(cmpConfigSoundMenuState, unk1, 1);
OFFSET_ASSERT(cmpConfigSoundMenuState, selectedId, 8);
OFFSET_ASSERT(cmpConfigSoundMenuState, rowIdx, 16);
OFFSET_ASSERT(cmpConfigSoundMenuState, unk14, 20);
OFFSET_ASSERT(cmpConfigSoundMenuState, entryIdx, 56);
OFFSET_ASSERT(cmpConfigSoundMenuState, unk3c, 60);
OFFSET_ASSERT(cmpConfigSoundMenuState, pTaskA, 488);
OFFSET_ASSERT(cmpConfigSoundMenuState, pTaskB, 496);
OFFSET_ASSERT(cmpConfigSoundMenuState, unk1f8, 504);
OFFSET_ASSERT(cmpConfigSoundMenuState, pMsgTask, 2048);
OFFSET_ASSERT(cmpConfigSoundMenuState, unk808, 2056);
OFFSET_ASSERT(cmpConfigSoundMenuState, cursor, 2252);
OFFSET_ASSERT(cmpConfigSoundMenuState, msgId, 2254);

/// Size 0x1A0.
typedef struct cmpConfigSoundMenu_tag
{
    u8 unk0[56]; ///< 0x0
    s64 callbackSet; ///< 0x38
    s64 unk40; ///< 0x40
    s64 unk48; ///< 0x48
    u8 unk50; ///< 0x50
    u8 unk51[7]; ///< 0x51
    s64 unk58; ///< 0x58
    s64 unk60; ///< 0x60
    s64 unk68; ///< 0x68
    u8 unk70; ///< 0x70
    u8 unk71[7]; ///< 0x71
    u8 unk78; ///< 0x78
    u8 unk79[71]; ///< 0x79
    cmpConfigSoundMenuState *pState; ///< 0xC0
    u8 unkc8[180]; ///< 0xC8
    s32 volMusic; ///< 0x17C
    s32 volSe; ///< 0x180
    s32 volVoice; ///< 0x184
    s32 volAmb; ///< 0x188
    s32 volMaster; ///< 0x18C
    u8 msgId; ///< 0x190
    u8 unk191[7]; ///< 0x191
    s64 pTask; ///< 0x198
} cmpConfigSoundMenu;
SIZE_ASSERT(cmpConfigSoundMenu, 416);
OFFSET_ASSERT(cmpConfigSoundMenu, unk0, 0);
OFFSET_ASSERT(cmpConfigSoundMenu, callbackSet, 56);
OFFSET_ASSERT(cmpConfigSoundMenu, unk40, 64);
OFFSET_ASSERT(cmpConfigSoundMenu, unk48, 72);
OFFSET_ASSERT(cmpConfigSoundMenu, unk50, 80);
OFFSET_ASSERT(cmpConfigSoundMenu, unk51, 81);
OFFSET_ASSERT(cmpConfigSoundMenu, unk58, 88);
OFFSET_ASSERT(cmpConfigSoundMenu, unk60, 96);
OFFSET_ASSERT(cmpConfigSoundMenu, unk68, 104);
OFFSET_ASSERT(cmpConfigSoundMenu, unk70, 112);
OFFSET_ASSERT(cmpConfigSoundMenu, unk71, 113);
OFFSET_ASSERT(cmpConfigSoundMenu, unk78, 120);
OFFSET_ASSERT(cmpConfigSoundMenu, unk79, 121);
OFFSET_ASSERT(cmpConfigSoundMenu, pState, 192);
OFFSET_ASSERT(cmpConfigSoundMenu, unkc8, 200);
OFFSET_ASSERT(cmpConfigSoundMenu, volMusic, 380);
OFFSET_ASSERT(cmpConfigSoundMenu, volSe, 384);
OFFSET_ASSERT(cmpConfigSoundMenu, volVoice, 388);
OFFSET_ASSERT(cmpConfigSoundMenu, volAmb, 392);
OFFSET_ASSERT(cmpConfigSoundMenu, volMaster, 396);
OFFSET_ASSERT(cmpConfigSoundMenu, msgId, 400);
OFFSET_ASSERT(cmpConfigSoundMenu, unk191, 401);
OFFSET_ASSERT(cmpConfigSoundMenu, pTask, 408);

/// Size 0x20.
typedef struct cmpDifficultyPanelRefs_tag
{
    s64 pVtbl; ///< 0x0
    cmpSizedAllocator *pAllocator; ///< 0x8
    s64 pRefObj; ///< 0x10
    cmpSelectListRef *pSelectList; ///< 0x18
} cmpDifficultyPanelRefs;
SIZE_ASSERT(cmpDifficultyPanelRefs, 32);
OFFSET_ASSERT(cmpDifficultyPanelRefs, pVtbl, 0);
OFFSET_ASSERT(cmpDifficultyPanelRefs, pAllocator, 8);
OFFSET_ASSERT(cmpDifficultyPanelRefs, pRefObj, 16);
OFFSET_ASSERT(cmpDifficultyPanelRefs, pSelectList, 24);

/// Size 0x308.
typedef struct cmpDifficultyWork_tag
{
    s16 flags; ///< 0x0
    u8 unk2[3]; ///< 0x2
    u8 choiceIdx; ///< 0x5
    u8 unk6[14]; ///< 0x6
    s16 level; ///< 0x14
    u8 unk16[114]; ///< 0x16
    s16 displayFlags; ///< 0x88
    u8 unk8a[2]; ///< 0x8A
    u8 active; ///< 0x8C
    u8 unk8d[3]; ///< 0x8D
    s64 posX; ///< 0x90
    s32 posY; ///< 0x98
    u8 pad_9c[4]; ///< 0x9C
    s64 ofsX; ///< 0xA0
    s64 ofsY; ///< 0xA8
    s64 dstX; ///< 0xB0
    s64 dstY; ///< 0xB8
    u8 pivotX; ///< 0xC0
    u8 unkbd[3]; ///< 0xC1
    f32 slotScale; ///< 0xC4
    s32 pivotZ; ///< 0xC8
    s32 pivotY; ///< 0xCC
    s64 cellX; ///< 0xD0
    s64 cellY; ///< 0xD8
    s64 cellW; ///< 0xE0
    s64 cellH; ///< 0xE8
    u8 slotW; ///< 0xF0
    u8 unked[3]; ///< 0xF1
    f32 slotStep; ///< 0xF4
    s32 slotH; ///< 0xF8
    s32 slotX; ///< 0xFC
    s64 slotY; ///< 0x100
    s64 listX; ///< 0x108
    s64 listY; ///< 0x110
    s64 listW; ///< 0x118
    u8 listH; ///< 0x120
    u8 unk11d[3]; ///< 0x121
    f32 itemStep; ///< 0x124
    s32 listStep; ///< 0x128
    s32 isFocused; ///< 0x12C
    u8 drawFlags; ///< 0x130
    u8 unk12d[3]; ///< 0x131
    s16 unk130; ///< 0x134
    u8 unk132[14]; ///< 0x136
    f32 details; ///< 0x144
    u8 unk148[8]; ///< 0x148
    cmpInfoPairWork infoPair; ///< 0x150
    u8 unk158[108]; ///< 0x158
    s8 isFramed; ///< 0x1C4
    u8 unk1c5_[3]; ///< 0x1C5
    u8 frameX; ///< 0x1C8
    u8 unk1c5[3]; ///< 0x1C9
    u8 pad_1cc[4]; ///< 0x1CC
    s64 frameY; ///< 0x1D0
    s32 unk1d0; ///< 0x1D8
    f32 frameOfsX; ///< 0x1DC
    f32 field_1e0; ///< 0x1E0
    u8 pad_1e4[4]; ///< 0x1E4
    s64 unk1dc; ///< 0x1E8
    u8 unk1e4[212]; ///< 0x1F0
    s8 isLabel; ///< 0x2C4
    u8 unk2c5_[3]; ///< 0x2C5
    s64 labelOfs; ///< 0x2C8
    u8 labelX; ///< 0x2D0
    u8 unk2c5[3]; ///< 0x2D1
    u8 pad_2d4[4]; ///< 0x2D4
    s64 labelY; ///< 0x2D8
    s16 styleFlags; ///< 0x2E0
    s8 styleSel; ///< 0x2E2
    u8 unk2e3_[5]; ///< 0x2E3
    s32 unk2d8; ///< 0x2E8
    u8 marginX; ///< 0x2EC
    u8 unk2dd[3]; ///< 0x2ED
    s16 unk2e0; ///< 0x2F0
    u8 unk2e2; ///< 0x2F2
    u8 unk2e3[1]; ///< 0x2F3
    u8 pad_2f4[4]; ///< 0x2F4
    s64 unk2e4; ///< 0x2F8
    s32 unk2ec; ///< 0x300
    u8 pad_304[4]; ///< 0x304
} cmpDifficultyWork;
SIZE_ASSERT(cmpDifficultyWork, 776);
OFFSET_ASSERT(cmpDifficultyWork, flags, 0);
OFFSET_ASSERT(cmpDifficultyWork, unk2, 2);
OFFSET_ASSERT(cmpDifficultyWork, choiceIdx, 5);
OFFSET_ASSERT(cmpDifficultyWork, unk6, 6);
OFFSET_ASSERT(cmpDifficultyWork, level, 20);
OFFSET_ASSERT(cmpDifficultyWork, unk16, 22);
OFFSET_ASSERT(cmpDifficultyWork, displayFlags, 136);
OFFSET_ASSERT(cmpDifficultyWork, unk8a, 138);
OFFSET_ASSERT(cmpDifficultyWork, active, 140);
OFFSET_ASSERT(cmpDifficultyWork, unk8d, 141);
OFFSET_ASSERT(cmpDifficultyWork, posX, 144);
OFFSET_ASSERT(cmpDifficultyWork, posY, 152);
OFFSET_ASSERT(cmpDifficultyWork, ofsX, 160);
OFFSET_ASSERT(cmpDifficultyWork, ofsY, 168);
OFFSET_ASSERT(cmpDifficultyWork, dstX, 176);
OFFSET_ASSERT(cmpDifficultyWork, dstY, 184);
OFFSET_ASSERT(cmpDifficultyWork, pivotX, 192);
OFFSET_ASSERT(cmpDifficultyWork, unkbd, 193);
OFFSET_ASSERT(cmpDifficultyWork, slotScale, 196);
OFFSET_ASSERT(cmpDifficultyWork, pivotZ, 200);
OFFSET_ASSERT(cmpDifficultyWork, pivotY, 204);
OFFSET_ASSERT(cmpDifficultyWork, cellX, 208);
OFFSET_ASSERT(cmpDifficultyWork, cellY, 216);
OFFSET_ASSERT(cmpDifficultyWork, cellW, 224);
OFFSET_ASSERT(cmpDifficultyWork, cellH, 232);
OFFSET_ASSERT(cmpDifficultyWork, slotW, 240);
OFFSET_ASSERT(cmpDifficultyWork, unked, 241);
OFFSET_ASSERT(cmpDifficultyWork, slotStep, 244);
OFFSET_ASSERT(cmpDifficultyWork, slotH, 248);
OFFSET_ASSERT(cmpDifficultyWork, slotX, 252);
OFFSET_ASSERT(cmpDifficultyWork, slotY, 256);
OFFSET_ASSERT(cmpDifficultyWork, listX, 264);
OFFSET_ASSERT(cmpDifficultyWork, listY, 272);
OFFSET_ASSERT(cmpDifficultyWork, listW, 280);
OFFSET_ASSERT(cmpDifficultyWork, listH, 288);
OFFSET_ASSERT(cmpDifficultyWork, unk11d, 289);
OFFSET_ASSERT(cmpDifficultyWork, itemStep, 292);
OFFSET_ASSERT(cmpDifficultyWork, listStep, 296);
OFFSET_ASSERT(cmpDifficultyWork, isFocused, 300);
OFFSET_ASSERT(cmpDifficultyWork, drawFlags, 304);
OFFSET_ASSERT(cmpDifficultyWork, unk12d, 305);
OFFSET_ASSERT(cmpDifficultyWork, unk130, 308);
OFFSET_ASSERT(cmpDifficultyWork, unk132, 310);
OFFSET_ASSERT(cmpDifficultyWork, details, 324);
OFFSET_ASSERT(cmpDifficultyWork, unk148, 328);
OFFSET_ASSERT(cmpDifficultyWork, infoPair, 336);
OFFSET_ASSERT(cmpDifficultyWork, unk158, 344);
OFFSET_ASSERT(cmpDifficultyWork, isFramed, 452);
OFFSET_ASSERT(cmpDifficultyWork, unk1c5_, 453);
OFFSET_ASSERT(cmpDifficultyWork, frameX, 456);
OFFSET_ASSERT(cmpDifficultyWork, unk1c5, 457);
OFFSET_ASSERT(cmpDifficultyWork, frameY, 464);
OFFSET_ASSERT(cmpDifficultyWork, unk1d0, 472);
OFFSET_ASSERT(cmpDifficultyWork, frameOfsX, 476);
OFFSET_ASSERT(cmpDifficultyWork, field_1e0, 480);
OFFSET_ASSERT(cmpDifficultyWork, unk1dc, 488);
OFFSET_ASSERT(cmpDifficultyWork, unk1e4, 496);
OFFSET_ASSERT(cmpDifficultyWork, isLabel, 708);
OFFSET_ASSERT(cmpDifficultyWork, unk2c5_, 709);
OFFSET_ASSERT(cmpDifficultyWork, labelOfs, 712);
OFFSET_ASSERT(cmpDifficultyWork, labelX, 720);
OFFSET_ASSERT(cmpDifficultyWork, unk2c5, 721);
OFFSET_ASSERT(cmpDifficultyWork, labelY, 728);
OFFSET_ASSERT(cmpDifficultyWork, styleFlags, 736);
OFFSET_ASSERT(cmpDifficultyWork, styleSel, 738);
OFFSET_ASSERT(cmpDifficultyWork, unk2e3_, 739);
OFFSET_ASSERT(cmpDifficultyWork, unk2d8, 744);
OFFSET_ASSERT(cmpDifficultyWork, marginX, 748);
OFFSET_ASSERT(cmpDifficultyWork, unk2dd, 749);
OFFSET_ASSERT(cmpDifficultyWork, unk2e0, 752);
OFFSET_ASSERT(cmpDifficultyWork, unk2e2, 754);
OFFSET_ASSERT(cmpDifficultyWork, unk2e3, 755);
OFFSET_ASSERT(cmpDifficultyWork, unk2e4, 760);
OFFSET_ASSERT(cmpDifficultyWork, unk2ec, 768);

/// Size 0xC.
typedef struct cmpIconWork_tag
{
    s32 posX; ///< 0x0
    s32 posY; ///< 0x4
    s32 index; ///< 0x8
} cmpIconWork;
SIZE_ASSERT(cmpIconWork, 12);
OFFSET_ASSERT(cmpIconWork, posX, 0);
OFFSET_ASSERT(cmpIconWork, posY, 4);
OFFSET_ASSERT(cmpIconWork, index, 8);

/// Size 0x20.
typedef struct cmpItemMenuItem_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pTarget; ///< 0x18
} cmpItemMenuItem;
SIZE_ASSERT(cmpItemMenuItem, 32);
OFFSET_ASSERT(cmpItemMenuItem, unk0, 0);
OFFSET_ASSERT(cmpItemMenuItem, pTarget, 24);

/// Size 0x8.
typedef struct cmpItemMenuOwner_tag
{
    cmpItemMenuItem *pItem; ///< 0x0
} cmpItemMenuOwner;
SIZE_ASSERT(cmpItemMenuOwner, 8);
OFFSET_ASSERT(cmpItemMenuOwner, pItem, 0);

/// Size 0x8.
typedef struct cmpPanelPosition_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
} cmpPanelPosition;
SIZE_ASSERT(cmpPanelPosition, 8);
OFFSET_ASSERT(cmpPanelPosition, posX, 0);
OFFSET_ASSERT(cmpPanelPosition, posY, 4);

/// Size 0xC4.
typedef struct cmpSelectItems_tag
{
    u8 unk0[192]; ///< 0x0
    s32 statusFlags; ///< 0xC0
} cmpSelectItems;
SIZE_ASSERT(cmpSelectItems, 196);
OFFSET_ASSERT(cmpSelectItems, unk0, 0);
OFFSET_ASSERT(cmpSelectItems, statusFlags, 192);

/// Size 0x11.
typedef struct cmpSelectListRef_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpSelectListRef;
SIZE_ASSERT(cmpSelectListRef, 17);
OFFSET_ASSERT(cmpSelectListRef, unk0, 0);
OFFSET_ASSERT(cmpSelectListRef, unk10, 16);

/// Size 0x18.
typedef struct cmpSizedAllocBlock_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pfnAlloc; ///< 0x10
} cmpSizedAllocBlock;
SIZE_ASSERT(cmpSizedAllocBlock, 24);
OFFSET_ASSERT(cmpSizedAllocBlock, unk0, 0);
OFFSET_ASSERT(cmpSizedAllocBlock, pfnAlloc, 16);

/// Size 0x8.
typedef struct cmpSizedAllocator_tag
{
    cmpSizedAllocBlock *pBlock; ///< 0x0
} cmpSizedAllocator;
SIZE_ASSERT(cmpSizedAllocator, 8);
OFFSET_ASSERT(cmpSizedAllocator, pBlock, 0);

/// Size 0x11.
typedef struct cmpSliderData_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpSliderData;
SIZE_ASSERT(cmpSliderData, 17);
OFFSET_ASSERT(cmpSliderData, unk0, 0);
OFFSET_ASSERT(cmpSliderData, unk10, 16);

#ifdef __cplusplus
/// Size 0x8.
class cmpStatusPanelHead_tag
{
public:
    virtual ~cmpStatusPanelHead_tag();
};
SIZE_ASSERT(cmpStatusPanelHead, 8);
#endif

/// Size 0xC8.
typedef struct cmpStatusPanel_tag
{
    u8 unk0[192]; ///< 0x0
    s64 pWork; ///< 0xC0
} cmpStatusPanel;
SIZE_ASSERT(cmpStatusPanel, 200);
OFFSET_ASSERT(cmpStatusPanel, unk0, 0);
OFFSET_ASSERT(cmpStatusPanel, pWork, 192);

/// Size 0x88.
typedef struct cmpTaskState_tag
{
    u8 unk0[128]; ///< 0x0
    u8 flags; ///< 0x80
    u8 unk81[7]; ///< 0x81
} cmpTaskState;
SIZE_ASSERT(cmpTaskState, 136);
OFFSET_ASSERT(cmpTaskState, unk0, 0);
OFFSET_ASSERT(cmpTaskState, flags, 128);
OFFSET_ASSERT(cmpTaskState, unk81, 129);

#ifdef __cplusplus
/// Size 0x8.
class gameDifficultMenu
{
public:
    virtual ~gameDifficultMenu();
    virtual s64 GetPositions();
};
SIZE_ASSERT(gameDifficultMenu, 8);
#endif

#ifdef __cplusplus
extern "C" {
#endif
s32 cmpConfigSequence(u32 *a0, u8 *a1, cmpConfigSequenceWork *a2, cmpConfigScrollKeys *a3);
s64 cmpConfigKeyMenuInit(cmpConfigKeyMenuWork *a0, s64 a1);
s64 cmpItemMenuFinalize(cmpConfigKeyMenuWork *a0);
s64 cmpItemMenuDelete(cmpConfigKeyMenuWork *a0);
s32 cmpCampStateQuery(cmpCampUi *a0, utlListCtrlWork_s *a1, s64 a3, s64 a4);
s64 cmpConfigSoundMenuInit(cmpConfigSoundMenu *a0, cmpMenuInitParam *a1);
void cmpConfigDisplayMenuUpdate(cmpConfigDisplayWork *a0, cmpConfigDisplayAllocator *a1, s64 a2);
s64 cmpDrawStatusPanel(cmpStatusPanel *a0);
void cmpApplyStatusParamsByMode(void *a0, s32 a1, s32 a2);
#ifdef __cplusplus
s64 cmpStatusPanelUpdate(cmpStatusPanelHead *a1, f32 a2);
#else
s64 cmpStatusPanelUpdate(void *a1, f32 a2);
#endif
s64 cmpStatusPanelDrawSubmit(cmpConfigKeyMenuWork *a0, u32 a1, char *a2, u32 a3);
u32 cmpStructGetFlagBit1(cmpConfigKeyMenuWork *pWork);
u32 cmpStructGetFlagBit2(cmpConfigKeyMenuWork *pWork);
s64 cmpDrawStatusPanelEntry(void *pWork0, cmpStatusPanel *pPanel);
s64 cmpSliderMenuInit(cmpCampUi *a0);
u32 *cmpRefArraySet(u32 **a1, s64 *a2);
s64 cmpTaskEventHandle(cmpTaskState *a1, fldTaskEvent *a2, s64 a3);
void cmpAutoSaveTaskHandle(cmpAutoSaveTask *a1, s32 *a2, s64 a3);
void cmpConfigSoundVolumeSave(void);
s64 cmpCallMemberPtr(s64 a0, char **a1, void *a2);
s64 cmpIconDraw(cmpDetailPageAltWork *a0, cmpIconWork *a1);
s64 cmpListPageDrawRows(cmpDetailPageWork *a0, s32 *a1);
void cmpListPageUpdateRows(s64 a0, cmpPanelPosition *a1, char a2);
void cmpNoOp(void);
u32 *cmpDifficultySelectMenuCreate(cmpDifficultyPanelRefs *a0, s32 a1);
s64 cmpDifficultMenuStart(gfdTask *a1);
s64 cmpDifficultySelectTaskUpdate(gfdTask *a1);
void **cmpMesTaskFree(gfdTask *a0);
s64 fclScript_CALL_DIFFICULT_SET(void);
void cmpConfigKeyMenuUpdate(cmpDifficultyWork *a0, u8 a1);
extern u32 cmpPanelTextIdTable[10] HIDDEN;
extern s64 cmpItemVtblInfo[2];
extern f32 cmpQuadVertexUv[8] HIDDEN;
extern f32 cmpMiscQuadUvB[8] HIDDEN;
extern const char *cmpDifficultySpriteName;
extern s64(*cmpConfigSoundEventHandler)(s64, char **, void *) HIDDEN;
extern void(*cmpConfigSoundCancelCallback)(void) HIDDEN;
extern void(*cmpConfigCallback)(void) HIDDEN;
extern void(*cmpAutoSaveCallback)(void) HIDDEN;
#ifdef __cplusplus
}
#endif
