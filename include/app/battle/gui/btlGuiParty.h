#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/camera/btlCamera.h"

/// Size 0x20.
typedef struct btlGuiGaugeSpriteEntry_tag
{
    s64 pos; ///< 0x0
    s64 uv; ///< 0x8
    s64 color; ///< 0x10
    s64 texId; ///< 0x18
} btlGuiGaugeSpriteEntry;
SIZE_ASSERT(btlGuiGaugeSpriteEntry, 32);
OFFSET_ASSERT(btlGuiGaugeSpriteEntry, pos, 0);
OFFSET_ASSERT(btlGuiGaugeSpriteEntry, uv, 8);
OFFSET_ASSERT(btlGuiGaugeSpriteEntry, color, 16);
OFFSET_ASSERT(btlGuiGaugeSpriteEntry, texId, 24);

/// Size 0xD30.
typedef struct btlGuiPartyMemberPanel_tag
{
    u8 unk0[9]; ///< 0x0
    s8 isEnabled; ///< 0x9
    u8 unka[14]; ///< 0xA
    f32 offsetX; ///< 0x18
    f32 offsetY; ///< 0x1C
    u8 unk20[8]; ///< 0x20
    f32 scale; ///< 0x28
    u8 unk2c[12]; ///< 0x2C
    u8 isVisible; ///< 0x38
    u8 unk39[11]; ///< 0x39
    f32 baseX; ///< 0x44
    f32 baseY; ///< 0x48
    u8 unk4c[60]; ///< 0x4C
    s64 pSprite; ///< 0x88
    u8 unk90[49]; ///< 0x90
    u8 isSlotA; ///< 0xC1
    u8 isSlotB; ///< 0xC2
    u8 unkc3[782]; ///< 0xC3
    u8 isSlotC; ///< 0x3D1
    u8 isSlotD; ///< 0x3D2
    u8 unk3d3[782]; ///< 0x3D3
    u8 isSlotE; ///< 0x6E1
    u8 isSlotF; ///< 0x6E2
    u8 unk6e3[782]; ///< 0x6E3
    u8 isSlotG; ///< 0x9F1
    u8 isSlotH; ///< 0x9F2
    u8 unk9f3[821]; ///< 0x9F3
    s64 pGaugeList; ///< 0xD28
} btlGuiPartyMemberPanel;
SIZE_ASSERT(btlGuiPartyMemberPanel, 3376);
OFFSET_ASSERT(btlGuiPartyMemberPanel, unk0, 0);
OFFSET_ASSERT(btlGuiPartyMemberPanel, isEnabled, 9);
OFFSET_ASSERT(btlGuiPartyMemberPanel, unka, 10);
OFFSET_ASSERT(btlGuiPartyMemberPanel, offsetX, 24);
OFFSET_ASSERT(btlGuiPartyMemberPanel, offsetY, 28);
OFFSET_ASSERT(btlGuiPartyMemberPanel, unk20, 32);
OFFSET_ASSERT(btlGuiPartyMemberPanel, scale, 40);
OFFSET_ASSERT(btlGuiPartyMemberPanel, unk2c, 44);
OFFSET_ASSERT(btlGuiPartyMemberPanel, isVisible, 56);
OFFSET_ASSERT(btlGuiPartyMemberPanel, unk39, 57);
OFFSET_ASSERT(btlGuiPartyMemberPanel, baseX, 68);
OFFSET_ASSERT(btlGuiPartyMemberPanel, baseY, 72);
OFFSET_ASSERT(btlGuiPartyMemberPanel, unk4c, 76);
OFFSET_ASSERT(btlGuiPartyMemberPanel, pSprite, 136);
OFFSET_ASSERT(btlGuiPartyMemberPanel, unk90, 144);
OFFSET_ASSERT(btlGuiPartyMemberPanel, isSlotA, 193);
OFFSET_ASSERT(btlGuiPartyMemberPanel, isSlotB, 194);
OFFSET_ASSERT(btlGuiPartyMemberPanel, unkc3, 195);
OFFSET_ASSERT(btlGuiPartyMemberPanel, isSlotC, 977);
OFFSET_ASSERT(btlGuiPartyMemberPanel, isSlotD, 978);
OFFSET_ASSERT(btlGuiPartyMemberPanel, unk3d3, 979);
OFFSET_ASSERT(btlGuiPartyMemberPanel, isSlotE, 1761);
OFFSET_ASSERT(btlGuiPartyMemberPanel, isSlotF, 1762);
OFFSET_ASSERT(btlGuiPartyMemberPanel, unk6e3, 1763);
OFFSET_ASSERT(btlGuiPartyMemberPanel, isSlotG, 2545);
OFFSET_ASSERT(btlGuiPartyMemberPanel, isSlotH, 2546);
OFFSET_ASSERT(btlGuiPartyMemberPanel, unk9f3, 2547);
OFFSET_ASSERT(btlGuiPartyMemberPanel, pGaugeList, 3368);

