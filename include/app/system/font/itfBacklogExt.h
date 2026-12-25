#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x30.
typedef struct itfBacklogTextPos_tag
{
    u8 align; ///< 0x0
    u8 valign; ///< 0x1
    u8 unk2[26]; ///< 0x2
    f32 baseY; ///< 0x1C
    u8 unk20[8]; ///< 0x20
    f32 posX; ///< 0x28
    f32 posY; ///< 0x2C
} itfBacklogTextPos;
SIZE_ASSERT(itfBacklogTextPos, 48);
OFFSET_ASSERT(itfBacklogTextPos, align, 0);
OFFSET_ASSERT(itfBacklogTextPos, valign, 1);
OFFSET_ASSERT(itfBacklogTextPos, unk2, 2);
OFFSET_ASSERT(itfBacklogTextPos, baseY, 28);
OFFSET_ASSERT(itfBacklogTextPos, unk20, 32);
OFFSET_ASSERT(itfBacklogTextPos, posX, 40);
OFFSET_ASSERT(itfBacklogTextPos, posY, 44);

/// Size 0x1150.
typedef struct itfBacklogDrawContext_tag
{
    void *pPool; ///< 0x0
    u8 unk8[4]; ///< 0x8
    s8 flags; ///< 0xC
    u8 unkd[7]; ///< 0xD
    f32 animTime; ///< 0x14
    u8 unk18[8]; ///< 0x18
    s32 curIdx; ///< 0x20
    u8 unk24[4]; ///< 0x24
    f32 unk28; ///< 0x28
    f32 startX; ///< 0x2C
    u8 unk30[4]; ///< 0x30
    s8 mode; ///< 0x34
    u8 unk35[3]; ///< 0x35
    s64 fadeState; ///< 0x38
    s32 keyIdx; ///< 0x40
    f32 baseX; ///< 0x44
    f32 posBaseX; ///< 0x48
    f32 posBaseY; ///< 0x4C
    f32 posBaseZ; ///< 0x50
    f32 rotBaseX; ///< 0x54
    f32 posOffsetX; ///< 0x58
    f32 rotBaseZ; ///< 0x5C
    u8 posOffsetY; ///< 0x60
    u8 unk61[3]; ///< 0x61
    f32 randOffset; ///< 0x64
    s64 delayTime; ///< 0x68
    s32 unk70; ///< 0x70
    u8 unk74[4]; ///< 0x74
    s32 unk78; ///< 0x78
    u8 unk7c[4]; ///< 0x7C
    s32 unk80; ///< 0x80
    u8 unk84[4]; ///< 0x84
    f32 unk88; ///< 0x88
    u8 unk8c[4]; ///< 0x8C
    f32 unk90; ///< 0x90
    u8 unk94[4]; ///< 0x94
    f32 unk98; ///< 0x98
    u8 unk9c[4]; ///< 0x9C
    f32 unka0; ///< 0xA0
    u8 unka4[4]; ///< 0xA4
    f32 unka8; ///< 0xA8
    u8 unkac[4]; ///< 0xAC
    f32 unkb0; ///< 0xB0
    u8 unkb4[4]; ///< 0xB4
    f32 unkb8; ///< 0xB8
    u8 unkbc[4]; ///< 0xBC
    f32 unkc0; ///< 0xC0
    u8 unkc4[4]; ///< 0xC4
    s32 unkc8; ///< 0xC8
    u8 unkcc[4]; ///< 0xCC
    f32 unkd0; ///< 0xD0
    u8 unkd4[4]; ///< 0xD4
    f32 unkd8; ///< 0xD8
    u8 unkdc[180]; ///< 0xDC
    s16 animIdx; ///< 0x190
    s8 isActive; ///< 0x192
    u8 unk193[13]; ///< 0x193
    u8 unk1a0; ///< 0x1A0
    u8 unk1a1[67]; ///< 0x1A1
    f32 posX; ///< 0x1E4
    f32 posXBase; ///< 0x1E8
    u8 unk1ec[24]; ///< 0x1EC
    f32 scrollYStore; ///< 0x204
    f32 sinScrollY; ///< 0x208
    f32 cosScrollY; ///< 0x20C
    u8 unk210[2]; ///< 0x210
    s16 curCharIdx; ///< 0x212
    u8 unk214[18]; ///< 0x214
    s16 charCount; ///< 0x226
    itfBacklogTextPos textPos; ///< 0x228
    u8 unk258[368]; ///< 0x258
    f32 unk3c8; ///< 0x3C8
    u8 unk3cc[4]; ///< 0x3CC
    f32 unk3d0; ///< 0x3D0
    u8 unk3d4[52]; ///< 0x3D4
    f32 unk408; ///< 0x408
    u8 unk40c[4]; ///< 0x40C
    f32 scrollX; ///< 0x410
    f32 scrollSpd; ///< 0x414
    f32 scrollY; ///< 0x418
    u8 unk41c[60]; ///< 0x41C
    f32 unk458; ///< 0x458
    u8 unk45c[4]; ///< 0x45C
    f32 unk460; ///< 0x460
    u8 unk464[36]; ///< 0x464
    f32 unk488; ///< 0x488
    u8 unk48c[20]; ///< 0x48C
    f32 unk4a0; ///< 0x4A0
    u8 unk4a4[4]; ///< 0x4A4
    f32 unk4a8; ///< 0x4A8
    u8 unk4ac[404]; ///< 0x4AC
    s16 unk640; ///< 0x640
    u8 unk642[478]; ///< 0x642
    f32 unk820; ///< 0x820
    u8 unk824[4]; ///< 0x824
    f32 unk828; ///< 0x828
    u8 unk82c[4]; ///< 0x82C
    f32 unk830; ///< 0x830
    u8 unk834[20]; ///< 0x834
    s16 unk848; ///< 0x848
    u8 unk84a[78]; ///< 0x84A
    s16 unk898; ///< 0x898
    u8 unk89a[1014]; ///< 0x89A
    u8 unkc90; ///< 0xC90
    u8 unkc91[1199]; ///< 0xC91
    u8 unk1140; ///< 0x1140
    u8 unk1141[7]; ///< 0x1141
    u8 unk1148; ///< 0x1148
    u8 unk1149[7]; ///< 0x1149
} itfBacklogDrawContext;
SIZE_ASSERT(itfBacklogDrawContext, 4432);
OFFSET_ASSERT(itfBacklogDrawContext, pPool, 0);
OFFSET_ASSERT(itfBacklogDrawContext, unk8, 8);
OFFSET_ASSERT(itfBacklogDrawContext, flags, 12);
OFFSET_ASSERT(itfBacklogDrawContext, unkd, 13);
OFFSET_ASSERT(itfBacklogDrawContext, animTime, 20);
OFFSET_ASSERT(itfBacklogDrawContext, unk18, 24);
OFFSET_ASSERT(itfBacklogDrawContext, curIdx, 32);
OFFSET_ASSERT(itfBacklogDrawContext, unk24, 36);
OFFSET_ASSERT(itfBacklogDrawContext, unk28, 40);
OFFSET_ASSERT(itfBacklogDrawContext, startX, 44);
OFFSET_ASSERT(itfBacklogDrawContext, unk30, 48);
OFFSET_ASSERT(itfBacklogDrawContext, mode, 52);
OFFSET_ASSERT(itfBacklogDrawContext, unk35, 53);
OFFSET_ASSERT(itfBacklogDrawContext, fadeState, 56);
OFFSET_ASSERT(itfBacklogDrawContext, keyIdx, 64);
OFFSET_ASSERT(itfBacklogDrawContext, baseX, 68);
OFFSET_ASSERT(itfBacklogDrawContext, posBaseX, 72);
OFFSET_ASSERT(itfBacklogDrawContext, posBaseY, 76);
OFFSET_ASSERT(itfBacklogDrawContext, posBaseZ, 80);
OFFSET_ASSERT(itfBacklogDrawContext, rotBaseX, 84);
OFFSET_ASSERT(itfBacklogDrawContext, posOffsetX, 88);
OFFSET_ASSERT(itfBacklogDrawContext, rotBaseZ, 92);
OFFSET_ASSERT(itfBacklogDrawContext, posOffsetY, 96);
OFFSET_ASSERT(itfBacklogDrawContext, unk61, 97);
OFFSET_ASSERT(itfBacklogDrawContext, randOffset, 100);
OFFSET_ASSERT(itfBacklogDrawContext, delayTime, 104);
OFFSET_ASSERT(itfBacklogDrawContext, unk70, 112);
OFFSET_ASSERT(itfBacklogDrawContext, unk74, 116);
OFFSET_ASSERT(itfBacklogDrawContext, unk78, 120);
OFFSET_ASSERT(itfBacklogDrawContext, unk7c, 124);
OFFSET_ASSERT(itfBacklogDrawContext, unk80, 128);
OFFSET_ASSERT(itfBacklogDrawContext, unk84, 132);
OFFSET_ASSERT(itfBacklogDrawContext, unk88, 136);
OFFSET_ASSERT(itfBacklogDrawContext, unk8c, 140);
OFFSET_ASSERT(itfBacklogDrawContext, unk90, 144);
OFFSET_ASSERT(itfBacklogDrawContext, unk94, 148);
OFFSET_ASSERT(itfBacklogDrawContext, unk98, 152);
OFFSET_ASSERT(itfBacklogDrawContext, unk9c, 156);
OFFSET_ASSERT(itfBacklogDrawContext, unka0, 160);
OFFSET_ASSERT(itfBacklogDrawContext, unka4, 164);
OFFSET_ASSERT(itfBacklogDrawContext, unka8, 168);
OFFSET_ASSERT(itfBacklogDrawContext, unkac, 172);
OFFSET_ASSERT(itfBacklogDrawContext, unkb0, 176);
OFFSET_ASSERT(itfBacklogDrawContext, unkb4, 180);
OFFSET_ASSERT(itfBacklogDrawContext, unkb8, 184);
OFFSET_ASSERT(itfBacklogDrawContext, unkbc, 188);
OFFSET_ASSERT(itfBacklogDrawContext, unkc0, 192);
OFFSET_ASSERT(itfBacklogDrawContext, unkc4, 196);
OFFSET_ASSERT(itfBacklogDrawContext, unkc8, 200);
OFFSET_ASSERT(itfBacklogDrawContext, unkcc, 204);
OFFSET_ASSERT(itfBacklogDrawContext, unkd0, 208);
OFFSET_ASSERT(itfBacklogDrawContext, unkd4, 212);
OFFSET_ASSERT(itfBacklogDrawContext, unkd8, 216);
OFFSET_ASSERT(itfBacklogDrawContext, unkdc, 220);
OFFSET_ASSERT(itfBacklogDrawContext, animIdx, 400);
OFFSET_ASSERT(itfBacklogDrawContext, isActive, 402);
OFFSET_ASSERT(itfBacklogDrawContext, unk193, 403);
OFFSET_ASSERT(itfBacklogDrawContext, unk1a0, 416);
OFFSET_ASSERT(itfBacklogDrawContext, unk1a1, 417);
OFFSET_ASSERT(itfBacklogDrawContext, posX, 484);
OFFSET_ASSERT(itfBacklogDrawContext, posXBase, 488);
OFFSET_ASSERT(itfBacklogDrawContext, unk1ec, 492);
OFFSET_ASSERT(itfBacklogDrawContext, scrollYStore, 516);
OFFSET_ASSERT(itfBacklogDrawContext, sinScrollY, 520);
OFFSET_ASSERT(itfBacklogDrawContext, cosScrollY, 524);
OFFSET_ASSERT(itfBacklogDrawContext, unk210, 528);
OFFSET_ASSERT(itfBacklogDrawContext, curCharIdx, 530);
OFFSET_ASSERT(itfBacklogDrawContext, unk214, 532);
OFFSET_ASSERT(itfBacklogDrawContext, charCount, 550);
OFFSET_ASSERT(itfBacklogDrawContext, textPos, 552);
OFFSET_ASSERT(itfBacklogDrawContext, unk258, 600);
OFFSET_ASSERT(itfBacklogDrawContext, unk3c8, 968);
OFFSET_ASSERT(itfBacklogDrawContext, unk3cc, 972);
OFFSET_ASSERT(itfBacklogDrawContext, unk3d0, 976);
OFFSET_ASSERT(itfBacklogDrawContext, unk3d4, 980);
OFFSET_ASSERT(itfBacklogDrawContext, unk408, 1032);
OFFSET_ASSERT(itfBacklogDrawContext, unk40c, 1036);
OFFSET_ASSERT(itfBacklogDrawContext, scrollX, 1040);
OFFSET_ASSERT(itfBacklogDrawContext, scrollSpd, 1044);
OFFSET_ASSERT(itfBacklogDrawContext, scrollY, 1048);
OFFSET_ASSERT(itfBacklogDrawContext, unk41c, 1052);
OFFSET_ASSERT(itfBacklogDrawContext, unk458, 1112);
OFFSET_ASSERT(itfBacklogDrawContext, unk45c, 1116);
OFFSET_ASSERT(itfBacklogDrawContext, unk460, 1120);
OFFSET_ASSERT(itfBacklogDrawContext, unk464, 1124);
OFFSET_ASSERT(itfBacklogDrawContext, unk488, 1160);
OFFSET_ASSERT(itfBacklogDrawContext, unk48c, 1164);
OFFSET_ASSERT(itfBacklogDrawContext, unk4a0, 1184);
OFFSET_ASSERT(itfBacklogDrawContext, unk4a4, 1188);
OFFSET_ASSERT(itfBacklogDrawContext, unk4a8, 1192);
OFFSET_ASSERT(itfBacklogDrawContext, unk4ac, 1196);
OFFSET_ASSERT(itfBacklogDrawContext, unk640, 1600);
OFFSET_ASSERT(itfBacklogDrawContext, unk642, 1602);
OFFSET_ASSERT(itfBacklogDrawContext, unk820, 2080);
OFFSET_ASSERT(itfBacklogDrawContext, unk824, 2084);
OFFSET_ASSERT(itfBacklogDrawContext, unk828, 2088);
OFFSET_ASSERT(itfBacklogDrawContext, unk82c, 2092);
OFFSET_ASSERT(itfBacklogDrawContext, unk830, 2096);
OFFSET_ASSERT(itfBacklogDrawContext, unk834, 2100);
OFFSET_ASSERT(itfBacklogDrawContext, unk848, 2120);
OFFSET_ASSERT(itfBacklogDrawContext, unk84a, 2122);
OFFSET_ASSERT(itfBacklogDrawContext, unk898, 2200);
OFFSET_ASSERT(itfBacklogDrawContext, unk89a, 2202);
OFFSET_ASSERT(itfBacklogDrawContext, unkc90, 3216);
OFFSET_ASSERT(itfBacklogDrawContext, unkc91, 3217);
OFFSET_ASSERT(itfBacklogDrawContext, unk1140, 4416);
OFFSET_ASSERT(itfBacklogDrawContext, unk1141, 4417);
OFFSET_ASSERT(itfBacklogDrawContext, unk1148, 4424);
OFFSET_ASSERT(itfBacklogDrawContext, unk1149, 4425);

/// Size 0x10.
typedef struct itfBacklogDrawList_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pList; ///< 0x8
} itfBacklogDrawList_t;
SIZE_ASSERT(itfBacklogDrawList_t, 16);
OFFSET_ASSERT(itfBacklogDrawList_t, unk0, 0);
OFFSET_ASSERT(itfBacklogDrawList_t, pList, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 itfBacklogDrawOT_Callback(s64 a1, itfBacklogDrawContext *a2) HIDDEN;
void itfBacklogDrawItem(itfBacklogDrawList_t *a0, s32 a1, s32 a2, f32 a3, f32 a4, f32 a5, f32 a6);
#ifdef __cplusplus
}
#endif
