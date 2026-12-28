#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x72.
typedef struct fldActorRecord_tag
{
    s16 recId; ///< 0x0
    s16 recSubId; ///< 0x2
    u8 unk4[4]; ///< 0x4
    s16 recKind; ///< 0x8
    s16 recSubKind; ///< 0xA
    u8 unkc[4]; ///< 0xC
    s16 recPosX; ///< 0x10
    s16 recPosY; ///< 0x12
    u8 unk14[4]; ///< 0x14
    s16 recPosZ; ///< 0x18
    s16 recRotY; ///< 0x1A
    u8 unk1c[4]; ///< 0x1C
    s16 recTimer; ///< 0x20
    s16 recDelay; ///< 0x22
    u8 unk24[6]; ///< 0x24
    s16 recRange; ///< 0x2A
    s16 recSpeed; ///< 0x2C
    s16 recWeight; ///< 0x2E
    s16 recScale; ///< 0x30
    s16 recOffset; ///< 0x32
    s16 recLimit; ///< 0x34
    s16 recCount; ///< 0x36
    s16 recIndex; ///< 0x38
    s16 recMode; ///< 0x3A
    s16 recState; ///< 0x3C
    s16 recFlag; ///< 0x3E
    u8 unk40[4]; ///< 0x40
    s16 recLevel; ///< 0x44
    s16 recRadius; ///< 0x46
    s16 recAngle; ///< 0x48
    u8 unk4a[2]; ///< 0x4A
    s16 recHeight; ///< 0x4C
    s16 recWidth; ///< 0x4E
    s16 recColor; ///< 0x50
    s16 recTarget; ///< 0x52
    s16 recSource; ///< 0x54
    s16 recLink; ///< 0x56
    s16 recSeed; ///< 0x58
    s16 recPriority; ///< 0x5A
    u8 unk5c[4]; ///< 0x5C
    s16 recGroup; ///< 0x60
    s16 recBase; ///< 0x62
    s16 recStep; ///< 0x64
    u8 unk66[8]; ///< 0x66
    s16 recMax; ///< 0x6E
    s16 recMin; ///< 0x70
} fldActorRecord;
SIZE_ASSERT(fldActorRecord, 114);
OFFSET_ASSERT(fldActorRecord, recId, 0);
OFFSET_ASSERT(fldActorRecord, recSubId, 2);
OFFSET_ASSERT(fldActorRecord, unk4, 4);
OFFSET_ASSERT(fldActorRecord, recKind, 8);
OFFSET_ASSERT(fldActorRecord, recSubKind, 10);
OFFSET_ASSERT(fldActorRecord, unkc, 12);
OFFSET_ASSERT(fldActorRecord, recPosX, 16);
OFFSET_ASSERT(fldActorRecord, recPosY, 18);
OFFSET_ASSERT(fldActorRecord, unk14, 20);
OFFSET_ASSERT(fldActorRecord, recPosZ, 24);
OFFSET_ASSERT(fldActorRecord, recRotY, 26);
OFFSET_ASSERT(fldActorRecord, unk1c, 28);
OFFSET_ASSERT(fldActorRecord, recTimer, 32);
OFFSET_ASSERT(fldActorRecord, recDelay, 34);
OFFSET_ASSERT(fldActorRecord, unk24, 36);
OFFSET_ASSERT(fldActorRecord, recRange, 42);
OFFSET_ASSERT(fldActorRecord, recSpeed, 44);
OFFSET_ASSERT(fldActorRecord, recWeight, 46);
OFFSET_ASSERT(fldActorRecord, recScale, 48);
OFFSET_ASSERT(fldActorRecord, recOffset, 50);
OFFSET_ASSERT(fldActorRecord, recLimit, 52);
OFFSET_ASSERT(fldActorRecord, recCount, 54);
OFFSET_ASSERT(fldActorRecord, recIndex, 56);
OFFSET_ASSERT(fldActorRecord, recMode, 58);
OFFSET_ASSERT(fldActorRecord, recState, 60);
OFFSET_ASSERT(fldActorRecord, recFlag, 62);
OFFSET_ASSERT(fldActorRecord, unk40, 64);
OFFSET_ASSERT(fldActorRecord, recLevel, 68);
OFFSET_ASSERT(fldActorRecord, recRadius, 70);
OFFSET_ASSERT(fldActorRecord, recAngle, 72);
OFFSET_ASSERT(fldActorRecord, unk4a, 74);
OFFSET_ASSERT(fldActorRecord, recHeight, 76);
OFFSET_ASSERT(fldActorRecord, recWidth, 78);
OFFSET_ASSERT(fldActorRecord, recColor, 80);
OFFSET_ASSERT(fldActorRecord, recTarget, 82);
OFFSET_ASSERT(fldActorRecord, recSource, 84);
OFFSET_ASSERT(fldActorRecord, recLink, 86);
OFFSET_ASSERT(fldActorRecord, recSeed, 88);
OFFSET_ASSERT(fldActorRecord, recPriority, 90);
OFFSET_ASSERT(fldActorRecord, unk5c, 92);
OFFSET_ASSERT(fldActorRecord, recGroup, 96);
OFFSET_ASSERT(fldActorRecord, recBase, 98);
OFFSET_ASSERT(fldActorRecord, recStep, 100);
OFFSET_ASSERT(fldActorRecord, unk66, 102);
OFFSET_ASSERT(fldActorRecord, recMax, 110);
OFFSET_ASSERT(fldActorRecord, recMin, 112);

