#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/camera/btlCamera.h"

/// Size 0x4.
union _8DC5C96BAB7886FA3B3BFAE0512ACEB0
{
    u8 b[4]; ///< 0x0
    s16 i16[2]; ///< 0x0
    f32 f32_[1]; ///< 0x0
};
SIZE_ASSERT(_8DC5C96BAB7886FA3B3BFAE0512ACEB0, 4);
OFFSET_ASSERT(_8DC5C96BAB7886FA3B3BFAE0512ACEB0, b, 0);
OFFSET_ASSERT(_8DC5C96BAB7886FA3B3BFAE0512ACEB0, i16, 0);
OFFSET_ASSERT(_8DC5C96BAB7886FA3B3BFAE0512ACEB0, f32_, 0);

/// Size 0x18.
typedef struct cmpStatusListInput_tag
{
    u8 unk0[16]; ///< 0x0
    cmpStatusListItem *pItem; ///< 0x10
} cmpStatusListInput;
SIZE_ASSERT(cmpStatusListInput, 24);
OFFSET_ASSERT(cmpStatusListInput, unk0, 0);
OFFSET_ASSERT(cmpStatusListInput, pItem, 16);

/// Size 0x11.
typedef struct cmpStatusListItem_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpStatusListItem;
SIZE_ASSERT(cmpStatusListItem, 17);
OFFSET_ASSERT(cmpStatusListItem, unk0, 0);
OFFSET_ASSERT(cmpStatusListItem, unk10, 16);

/// Size 0x20.
typedef struct cmpStatusObjectAllocSlot_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pFunc; ///< 0x18
} cmpStatusObjectAllocSlot;
SIZE_ASSERT(cmpStatusObjectAllocSlot, 32);
OFFSET_ASSERT(cmpStatusObjectAllocSlot, unk0, 0);
OFFSET_ASSERT(cmpStatusObjectAllocSlot, pFunc, 24);

/// Size 0x8.
typedef struct cmpStatusObjectAllocator_tag
{
    cmpStatusObjectAllocSlot *pVtable; ///< 0x0
} cmpStatusObjectAllocator;
SIZE_ASSERT(cmpStatusObjectAllocator, 8);
OFFSET_ASSERT(cmpStatusObjectAllocator, pVtable, 0);

/// Size 0x18.
typedef struct cmpStatusObject_tag
{
    s64 pVtable; ///< 0x0
    cmpStatusObjectAllocator *pAllocator; ///< 0x8
    s64 pRef; ///< 0x10
} cmpStatusObject;
SIZE_ASSERT(cmpStatusObject, 24);
OFFSET_ASSERT(cmpStatusObject, pVtable, 0);
OFFSET_ASSERT(cmpStatusObject, pAllocator, 8);
OFFSET_ASSERT(cmpStatusObject, pRef, 16);