/// Size 0xDB8.
typedef struct btlGuiPartyPanelState_tag
{
    s32 timerOffset; ///< 0x0
    u8 unk4[4]; ///< 0x4
    u8 unk8; ///< 0x8
    u8 isActive; ///< 0x9
    u8 unka[2]; ///< 0xA
    s32 slotIndex; ///< 0xC
    f32 unk10; ///< 0x10
    f32 unk14; ///< 0x14
    f32 posX; ///< 0x18
    f32 posY; ///< 0x1C
    f32 unk20; ///< 0x20
    f32 unk24; ///< 0x24
    f32 unk28; ///< 0x28
    f32 alpha; ///< 0x2C
    f32 unk30; ///< 0x30
    f32 unk34; ///< 0x34
    u8 unk38; ///< 0x38
    u8 unk39; ///< 0x39
    u8 unk3a[1]; ///< 0x3A
    u8 unk3b; ///< 0x3B
    u8 isVisible; ///< 0x3C
    u8 unk3d[3]; ///< 0x3D
    s32 partyIndex; ///< 0x40
    f32 baseX; ///< 0x44
    f32 baseY; ///< 0x48
    u8 unk4c[32]; ///< 0x4C
    f32 moveX; ///< 0x6C
    f32 moveY; ///< 0x70
    u8 unk74[20]; ///< 0x74
    s64 pSprite; ///< 0x88
    u8 unk90[8]; ///< 0x90
    s64 unk98; ///< 0x98
    s64 unka0; ///< 0xA0
    u8 unka8[13]; ///< 0xA8
    u8 unkb5; ///< 0xB5
    u8 unkb6; ///< 0xB6
    u8 unkb7[10]; ///< 0xB7
    u8 isSlotA; ///< 0xC1
    u8 isSlotB; ///< 0xC2
    u8 unkc3[749]; ///< 0xC3
    s64 unk3b0; ///< 0x3B0
    u8 unk3b8[13]; ///< 0x3B8
    u8 unk3c5; ///< 0x3C5
    u8 unk3c6; ///< 0x3C6
    u8 unk3c7[10]; ///< 0x3C7
    u8 isSlotC; ///< 0x3D1
    u8 isSlotD; ///< 0x3D2
    u8 unk3d3[749]; ///< 0x3D3
    s64 unk6c0; ///< 0x6C0
    u8 unk6c8[13]; ///< 0x6C8
    u8 unk6d5; ///< 0x6D5
    u8 unk6d6; ///< 0x6D6
    u8 unk6d7[10]; ///< 0x6D7
    u8 isSlotE; ///< 0x6E1
    u8 isSlotF; ///< 0x6E2
    u8 unk6e3[749]; ///< 0x6E3
    s64 unk9d0; ///< 0x9D0
    u8 unk9d8[13]; ///< 0x9D8
    u8 unk9e5; ///< 0x9E5
    u8 unk9e6; ///< 0x9E6
    u8 unk9e7[10]; ///< 0x9E7
    u8 isSlotG; ///< 0x9F1
    u8 isSlotH; ///< 0x9F2
    u8 unk9f3[761]; ///< 0x9F3
    s32 unkcec; ///< 0xCEC
    u8 unkcf0[12]; ///< 0xCF0
    s32 unkcfc; ///< 0xCFC
    u8 unkd00[12]; ///< 0xD00
    s32 unkd0c; ///< 0xD0C
    u8 unkd10[12]; ///< 0xD10
    s32 unkd1c; ///< 0xD1C
    s32 unkd20; ///< 0xD20
    u8 unkd24[4]; ///< 0xD24
    s64 unkd28; ///< 0xD28
    f32 unkd30; ///< 0xD30
    f32 unkd34; ///< 0xD34
    u8 unkd38[4]; ///< 0xD38
    f32 unkd3c; ///< 0xD3C
    s32 unkd40; ///< 0xD40
    u8 unkd44; ///< 0xD44
    u8 unkd45[3]; ///< 0xD45
    f32 unkd48; ///< 0xD48
    f32 unkd4c; ///< 0xD4C
    f32 unkd50; ///< 0xD50
    f32 unkd54; ///< 0xD54
    f32 unkd58; ///< 0xD58
    f32 unkd5c; ///< 0xD5C
    f32 unkd60; ///< 0xD60
    f32 unkd64; ///< 0xD64
    f32 unkd68; ///< 0xD68
    f32 unkd6c; ///< 0xD6C
    f32 unkd70; ///< 0xD70
    f32 unkd74; ///< 0xD74
    f32 unkd78; ///< 0xD78
    f32 unkd7c; ///< 0xD7C
    f32 unkd80; ///< 0xD80
    f32 unkd84; ///< 0xD84
    f32 unkd88; ///< 0xD88
    f32 unkd8c; ///< 0xD8C
    f32 unkd90; ///< 0xD90
    f32 unkd94; ///< 0xD94
    f32 unkd98; ///< 0xD98
    f32 unkd9c; ///< 0xD9C
    f32 unkda0; ///< 0xDA0
    f32 unkda4; ///< 0xDA4
    f32 unkda8; ///< 0xDA8
    u8 unkdac; ///< 0xDAC
    u8 isEmpty; ///< 0xDAD
    u8 unkdae; ///< 0xDAE
    u8 unkdaf; ///< 0xDAF
    u8 unkdb0; ///< 0xDB0
    u8 pad_db1[7]; ///< 0xDB1
} btlGuiPartyPanelState;
SIZE_ASSERT(btlGuiPartyPanelState, 3512);
OFFSET_ASSERT(btlGuiPartyPanelState, timerOffset, 0);
OFFSET_ASSERT(btlGuiPartyPanelState, unk4, 4);
OFFSET_ASSERT(btlGuiPartyPanelState, unk8, 8);
OFFSET_ASSERT(btlGuiPartyPanelState, isActive, 9);
OFFSET_ASSERT(btlGuiPartyPanelState, unka, 10);
OFFSET_ASSERT(btlGuiPartyPanelState, slotIndex, 12);
OFFSET_ASSERT(btlGuiPartyPanelState, unk10, 16);
OFFSET_ASSERT(btlGuiPartyPanelState, unk14, 20);
OFFSET_ASSERT(btlGuiPartyPanelState, posX, 24);
OFFSET_ASSERT(btlGuiPartyPanelState, posY, 28);
OFFSET_ASSERT(btlGuiPartyPanelState, unk20, 32);
OFFSET_ASSERT(btlGuiPartyPanelState, unk24, 36);
OFFSET_ASSERT(btlGuiPartyPanelState, unk28, 40);
OFFSET_ASSERT(btlGuiPartyPanelState, alpha, 44);
OFFSET_ASSERT(btlGuiPartyPanelState, unk30, 48);
OFFSET_ASSERT(btlGuiPartyPanelState, unk34, 52);
OFFSET_ASSERT(btlGuiPartyPanelState, unk38, 56);
OFFSET_ASSERT(btlGuiPartyPanelState, unk39, 57);
OFFSET_ASSERT(btlGuiPartyPanelState, unk3a, 58);
OFFSET_ASSERT(btlGuiPartyPanelState, unk3b, 59);
OFFSET_ASSERT(btlGuiPartyPanelState, isVisible, 60);
OFFSET_ASSERT(btlGuiPartyPanelState, unk3d, 61);
OFFSET_ASSERT(btlGuiPartyPanelState, partyIndex, 64);
OFFSET_ASSERT(btlGuiPartyPanelState, baseX, 68);
OFFSET_ASSERT(btlGuiPartyPanelState, baseY, 72);
OFFSET_ASSERT(btlGuiPartyPanelState, unk4c, 76);
OFFSET_ASSERT(btlGuiPartyPanelState, moveX, 108);
OFFSET_ASSERT(btlGuiPartyPanelState, moveY, 112);
OFFSET_ASSERT(btlGuiPartyPanelState, unk74, 116);
OFFSET_ASSERT(btlGuiPartyPanelState, pSprite, 136);
OFFSET_ASSERT(btlGuiPartyPanelState, unk90, 144);
OFFSET_ASSERT(btlGuiPartyPanelState, unk98, 152);
OFFSET_ASSERT(btlGuiPartyPanelState, unka0, 160);
OFFSET_ASSERT(btlGuiPartyPanelState, unka8, 168);
OFFSET_ASSERT(btlGuiPartyPanelState, unkb5, 181);
OFFSET_ASSERT(btlGuiPartyPanelState, unkb6, 182);
OFFSET_ASSERT(btlGuiPartyPanelState, unkb7, 183);
OFFSET_ASSERT(btlGuiPartyPanelState, isSlotA, 193);
OFFSET_ASSERT(btlGuiPartyPanelState, isSlotB, 194);
OFFSET_ASSERT(btlGuiPartyPanelState, unkc3, 195);
OFFSET_ASSERT(btlGuiPartyPanelState, unk3b0, 944);
OFFSET_ASSERT(btlGuiPartyPanelState, unk3b8, 952);
OFFSET_ASSERT(btlGuiPartyPanelState, unk3c5, 965);
OFFSET_ASSERT(btlGuiPartyPanelState, unk3c6, 966);
OFFSET_ASSERT(btlGuiPartyPanelState, unk3c7, 967);
OFFSET_ASSERT(btlGuiPartyPanelState, isSlotC, 977);
OFFSET_ASSERT(btlGuiPartyPanelState, isSlotD, 978);
OFFSET_ASSERT(btlGuiPartyPanelState, unk3d3, 979);
OFFSET_ASSERT(btlGuiPartyPanelState, unk6c0, 1728);
OFFSET_ASSERT(btlGuiPartyPanelState, unk6c8, 1736);
OFFSET_ASSERT(btlGuiPartyPanelState, unk6d5, 1749);
OFFSET_ASSERT(btlGuiPartyPanelState, unk6d6, 1750);
OFFSET_ASSERT(btlGuiPartyPanelState, unk6d7, 1751);
OFFSET_ASSERT(btlGuiPartyPanelState, isSlotE, 1761);
OFFSET_ASSERT(btlGuiPartyPanelState, isSlotF, 1762);
OFFSET_ASSERT(btlGuiPartyPanelState, unk6e3, 1763);
OFFSET_ASSERT(btlGuiPartyPanelState, unk9d0, 2512);
OFFSET_ASSERT(btlGuiPartyPanelState, unk9d8, 2520);
OFFSET_ASSERT(btlGuiPartyPanelState, unk9e5, 2533);
OFFSET_ASSERT(btlGuiPartyPanelState, unk9e6, 2534);
OFFSET_ASSERT(btlGuiPartyPanelState, unk9e7, 2535);
OFFSET_ASSERT(btlGuiPartyPanelState, isSlotG, 2545);
OFFSET_ASSERT(btlGuiPartyPanelState, isSlotH, 2546);
OFFSET_ASSERT(btlGuiPartyPanelState, unk9f3, 2547);
OFFSET_ASSERT(btlGuiPartyPanelState, unkcec, 3308);
OFFSET_ASSERT(btlGuiPartyPanelState, unkcf0, 3312);
OFFSET_ASSERT(btlGuiPartyPanelState, unkcfc, 3324);
OFFSET_ASSERT(btlGuiPartyPanelState, unkd00, 3328);
OFFSET_ASSERT(btlGuiPartyPanelState, unkd0c, 3340);
OFFSET_ASSERT(btlGuiPartyPanelState, unkd10, 3344);
OFFSET_ASSERT(btlGuiPartyPanelState, unkd1c, 3356);
OFFSET_ASSERT(btlGuiPartyPanelState, unkd20, 3360);
OFFSET_ASSERT(btlGuiPartyPanelState, unkd24, 3364);
OFFSET_ASSERT(btlGuiPartyPanelState, unkd28, 3368);
OFFSET_ASSERT(btlGuiPartyPanelState, unkd30, 3376);
OFFSET_ASSERT(btlGuiPartyPanelState, unkd34, 3380);
OFFSET_ASSERT(btlGuiPartyPanelState, unkd38, 3384);
OFFSET_ASSERT(btlGuiPartyPanelState, unkd3c, 3388);
OFFSET_ASSERT(btlGuiPartyPanelState, unkd40, 3392);
OFFSET_ASSERT(btlGuiPartyPanelState, unkd44, 3396);
OFFSET_ASSERT(btlGuiPartyPanelState, unkd45, 3397);
OFFSET_ASSERT(btlGuiPartyPanelState, unkd48, 3400);
OFFSET_ASSERT(btlGuiPartyPanelState, unkd4c, 3404);
OFFSET_ASSERT(btlGuiPartyPanelState, unkd50, 3408);
OFFSET_ASSERT(btlGuiPartyPanelState, unkd54, 3412);
OFFSET_ASSERT(btlGuiPartyPanelState, unkd58, 3416);
OFFSET_ASSERT(btlGuiPartyPanelState, unkd5c, 3420);
OFFSET_ASSERT(btlGuiPartyPanelState, unkd60, 3424);
OFFSET_ASSERT(btlGuiPartyPanelState, unkd64, 3428);
OFFSET_ASSERT(btlGuiPartyPanelState, unkd68, 3432);
OFFSET_ASSERT(btlGuiPartyPanelState, unkd6c, 3436);
OFFSET_ASSERT(btlGuiPartyPanelState, unkd70, 3440);
OFFSET_ASSERT(btlGuiPartyPanelState, unkd74, 3444);
OFFSET_ASSERT(btlGuiPartyPanelState, unkd78, 3448);
OFFSET_ASSERT(btlGuiPartyPanelState, unkd7c, 3452);
OFFSET_ASSERT(btlGuiPartyPanelState, unkd80, 3456);
OFFSET_ASSERT(btlGuiPartyPanelState, unkd84, 3460);
OFFSET_ASSERT(btlGuiPartyPanelState, unkd88, 3464);
OFFSET_ASSERT(btlGuiPartyPanelState, unkd8c, 3468);
OFFSET_ASSERT(btlGuiPartyPanelState, unkd90, 3472);
OFFSET_ASSERT(btlGuiPartyPanelState, unkd94, 3476);
OFFSET_ASSERT(btlGuiPartyPanelState, unkd98, 3480);
OFFSET_ASSERT(btlGuiPartyPanelState, unkd9c, 3484);
OFFSET_ASSERT(btlGuiPartyPanelState, unkda0, 3488);
OFFSET_ASSERT(btlGuiPartyPanelState, unkda4, 3492);
OFFSET_ASSERT(btlGuiPartyPanelState, unkda8, 3496);
OFFSET_ASSERT(btlGuiPartyPanelState, unkdac, 3500);
OFFSET_ASSERT(btlGuiPartyPanelState, isEmpty, 3501);
OFFSET_ASSERT(btlGuiPartyPanelState, unkdae, 3502);
OFFSET_ASSERT(btlGuiPartyPanelState, unkdaf, 3503);
OFFSET_ASSERT(btlGuiPartyPanelState, unkdb0, 3504);

