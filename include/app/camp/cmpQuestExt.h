#pragma once

#include "types.h"
#include "forward.h"

struct cmpPartyCursorWork_tag
{
    u8 unk0[8];
    u8 flags;
    u8 unkc[436];
    u8 pad_1bd[1];
    s16 unk1c0;
    u8 unk1c2[546];
    u8 unk3e4;
    u8 unk3e5[351];
    u8 pad_542[2];
    f32 posX;
    f32 posY;
    u8 unk54c[4];
};
SIZE_ASSERT(cmpPartyCursorWork_tag, 1360);
OFFSET_ASSERT(cmpPartyCursorWork_tag, unk0, 0);
OFFSET_ASSERT(cmpPartyCursorWork_tag, flags, 8);
OFFSET_ASSERT(cmpPartyCursorWork_tag, unkc, 9);
OFFSET_ASSERT(cmpPartyCursorWork_tag, unk1c0, 446);
OFFSET_ASSERT(cmpPartyCursorWork_tag, unk1c2, 448);
OFFSET_ASSERT(cmpPartyCursorWork_tag, unk3e4, 994);
OFFSET_ASSERT(cmpPartyCursorWork_tag, unk3e5, 995);
OFFSET_ASSERT(cmpPartyCursorWork_tag, posX, 1348);
OFFSET_ASSERT(cmpPartyCursorWork_tag, posY, 1352);
OFFSET_ASSERT(cmpPartyCursorWork_tag, unk54c, 1356);

struct cmpPartyEquipWork_tag
{
    u8 unk0[1044];
    f32 offsetX;
    f32 offsetY;
    f32 targetX;
    f32 targetY;
    f32 slideX;
    f32 slideY;
    u8 unk42c[4];
};
SIZE_ASSERT(cmpPartyEquipWork_tag, 1072);
OFFSET_ASSERT(cmpPartyEquipWork_tag, unk0, 0);
OFFSET_ASSERT(cmpPartyEquipWork_tag, offsetX, 1044);
OFFSET_ASSERT(cmpPartyEquipWork_tag, offsetY, 1048);
OFFSET_ASSERT(cmpPartyEquipWork_tag, targetX, 1052);
OFFSET_ASSERT(cmpPartyEquipWork_tag, targetY, 1056);
OFFSET_ASSERT(cmpPartyEquipWork_tag, slideX, 1060);
OFFSET_ASSERT(cmpPartyEquipWork_tag, slideY, 1064);
OFFSET_ASSERT(cmpPartyEquipWork_tag, unk42c, 1068);

