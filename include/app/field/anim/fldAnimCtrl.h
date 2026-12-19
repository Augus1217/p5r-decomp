#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
typedef struct fldAnimCtrlCondParam_tag
{
    u8 unk0[36]; ///< 0x0
    f32 threshold; ///< 0x24
} fldAnimCtrlCondParam;
SIZE_ASSERT(fldAnimCtrlCondParam, 40);
OFFSET_ASSERT(fldAnimCtrlCondParam, unk0, 0);
OFFSET_ASSERT(fldAnimCtrlCondParam, threshold, 36);

/// Size 0x38.
typedef struct fldAnimCtrlCondition_tag
{
    u8 unk0[52]; ///< 0x0
    s32 flags; ///< 0x34
} fldAnimCtrlCondition;
SIZE_ASSERT(fldAnimCtrlCondition, 56);
OFFSET_ASSERT(fldAnimCtrlCondition, unk0, 0);
OFFSET_ASSERT(fldAnimCtrlCondition, flags, 52);

/// Size 0x18.
typedef struct fldAnimCtrlEntry_tag
{
    s16 id; ///< 0x0
    u8 unk2[6]; ///< 0x2
    s32 value; ///< 0x8
    u8 unkc[10]; ///< 0xC
    u8 flags; ///< 0x16
    u8 unk17[1]; ///< 0x17
} fldAnimCtrlEntry;
SIZE_ASSERT(fldAnimCtrlEntry, 24);
OFFSET_ASSERT(fldAnimCtrlEntry, id, 0);
OFFSET_ASSERT(fldAnimCtrlEntry, unk2, 2);
OFFSET_ASSERT(fldAnimCtrlEntry, value, 8);
OFFSET_ASSERT(fldAnimCtrlEntry, unkc, 12);
OFFSET_ASSERT(fldAnimCtrlEntry, flags, 22);
OFFSET_ASSERT(fldAnimCtrlEntry, unk17, 23);

/// Size 0x20.
typedef struct fldAnimCtrlSlot_tag
{
    u8 unk0[30]; ///< 0x0
    s16 slotId; ///< 0x1E
} fldAnimCtrlSlot;
SIZE_ASSERT(fldAnimCtrlSlot, 32);
OFFSET_ASSERT(fldAnimCtrlSlot, unk0, 0);
OFFSET_ASSERT(fldAnimCtrlSlot, slotId, 30);

/// Size 0x30.
typedef struct fldAnimCtrlSpeed_tag
{
    u8 unk0[44]; ///< 0x0
    f32 speed; ///< 0x2C
} fldAnimCtrlSpeed;
SIZE_ASSERT(fldAnimCtrlSpeed, 48);
OFFSET_ASSERT(fldAnimCtrlSpeed, unk0, 0);
OFFSET_ASSERT(fldAnimCtrlSpeed, speed, 44);

/// Size 0x58.
typedef struct fldAnimCtrlTable_tag
{
    u8 unk0[72]; ///< 0x0
    fldAnimCtrlEntry *pEntry; ///< 0x48
    s32 entryCount; ///< 0x50
    u8 pad_54[4]; ///< 0x54
} fldAnimCtrlTable;
SIZE_ASSERT(fldAnimCtrlTable, 88);
OFFSET_ASSERT(fldAnimCtrlTable, unk0, 0);
OFFSET_ASSERT(fldAnimCtrlTable, pEntry, 72);
OFFSET_ASSERT(fldAnimCtrlTable, entryCount, 80);

/// Size 0xF8.
typedef struct fldAnimCtrlUserState_tag
{
    u8 unk0[240]; ///< 0x0
    s64 userState; ///< 0xF0
} fldAnimCtrlUserState;
SIZE_ASSERT(fldAnimCtrlUserState, 248);
OFFSET_ASSERT(fldAnimCtrlUserState, unk0, 0);
OFFSET_ASSERT(fldAnimCtrlUserState, userState, 240);