/// Size 0x5E8.
typedef struct cmpStatusPageState_tag
{
    u8 flags; ///< 0x0
    u8 unk1[11]; ///< 0x1
    s32 playerIdx; ///< 0xC
    u8 unk10[4]; ///< 0x10
    f32 posY; ///< 0x14
    f32 posX; ///< 0x18
    f32 dispY; ///< 0x1C
    f32 dispX; ///< 0x20
    u8 unk24[4]; ///< 0x24
    u8 alpha; ///< 0x28
    u8 colorR; ///< 0x29
    u8 colorG; ///< 0x2A
    u8 colorB; ///< 0x2B
    u8 unk2c[4]; ///< 0x2C
    u8 state; ///< 0x30
    u8 badgeIdx; ///< 0x31
    u8 unk32[1]; ///< 0x32
    u8 badgeNum; ///< 0x33
    s32 drawMode; ///< 0x34
    u8 unk38[4]; ///< 0x38
    s32 nextDrawMode; ///< 0x3C
    s32 prevState; ///< 0x40
    s32 animFrame; ///< 0x44
    s32 hp; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    s32 hpTarget; ///< 0x50
    s32 hpMax; ///< 0x54
    u8 unk58[4]; ///< 0x58
    s32 hpMaxTarget; ///< 0x5C
    s32 sp; ///< 0x60
    u8 unk64[4]; ///< 0x64
    s32 spTarget; ///< 0x68
    s32 spMax; ///< 0x6C
    u8 unk70[4]; ///< 0x70
    s32 spMaxTarget; ///< 0x74
    u8 fadeMode; ///< 0x78
    u8 unk79[1]; ///< 0x79
    u8 fadeTarget; ///< 0x7A
    u8 unk7b[1]; ///< 0x7B
    _C3AD596546F8B2B617B3DDAC6587CCD2 timer; ///< 0x7C
    s32 tickTimer; ///< 0x80
    f32 shiftX; ///< 0x84
    f32 shiftY; ///< 0x88
    u8 fadeAlpha; ///< 0x8C
    u8 badgeR; ///< 0x8D
    u8 badgeG; ///< 0x8E
    u8 badgeB; ///< 0x8F
    _C3AD596546F8B2B617B3DDAC6587CCD2 badgeScale; ///< 0x90
    _C3AD596546F8B2B617B3DDAC6587CCD2 orbitX; ///< 0x94
    _C3AD596546F8B2B617B3DDAC6587CCD2 orbitY; ///< 0x98
    _C3AD596546F8B2B617B3DDAC6587CCD2 vertAX; ///< 0x9C
    _C3AD596546F8B2B617B3DDAC6587CCD2 vertAY; ///< 0xA0
    _C3AD596546F8B2B617B3DDAC6587CCD2 vertBX; ///< 0xA4
    _C3AD596546F8B2B617B3DDAC6587CCD2 vertBY; ///< 0xA8
    _C3AD596546F8B2B617B3DDAC6587CCD2 vertCX; ///< 0xAC
    _C3AD596546F8B2B617B3DDAC6587CCD2 vertCY; ///< 0xB0
    _C3AD596546F8B2B617B3DDAC6587CCD2 vertDX; ///< 0xB4
    _C3AD596546F8B2B617B3DDAC6587CCD2 vertDY; ///< 0xB8
    _C3AD596546F8B2B617B3DDAC6587CCD2 vertEX; ///< 0xBC
    _C3AD596546F8B2B617B3DDAC6587CCD2 vertEY; ///< 0xC0
    _98941AE0DA0456EEDF8DECB24F052F31 colorRG; ///< 0xC4
    u8 colorA; ///< 0xC6
    u8 unkc7[1]; ///< 0xC7
    f32 pulseTime; ///< 0xC8
    u8 subState; ///< 0xCC
    u8 unkcd[3]; ///< 0xCD
    _4E71D63C2E7C212AB9418F9925A6CB5A animTimer; ///< 0xD0
    u8 blendAlpha; ///< 0xD8
    u8 unkd9[7]; ///< 0xD9
    s64 pMenu; ///< 0xE0
    u8 unke8[8]; ///< 0xE8
    s16 playerId; ///< 0xF0
    u8 unkf2[10]; ///< 0xF2
    s32 numberValue; ///< 0xFC
    u8 unk100[24]; ///< 0x100
    _8DC5C96BAB7886FA3B3BFAE0512ACEB0 rowPos; ///< 0x118
    u8 unk11c[4]; ///< 0x11C
    s64 pTexture; ///< 0x120
    u8 unk128[952]; ///< 0x128
    s64 unk4e0; ///< 0x4E0
    u8 unk4e8[56]; ///< 0x4E8
    s64 unk520; ///< 0x520
    u8 unk528[56]; ///< 0x528
    s64 unk560; ///< 0x560
    u8 unk568[56]; ///< 0x568
    s64 unk5a0; ///< 0x5A0
    u8 unk5a8[56]; ///< 0x5A8
    s64 unk5e0; ///< 0x5E0
} cmpStatusPageState;
SIZE_ASSERT(cmpStatusPageState, 1512);
OFFSET_ASSERT(cmpStatusPageState, flags, 0);
OFFSET_ASSERT(cmpStatusPageState, unk1, 1);
OFFSET_ASSERT(cmpStatusPageState, playerIdx, 12);
OFFSET_ASSERT(cmpStatusPageState, unk10, 16);
OFFSET_ASSERT(cmpStatusPageState, posY, 20);
OFFSET_ASSERT(cmpStatusPageState, posX, 24);
OFFSET_ASSERT(cmpStatusPageState, dispY, 28);
OFFSET_ASSERT(cmpStatusPageState, dispX, 32);
OFFSET_ASSERT(cmpStatusPageState, unk24, 36);
OFFSET_ASSERT(cmpStatusPageState, alpha, 40);
OFFSET_ASSERT(cmpStatusPageState, colorR, 41);
OFFSET_ASSERT(cmpStatusPageState, colorG, 42);
OFFSET_ASSERT(cmpStatusPageState, colorB, 43);
OFFSET_ASSERT(cmpStatusPageState, unk2c, 44);
OFFSET_ASSERT(cmpStatusPageState, state, 48);
OFFSET_ASSERT(cmpStatusPageState, badgeIdx, 49);
OFFSET_ASSERT(cmpStatusPageState, unk32, 50);
OFFSET_ASSERT(cmpStatusPageState, badgeNum, 51);
OFFSET_ASSERT(cmpStatusPageState, drawMode, 52);
OFFSET_ASSERT(cmpStatusPageState, unk38, 56);
OFFSET_ASSERT(cmpStatusPageState, nextDrawMode, 60);
OFFSET_ASSERT(cmpStatusPageState, prevState, 64);
OFFSET_ASSERT(cmpStatusPageState, animFrame, 68);
OFFSET_ASSERT(cmpStatusPageState, hp, 72);
OFFSET_ASSERT(cmpStatusPageState, unk4c, 76);
OFFSET_ASSERT(cmpStatusPageState, hpTarget, 80);
OFFSET_ASSERT(cmpStatusPageState, hpMax, 84);
OFFSET_ASSERT(cmpStatusPageState, unk58, 88);
OFFSET_ASSERT(cmpStatusPageState, hpMaxTarget, 92);
OFFSET_ASSERT(cmpStatusPageState, sp, 96);
OFFSET_ASSERT(cmpStatusPageState, unk64, 100);
OFFSET_ASSERT(cmpStatusPageState, spTarget, 104);
OFFSET_ASSERT(cmpStatusPageState, spMax, 108);
OFFSET_ASSERT(cmpStatusPageState, unk70, 112);
OFFSET_ASSERT(cmpStatusPageState, spMaxTarget, 116);
OFFSET_ASSERT(cmpStatusPageState, fadeMode, 120);
OFFSET_ASSERT(cmpStatusPageState, unk79, 121);
OFFSET_ASSERT(cmpStatusPageState, fadeTarget, 122);
OFFSET_ASSERT(cmpStatusPageState, unk7b, 123);
OFFSET_ASSERT(cmpStatusPageState, timer, 124);
OFFSET_ASSERT(cmpStatusPageState, tickTimer, 128);
OFFSET_ASSERT(cmpStatusPageState, shiftX, 132);
OFFSET_ASSERT(cmpStatusPageState, shiftY, 136);
OFFSET_ASSERT(cmpStatusPageState, fadeAlpha, 140);
OFFSET_ASSERT(cmpStatusPageState, badgeR, 141);
OFFSET_ASSERT(cmpStatusPageState, badgeG, 142);
OFFSET_ASSERT(cmpStatusPageState, badgeB, 143);
OFFSET_ASSERT(cmpStatusPageState, badgeScale, 144);
OFFSET_ASSERT(cmpStatusPageState, orbitX, 148);
OFFSET_ASSERT(cmpStatusPageState, orbitY, 152);
OFFSET_ASSERT(cmpStatusPageState, vertAX, 156);
OFFSET_ASSERT(cmpStatusPageState, vertAY, 160);
OFFSET_ASSERT(cmpStatusPageState, vertBX, 164);
OFFSET_ASSERT(cmpStatusPageState, vertBY, 168);
OFFSET_ASSERT(cmpStatusPageState, vertCX, 172);
OFFSET_ASSERT(cmpStatusPageState, vertCY, 176);
OFFSET_ASSERT(cmpStatusPageState, vertDX, 180);
OFFSET_ASSERT(cmpStatusPageState, vertDY, 184);
OFFSET_ASSERT(cmpStatusPageState, vertEX, 188);
OFFSET_ASSERT(cmpStatusPageState, vertEY, 192);
OFFSET_ASSERT(cmpStatusPageState, colorRG, 196);
OFFSET_ASSERT(cmpStatusPageState, colorA, 198);
OFFSET_ASSERT(cmpStatusPageState, unkc7, 199);
OFFSET_ASSERT(cmpStatusPageState, pulseTime, 200);
OFFSET_ASSERT(cmpStatusPageState, subState, 204);
OFFSET_ASSERT(cmpStatusPageState, unkcd, 205);
OFFSET_ASSERT(cmpStatusPageState, animTimer, 208);
OFFSET_ASSERT(cmpStatusPageState, blendAlpha, 216);
OFFSET_ASSERT(cmpStatusPageState, unkd9, 217);
OFFSET_ASSERT(cmpStatusPageState, pMenu, 224);
OFFSET_ASSERT(cmpStatusPageState, unke8, 232);
OFFSET_ASSERT(cmpStatusPageState, playerId, 240);
OFFSET_ASSERT(cmpStatusPageState, unkf2, 242);
OFFSET_ASSERT(cmpStatusPageState, numberValue, 252);
OFFSET_ASSERT(cmpStatusPageState, unk100, 256);
OFFSET_ASSERT(cmpStatusPageState, rowPos, 280);
OFFSET_ASSERT(cmpStatusPageState, unk11c, 284);
OFFSET_ASSERT(cmpStatusPageState, pTexture, 288);
OFFSET_ASSERT(cmpStatusPageState, unk128, 296);
OFFSET_ASSERT(cmpStatusPageState, unk4e0, 1248);
OFFSET_ASSERT(cmpStatusPageState, unk4e8, 1256);
OFFSET_ASSERT(cmpStatusPageState, unk520, 1312);
OFFSET_ASSERT(cmpStatusPageState, unk528, 1320);
OFFSET_ASSERT(cmpStatusPageState, unk560, 1376);
OFFSET_ASSERT(cmpStatusPageState, unk568, 1384);
OFFSET_ASSERT(cmpStatusPageState, unk5a0, 1440);
OFFSET_ASSERT(cmpStatusPageState, unk5a8, 1448);
OFFSET_ASSERT(cmpStatusPageState, unk5e0, 1504);

