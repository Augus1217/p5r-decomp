#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x550.
typedef struct cmpPartyCursorWork_tag
{
    u8 unk0[8]; ///< 0x0
    u8 flags; ///< 0x8
    u8 unkc[436]; ///< 0x9
    u8 pad_1bd[1]; ///< 0x1BD
    s16 unk1c0; ///< 0x1BE
    s16 cursorIdx; ///< 0x1C0
    u8 unk1c2_[544]; ///< 0x1C2
    u8 unk3e4; ///< 0x3E2
    u8 unk3e5[1]; ///< 0x3E3
    s8 alpha; ///< 0x3E4
    u8 unk3e5_[349]; ///< 0x3E5
    u8 pad_542[2]; ///< 0x542
    f32 posX; ///< 0x544
    f32 posY; ///< 0x548
    u8 unk54c[4]; ///< 0x54C
} cmpPartyCursorWork;
SIZE_ASSERT(cmpPartyCursorWork, 1360);
OFFSET_ASSERT(cmpPartyCursorWork, unk0, 0);
OFFSET_ASSERT(cmpPartyCursorWork, flags, 8);
OFFSET_ASSERT(cmpPartyCursorWork, unkc, 9);
OFFSET_ASSERT(cmpPartyCursorWork, unk1c0, 446);
OFFSET_ASSERT(cmpPartyCursorWork, cursorIdx, 448);
OFFSET_ASSERT(cmpPartyCursorWork, unk1c2_, 450);
OFFSET_ASSERT(cmpPartyCursorWork, unk3e4, 994);
OFFSET_ASSERT(cmpPartyCursorWork, unk3e5, 995);
OFFSET_ASSERT(cmpPartyCursorWork, alpha, 996);
OFFSET_ASSERT(cmpPartyCursorWork, unk3e5_, 997);
OFFSET_ASSERT(cmpPartyCursorWork, posX, 1348);
OFFSET_ASSERT(cmpPartyCursorWork, posY, 1352);
OFFSET_ASSERT(cmpPartyCursorWork, unk54c, 1356);

/// Size 0x430.
typedef struct cmpPartyEquipWork_tag
{
    u8 unk0[1044]; ///< 0x0
    f32 offsetX; ///< 0x414
    f32 offsetY; ///< 0x418
    f32 targetX; ///< 0x41C
    f32 targetY; ///< 0x420
    f32 slideX; ///< 0x424
    f32 slideY; ///< 0x428
    u8 unk42c[4]; ///< 0x42C
} cmpPartyEquipWork;
SIZE_ASSERT(cmpPartyEquipWork, 1072);
OFFSET_ASSERT(cmpPartyEquipWork, unk0, 0);
OFFSET_ASSERT(cmpPartyEquipWork, offsetX, 1044);
OFFSET_ASSERT(cmpPartyEquipWork, offsetY, 1048);
OFFSET_ASSERT(cmpPartyEquipWork, targetX, 1052);
OFFSET_ASSERT(cmpPartyEquipWork, targetY, 1056);
OFFSET_ASSERT(cmpPartyEquipWork, slideX, 1060);
OFFSET_ASSERT(cmpPartyEquipWork, slideY, 1064);
OFFSET_ASSERT(cmpPartyEquipWork, unk42c, 1068);