/// Size 0x150.
typedef struct fldAnimCtrl_tag
{
    Resrc_t *pRes; ///< 0x0
    s16 state; ///< 0x8
    s16 kepState; ///< 0xA
    s32 animID; ///< 0xC
    s32 animFlags; ///< 0x10
    f32 animSpeed; ///< 0x14
    f32 animBlendTime; ///< 0x18
    u8 animBlendType; ///< 0x1C
    u8 padding[3]; ///< 0x1D
    u8 unk20[4]; ///< 0x20
    f32 animEndOffset; ///< 0x24
    u8 cbKind; ///< 0x28
    u8 animMode; ///< 0x29
    s16 ctrlFlags; ///< 0x2A
    f32 playRate; ///< 0x2C
    u8 unk30[4]; ///< 0x30
    u32 resAnimIdx; ///< 0x34
    s32 animLayer; ///< 0x38
    f32 cbResult; ///< 0x3C
    f32 cbWeight; ///< 0x40
    u8 unk44[4]; ///< 0x44
    fldAnimCtrl_tag_48_t *pSlotTable; ///< 0x48
    s32 slotNum; ///< 0x50
    u32 animSeq; ///< 0x54
    u8 unk58[8]; ///< 0x58
    f32 lastPosX; ///< 0x60
    f32 lastPosY; ///< 0x64
    f32 lastPosZ; ///< 0x68
    u8 unk6c[8]; ///< 0x6C
    f32 moveY; ///< 0x74
    f32 posY; ///< 0x78
    u8 unk7c[4]; ///< 0x7C
    f32 rotX; ///< 0x80
    f32 rotY; ///< 0x84
    f32 rotZ; ///< 0x88
    f32 rotW; ///< 0x8C
    f32 velX; ///< 0x90
    f32 velY; ///< 0x94
    f32 velZ; ///< 0x98
    f32 velW; ///< 0x9C
    f32 animTimer; ///< 0xA0
    u8 unka4[12]; ///< 0xA4
    s32 mulX; ///< 0xB0
    s32 mulY; ///< 0xB4
    s32 mulZ; ///< 0xB8
    u8 unkbc[4]; ///< 0xBC
    s32 addX; ///< 0xC0
    s32 addY; ///< 0xC4
    s32 addZ; ///< 0xC8
    u8 unkcc[4]; ///< 0xCC
    f32 subX; ///< 0xD0
    f32 subY; ///< 0xD4
    f32 subZ; ///< 0xD8
    f32 subW; ///< 0xDC
    f32 extX; ///< 0xE0
    f32 extY; ///< 0xE4
    f32 extZ; ///< 0xE8
    f32 extW; ///< 0xEC
    s64 cbArg; ///< 0xF0
    s64 cbFunc; ///< 0xF8
    s64 evalFunc; ///< 0x100
    s64 evalFuncAlt; ///< 0x108
    s64 defSizeX; ///< 0x110
    s64 defSizeY; ///< 0x118
    u8 unk120[48]; ///< 0x120
} fldAnimCtrl_t;
SIZE_ASSERT(fldAnimCtrl_t, 336);
OFFSET_ASSERT(fldAnimCtrl_t, pRes, 0);
OFFSET_ASSERT(fldAnimCtrl_t, state, 8);
OFFSET_ASSERT(fldAnimCtrl_t, kepState, 10);
OFFSET_ASSERT(fldAnimCtrl_t, animID, 12);
OFFSET_ASSERT(fldAnimCtrl_t, animFlags, 16);
OFFSET_ASSERT(fldAnimCtrl_t, animSpeed, 20);
OFFSET_ASSERT(fldAnimCtrl_t, animBlendTime, 24);
OFFSET_ASSERT(fldAnimCtrl_t, animBlendType, 28);
OFFSET_ASSERT(fldAnimCtrl_t, padding, 29);
OFFSET_ASSERT(fldAnimCtrl_t, unk20, 32);
OFFSET_ASSERT(fldAnimCtrl_t, animEndOffset, 36);
OFFSET_ASSERT(fldAnimCtrl_t, cbKind, 40);
OFFSET_ASSERT(fldAnimCtrl_t, animMode, 41);
OFFSET_ASSERT(fldAnimCtrl_t, ctrlFlags, 42);
OFFSET_ASSERT(fldAnimCtrl_t, playRate, 44);
OFFSET_ASSERT(fldAnimCtrl_t, unk30, 48);
OFFSET_ASSERT(fldAnimCtrl_t, resAnimIdx, 52);
OFFSET_ASSERT(fldAnimCtrl_t, animLayer, 56);
OFFSET_ASSERT(fldAnimCtrl_t, cbResult, 60);
OFFSET_ASSERT(fldAnimCtrl_t, cbWeight, 64);
OFFSET_ASSERT(fldAnimCtrl_t, unk44, 68);
OFFSET_ASSERT(fldAnimCtrl_t, pSlotTable, 72);
OFFSET_ASSERT(fldAnimCtrl_t, slotNum, 80);
OFFSET_ASSERT(fldAnimCtrl_t, animSeq, 84);
OFFSET_ASSERT(fldAnimCtrl_t, unk58, 88);
OFFSET_ASSERT(fldAnimCtrl_t, lastPosX, 96);
OFFSET_ASSERT(fldAnimCtrl_t, lastPosY, 100);
OFFSET_ASSERT(fldAnimCtrl_t, lastPosZ, 104);
OFFSET_ASSERT(fldAnimCtrl_t, unk6c, 108);
OFFSET_ASSERT(fldAnimCtrl_t, moveY, 116);
OFFSET_ASSERT(fldAnimCtrl_t, posY, 120);
OFFSET_ASSERT(fldAnimCtrl_t, unk7c, 124);
OFFSET_ASSERT(fldAnimCtrl_t, rotX, 128);
OFFSET_ASSERT(fldAnimCtrl_t, rotY, 132);
OFFSET_ASSERT(fldAnimCtrl_t, rotZ, 136);
OFFSET_ASSERT(fldAnimCtrl_t, rotW, 140);
OFFSET_ASSERT(fldAnimCtrl_t, velX, 144);
OFFSET_ASSERT(fldAnimCtrl_t, velY, 148);
OFFSET_ASSERT(fldAnimCtrl_t, velZ, 152);
OFFSET_ASSERT(fldAnimCtrl_t, velW, 156);
OFFSET_ASSERT(fldAnimCtrl_t, animTimer, 160);
OFFSET_ASSERT(fldAnimCtrl_t, unka4, 164);
OFFSET_ASSERT(fldAnimCtrl_t, mulX, 176);
OFFSET_ASSERT(fldAnimCtrl_t, mulY, 180);
OFFSET_ASSERT(fldAnimCtrl_t, mulZ, 184);
OFFSET_ASSERT(fldAnimCtrl_t, unkbc, 188);
OFFSET_ASSERT(fldAnimCtrl_t, addX, 192);
OFFSET_ASSERT(fldAnimCtrl_t, addY, 196);
OFFSET_ASSERT(fldAnimCtrl_t, addZ, 200);
OFFSET_ASSERT(fldAnimCtrl_t, unkcc, 204);
OFFSET_ASSERT(fldAnimCtrl_t, subX, 208);
OFFSET_ASSERT(fldAnimCtrl_t, subY, 212);
OFFSET_ASSERT(fldAnimCtrl_t, subZ, 216);
OFFSET_ASSERT(fldAnimCtrl_t, subW, 220);
OFFSET_ASSERT(fldAnimCtrl_t, extX, 224);
OFFSET_ASSERT(fldAnimCtrl_t, extY, 228);
OFFSET_ASSERT(fldAnimCtrl_t, extZ, 232);
OFFSET_ASSERT(fldAnimCtrl_t, extW, 236);
OFFSET_ASSERT(fldAnimCtrl_t, cbArg, 240);
OFFSET_ASSERT(fldAnimCtrl_t, cbFunc, 248);
OFFSET_ASSERT(fldAnimCtrl_t, evalFunc, 256);
OFFSET_ASSERT(fldAnimCtrl_t, evalFuncAlt, 264);
OFFSET_ASSERT(fldAnimCtrl_t, defSizeX, 272);
OFFSET_ASSERT(fldAnimCtrl_t, defSizeY, 280);
OFFSET_ASSERT(fldAnimCtrl_t, unk120, 288);