/// Size 0xDB8.
typedef struct btlGuiPartyPanel_tag
{
    s32 state; ///< 0x0
    u8 unk4[4]; ///< 0x4
    u8 isEnabled; ///< 0x8
    u8 isBusy; ///< 0x9
    u8 unka[2]; ///< 0xA
    s32 index; ///< 0xC
    f32 posX; ///< 0x10
    f32 posY; ///< 0x14
    f32 offsetX; ///< 0x18
    f32 offsetY; ///< 0x1C
    f32 frameTime; ///< 0x20
    f32 distance; ///< 0x24
    f32 timer; ///< 0x28
    f32 elapsed; ///< 0x2C
    f32 waitTime; ///< 0x30
    f32 moveSpd; ///< 0x34
    u8 unk38[1]; ///< 0x38
    u8 isShown; ///< 0x39
    u8 unk3a[1]; ///< 0x3A
    u8 isDone; ///< 0x3B
    u8 isFocused; ///< 0x3C
    u8 unk3d[3]; ///< 0x3D
    s32 step; ///< 0x40
    f32 baseX; ///< 0x44
    f32 baseY; ///< 0x48
    u8 unk4c[60]; ///< 0x4C
    s64 pSprite; ///< 0x88
    u8 unk90[8]; ///< 0x90
    s64 pRect; ///< 0x98
    s64 pUnit; ///< 0xA0
    u8 unka8[13]; ///< 0xA8
    u8 isPaused; ///< 0xB5
    u8 isStopped; ///< 0xB6
    u8 unkb7[10]; ///< 0xB7
    u8 isFront; ///< 0xC1
    u8 isBack; ///< 0xC2
    u8 unkc3[749]; ///< 0xC3
    s64 pTarget; ///< 0x3B0
    u8 unk3b8[13]; ///< 0x3B8
    u8 isAct; ///< 0x3C5
    u8 isMove; ///< 0x3C6
    u8 unk3c7[10]; ///< 0x3C7
    u8 isSkip; ///< 0x3D1
    u8 isFast; ///< 0x3D2
    u8 unk3d3[749]; ///< 0x3D3
    s64 pActor; ///< 0x6C0
    u8 unk6c8[13]; ///< 0x6C8
    u8 isCut; ///< 0x6D5
    u8 isFade; ///< 0x6D6
    u8 unk6d7[10]; ///< 0x6D7
    u8 isMark; ///< 0x6E1
    u8 isTrap; ///< 0x6E2
    u8 unk6e3[749]; ///< 0x6E3
    s64 pPartner; ///< 0x9D0
    u8 unk9d8[13]; ///< 0x9D8
    u8 isHit; ///< 0x9E5
    u8 isMiss; ///< 0x9E6
    u8 unk9e7[10]; ///< 0x9E7
    u8 isSpin; ///< 0x9F1
    u8 isBlink; ///< 0x9F2
    u8 unk9f3[761]; ///< 0x9F3
    s32 slotVal; ///< 0xCEC
    u8 unkcf0[12]; ///< 0xCF0
    s32 slotLast; ///< 0xCFC
    u8 unkd00[12]; ///< 0xD00
    s32 slotNext; ///< 0xD0C
    u8 unkd10[12]; ///< 0xD10
    s32 slotCur; ///< 0xD1C
    u8 unkd20[16]; ///< 0xD20
    _C3AD596546F8B2B617B3DDAC6587CCD2 blendVal; ///< 0xD30
    _C3AD596546F8B2B617B3DDAC6587CCD2 easeVal; ///< 0xD34
    _4E71D63C2E7C212AB9418F9925A6CB5A posPair; ///< 0xD38
    s32 phase; ///< 0xD40
    u8 isVisible; ///< 0xD44
    u8 unkd45[3]; ///< 0xD45
    f32 scroll; ///< 0xD48
    f32 curX; ///< 0xD4C
    f32 curY; ///< 0xD50
    f32 curZ; ///< 0xD54
    f32 curW; ///< 0xD58
    f32 curR; ///< 0xD5C
    f32 curG; ///< 0xD60
    f32 curB; ///< 0xD64
    f32 curA; ///< 0xD68
    f32 startX; ///< 0xD6C
    f32 startY; ///< 0xD70
    f32 startZ; ///< 0xD74
    f32 startW; ///< 0xD78
    f32 startR; ///< 0xD7C
    f32 startG; ///< 0xD80
    f32 startB; ///< 0xD84
    f32 startA; ///< 0xD88
    f32 endX; ///< 0xD8C
    f32 endY; ///< 0xD90
    f32 endZ; ///< 0xD94
    f32 endW; ///< 0xD98
    f32 endR; ///< 0xD9C
    f32 endG; ///< 0xDA0
    f32 endB; ///< 0xDA4
    f32 endA; ///< 0xDA8
    u8 isOpen; ///< 0xDAC
    u8 isSet; ///< 0xDAD
    u8 isLit; ///< 0xDAE
    u8 isGlow; ///< 0xDAF
    u8 isFading; ///< 0xDB0
    u8 unkdb1[7]; ///< 0xDB1
} btlGuiPartyPanel;
SIZE_ASSERT(btlGuiPartyPanel, 3512);
OFFSET_ASSERT(btlGuiPartyPanel, state, 0);
OFFSET_ASSERT(btlGuiPartyPanel, unk4, 4);
OFFSET_ASSERT(btlGuiPartyPanel, isEnabled, 8);
OFFSET_ASSERT(btlGuiPartyPanel, isBusy, 9);
OFFSET_ASSERT(btlGuiPartyPanel, unka, 10);
OFFSET_ASSERT(btlGuiPartyPanel, index, 12);
OFFSET_ASSERT(btlGuiPartyPanel, posX, 16);
OFFSET_ASSERT(btlGuiPartyPanel, posY, 20);
OFFSET_ASSERT(btlGuiPartyPanel, offsetX, 24);
OFFSET_ASSERT(btlGuiPartyPanel, offsetY, 28);
OFFSET_ASSERT(btlGuiPartyPanel, frameTime, 32);
OFFSET_ASSERT(btlGuiPartyPanel, distance, 36);
OFFSET_ASSERT(btlGuiPartyPanel, timer, 40);
OFFSET_ASSERT(btlGuiPartyPanel, elapsed, 44);
OFFSET_ASSERT(btlGuiPartyPanel, waitTime, 48);
OFFSET_ASSERT(btlGuiPartyPanel, moveSpd, 52);
OFFSET_ASSERT(btlGuiPartyPanel, unk38, 56);
OFFSET_ASSERT(btlGuiPartyPanel, isShown, 57);
OFFSET_ASSERT(btlGuiPartyPanel, unk3a, 58);
OFFSET_ASSERT(btlGuiPartyPanel, isDone, 59);
OFFSET_ASSERT(btlGuiPartyPanel, isFocused, 60);
OFFSET_ASSERT(btlGuiPartyPanel, unk3d, 61);
OFFSET_ASSERT(btlGuiPartyPanel, step, 64);
OFFSET_ASSERT(btlGuiPartyPanel, baseX, 68);
OFFSET_ASSERT(btlGuiPartyPanel, baseY, 72);
OFFSET_ASSERT(btlGuiPartyPanel, unk4c, 76);
OFFSET_ASSERT(btlGuiPartyPanel, pSprite, 136);
OFFSET_ASSERT(btlGuiPartyPanel, unk90, 144);
OFFSET_ASSERT(btlGuiPartyPanel, pRect, 152);
OFFSET_ASSERT(btlGuiPartyPanel, pUnit, 160);
OFFSET_ASSERT(btlGuiPartyPanel, unka8, 168);
OFFSET_ASSERT(btlGuiPartyPanel, isPaused, 181);
OFFSET_ASSERT(btlGuiPartyPanel, isStopped, 182);
OFFSET_ASSERT(btlGuiPartyPanel, unkb7, 183);
OFFSET_ASSERT(btlGuiPartyPanel, isFront, 193);
OFFSET_ASSERT(btlGuiPartyPanel, isBack, 194);
OFFSET_ASSERT(btlGuiPartyPanel, unkc3, 195);
OFFSET_ASSERT(btlGuiPartyPanel, pTarget, 944);
OFFSET_ASSERT(btlGuiPartyPanel, unk3b8, 952);
OFFSET_ASSERT(btlGuiPartyPanel, isAct, 965);
OFFSET_ASSERT(btlGuiPartyPanel, isMove, 966);
OFFSET_ASSERT(btlGuiPartyPanel, unk3c7, 967);
OFFSET_ASSERT(btlGuiPartyPanel, isSkip, 977);
OFFSET_ASSERT(btlGuiPartyPanel, isFast, 978);
OFFSET_ASSERT(btlGuiPartyPanel, unk3d3, 979);
OFFSET_ASSERT(btlGuiPartyPanel, pActor, 1728);
OFFSET_ASSERT(btlGuiPartyPanel, unk6c8, 1736);
OFFSET_ASSERT(btlGuiPartyPanel, isCut, 1749);
OFFSET_ASSERT(btlGuiPartyPanel, isFade, 1750);
OFFSET_ASSERT(btlGuiPartyPanel, unk6d7, 1751);
OFFSET_ASSERT(btlGuiPartyPanel, isMark, 1761);
OFFSET_ASSERT(btlGuiPartyPanel, isTrap, 1762);
OFFSET_ASSERT(btlGuiPartyPanel, unk6e3, 1763);
OFFSET_ASSERT(btlGuiPartyPanel, pPartner, 2512);
OFFSET_ASSERT(btlGuiPartyPanel, unk9d8, 2520);
OFFSET_ASSERT(btlGuiPartyPanel, isHit, 2533);
OFFSET_ASSERT(btlGuiPartyPanel, isMiss, 2534);
OFFSET_ASSERT(btlGuiPartyPanel, unk9e7, 2535);
OFFSET_ASSERT(btlGuiPartyPanel, isSpin, 2545);
OFFSET_ASSERT(btlGuiPartyPanel, isBlink, 2546);
OFFSET_ASSERT(btlGuiPartyPanel, unk9f3, 2547);
OFFSET_ASSERT(btlGuiPartyPanel, slotVal, 3308);
OFFSET_ASSERT(btlGuiPartyPanel, unkcf0, 3312);
OFFSET_ASSERT(btlGuiPartyPanel, slotLast, 3324);
OFFSET_ASSERT(btlGuiPartyPanel, unkd00, 3328);
OFFSET_ASSERT(btlGuiPartyPanel, slotNext, 3340);
OFFSET_ASSERT(btlGuiPartyPanel, unkd10, 3344);
OFFSET_ASSERT(btlGuiPartyPanel, slotCur, 3356);
OFFSET_ASSERT(btlGuiPartyPanel, unkd20, 3360);
OFFSET_ASSERT(btlGuiPartyPanel, blendVal, 3376);
OFFSET_ASSERT(btlGuiPartyPanel, easeVal, 3380);
OFFSET_ASSERT(btlGuiPartyPanel, posPair, 3384);
OFFSET_ASSERT(btlGuiPartyPanel, phase, 3392);
OFFSET_ASSERT(btlGuiPartyPanel, isVisible, 3396);
OFFSET_ASSERT(btlGuiPartyPanel, unkd45, 3397);
OFFSET_ASSERT(btlGuiPartyPanel, scroll, 3400);
OFFSET_ASSERT(btlGuiPartyPanel, curX, 3404);
OFFSET_ASSERT(btlGuiPartyPanel, curY, 3408);
OFFSET_ASSERT(btlGuiPartyPanel, curZ, 3412);
OFFSET_ASSERT(btlGuiPartyPanel, curW, 3416);
OFFSET_ASSERT(btlGuiPartyPanel, curR, 3420);
OFFSET_ASSERT(btlGuiPartyPanel, curG, 3424);
OFFSET_ASSERT(btlGuiPartyPanel, curB, 3428);
OFFSET_ASSERT(btlGuiPartyPanel, curA, 3432);
OFFSET_ASSERT(btlGuiPartyPanel, startX, 3436);
OFFSET_ASSERT(btlGuiPartyPanel, startY, 3440);
OFFSET_ASSERT(btlGuiPartyPanel, startZ, 3444);
OFFSET_ASSERT(btlGuiPartyPanel, startW, 3448);
OFFSET_ASSERT(btlGuiPartyPanel, startR, 3452);
OFFSET_ASSERT(btlGuiPartyPanel, startG, 3456);
OFFSET_ASSERT(btlGuiPartyPanel, startB, 3460);
OFFSET_ASSERT(btlGuiPartyPanel, startA, 3464);
OFFSET_ASSERT(btlGuiPartyPanel, endX, 3468);
OFFSET_ASSERT(btlGuiPartyPanel, endY, 3472);
OFFSET_ASSERT(btlGuiPartyPanel, endZ, 3476);
OFFSET_ASSERT(btlGuiPartyPanel, endW, 3480);
OFFSET_ASSERT(btlGuiPartyPanel, endR, 3484);
OFFSET_ASSERT(btlGuiPartyPanel, endG, 3488);
OFFSET_ASSERT(btlGuiPartyPanel, endB, 3492);
OFFSET_ASSERT(btlGuiPartyPanel, endA, 3496);
OFFSET_ASSERT(btlGuiPartyPanel, isOpen, 3500);
OFFSET_ASSERT(btlGuiPartyPanel, isSet, 3501);
OFFSET_ASSERT(btlGuiPartyPanel, isLit, 3502);
OFFSET_ASSERT(btlGuiPartyPanel, isGlow, 3503);
OFFSET_ASSERT(btlGuiPartyPanel, isFading, 3504);
OFFSET_ASSERT(btlGuiPartyPanel, unkdb1, 3505);