/// Size 0x58.
typedef struct cmpStatusSequenceDispData_tag
{
    u8 unk0[80]; ///< 0x0
    cmpStatusSequenceDispNode *pNode; ///< 0x50
} cmpStatusSequenceDispData;
SIZE_ASSERT(cmpStatusSequenceDispData, 88);
OFFSET_ASSERT(cmpStatusSequenceDispData, unk0, 0);
OFFSET_ASSERT(cmpStatusSequenceDispData, pNode, 80);

/// Size 0x18.
typedef struct cmpStatusSequenceDispLeaf_tag
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
} cmpStatusSequenceDispLeaf;
SIZE_ASSERT(cmpStatusSequenceDispLeaf, 24);
OFFSET_ASSERT(cmpStatusSequenceDispLeaf, unk0, 0);
OFFSET_ASSERT(cmpStatusSequenceDispLeaf, unk10, 16);

/// Size 0x8.
typedef struct cmpStatusSequenceDispNode_tag
{
    cmpStatusSequenceDispLeaf *unk0; ///< 0x0
} cmpStatusSequenceDispNode;
SIZE_ASSERT(cmpStatusSequenceDispNode, 8);
OFFSET_ASSERT(cmpStatusSequenceDispNode, unk0, 0);

/// Size 0x11.
typedef struct cmpStatusSequenceRefFlags_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpStatusSequenceRefFlags;
SIZE_ASSERT(cmpStatusSequenceRefFlags, 17);
OFFSET_ASSERT(cmpStatusSequenceRefFlags, unk0, 0);
OFFSET_ASSERT(cmpStatusSequenceRefFlags, unk10, 16);

