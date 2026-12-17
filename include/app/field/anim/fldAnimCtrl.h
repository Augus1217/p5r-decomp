#pragma once

#include "types.h"
#include "forward.h"

struct fldAnimCtrlCondParam_tag
{
    u8 unk0[36];
    f32 threshold;
};
SIZE_ASSERT(fldAnimCtrlCondParam_tag, 40);
OFFSET_ASSERT(fldAnimCtrlCondParam_tag, unk0, 0);
OFFSET_ASSERT(fldAnimCtrlCondParam_tag, threshold, 36);

struct fldAnimCtrlCondition_tag
{
    u8 unk0[52];
    s32 flags;
};
SIZE_ASSERT(fldAnimCtrlCondition_tag, 56);
OFFSET_ASSERT(fldAnimCtrlCondition_tag, unk0, 0);
OFFSET_ASSERT(fldAnimCtrlCondition_tag, flags, 52);

struct fldAnimCtrlEntry_tag
{
    u8 unk0[8];
    s32 value;
    u8 unkc[10];
    u8 flags;
    u8 unk17[1];
};
SIZE_ASSERT(fldAnimCtrlEntry_tag, 24);
OFFSET_ASSERT(fldAnimCtrlEntry_tag, unk0, 0);
OFFSET_ASSERT(fldAnimCtrlEntry_tag, value, 8);
OFFSET_ASSERT(fldAnimCtrlEntry_tag, unkc, 12);
OFFSET_ASSERT(fldAnimCtrlEntry_tag, flags, 22);
OFFSET_ASSERT(fldAnimCtrlEntry_tag, unk17, 23);

struct fldAnimCtrlSlot_tag
{
    u8 unk0[30];
    s16 slotId;
};
SIZE_ASSERT(fldAnimCtrlSlot_tag, 32);
OFFSET_ASSERT(fldAnimCtrlSlot_tag, unk0, 0);
OFFSET_ASSERT(fldAnimCtrlSlot_tag, slotId, 30);

struct fldAnimCtrlSpeed_tag
{
    u8 unk0[44];
    f32 speed;
};
SIZE_ASSERT(fldAnimCtrlSpeed_tag, 48);
OFFSET_ASSERT(fldAnimCtrlSpeed_tag, unk0, 0);
OFFSET_ASSERT(fldAnimCtrlSpeed_tag, speed, 44);

struct fldAnimCtrlTable_tag
{
    u8 unk0[72];
    fldAnimCtrlEntry_tag *pEntry;
    s32 entryCount;
    u8 pad_54[4];
};
SIZE_ASSERT(fldAnimCtrlTable_tag, 88);
OFFSET_ASSERT(fldAnimCtrlTable_tag, unk0, 0);
OFFSET_ASSERT(fldAnimCtrlTable_tag, pEntry, 72);
OFFSET_ASSERT(fldAnimCtrlTable_tag, entryCount, 80);

struct fldAnimCtrlUserState_tag
{
    u8 unk0[240];
    s64 userState;
};
SIZE_ASSERT(fldAnimCtrlUserState_tag, 248);
OFFSET_ASSERT(fldAnimCtrlUserState_tag, unk0, 0);
OFFSET_ASSERT(fldAnimCtrlUserState_tag, userState, 240);

struct fldAnimCtrl_tag
{
    Resrc_t *pRes;
    s16 state;
    s16 kepState;
    s32 animID;
    s32 animFlags;
    f32 animSpeed;
    f32 animBlendTime;
    u8 animBlendType;
    u8 padding[3];
    u8 unk20[40];
    fldAnimCtrl_tag_48_t *pSlotTable;
    u8 unk50[256];
};
SIZE_ASSERT(fldAnimCtrl_tag, 336);
OFFSET_ASSERT(fldAnimCtrl_tag, pRes, 0);
OFFSET_ASSERT(fldAnimCtrl_tag, state, 8);
OFFSET_ASSERT(fldAnimCtrl_tag, kepState, 10);
OFFSET_ASSERT(fldAnimCtrl_tag, animID, 12);
OFFSET_ASSERT(fldAnimCtrl_tag, animFlags, 16);
OFFSET_ASSERT(fldAnimCtrl_tag, animSpeed, 20);
OFFSET_ASSERT(fldAnimCtrl_tag, animBlendTime, 24);
OFFSET_ASSERT(fldAnimCtrl_tag, animBlendType, 28);
OFFSET_ASSERT(fldAnimCtrl_tag, padding, 29);
OFFSET_ASSERT(fldAnimCtrl_tag, unk20, 32);
OFFSET_ASSERT(fldAnimCtrl_tag, pSlotTable, 72);
OFFSET_ASSERT(fldAnimCtrl_tag, unk50, 80);

struct fldAnimCtrl_tag_48_t
{
    u8 unk0[32];
    s16 unk20;
    u8 unk22[6];
    s32 unk28;
    u8 unk2c[8];
    u8 unk34;
    u8 unk35;
    u8 unk36[2];
    s16 unk38;
    u8 unk3a;
    u8 unk3b;
};
SIZE_ASSERT(fldAnimCtrl_tag_48_t, 60);
OFFSET_ASSERT(fldAnimCtrl_tag_48_t, unk0, 0);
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