/// Size 0x3C.
struct fldAnimCtrl_tag_48_t
{
    u8 unk0[28]; ///< 0x0
    u8 slotIdx; ///< 0x1C
    u8 unk1d[3]; ///< 0x1D
    s16 unk20; ///< 0x20
    u8 unk22[6]; ///< 0x22
    s32 unk28; ///< 0x28
    u8 unk2c[8]; ///< 0x2C
    u8 unk34; ///< 0x34
    u8 unk35; ///< 0x35
    u8 unk36[2]; ///< 0x36
    s16 unk38; ///< 0x38
    u8 unk3a; ///< 0x3A
    u8 unk3b; ///< 0x3B
};
SIZE_ASSERT(fldAnimCtrl_tag_48_t, 60);
OFFSET_ASSERT(fldAnimCtrl_tag_48_t, unk0, 0);
OFFSET_ASSERT(fldAnimCtrl_tag_48_t, slotIdx, 28);
OFFSET_ASSERT(fldAnimCtrl_tag_48_t, unk1d, 29);
OFFSET_ASSERT(fldAnimCtrl_tag_48_t, unk20, 32);
OFFSET_ASSERT(fldAnimCtrl_tag_48_t, unk22, 34);
OFFSET_ASSERT(fldAnimCtrl_tag_48_t, unk28, 40);
OFFSET_ASSERT(fldAnimCtrl_tag_48_t, unk2c, 44);
OFFSET_ASSERT(fldAnimCtrl_tag_48_t, unk34, 52);
OFFSET_ASSERT(fldAnimCtrl_tag_48_t, unk35, 53);
OFFSET_ASSERT(fldAnimCtrl_tag_48_t, unk36, 54);
OFFSET_ASSERT(fldAnimCtrl_tag_48_t, unk38, 56);
OFFSET_ASSERT(fldAnimCtrl_tag_48_t, unk3a, 58);
OFFSET_ASSERT(fldAnimCtrl_tag_48_t, unk3b, 59);