/// Size 0x18.
typedef struct cmpStatusSequenceRefNode_tag
{
    fldPersonaTaskState *pTaskA; ///< 0x0
    fldPersonaTaskState *pTaskB; ///< 0x8
    cmpStatusSequenceRefFlags *pFlags; ///< 0x10
} cmpStatusSequenceRefNode;
SIZE_ASSERT(cmpStatusSequenceRefNode, 24);
OFFSET_ASSERT(cmpStatusSequenceRefNode, pTaskA, 0);
OFFSET_ASSERT(cmpStatusSequenceRefNode, pTaskB, 8);
OFFSET_ASSERT(cmpStatusSequenceRefNode, pFlags, 16);

/// Size 0x78.
typedef struct cmpStatusSequenceRefs_tag
{
    u8 unk0[96]; ///< 0x0
    cmpStatusSequenceRefNode *pNode; ///< 0x60
    u8 unk68[8]; ///< 0x68
    s64 taskRef; ///< 0x70
} cmpStatusSequenceRefs;
SIZE_ASSERT(cmpStatusSequenceRefs, 120);
OFFSET_ASSERT(cmpStatusSequenceRefs, unk0, 0);
OFFSET_ASSERT(cmpStatusSequenceRefs, pNode, 96);
OFFSET_ASSERT(cmpStatusSequenceRefs, unk68, 104);
OFFSET_ASSERT(cmpStatusSequenceRefs, taskRef, 112);