struct fldUnitAnimCtrl_tag
{
    u8 unk0[8];
    s16 animId;
    u8 unka[2];
    s32 startFrame;
    u8 unk10[4];
    f32 blendStart;
    f32 blendEnd;
    u8 ctrlMode;
    u8 unk1d[1];
    s16 frameOffset;
    u8 unk20[12];
    f32 curTime;
    f32 playSpeed;
    s32 animIndex;
    u8 unk38[40];
    s32 posX;
    s32 posY;
    s32 posZ;
    u8 unk6c[20];
    s64 offset;
    s64 scale;
    u8 unk90[16];
    s32 isPaused;
    u8 unka4[12];
    s64 prevPosXY;
    s32 prevZ;
    u8 unkbc[12];
    s32 curZ;
    u8 unkcc[4];
    s64 prevRot;
    s32 keyFlags;
    s32 keyLen;
    s64 rot;
    u8 unke8[40];
    s16 idA;
    u8 unk112[2];
    s16 idB;
    u8 unk116[2];
    s16 idC;
    u8 unk11a[2];
    s16 idD;
    u8 unk11e[2];
    s16 idE;
    u8 unk122[2];
    s16 idF;
    u8 unk126[2];
    s16 idG;
    u8 unk12a[2];
    s16 idH;
    u8 unk12e[2];
    s16 idI;
    u8 unk132[2];
    s16 idJ;
    u8 unk136[2];
    s16 idK;
    u8 unk13a[2];
    s16 idL;
    u8 unk13e[2];
};
SIZE_ASSERT(fldUnitAnimCtrl_tag, 320);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, unk0, 0);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, animId, 8);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, unka, 10);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, startFrame, 12);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, unk10, 16);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, blendStart, 20);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, blendEnd, 24);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, ctrlMode, 28);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, unk1d, 29);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, frameOffset, 30);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, unk20, 32);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, curTime, 44);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, playSpeed, 48);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, animIndex, 52);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, unk38, 56);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, posX, 96);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, posY, 100);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, posZ, 104);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, unk6c, 108);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, offset, 128);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, scale, 136);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, unk90, 144);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, isPaused, 160);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, unka4, 164);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, prevPosXY, 176);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, prevZ, 184);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, unkbc, 188);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, curZ, 200);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, unkcc, 204);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, prevRot, 208);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, keyFlags, 216);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, keyLen, 220);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, rot, 224);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, unke8, 232);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, idA, 272);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, unk112, 274);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, idB, 276);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, unk116, 278);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, idC, 280);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, unk11a, 282);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, idD, 284);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, unk11e, 286);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, idE, 288);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, unk122, 290);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, idF, 292);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, unk126, 294);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, idG, 296);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, unk12a, 298);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, idH, 300);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, unk12e, 302);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, idI, 304);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, unk132, 306);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, idJ, 308);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, unk136, 310);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, idK, 312);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, unk13a, 314);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, idL, 316);
OFFSET_ASSERT(fldUnitAnimCtrl_tag, unk13e, 318);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldAnimCtrlInit(fldAnimCtrl_tag *a0, s64 a1, s32 a2, u32 a3, s32 a4, appResrcUnit_tag *a5, s64 a6, s64 a7, s64 a8, s64 a9);
u64 *fldAnimCtrlInitResrc(u64 *a0, appResrcUnit_tag *a1);
void fldAnimCtrlSetUserData(fldAnimCtrlUserState_tag *a0, s64 a1);
s64 fldAnimCtrlSetPriority(fldAnimCtrlSlot_tag *a0, s16 a1);
s64 fldAnimCtrlSetState(fldAnimCtrl_tag *a0, u16 a1);
u16 fldAnimCtrlGetState(fldAnimCtrl_tag *pAnimCtrl);
s64 fldAnimCtrlUpdate(fldAnimCtrl_tag *a0, long double a1);
s64 fldAnimCtrlUpdateStateTime(fldAnimCtrl_tag *a0, u16 *a1, long double a2);
s64 fldAnimCtrlSetFromTable(fldAnimCtrl_tag *a0);
s64 fldAnimCtrlFindEntryID(fldAnimCtrl_tag *a0);
s64 fldAnimCtrlGetEntryValue(fldAnimCtrlTable_tag *a0, s32 a1);
s64 fldAnimCtrlGetStateFlag(fldAnimCtrl_tag *a0);
fldUnitAnimCtrl_tag *setAnimation(fldUnitAnimCtrl_tag *result);
char fldAnimCtrlCalcParamRatio(fldAnimCtrl_tag *pAnimCtrl, f32 deltaTime);
s64 fldAnimCtrlSetMoveRatio(fldAnimCtrl_tag *a0, f32 a1);
s64 fldAnimCtrlSetRotRatio(fldAnimCtrl_tag *a0, f32 a1);
s64 fldAnimCtrlGetCondID(fldAnimCtrlCondition_tag *a0);
s64 fldAnimCtrlGetAnimID(fldAnimCtrl_tag *a0);
f32 fldAnimCtrlGetCondScale(fldAnimCtrlCondParam_tag *a0);
s64 fldAnimCtrlGetMoveKind(fldAnimCtrl_tag *a0);
s64 fldAnimCtrlGetRotKind(fldAnimCtrl_tag *a0);
void fldAnimCtrlSetMulSpeed(fldAnimCtrl_tag *pAnimCtrl, f32 speed);
f32 fldAnimCtrlGetSpeed(fldAnimCtrlSpeed_tag *a0);
char fldAnimCtrlCheckLock(fldAnimCtrl_tag *pAnimCtrl);
char fldAnimCtrlCheckAnimationEnd(fldAnimCtrl_tag *pAnimCtrl);
s64 fldAnimCtrlGetTrackSlotCount(fldAnimCtrl_tag *a0);
char fldAnimCtrlCalcTranslation(fldAnimCtrl_tag *pAnimCtrl, f32 deltaTime);
#ifdef __cplusplus
}
#endif