/// Size 0x140.
typedef struct fldUnitAnimCtrl_tag
{
    appResrcUnit *pResrcUnit; ///< 0x0
    s16 animId; ///< 0x8
    u8 unka[2]; ///< 0xA
    s32 startFrame; ///< 0xC
    s32 playFlags; ///< 0x10
    f32 blendStart; ///< 0x14
    f32 blendEnd; ///< 0x18
    u8 ctrlMode; ///< 0x1C
    u8 unk1d[1]; ///< 0x1D
    s16 frameOffset; ///< 0x1E
    u8 unk20[10]; ///< 0x20
    s16 animFlags; ///< 0x2A
    f32 curTime; ///< 0x2C
    f32 playSpeed; ///< 0x30
    s32 animIndex; ///< 0x34
    u8 unk38[40]; ///< 0x38
    s32 posX; ///< 0x60
    s32 posY; ///< 0x64
    s32 posZ; ///< 0x68
    u8 unk6c[20]; ///< 0x6C
    s64 offset; ///< 0x80
    s64 scale; ///< 0x88
    u8 unk90[16]; ///< 0x90
    s32 isPaused; ///< 0xA0
    u8 unka4[12]; ///< 0xA4
    s64 prevPosXY; ///< 0xB0
    s32 prevZ; ///< 0xB8
    u8 unkbc[4]; ///< 0xBC
    f32 curX; ///< 0xC0
    s32 curY; ///< 0xC4
    s32 curZ; ///< 0xC8
    u8 unkcc[4]; ///< 0xCC
    s64 prevRot; ///< 0xD0
    s32 keyFlags; ///< 0xD8
    s32 keyLen; ///< 0xDC
    s64 rot; ///< 0xE0
    s32 keyWeight; ///< 0xE8
    s32 keyEnd; ///< 0xEC
    u8 unkf0[32]; ///< 0xF0
    s16 idA; ///< 0x110
    u8 unk112[2]; ///< 0x112
    s16 idB; ///< 0x114
    u8 unk116[2]; ///< 0x116
    s16 idC; ///< 0x118
    u8 unk11a[2]; ///< 0x11A
    s16 idD; ///< 0x11C
    u8 unk11e[2]; ///< 0x11E
    s16 idE; ///< 0x120
    u8 unk122[2]; ///< 0x122
    s16 idF; ///< 0x124
    u8 unk126[2]; ///< 0x126
    s16 idG; ///< 0x128
    u8 unk12a[2]; ///< 0x12A
    s16 idH; ///< 0x12C
    u8 unk12e[2]; ///< 0x12E
    s16 idI; ///< 0x130
    u8 unk132[2]; ///< 0x132
    s16 idJ; ///< 0x134
    u8 unk136[2]; ///< 0x136
    s16 idK; ///< 0x138
    u8 unk13a[2]; ///< 0x13A
    s16 idL; ///< 0x13C
    u8 unk13e[2]; ///< 0x13E
} fldUnitAnimCtrl;
SIZE_ASSERT(fldUnitAnimCtrl, 320);
OFFSET_ASSERT(fldUnitAnimCtrl, pResrcUnit, 0);
OFFSET_ASSERT(fldUnitAnimCtrl, animId, 8);
OFFSET_ASSERT(fldUnitAnimCtrl, unka, 10);
OFFSET_ASSERT(fldUnitAnimCtrl, startFrame, 12);
OFFSET_ASSERT(fldUnitAnimCtrl, playFlags, 16);
OFFSET_ASSERT(fldUnitAnimCtrl, blendStart, 20);
OFFSET_ASSERT(fldUnitAnimCtrl, blendEnd, 24);
OFFSET_ASSERT(fldUnitAnimCtrl, ctrlMode, 28);
OFFSET_ASSERT(fldUnitAnimCtrl, unk1d, 29);
OFFSET_ASSERT(fldUnitAnimCtrl, frameOffset, 30);
OFFSET_ASSERT(fldUnitAnimCtrl, unk20, 32);
OFFSET_ASSERT(fldUnitAnimCtrl, animFlags, 42);
OFFSET_ASSERT(fldUnitAnimCtrl, curTime, 44);
OFFSET_ASSERT(fldUnitAnimCtrl, playSpeed, 48);
OFFSET_ASSERT(fldUnitAnimCtrl, animIndex, 52);
OFFSET_ASSERT(fldUnitAnimCtrl, unk38, 56);
OFFSET_ASSERT(fldUnitAnimCtrl, posX, 96);
OFFSET_ASSERT(fldUnitAnimCtrl, posY, 100);
OFFSET_ASSERT(fldUnitAnimCtrl, posZ, 104);
OFFSET_ASSERT(fldUnitAnimCtrl, unk6c, 108);
OFFSET_ASSERT(fldUnitAnimCtrl, offset, 128);
OFFSET_ASSERT(fldUnitAnimCtrl, scale, 136);
OFFSET_ASSERT(fldUnitAnimCtrl, unk90, 144);
OFFSET_ASSERT(fldUnitAnimCtrl, isPaused, 160);
OFFSET_ASSERT(fldUnitAnimCtrl, unka4, 164);
OFFSET_ASSERT(fldUnitAnimCtrl, prevPosXY, 176);
OFFSET_ASSERT(fldUnitAnimCtrl, prevZ, 184);
OFFSET_ASSERT(fldUnitAnimCtrl, unkbc, 188);
OFFSET_ASSERT(fldUnitAnimCtrl, curX, 192);
OFFSET_ASSERT(fldUnitAnimCtrl, curY, 196);
OFFSET_ASSERT(fldUnitAnimCtrl, curZ, 200);
OFFSET_ASSERT(fldUnitAnimCtrl, unkcc, 204);
OFFSET_ASSERT(fldUnitAnimCtrl, prevRot, 208);
OFFSET_ASSERT(fldUnitAnimCtrl, keyFlags, 216);
OFFSET_ASSERT(fldUnitAnimCtrl, keyLen, 220);
OFFSET_ASSERT(fldUnitAnimCtrl, rot, 224);
OFFSET_ASSERT(fldUnitAnimCtrl, keyWeight, 232);
OFFSET_ASSERT(fldUnitAnimCtrl, keyEnd, 236);
OFFSET_ASSERT(fldUnitAnimCtrl, unkf0, 240);
OFFSET_ASSERT(fldUnitAnimCtrl, idA, 272);
OFFSET_ASSERT(fldUnitAnimCtrl, unk112, 274);
OFFSET_ASSERT(fldUnitAnimCtrl, idB, 276);
OFFSET_ASSERT(fldUnitAnimCtrl, unk116, 278);
OFFSET_ASSERT(fldUnitAnimCtrl, idC, 280);
OFFSET_ASSERT(fldUnitAnimCtrl, unk11a, 282);
OFFSET_ASSERT(fldUnitAnimCtrl, idD, 284);
OFFSET_ASSERT(fldUnitAnimCtrl, unk11e, 286);
OFFSET_ASSERT(fldUnitAnimCtrl, idE, 288);
OFFSET_ASSERT(fldUnitAnimCtrl, unk122, 290);
OFFSET_ASSERT(fldUnitAnimCtrl, idF, 292);
OFFSET_ASSERT(fldUnitAnimCtrl, unk126, 294);
OFFSET_ASSERT(fldUnitAnimCtrl, idG, 296);
OFFSET_ASSERT(fldUnitAnimCtrl, unk12a, 298);
OFFSET_ASSERT(fldUnitAnimCtrl, idH, 300);
OFFSET_ASSERT(fldUnitAnimCtrl, unk12e, 302);
OFFSET_ASSERT(fldUnitAnimCtrl, idI, 304);
OFFSET_ASSERT(fldUnitAnimCtrl, unk132, 306);
OFFSET_ASSERT(fldUnitAnimCtrl, idJ, 308);
OFFSET_ASSERT(fldUnitAnimCtrl, unk136, 310);
OFFSET_ASSERT(fldUnitAnimCtrl, idK, 312);
OFFSET_ASSERT(fldUnitAnimCtrl, unk13a, 314);
OFFSET_ASSERT(fldUnitAnimCtrl, idL, 316);
OFFSET_ASSERT(fldUnitAnimCtrl, unk13e, 318);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldAnimCtrlInit(fldAnimCtrl_t *a0, s64 a1, s32 a2, u32 a3, s32 a4, appResrcUnit *a5, s64 a6, s64 a7, s64 a8, s64 a9);
u64 *fldAnimCtrlInitResrc(u64 *a0, appResrcUnit *a1);
void fldAnimCtrlSetUserData(fldAnimCtrlUserState *a0, s64 a1);
s64 fldAnimCtrlSetPriority(fldAnimCtrlSlot *a0, s16 a1);
s64 fldAnimCtrlSetState(fldAnimCtrl_t *a0, u16 a1);
u16 fldAnimCtrlGetState(fldAnimCtrl_t *pAnimCtrl);
s32 fldAnimCtrlUpdate(fldAnimCtrl_t *a0, long double a1);
s32 fldAnimCtrlUpdateStateTime(fldAnimCtrl_t *a0, u16 *a1, long double a2);
s32 fldAnimCtrlSetFromTable(fldAnimCtrl_t *a0);
s32 fldAnimCtrlFindEntryID(fldAnimCtrl_t *a0);
s64 fldAnimCtrlGetEntryValue(fldAnimCtrlTable *a0, s32 a1);
s32 fldAnimCtrlGetStateFlag(fldAnimCtrl_t *a0);
fldUnitAnimCtrl *setAnimation(fldUnitAnimCtrl *result);
char fldAnimCtrlCalcParamRatio(fldAnimCtrl_t *pAnimCtrl, f32 deltaTime);
s64 fldAnimCtrlSetMoveRatio(fldAnimCtrl_t *a0, f32 a1);
s64 fldAnimCtrlSetRotRatio(fldAnimCtrl_t *a0, f32 a1);
s32 fldAnimCtrlGetCondID(fldAnimCtrlCondition *a0);
s32 fldAnimCtrlGetAnimID(fldAnimCtrl_t *a0);
f32 fldAnimCtrlGetCondScale(fldAnimCtrlCondParam *a0);
s32 fldAnimCtrlGetMoveKind(fldAnimCtrl_t *a0);
s32 fldAnimCtrlGetRotKind(fldAnimCtrl_t *a0);
void fldAnimCtrlSetMulSpeed(fldAnimCtrl_t *pAnimCtrl, f32 speed);
f32 fldAnimCtrlGetSpeed(fldAnimCtrlSpeed *a0);
char fldAnimCtrlCheckLock(fldAnimCtrl_t *pAnimCtrl);
char fldAnimCtrlCheckAnimationEnd(fldAnimCtrl_t *pAnimCtrl);
s32 fldAnimCtrlGetTrackSlotCount(fldAnimCtrl_t *a0);
char fldAnimCtrlCalcTranslation(fldAnimCtrl_t *pAnimCtrl, f32 deltaTime);
extern s64(*fldAnimCtrlSetFunc)(appResrcUnit *, u32, u32, u32, f32, f32) HIDDEN;
#ifdef __cplusplus
}
#endif