/// Size 0x3D0.
typedef struct cmpPartySkillWork_tag
{
    u8 unk0[288]; ///< 0x0
    s32 state; ///< 0x120
    u8 unk124[396]; ///< 0x124
    f32 startX; ///< 0x2B0
    u8 unk2b4[12]; ///< 0x2B4
    f32 startY; ///< 0x2C0
    u8 unk2c4[12]; ///< 0x2C4
    f32 startZ; ///< 0x2D0
    u8 unk2d4[4]; ///< 0x2D4
    f32 startW; ///< 0x2D8
    u8 unk2dc[12]; ///< 0x2DC
    f32 slotAX; ///< 0x2E8
    f32 slotAY; ///< 0x2EC
    u8 unk2f0[8]; ///< 0x2F0
    f32 slotBX; ///< 0x2F8
    f32 slotBY; ///< 0x2FC
    u8 unk300[8]; ///< 0x300
    f32 slotCX; ///< 0x308
    f32 slotCY; ///< 0x30C
    u8 unk310[8]; ///< 0x310
    f32 slotDX; ///< 0x318
    f32 slotDY; ///< 0x31C
    u8 unk320[8]; ///< 0x320
    f32 slotEX; ///< 0x328
    f32 slotEY; ///< 0x32C
    u8 unk330[8]; ///< 0x330
    f32 slotFX; ///< 0x338
    f32 slotFY; ///< 0x33C
    u8 unk340[8]; ///< 0x340
    f32 slotGX; ///< 0x348
    f32 slotGY; ///< 0x34C
    u8 unk350[8]; ///< 0x350
    f32 slotHX; ///< 0x358
    f32 slotHY; ///< 0x35C
    u8 unk360[96]; ///< 0x360
    f32 anchorY; ///< 0x3C0
    u8 unk3c4[4]; ///< 0x3C4
    f32 dropY; ///< 0x3C8
    u8 unk3cc[4]; ///< 0x3CC
} cmpPartySkillWork;
SIZE_ASSERT(cmpPartySkillWork, 976);
OFFSET_ASSERT(cmpPartySkillWork, unk0, 0);
OFFSET_ASSERT(cmpPartySkillWork, state, 288);
OFFSET_ASSERT(cmpPartySkillWork, unk124, 292);
OFFSET_ASSERT(cmpPartySkillWork, startX, 688);
OFFSET_ASSERT(cmpPartySkillWork, unk2b4, 692);
OFFSET_ASSERT(cmpPartySkillWork, startY, 704);
OFFSET_ASSERT(cmpPartySkillWork, unk2c4, 708);
OFFSET_ASSERT(cmpPartySkillWork, startZ, 720);
OFFSET_ASSERT(cmpPartySkillWork, unk2d4, 724);
OFFSET_ASSERT(cmpPartySkillWork, startW, 728);
OFFSET_ASSERT(cmpPartySkillWork, unk2dc, 732);
OFFSET_ASSERT(cmpPartySkillWork, slotAX, 744);
OFFSET_ASSERT(cmpPartySkillWork, slotAY, 748);
OFFSET_ASSERT(cmpPartySkillWork, unk2f0, 752);
OFFSET_ASSERT(cmpPartySkillWork, slotBX, 760);
OFFSET_ASSERT(cmpPartySkillWork, slotBY, 764);
OFFSET_ASSERT(cmpPartySkillWork, unk300, 768);
OFFSET_ASSERT(cmpPartySkillWork, slotCX, 776);
OFFSET_ASSERT(cmpPartySkillWork, slotCY, 780);
OFFSET_ASSERT(cmpPartySkillWork, unk310, 784);
OFFSET_ASSERT(cmpPartySkillWork, slotDX, 792);
OFFSET_ASSERT(cmpPartySkillWork, slotDY, 796);
OFFSET_ASSERT(cmpPartySkillWork, unk320, 800);
OFFSET_ASSERT(cmpPartySkillWork, slotEX, 808);
OFFSET_ASSERT(cmpPartySkillWork, slotEY, 812);
OFFSET_ASSERT(cmpPartySkillWork, unk330, 816);
OFFSET_ASSERT(cmpPartySkillWork, slotFX, 824);
OFFSET_ASSERT(cmpPartySkillWork, slotFY, 828);
OFFSET_ASSERT(cmpPartySkillWork, unk340, 832);
OFFSET_ASSERT(cmpPartySkillWork, slotGX, 840);
OFFSET_ASSERT(cmpPartySkillWork, slotGY, 844);
OFFSET_ASSERT(cmpPartySkillWork, unk350, 848);
OFFSET_ASSERT(cmpPartySkillWork, slotHX, 856);
OFFSET_ASSERT(cmpPartySkillWork, slotHY, 860);
OFFSET_ASSERT(cmpPartySkillWork, unk360, 864);
OFFSET_ASSERT(cmpPartySkillWork, anchorY, 960);
OFFSET_ASSERT(cmpPartySkillWork, unk3c4, 964);
OFFSET_ASSERT(cmpPartySkillWork, dropY, 968);
OFFSET_ASSERT(cmpPartySkillWork, unk3cc, 972);

/// Size 0x548.
typedef struct cmpPartyStatusWork_tag
{
    u8 unk0[8]; ///< 0x0
    s32 flags; ///< 0x8
    u8 unkc[1332]; ///< 0xC
    u8 drawMode; ///< 0x540
    u8 unk541[7]; ///< 0x541
} cmpPartyStatusWork;
SIZE_ASSERT(cmpPartyStatusWork, 1352);
OFFSET_ASSERT(cmpPartyStatusWork, unk0, 0);
OFFSET_ASSERT(cmpPartyStatusWork, flags, 8);
OFFSET_ASSERT(cmpPartyStatusWork, unkc, 12);
OFFSET_ASSERT(cmpPartyStatusWork, drawMode, 1344);
OFFSET_ASSERT(cmpPartyStatusWork, unk541, 1345);

#ifdef __cplusplus
extern "C" {
#endif
void cmpQuestEntryDraw(cmpPartySkillWork *a0, u32 a1, u8 a2, u8 a3, char a4, s32 a5, char a6, f32 a7, f32 a8, long double a9);
void cmpPartyCursorDraw(cmpPartyCursorWork *a0, f32 a1, long double a3, long double a4, long double a5, long double a6);
void cmpQuestDrawHelp(cmpCalendarFlagWork *a0, s64 a1, f32 a3, f32 a4);
void cmpQuestRowDraw(cmpPartyStatusWork *a0, u32 a1, f32 a2, f32 a3);
f64 cmpQuestListDraw(cmpPartyEquipWork *a0, s64 a1, f32 a3, f32 a4);
extern const char *cmpQuestStateNames[11] HIDDEN;
extern f32 cmpSkillFloatTable[8] HIDDEN;
#ifdef __cplusplus
}
#endif