/// Size 0x10.
typedef struct datCharaGaugeState_tag
{
    u8 unk0[9]; ///< 0x0
    u8 enabled; ///< 0x9
    u8 unka[2]; ///< 0xA
    f32 spValue; ///< 0xC
} datCharaGaugeState;
SIZE_ASSERT(datCharaGaugeState, 16);
OFFSET_ASSERT(datCharaGaugeState, unk0, 0);
OFFSET_ASSERT(datCharaGaugeState, enabled, 9);
OFFSET_ASSERT(datCharaGaugeState, unka, 10);
OFFSET_ASSERT(datCharaGaugeState, spValue, 12);

/// Size 0x20.
typedef struct fldHitTarget_tag
{
    s64 pHead; ///< 0x0
    s64 pPrev; ///< 0x8
    s64 pNext; ///< 0x10
    s64 pTail; ///< 0x18
} fldHitTarget;
SIZE_ASSERT(fldHitTarget, 32);
OFFSET_ASSERT(fldHitTarget, pHead, 0);
OFFSET_ASSERT(fldHitTarget, pPrev, 8);
OFFSET_ASSERT(fldHitTarget, pNext, 16);
OFFSET_ASSERT(fldHitTarget, pTail, 24);

/// Size 0x30.
typedef struct fldLayoutEntry_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
} fldLayoutEntry;
SIZE_ASSERT(fldLayoutEntry, 48);
OFFSET_ASSERT(fldLayoutEntry, unk0, 0);
OFFSET_ASSERT(fldLayoutEntry, unk8, 8);
OFFSET_ASSERT(fldLayoutEntry, unk10, 16);
OFFSET_ASSERT(fldLayoutEntry, unk18, 24);
OFFSET_ASSERT(fldLayoutEntry, unk20, 32);
OFFSET_ASSERT(fldLayoutEntry, unk28, 40);