/// Size 0x44.
typedef struct fldAreaRecord_tag
{
    s32 recId; ///< 0x0
    s32 recType; ///< 0x4
    s32 recOffset; ///< 0x8
    s32 recLen; ///< 0xC
    s16 areaX; ///< 0x10
    s16 areaY; ///< 0x12
    s16 areaW; ///< 0x14
    s16 areaH; ///< 0x16
    s16 areaZ; ///< 0x18
    u8 unk1a[38]; ///< 0x1A
    s16 sortKey; ///< 0x40
    u8 pad_42[2]; ///< 0x42
} fldAreaRecord;
SIZE_ASSERT(fldAreaRecord, 68);
OFFSET_ASSERT(fldAreaRecord, recId, 0);
OFFSET_ASSERT(fldAreaRecord, recType, 4);
OFFSET_ASSERT(fldAreaRecord, recOffset, 8);
OFFSET_ASSERT(fldAreaRecord, recLen, 12);
OFFSET_ASSERT(fldAreaRecord, areaX, 16);
OFFSET_ASSERT(fldAreaRecord, areaY, 18);
OFFSET_ASSERT(fldAreaRecord, areaW, 20);
OFFSET_ASSERT(fldAreaRecord, areaH, 22);
OFFSET_ASSERT(fldAreaRecord, areaZ, 24);
OFFSET_ASSERT(fldAreaRecord, unk1a, 26);
OFFSET_ASSERT(fldAreaRecord, sortKey, 64);

/// Size 0x1C.
typedef struct fldEventRecord_tag
{
    s16 kind; ///< 0x0
    s16 flags; ///< 0x2
    s32 time; ///< 0x4
    s32 value; ///< 0x8
    s32 id; ///< 0xC
    s32 param; ///< 0x10
    u8 unk14[2]; ///< 0x14
    s16 count; ///< 0x16
    s16 index; ///< 0x18
    u8 pad_1a[2]; ///< 0x1A
} fldEventRecord;
SIZE_ASSERT(fldEventRecord, 28);
OFFSET_ASSERT(fldEventRecord, kind, 0);
OFFSET_ASSERT(fldEventRecord, flags, 2);
OFFSET_ASSERT(fldEventRecord, time, 4);
OFFSET_ASSERT(fldEventRecord, value, 8);
OFFSET_ASSERT(fldEventRecord, id, 12);
OFFSET_ASSERT(fldEventRecord, param, 16);
OFFSET_ASSERT(fldEventRecord, unk14, 20);
OFFSET_ASSERT(fldEventRecord, count, 22);
OFFSET_ASSERT(fldEventRecord, index, 24);

/// Size 0x14.
typedef struct fldRecordHeader_tag
{
    s16 count; ///< 0x0
    s16 type; ///< 0x2
    u8 unk4[10]; ///< 0x4
    s16 flags; ///< 0xE
    s32 size; ///< 0x10
} fldRecordHeader;
SIZE_ASSERT(fldRecordHeader, 20);
OFFSET_ASSERT(fldRecordHeader, count, 0);
OFFSET_ASSERT(fldRecordHeader, type, 2);
OFFSET_ASSERT(fldRecordHeader, unk4, 4);
OFFSET_ASSERT(fldRecordHeader, flags, 14);
OFFSET_ASSERT(fldRecordHeader, size, 16);