struct cmpPartySkillWork_tag
{
    u8 unk0[288];
    s32 state;
    u8 unk124[396];
    f32 startX;
    u8 unk2b4[12];
    f32 startY;
    u8 unk2c4[12];
    f32 startZ;
    u8 unk2d4[4];
    f32 startW;
    u8 unk2dc[12];
    f32 slotAX;
    f32 slotAY;
    u8 unk2f0[8];
    f32 slotBX;
    f32 slotBY;
    u8 unk300[8];
    f32 slotCX;
    f32 slotCY;
    u8 unk310[8];
    f32 slotDX;
    f32 slotDY;
    u8 unk320[8];
    f32 slotEX;
    f32 slotEY;
    u8 unk330[8];
    f32 slotFX;
    f32 slotFY;
    u8 unk340[8];
    f32 slotGX;
    f32 slotGY;
    u8 unk350[8];
    f32 slotHX;
    f32 slotHY;
    u8 unk360[96];
    f32 anchorY;
    u8 unk3c4[4];
    f32 dropY;
    u8 unk3cc[4];
};
SIZE_ASSERT(cmpPartySkillWork_tag, 976);
OFFSET_ASSERT(cmpPartySkillWork_tag, unk0, 0);
OFFSET_ASSERT(cmpPartySkillWork_tag, state, 288);
OFFSET_ASSERT(cmpPartySkillWork_tag, unk124, 292);
OFFSET_ASSERT(cmpPartySkillWork_tag, startX, 688);
OFFSET_ASSERT(cmpPartySkillWork_tag, unk2b4, 692);
OFFSET_ASSERT(cmpPartySkillWork_tag, startY, 704);
OFFSET_ASSERT(cmpPartySkillWork_tag, unk2c4, 708);
OFFSET_ASSERT(cmpPartySkillWork_tag, startZ, 720);
OFFSET_ASSERT(cmpPartySkillWork_tag, unk2d4, 724);
OFFSET_ASSERT(cmpPartySkillWork_tag, startW, 728);
OFFSET_ASSERT(cmpPartySkillWork_tag, unk2dc, 732);
OFFSET_ASSERT(cmpPartySkillWork_tag, slotAX, 744);
OFFSET_ASSERT(cmpPartySkillWork_tag, slotAY, 748);
OFFSET_ASSERT(cmpPartySkillWork_tag, unk2f0, 752);
OFFSET_ASSERT(cmpPartySkillWork_tag, slotBX, 760);
OFFSET_ASSERT(cmpPartySkillWork_tag, slotBY, 764);
OFFSET_ASSERT(cmpPartySkillWork_tag, unk300, 768);
OFFSET_ASSERT(cmpPartySkillWork_tag, slotCX, 776);
OFFSET_ASSERT(cmpPartySkillWork_tag, slotCY, 780);
OFFSET_ASSERT(cmpPartySkillWork_tag, unk310, 784);
OFFSET_ASSERT(cmpPartySkillWork_tag, slotDX, 792);
OFFSET_ASSERT(cmpPartySkillWork_tag, slotDY, 796);
OFFSET_ASSERT(cmpPartySkillWork_tag, unk320, 800);
OFFSET_ASSERT(cmpPartySkillWork_tag, slotEX, 808);
OFFSET_ASSERT(cmpPartySkillWork_tag, slotEY, 812);
OFFSET_ASSERT(cmpPartySkillWork_tag, unk330, 816);
OFFSET_ASSERT(cmpPartySkillWork_tag, slotFX, 824);
OFFSET_ASSERT(cmpPartySkillWork_tag, slotFY, 828);
OFFSET_ASSERT(cmpPartySkillWork_tag, unk340, 832);
OFFSET_ASSERT(cmpPartySkillWork_tag, slotGX, 840);
OFFSET_ASSERT(cmpPartySkillWork_tag, slotGY, 844);
OFFSET_ASSERT(cmpPartySkillWork_tag, unk350, 848);
OFFSET_ASSERT(cmpPartySkillWork_tag, slotHX, 856);
OFFSET_ASSERT(cmpPartySkillWork_tag, slotHY, 860);
OFFSET_ASSERT(cmpPartySkillWork_tag, unk360, 864);
OFFSET_ASSERT(cmpPartySkillWork_tag, anchorY, 960);
OFFSET_ASSERT(cmpPartySkillWork_tag, unk3c4, 964);
OFFSET_ASSERT(cmpPartySkillWork_tag, dropY, 968);
OFFSET_ASSERT(cmpPartySkillWork_tag, unk3cc, 972);

struct cmpPartyStatusWork_tag
{
    u8 unk0[8];
    s32 flags;
    u8 unkc[1332];
    u8 drawMode;
    u8 unk541[7];
};
SIZE_ASSERT(cmpPartyStatusWork_tag, 1352);
OFFSET_ASSERT(cmpPartyStatusWork_tag, unk0, 0);
OFFSET_ASSERT(cmpPartyStatusWork_tag, flags, 8);
OFFSET_ASSERT(cmpPartyStatusWork_tag, unkc, 12);
OFFSET_ASSERT(cmpPartyStatusWork_tag, drawMode, 1344);
OFFSET_ASSERT(cmpPartyStatusWork_tag, unk541, 1345);

#ifdef __cplusplus
extern "C" {
#endif
void cmpQuestEntryDraw(cmpPartySkillWork_tag *a0, u32 a1, u8 a2, u8 a3, char a4, s32 a5, char a6, f32 a7, f32 a8, long double a9);
void cmpPartyCursorDraw(cmpPartyCursorWork_tag *a0, f32 a1, long double a3, long double a4, long double a5, long double a6);
void cmpQuestDrawHelp(cmpCalendarFlagWork_tag *a0, s64 a1, f32 a3, f32 a4);
void cmpQuestRowDraw(cmpPartyStatusWork_tag *a0, u32 a1, f32 a2, f32 a3);
f64 cmpQuestListDraw(cmpPartyEquipWork_tag *a0, s64 a1, f32 a3, f32 a4);
#ifdef __cplusplus
}
#endif