/// Size 0x28.
typedef struct fldNavNode_tag
{
    s64 syncState; ///< 0x0
    s64 pPrimary; ///< 0x8
    s64 pName; ///< 0x10
    s64 pSecondary; ///< 0x18
    s64 pNext; ///< 0x20
} fldNavNode;
SIZE_ASSERT(fldNavNode, 40);
OFFSET_ASSERT(fldNavNode, syncState, 0);
OFFSET_ASSERT(fldNavNode, pPrimary, 8);
OFFSET_ASSERT(fldNavNode, pName, 16);
OFFSET_ASSERT(fldNavNode, pSecondary, 24);
OFFSET_ASSERT(fldNavNode, pNext, 32);

/// Size 0x40.
typedef struct fldPanelTableEntry_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
    s32 unk38; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
} fldPanelTableEntry;
SIZE_ASSERT(fldPanelTableEntry, 64);
OFFSET_ASSERT(fldPanelTableEntry, unk0, 0);
OFFSET_ASSERT(fldPanelTableEntry, unk8, 8);
OFFSET_ASSERT(fldPanelTableEntry, unk10, 16);
OFFSET_ASSERT(fldPanelTableEntry, unk18, 24);
OFFSET_ASSERT(fldPanelTableEntry, unk20, 32);
OFFSET_ASSERT(fldPanelTableEntry, unk28, 40);
OFFSET_ASSERT(fldPanelTableEntry, unk30, 48);
OFFSET_ASSERT(fldPanelTableEntry, unk38, 56);
OFFSET_ASSERT(fldPanelTableEntry, unk3c, 60);