/// Size 0xA8.
typedef struct fldScriptRecord_tag
{
    s16 recA; ///< 0x0
    s16 recB; ///< 0x2
    s16 recC; ///< 0x4
    s16 recD; ///< 0x6
    s16 recE; ///< 0x8
    s16 recF; ///< 0xA
    s16 recG; ///< 0xC
    s16 recH; ///< 0xE
    s16 recI; ///< 0x10
    s16 recJ; ///< 0x12
    s16 recK; ///< 0x14
    u8 unk16[2]; ///< 0x16
    s16 recL; ///< 0x18
    s16 recM; ///< 0x1A
    s16 recN; ///< 0x1C
    u8 unk1e[2]; ///< 0x1E
    s16 recO; ///< 0x20
    s16 recP; ///< 0x22
    s16 recQ; ///< 0x24
    u8 unk26[2]; ///< 0x26
    s16 recR; ///< 0x28
    s16 recS; ///< 0x2A
    s16 recT; ///< 0x2C
    u8 unk2e[2]; ///< 0x2E
    s16 recU; ///< 0x30
    s16 recV; ///< 0x32
    s16 recW; ///< 0x34
    u8 unk36[2]; ///< 0x36
    s16 recX; ///< 0x38
    s16 recY; ///< 0x3A
    s16 recZ; ///< 0x3C
    u8 unk3e[2]; ///< 0x3E
    s16 recAA; ///< 0x40
    s16 recAB; ///< 0x42
    s16 recAC; ///< 0x44
    u8 unk46[2]; ///< 0x46
    s16 recAD; ///< 0x48
    s16 recAE; ///< 0x4A
    s16 recAF; ///< 0x4C
    u8 unk4e[2]; ///< 0x4E
    s16 recAG; ///< 0x50
    s16 recAH; ///< 0x52
    s16 recAI; ///< 0x54
    u8 unk56[2]; ///< 0x56
    s16 recAJ; ///< 0x58
    s16 recAK; ///< 0x5A
    s16 recAL; ///< 0x5C
    u8 unk5e[2]; ///< 0x5E
    s16 recAM; ///< 0x60
    s16 recAN; ///< 0x62
    s16 recAO; ///< 0x64
    u8 unk66[2]; ///< 0x66
    s16 recAP; ///< 0x68
    s16 recAQ; ///< 0x6A
    s16 recAR; ///< 0x6C
    u8 unk6e[2]; ///< 0x6E
    s16 recAS; ///< 0x70
    s16 recAT; ///< 0x72
    s16 recAU; ///< 0x74
    u8 unk76[2]; ///< 0x76
    s16 recAV; ///< 0x78
    s16 recAW; ///< 0x7A
    s16 recAX; ///< 0x7C
    u8 unk7e[2]; ///< 0x7E
    s16 recAY; ///< 0x80
    s16 recAZ; ///< 0x82
    s16 recBA; ///< 0x84
    u8 unk86[4]; ///< 0x86
    s16 recBB; ///< 0x8A
    s16 recBC; ///< 0x8C
    s16 recBD; ///< 0x8E
    s16 recBE; ///< 0x90
    s16 recBF; ///< 0x92
    s16 recBG; ///< 0x94
    s16 recBH; ///< 0x96
    u8 unk98[10]; ///< 0x98
    s16 recBI; ///< 0xA2
    s16 recBJ; ///< 0xA4
    s16 recBK; ///< 0xA6
} fldScriptRecord;
SIZE_ASSERT(fldScriptRecord, 168);
OFFSET_ASSERT(fldScriptRecord, recA, 0);
OFFSET_ASSERT(fldScriptRecord, recB, 2);
OFFSET_ASSERT(fldScriptRecord, recC, 4);
OFFSET_ASSERT(fldScriptRecord, recD, 6);
OFFSET_ASSERT(fldScriptRecord, recE, 8);
OFFSET_ASSERT(fldScriptRecord, recF, 10);
OFFSET_ASSERT(fldScriptRecord, recG, 12);
OFFSET_ASSERT(fldScriptRecord, recH, 14);
OFFSET_ASSERT(fldScriptRecord, recI, 16);
OFFSET_ASSERT(fldScriptRecord, recJ, 18);
OFFSET_ASSERT(fldScriptRecord, recK, 20);
OFFSET_ASSERT(fldScriptRecord, unk16, 22);
OFFSET_ASSERT(fldScriptRecord, recL, 24);
OFFSET_ASSERT(fldScriptRecord, recM, 26);
OFFSET_ASSERT(fldScriptRecord, recN, 28);
OFFSET_ASSERT(fldScriptRecord, unk1e, 30);
OFFSET_ASSERT(fldScriptRecord, recO, 32);
OFFSET_ASSERT(fldScriptRecord, recP, 34);
OFFSET_ASSERT(fldScriptRecord, recQ, 36);
OFFSET_ASSERT(fldScriptRecord, unk26, 38);
OFFSET_ASSERT(fldScriptRecord, recR, 40);
OFFSET_ASSERT(fldScriptRecord, recS, 42);
OFFSET_ASSERT(fldScriptRecord, recT, 44);
OFFSET_ASSERT(fldScriptRecord, unk2e, 46);
OFFSET_ASSERT(fldScriptRecord, recU, 48);
OFFSET_ASSERT(fldScriptRecord, recV, 50);
OFFSET_ASSERT(fldScriptRecord, recW, 52);
OFFSET_ASSERT(fldScriptRecord, unk36, 54);
OFFSET_ASSERT(fldScriptRecord, recX, 56);
OFFSET_ASSERT(fldScriptRecord, recY, 58);
OFFSET_ASSERT(fldScriptRecord, recZ, 60);
OFFSET_ASSERT(fldScriptRecord, unk3e, 62);
OFFSET_ASSERT(fldScriptRecord, recAA, 64);
OFFSET_ASSERT(fldScriptRecord, recAB, 66);
OFFSET_ASSERT(fldScriptRecord, recAC, 68);
OFFSET_ASSERT(fldScriptRecord, unk46, 70);
OFFSET_ASSERT(fldScriptRecord, recAD, 72);
OFFSET_ASSERT(fldScriptRecord, recAE, 74);
OFFSET_ASSERT(fldScriptRecord, recAF, 76);
OFFSET_ASSERT(fldScriptRecord, unk4e, 78);
OFFSET_ASSERT(fldScriptRecord, recAG, 80);
OFFSET_ASSERT(fldScriptRecord, recAH, 82);
OFFSET_ASSERT(fldScriptRecord, recAI, 84);
OFFSET_ASSERT(fldScriptRecord, unk56, 86);
OFFSET_ASSERT(fldScriptRecord, recAJ, 88);
OFFSET_ASSERT(fldScriptRecord, recAK, 90);
OFFSET_ASSERT(fldScriptRecord, recAL, 92);
OFFSET_ASSERT(fldScriptRecord, unk5e, 94);
OFFSET_ASSERT(fldScriptRecord, recAM, 96);
OFFSET_ASSERT(fldScriptRecord, recAN, 98);
OFFSET_ASSERT(fldScriptRecord, recAO, 100);
OFFSET_ASSERT(fldScriptRecord, unk66, 102);
OFFSET_ASSERT(fldScriptRecord, recAP, 104);
OFFSET_ASSERT(fldScriptRecord, recAQ, 106);
OFFSET_ASSERT(fldScriptRecord, recAR, 108);
OFFSET_ASSERT(fldScriptRecord, unk6e, 110);
OFFSET_ASSERT(fldScriptRecord, recAS, 112);
OFFSET_ASSERT(fldScriptRecord, recAT, 114);
OFFSET_ASSERT(fldScriptRecord, recAU, 116);
OFFSET_ASSERT(fldScriptRecord, unk76, 118);
OFFSET_ASSERT(fldScriptRecord, recAV, 120);
OFFSET_ASSERT(fldScriptRecord, recAW, 122);
OFFSET_ASSERT(fldScriptRecord, recAX, 124);
OFFSET_ASSERT(fldScriptRecord, unk7e, 126);
OFFSET_ASSERT(fldScriptRecord, recAY, 128);
OFFSET_ASSERT(fldScriptRecord, recAZ, 130);
OFFSET_ASSERT(fldScriptRecord, recBA, 132);
OFFSET_ASSERT(fldScriptRecord, unk86, 134);
OFFSET_ASSERT(fldScriptRecord, recBB, 138);
OFFSET_ASSERT(fldScriptRecord, recBC, 140);
OFFSET_ASSERT(fldScriptRecord, recBD, 142);
OFFSET_ASSERT(fldScriptRecord, recBE, 144);
OFFSET_ASSERT(fldScriptRecord, recBF, 146);
OFFSET_ASSERT(fldScriptRecord, recBG, 148);
OFFSET_ASSERT(fldScriptRecord, recBH, 150);
OFFSET_ASSERT(fldScriptRecord, unk98, 152);
OFFSET_ASSERT(fldScriptRecord, recBI, 162);
OFFSET_ASSERT(fldScriptRecord, recBJ, 164);
OFFSET_ASSERT(fldScriptRecord, recBK, 166);