/// Size 0x2178.
typedef struct cmpStatusSequenceSelectData_tag
{
    u8 unk0[4]; ///< 0x0
    gfdCommonVec2 exitVec; ///< 0x4
    u16 exitCounter; ///< 0xC
    u8 unke[36]; ///< 0xE
    s16 selectIndex; ///< 0x32
    s16 selected; ///< 0x34
    s16 listValue; ///< 0x36
    u8 unk38[440]; ///< 0x38
    u16 selectTable[10]; ///< 0x1F0
    s16 itemCount; ///< 0x204
    u8 unk206[7738]; ///< 0x206
    cmpStatusSequenceDispData *pDispData; ///< 0x2040
    s64 taskHandle; ///< 0x2048
    s64 dispItem; ///< 0x2050
    s64 backupA; ///< 0x2058
    s64 backupB; ///< 0x2060
    s64 backupC; ///< 0x2068
    s64 backupD; ///< 0x2070
    s64 backupE; ///< 0x2078
    s64 copyA; ///< 0x2080
    s64 copyB; ///< 0x2088
    s64 copyC; ///< 0x2090
    s64 copyD; ///< 0x2098
    s64 copyE; ///< 0x20A0
    s64 copyF; ///< 0x20A8
    s64 backupF; ///< 0x20B0
    u8 unk20b8[184]; ///< 0x20B8
    s32 state; ///< 0x2170
    u8 pad_2174[4]; ///< 0x2174
} cmpStatusSequenceSelectData;
SIZE_ASSERT(cmpStatusSequenceSelectData, 8568);
OFFSET_ASSERT(cmpStatusSequenceSelectData, unk0, 0);
OFFSET_ASSERT(cmpStatusSequenceSelectData, exitVec, 4);
OFFSET_ASSERT(cmpStatusSequenceSelectData, exitCounter, 12);
OFFSET_ASSERT(cmpStatusSequenceSelectData, unke, 14);
OFFSET_ASSERT(cmpStatusSequenceSelectData, selectIndex, 50);
OFFSET_ASSERT(cmpStatusSequenceSelectData, selected, 52);
OFFSET_ASSERT(cmpStatusSequenceSelectData, listValue, 54);
OFFSET_ASSERT(cmpStatusSequenceSelectData, unk38, 56);
OFFSET_ASSERT(cmpStatusSequenceSelectData, selectTable, 496);
OFFSET_ASSERT(cmpStatusSequenceSelectData, itemCount, 516);
OFFSET_ASSERT(cmpStatusSequenceSelectData, unk206, 518);
OFFSET_ASSERT(cmpStatusSequenceSelectData, pDispData, 8256);
OFFSET_ASSERT(cmpStatusSequenceSelectData, taskHandle, 8264);
OFFSET_ASSERT(cmpStatusSequenceSelectData, dispItem, 8272);
OFFSET_ASSERT(cmpStatusSequenceSelectData, backupA, 8280);
OFFSET_ASSERT(cmpStatusSequenceSelectData, backupB, 8288);
OFFSET_ASSERT(cmpStatusSequenceSelectData, backupC, 8296);
OFFSET_ASSERT(cmpStatusSequenceSelectData, backupD, 8304);
OFFSET_ASSERT(cmpStatusSequenceSelectData, backupE, 8312);
OFFSET_ASSERT(cmpStatusSequenceSelectData, copyA, 8320);
OFFSET_ASSERT(cmpStatusSequenceSelectData, copyB, 8328);
OFFSET_ASSERT(cmpStatusSequenceSelectData, copyC, 8336);
OFFSET_ASSERT(cmpStatusSequenceSelectData, copyD, 8344);
OFFSET_ASSERT(cmpStatusSequenceSelectData, copyE, 8352);
OFFSET_ASSERT(cmpStatusSequenceSelectData, copyF, 8360);
OFFSET_ASSERT(cmpStatusSequenceSelectData, backupF, 8368);
OFFSET_ASSERT(cmpStatusSequenceSelectData, unk20b8, 8376);
OFFSET_ASSERT(cmpStatusSequenceSelectData, state, 8560);

#ifdef __cplusplus
extern "C" {
#endif
void cmpStatusPentagonDrawSectors(s64 a0, cmpStatusFlagWork *a1, f32 a2, f32 a3, f32 a4, f32 a5);
s64 cmpStatusPageUpdate(s64 a0, cmpStatusPageState *a1) HIDDEN;
u32 *cmpStatusObjectRelease(cmpStatusObject *a0);
s64 cmpStatusObjectDelete(cmpStatusObject *a0);
s64 cmpStatusSequence(u32 *a0, u8 *a1, cmpStatusSequenceSelectData *a2, cmpStatusSequenceRefs *a3);
s32 cmpStatusSkillCursorUpdate(cmpStatusCursorWork *a0, cmpStatusListInput *a1);
s32 cmpStatusPersonaCursorUpdate(cmpStatusCursorWork *pWork, u32 *pResult);
extern s64 cmpStatusObjectVtable[2];
#ifdef __cplusplus
}
#endif