/// Size 0x18.
typedef struct fldPartyEntryA_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} fldPartyEntryA;
SIZE_ASSERT(fldPartyEntryA, 24);
OFFSET_ASSERT(fldPartyEntryA, unk0, 0);
OFFSET_ASSERT(fldPartyEntryA, unk8, 8);
OFFSET_ASSERT(fldPartyEntryA, unk10, 16);

/// Size 0x18.
typedef struct fldPartyEntryAnim_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} fldPartyEntryAnim;
SIZE_ASSERT(fldPartyEntryAnim, 24);
OFFSET_ASSERT(fldPartyEntryAnim, unk0, 0);
OFFSET_ASSERT(fldPartyEntryAnim, unk8, 8);
OFFSET_ASSERT(fldPartyEntryAnim, unk10, 16);

/// Size 0x18.
typedef struct fldPartyEntryCursor_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} fldPartyEntryCursor;
SIZE_ASSERT(fldPartyEntryCursor, 24);
OFFSET_ASSERT(fldPartyEntryCursor, unk0, 0);
OFFSET_ASSERT(fldPartyEntryCursor, unk8, 8);
OFFSET_ASSERT(fldPartyEntryCursor, unk10, 16);

/// Size 0x18.
typedef struct fldPartyEntryDesc_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} fldPartyEntryDesc;
SIZE_ASSERT(fldPartyEntryDesc, 24);
OFFSET_ASSERT(fldPartyEntryDesc, unk0, 0);
OFFSET_ASSERT(fldPartyEntryDesc, unk8, 8);
OFFSET_ASSERT(fldPartyEntryDesc, unk10, 16);