/// Size 0x9C.
typedef struct fldSpawnTable_tag
{
    s32 id0; ///< 0x0
    s16 posX0; ///< 0x4
    s16 posY0; ///< 0x6
    s16 posZ0; ///< 0x8
    s16 angle0; ///< 0xA
    u8 unkc[4]; ///< 0xC
    s32 id1; ///< 0x10
    s16 posX1; ///< 0x14
    s16 posY1; ///< 0x16
    s16 posZ1; ///< 0x18
    s16 angle1; ///< 0x1A
    u8 unk1c[4]; ///< 0x1C
    s32 id2; ///< 0x20
    s16 posX2; ///< 0x24
    s16 posY2; ///< 0x26
    s16 posZ2; ///< 0x28
    s16 angle2; ///< 0x2A
    u8 unk2c[4]; ///< 0x2C
    s32 id3; ///< 0x30
    s16 posX3; ///< 0x34
    s16 posY3; ///< 0x36
    s16 posZ3; ///< 0x38
    s16 angle3; ///< 0x3A
    u8 unk3c[4]; ///< 0x3C
    s32 id4; ///< 0x40
    s16 posX4; ///< 0x44
    s16 posY4; ///< 0x46
    s16 posZ4; ///< 0x48
    s16 angle4; ///< 0x4A
    u8 unk4c[4]; ///< 0x4C
    s32 id5; ///< 0x50
    s16 posX5; ///< 0x54
    s16 posY5; ///< 0x56
    s16 posZ5; ///< 0x58
    s16 angle5; ///< 0x5A
    u8 unk5c[4]; ///< 0x5C
    s32 id6; ///< 0x60
    s16 posX6; ///< 0x64
    s16 posY6; ///< 0x66
    s16 posZ6; ///< 0x68
    s16 angle6; ///< 0x6A
    u8 unk6c[4]; ///< 0x6C
    s32 id7; ///< 0x70
    s16 posX7; ///< 0x74
    s16 posY7; ///< 0x76
    s16 posZ7; ///< 0x78
    s16 angle7; ///< 0x7A
    u8 unk7c[4]; ///< 0x7C
    s32 id8; ///< 0x80
    s16 posX8; ///< 0x84
    s16 posY8; ///< 0x86
    s16 posZ8; ///< 0x88
    s16 angle8; ///< 0x8A
    u8 unk8c[4]; ///< 0x8C
    s32 id9; ///< 0x90
    s16 posX9; ///< 0x94
    s16 posY9; ///< 0x96
    s16 posZ9; ///< 0x98
    s16 angle9; ///< 0x9A
} fldSpawnTable;
SIZE_ASSERT(fldSpawnTable, 156);
OFFSET_ASSERT(fldSpawnTable, id0, 0);
OFFSET_ASSERT(fldSpawnTable, posX0, 4);
OFFSET_ASSERT(fldSpawnTable, posY0, 6);
OFFSET_ASSERT(fldSpawnTable, posZ0, 8);
OFFSET_ASSERT(fldSpawnTable, angle0, 10);
OFFSET_ASSERT(fldSpawnTable, unkc, 12);
OFFSET_ASSERT(fldSpawnTable, id1, 16);
OFFSET_ASSERT(fldSpawnTable, posX1, 20);
OFFSET_ASSERT(fldSpawnTable, posY1, 22);
OFFSET_ASSERT(fldSpawnTable, posZ1, 24);
OFFSET_ASSERT(fldSpawnTable, angle1, 26);
OFFSET_ASSERT(fldSpawnTable, unk1c, 28);
OFFSET_ASSERT(fldSpawnTable, id2, 32);
OFFSET_ASSERT(fldSpawnTable, posX2, 36);
OFFSET_ASSERT(fldSpawnTable, posY2, 38);
OFFSET_ASSERT(fldSpawnTable, posZ2, 40);
OFFSET_ASSERT(fldSpawnTable, angle2, 42);
OFFSET_ASSERT(fldSpawnTable, unk2c, 44);
OFFSET_ASSERT(fldSpawnTable, id3, 48);
OFFSET_ASSERT(fldSpawnTable, posX3, 52);
OFFSET_ASSERT(fldSpawnTable, posY3, 54);
OFFSET_ASSERT(fldSpawnTable, posZ3, 56);
OFFSET_ASSERT(fldSpawnTable, angle3, 58);
OFFSET_ASSERT(fldSpawnTable, unk3c, 60);
OFFSET_ASSERT(fldSpawnTable, id4, 64);
OFFSET_ASSERT(fldSpawnTable, posX4, 68);
OFFSET_ASSERT(fldSpawnTable, posY4, 70);
OFFSET_ASSERT(fldSpawnTable, posZ4, 72);
OFFSET_ASSERT(fldSpawnTable, angle4, 74);
OFFSET_ASSERT(fldSpawnTable, unk4c, 76);
OFFSET_ASSERT(fldSpawnTable, id5, 80);
OFFSET_ASSERT(fldSpawnTable, posX5, 84);
OFFSET_ASSERT(fldSpawnTable, posY5, 86);
OFFSET_ASSERT(fldSpawnTable, posZ5, 88);
OFFSET_ASSERT(fldSpawnTable, angle5, 90);
OFFSET_ASSERT(fldSpawnTable, unk5c, 92);
OFFSET_ASSERT(fldSpawnTable, id6, 96);
OFFSET_ASSERT(fldSpawnTable, posX6, 100);
OFFSET_ASSERT(fldSpawnTable, posY6, 102);
OFFSET_ASSERT(fldSpawnTable, posZ6, 104);
OFFSET_ASSERT(fldSpawnTable, angle6, 106);
OFFSET_ASSERT(fldSpawnTable, unk6c, 108);
OFFSET_ASSERT(fldSpawnTable, id7, 112);
OFFSET_ASSERT(fldSpawnTable, posX7, 116);
OFFSET_ASSERT(fldSpawnTable, posY7, 118);
OFFSET_ASSERT(fldSpawnTable, posZ7, 120);
OFFSET_ASSERT(fldSpawnTable, angle7, 122);
OFFSET_ASSERT(fldSpawnTable, unk7c, 124);
OFFSET_ASSERT(fldSpawnTable, id8, 128);
OFFSET_ASSERT(fldSpawnTable, posX8, 132);
OFFSET_ASSERT(fldSpawnTable, posY8, 134);
OFFSET_ASSERT(fldSpawnTable, posZ8, 136);
OFFSET_ASSERT(fldSpawnTable, angle8, 138);
OFFSET_ASSERT(fldSpawnTable, unk8c, 140);
OFFSET_ASSERT(fldSpawnTable, id9, 144);
OFFSET_ASSERT(fldSpawnTable, posX9, 148);
OFFSET_ASSERT(fldSpawnTable, posY9, 150);
OFFSET_ASSERT(fldSpawnTable, posZ9, 152);
OFFSET_ASSERT(fldSpawnTable, angle9, 154);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldMenuFlagGet(void);
s64 fldCrowdTextureGet(void);
gfdObject *fldSceneObjectGet(void);
s64 fldFlareDataGet(void);
s64 fldFieldFlagGet(void);
u16 *fldRecordHeaderEndianSwap(fldRecordHeader *pHeader);
u16 *fldShortVectorEndianSwap(fldShortVector *pVec);
u32 *fldWordEndianSwap(u32 *result);
u16 *fldHalfwordEndianSwap(u16 *result);
s64 fldBlockEndianSwap(void *a1);
s64 fldTableEndianSwap(void *a1);
u16 *fldEventRecordEndianSwap(fldEventRecord *pRecord);
s64 fldSpawnTableEndianSwap(fldSpawnTable *a0);
s64 fldSmallBlockEndianSwap(void *a1);
s64 fldAreaRecordEndianSwap(fldAreaRecord *a0);
u16 *fldActorRecordEndianSwap(fldActorRecord *a0);
u16 *fldScriptRecordEndianSwap(fldScriptRecord *a0);
#ifdef __cplusplus
}
#endif