/// Size 0x18.
typedef struct fldPartyEntryIcon_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} fldPartyEntryIcon;
SIZE_ASSERT(fldPartyEntryIcon, 24);
OFFSET_ASSERT(fldPartyEntryIcon, unk0, 0);
OFFSET_ASSERT(fldPartyEntryIcon, unk8, 8);
OFFSET_ASSERT(fldPartyEntryIcon, unk10, 16);

/// Size 0x18.
typedef struct fldPartyEntryMarker_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} fldPartyEntryMarker;
SIZE_ASSERT(fldPartyEntryMarker, 24);
OFFSET_ASSERT(fldPartyEntryMarker, unk0, 0);
OFFSET_ASSERT(fldPartyEntryMarker, unk8, 8);
OFFSET_ASSERT(fldPartyEntryMarker, unk10, 16);

/// Size 0x10.
typedef struct fldPartyLayoutA_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
} fldPartyLayoutA;
SIZE_ASSERT(fldPartyLayoutA, 16);
OFFSET_ASSERT(fldPartyLayoutA, unk0, 0);
OFFSET_ASSERT(fldPartyLayoutA, unk8, 8);

/// Size 0x10.
typedef struct fldPartyLayoutB_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
} fldPartyLayoutB;
SIZE_ASSERT(fldPartyLayoutB, 16);
OFFSET_ASSERT(fldPartyLayoutB, unk0, 0);
OFFSET_ASSERT(fldPartyLayoutB, unk8, 8);

/// Size 0x10.
typedef struct fldPartyLayoutC_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
} fldPartyLayoutC;
SIZE_ASSERT(fldPartyLayoutC, 16);
OFFSET_ASSERT(fldPartyLayoutC, unk0, 0);
OFFSET_ASSERT(fldPartyLayoutC, unk8, 8);

/// Size 0x10.
typedef struct fldPartyLayoutD_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
} fldPartyLayoutD;
SIZE_ASSERT(fldPartyLayoutD, 16);
OFFSET_ASSERT(fldPartyLayoutD, unk0, 0);
OFFSET_ASSERT(fldPartyLayoutD, unk8, 8);

/// Size 0x10.
typedef struct fldPartyLayoutE_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
} fldPartyLayoutE;
SIZE_ASSERT(fldPartyLayoutE, 16);
OFFSET_ASSERT(fldPartyLayoutE, unk0, 0);
OFFSET_ASSERT(fldPartyLayoutE, unk8, 8);

/// Size 0x10.
typedef struct fldPartyLayoutF_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
} fldPartyLayoutF;
SIZE_ASSERT(fldPartyLayoutF, 16);
OFFSET_ASSERT(fldPartyLayoutF, unk0, 0);
OFFSET_ASSERT(fldPartyLayoutF, unk8, 8);

/// Size 0x18.
typedef struct fldWinTextureInfo_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s32 unk10; ///< 0x10
    u8 unk14[4]; ///< 0x14
} fldWinTextureInfo;
SIZE_ASSERT(fldWinTextureInfo, 24);
OFFSET_ASSERT(fldWinTextureInfo, unk0, 0);
OFFSET_ASSERT(fldWinTextureInfo, unk8, 8);
OFFSET_ASSERT(fldWinTextureInfo, unk10, 16);
OFFSET_ASSERT(fldWinTextureInfo, unk14, 20);

#ifdef __cplusplus
extern "C" {
#endif
s64 btlGuiPartyPanelDraw(s64 a0, btlGuiPartyPanel *a1) HIDDEN;
void btlGuiPartyPanelFrameDraw(btlGuiPartyPanelState *a0, s32 a1, u8 a2);
void btlBadStatusGetColor(s64 a0, s32 *a1);
f32 datGetCharaGaugeRatio(datCharaGaugeState *state, s64 slot);
btlGuiPartyMemberPanel *btlGuiPartyMemberDraw(btlGuiPartyMemberPanel *result, u32 a1);
void btlGuiPartySlotGetPos(btlGuiPartyPanelState *a0, u16 a1, u32 a2, f32 *a3, f32 *a4);
extern fldPartyLayoutA btlGuiPartyLayoutA HIDDEN;
extern u32 btlGuiMemberLayoutTable[4] HIDDEN;
extern fldPartyLayoutB btlGuiPartyLayoutB HIDDEN;
extern fldPartyLayoutC btlGuiPartyLayoutC HIDDEN;
extern fldPartyLayoutD btlGuiPartyLayoutD HIDDEN;
extern fldPartyLayoutE btlGuiPartyLayoutE HIDDEN;
extern fldPartyLayoutF btlGuiPartyLayoutF HIDDEN;
extern btlGuiGaugeSpriteEntry btlGuiGaugeSpriteTable HIDDEN;
extern fldHitTarget btlGuiGaugeSpriteTableB HIDDEN;
extern fldHitTarget btlGuiGaugeSpriteTableC HIDDEN;
extern fldHitTarget btlGuiGaugeSpriteTableD HIDDEN;
extern fldHitTarget btlGuiGaugeSpriteTableE HIDDEN;
extern fldHitTarget btlGuiGaugeSpriteTableF HIDDEN;
extern u32 btlGuiPartyMemberSpriteIds[36] HIDDEN;
extern s32 btlGuiFramePosTableA[0] HIDDEN;
extern s32 btlGuiFrameVertexOffsets[0] HIDDEN;
extern s32 btlGuiFrameVertexOffsetsB[0] HIDDEN;
extern fldPanelTableEntry btlGuiFrameLayoutTable HIDDEN;
extern u32 datCharaGaugeWeightTable[20] HIDDEN;
extern u32 btlGuiGaugeWeightTableB[12] HIDDEN;
extern u32 CharaSpriteID[12] HIDDEN;
extern fldPartyEntryA btlGuiPartyEntryA HIDDEN;
extern fldLayoutEntry btlGuiPartyEntryB HIDDEN;
extern fldLayoutEntry btlGuiPartyEntryC HIDDEN;
extern fldPartyEntryDesc btlGuiPartyEntryD HIDDEN;
extern fldPartyEntryAnim btlGuiPartyEntryE HIDDEN;
extern fldLayoutEntry btlGuiPartyEntryF HIDDEN;
extern fldLayoutEntry btlGuiPartyEntryG HIDDEN;
extern fldWinTextureInfo btlGuiPartyEntryH HIDDEN;
extern fldNavNode btlGuiPartyEntryJ HIDDEN;
extern fldNavNode btlGuiPartyEntryK HIDDEN;
extern fldPartyEntryCursor btlGuiPartyEntryL HIDDEN;
extern fldPartyEntryMarker btlGuiPartyEntryM HIDDEN;
extern fldPartyEntryIcon btlGuiPartyEntryN HIDDEN;
extern fldLayoutEntry btlGuiPartyEntryO HIDDEN;
extern fldLayoutEntry btlGuiPartyEntryP HIDDEN;
extern s32 BTL_GUI_PARTY_PANEL_INT_TABLE[5] HIDDEN;
extern fldWinTextureInfo btlGuiPartyEntryQ HIDDEN;
extern fldNavNode btlGuiPartyEntryS HIDDEN;
extern fldNavNode btlGuiPartyEntryT HIDDEN;
extern fldWinTextureInfo btlGuiPartyEntryU HIDDEN;
extern fldWinTextureInfo btlGuiPartyEntryW HIDDEN;
extern f32 BTL_GUI_PARTY_PANEL_FLOAT_TABLE[5] HIDDEN;
extern fldNavNode btlGuiPartyEntryY HIDDEN;
extern fldNavNode btlGuiPartyEntryZ HIDDEN;
extern u32 datCharaGaugeSlotTable[12] HIDDEN;
extern u32 CharaActiveSpriteID[12] HIDDEN;
extern f32 datCharaGaugeScaleTable[36] HIDDEN;
extern s32 ValueTable[3][6] HIDDEN;
#ifdef __cplusplus
}
#endif
