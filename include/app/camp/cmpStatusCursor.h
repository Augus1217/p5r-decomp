#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/camera/btlCamera.h"

union _8DC5C96BAB7886FA3B3BFAE0512ACEB0
{
    u8 b[4];
    s16 i16[2];
    f32 f32_[1];
};
SIZE_ASSERT(_8DC5C96BAB7886FA3B3BFAE0512ACEB0, 4);
OFFSET_ASSERT(_8DC5C96BAB7886FA3B3BFAE0512ACEB0, b, 0);
OFFSET_ASSERT(_8DC5C96BAB7886FA3B3BFAE0512ACEB0, i16, 0);
OFFSET_ASSERT(_8DC5C96BAB7886FA3B3BFAE0512ACEB0, f32_, 0);

struct cmpStatusListInput_tag
{
    u8 unk0[16];
    cmpStatusListItem_tag *pItem;
};
SIZE_ASSERT(cmpStatusListInput_tag, 24);
OFFSET_ASSERT(cmpStatusListInput_tag, unk0, 0);
OFFSET_ASSERT(cmpStatusListInput_tag, pItem, 16);

struct cmpStatusListItem_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpStatusListItem_tag, 17);
OFFSET_ASSERT(cmpStatusListItem_tag, unk0, 0);
OFFSET_ASSERT(cmpStatusListItem_tag, unk10, 16);

struct cmpStatusObjectAllocSlot_tag
{
    u8 unk0[24];
    s64 pFunc;
};
SIZE_ASSERT(cmpStatusObjectAllocSlot_tag, 32);
OFFSET_ASSERT(cmpStatusObjectAllocSlot_tag, unk0, 0);
OFFSET_ASSERT(cmpStatusObjectAllocSlot_tag, pFunc, 24);

struct cmpStatusObjectAllocator_tag
{
    cmpStatusObjectAllocSlot_tag *pVtable;
};
SIZE_ASSERT(cmpStatusObjectAllocator_tag, 8);
OFFSET_ASSERT(cmpStatusObjectAllocator_tag, pVtable, 0);

struct cmpStatusObject_tag
{
    s64 pVtable;
    cmpStatusObjectAllocator_tag *pAllocator;
    s64 pRef;
};
SIZE_ASSERT(cmpStatusObject_tag, 24);
OFFSET_ASSERT(cmpStatusObject_tag, pVtable, 0);
OFFSET_ASSERT(cmpStatusObject_tag, pAllocator, 8);
OFFSET_ASSERT(cmpStatusObject_tag, pRef, 16);

struct cmpStatusPageState_tag
{
    u8 flags;
    u8 unk1[11];
    s32 playerIdx;
    u8 unk10[4];
    f32 posY;
    f32 posX;
    f32 dispY;
    f32 dispX;
    u8 unk24[4];
    u8 alpha;
    u8 colorR;
    u8 colorG;
    u8 colorB;
    u8 unk2c[4];
    u8 state;
    u8 badgeIdx;
    u8 unk32[1];
    u8 badgeNum;
    s32 drawMode;
    u8 unk38[4];
    s32 nextDrawMode;
    s32 prevState;
    s32 animFrame;
    s32 hp;
    u8 unk4c[4];
    s32 hpTarget;
    s32 hpMax;
    u8 unk58[4];
    s32 hpMaxTarget;
    s32 sp;
    u8 unk64[4];
    s32 spTarget;
    s32 spMax;
    u8 unk70[4];
    s32 spMaxTarget;
    u8 fadeMode;
    u8 unk79[1];
    u8 fadeTarget;
    u8 unk7b[1];
    _C3AD596546F8B2B617B3DDAC6587CCD2 timer;
    s32 tickTimer;
    f32 shiftX;
    f32 shiftY;
    u8 fadeAlpha;
    u8 badgeR;
    u8 badgeG;
    u8 badgeB;
    _C3AD596546F8B2B617B3DDAC6587CCD2 badgeScale;
    _C3AD596546F8B2B617B3DDAC6587CCD2 orbitX;
    _C3AD596546F8B2B617B3DDAC6587CCD2 orbitY;
    _C3AD596546F8B2B617B3DDAC6587CCD2 vertAX;
    _C3AD596546F8B2B617B3DDAC6587CCD2 vertAY;
    _C3AD596546F8B2B617B3DDAC6587CCD2 vertBX;
    _C3AD596546F8B2B617B3DDAC6587CCD2 vertBY;
    _C3AD596546F8B2B617B3DDAC6587CCD2 vertCX;
    _C3AD596546F8B2B617B3DDAC6587CCD2 vertCY;
    _C3AD596546F8B2B617B3DDAC6587CCD2 vertDX;
    _C3AD596546F8B2B617B3DDAC6587CCD2 vertDY;
    _C3AD596546F8B2B617B3DDAC6587CCD2 vertEX;
    _C3AD596546F8B2B617B3DDAC6587CCD2 vertEY;
    _98941AE0DA0456EEDF8DECB24F052F31 colorRG;
    u8 colorA;
    u8 unkc7[1];
    f32 pulseTime;
    u8 subState;
    u8 unkcd[3];
    _4E71D63C2E7C212AB9418F9925A6CB5A animTimer;
    u8 blendAlpha;
    u8 unkd9[7];
    s64 pMenu;
    u8 unke8[8];
    s16 playerId;
    u8 unkf2[10];
    s32 numberValue;
    u8 unk100[24];
    _8DC5C96BAB7886FA3B3BFAE0512ACEB0 rowPos;
    u8 unk11c[4];
    s64 pTexture;
    u8 unk128[952];
    s64 unk4e0;
    u8 unk4e8[56];
    s64 unk520;
    u8 unk528[56];
    s64 unk560;
    u8 unk568[56];
    s64 unk5a0;
    u8 unk5a8[56];
    s64 unk5e0;
};
SIZE_ASSERT(cmpStatusPageState_tag, 1512);
OFFSET_ASSERT(cmpStatusPageState_tag, flags, 0);
OFFSET_ASSERT(cmpStatusPageState_tag, unk1, 1);
OFFSET_ASSERT(cmpStatusPageState_tag, playerIdx, 12);
OFFSET_ASSERT(cmpStatusPageState_tag, unk10, 16);
OFFSET_ASSERT(cmpStatusPageState_tag, posY, 20);
OFFSET_ASSERT(cmpStatusPageState_tag, posX, 24);
OFFSET_ASSERT(cmpStatusPageState_tag, dispY, 28);
OFFSET_ASSERT(cmpStatusPageState_tag, dispX, 32);
OFFSET_ASSERT(cmpStatusPageState_tag, unk24, 36);
OFFSET_ASSERT(cmpStatusPageState_tag, alpha, 40);
OFFSET_ASSERT(cmpStatusPageState_tag, colorR, 41);
OFFSET_ASSERT(cmpStatusPageState_tag, colorG, 42);
OFFSET_ASSERT(cmpStatusPageState_tag, colorB, 43);
OFFSET_ASSERT(cmpStatusPageState_tag, unk2c, 44);
OFFSET_ASSERT(cmpStatusPageState_tag, state, 48);
OFFSET_ASSERT(cmpStatusPageState_tag, badgeIdx, 49);
OFFSET_ASSERT(cmpStatusPageState_tag, unk32, 50);
OFFSET_ASSERT(cmpStatusPageState_tag, badgeNum, 51);
OFFSET_ASSERT(cmpStatusPageState_tag, drawMode, 52);
OFFSET_ASSERT(cmpStatusPageState_tag, unk38, 56);
OFFSET_ASSERT(cmpStatusPageState_tag, nextDrawMode, 60);
OFFSET_ASSERT(cmpStatusPageState_tag, prevState, 64);
OFFSET_ASSERT(cmpStatusPageState_tag, animFrame, 68);
OFFSET_ASSERT(cmpStatusPageState_tag, hp, 72);
OFFSET_ASSERT(cmpStatusPageState_tag, unk4c, 76);
OFFSET_ASSERT(cmpStatusPageState_tag, hpTarget, 80);
OFFSET_ASSERT(cmpStatusPageState_tag, hpMax, 84);
OFFSET_ASSERT(cmpStatusPageState_tag, unk58, 88);
OFFSET_ASSERT(cmpStatusPageState_tag, hpMaxTarget, 92);
OFFSET_ASSERT(cmpStatusPageState_tag, sp, 96);
OFFSET_ASSERT(cmpStatusPageState_tag, unk64, 100);
OFFSET_ASSERT(cmpStatusPageState_tag, spTarget, 104);
OFFSET_ASSERT(cmpStatusPageState_tag, spMax, 108);
OFFSET_ASSERT(cmpStatusPageState_tag, unk70, 112);
OFFSET_ASSERT(cmpStatusPageState_tag, spMaxTarget, 116);
OFFSET_ASSERT(cmpStatusPageState_tag, fadeMode, 120);
OFFSET_ASSERT(cmpStatusPageState_tag, unk79, 121);
OFFSET_ASSERT(cmpStatusPageState_tag, fadeTarget, 122);
OFFSET_ASSERT(cmpStatusPageState_tag, unk7b, 123);
OFFSET_ASSERT(cmpStatusPageState_tag, timer, 124);
OFFSET_ASSERT(cmpStatusPageState_tag, tickTimer, 128);
OFFSET_ASSERT(cmpStatusPageState_tag, shiftX, 132);
OFFSET_ASSERT(cmpStatusPageState_tag, shiftY, 136);
OFFSET_ASSERT(cmpStatusPageState_tag, fadeAlpha, 140);
OFFSET_ASSERT(cmpStatusPageState_tag, badgeR, 141);
OFFSET_ASSERT(cmpStatusPageState_tag, badgeG, 142);
OFFSET_ASSERT(cmpStatusPageState_tag, badgeB, 143);
OFFSET_ASSERT(cmpStatusPageState_tag, badgeScale, 144);
OFFSET_ASSERT(cmpStatusPageState_tag, orbitX, 148);
OFFSET_ASSERT(cmpStatusPageState_tag, orbitY, 152);
OFFSET_ASSERT(cmpStatusPageState_tag, vertAX, 156);
OFFSET_ASSERT(cmpStatusPageState_tag, vertAY, 160);
OFFSET_ASSERT(cmpStatusPageState_tag, vertBX, 164);
OFFSET_ASSERT(cmpStatusPageState_tag, vertBY, 168);
OFFSET_ASSERT(cmpStatusPageState_tag, vertCX, 172);
OFFSET_ASSERT(cmpStatusPageState_tag, vertCY, 176);
OFFSET_ASSERT(cmpStatusPageState_tag, vertDX, 180);
OFFSET_ASSERT(cmpStatusPageState_tag, vertDY, 184);
OFFSET_ASSERT(cmpStatusPageState_tag, vertEX, 188);
OFFSET_ASSERT(cmpStatusPageState_tag, vertEY, 192);
OFFSET_ASSERT(cmpStatusPageState_tag, colorRG, 196);
OFFSET_ASSERT(cmpStatusPageState_tag, colorA, 198);
OFFSET_ASSERT(cmpStatusPageState_tag, unkc7, 199);
OFFSET_ASSERT(cmpStatusPageState_tag, pulseTime, 200);
OFFSET_ASSERT(cmpStatusPageState_tag, subState, 204);
OFFSET_ASSERT(cmpStatusPageState_tag, unkcd, 205);
OFFSET_ASSERT(cmpStatusPageState_tag, animTimer, 208);
OFFSET_ASSERT(cmpStatusPageState_tag, blendAlpha, 216);
OFFSET_ASSERT(cmpStatusPageState_tag, unkd9, 217);
OFFSET_ASSERT(cmpStatusPageState_tag, pMenu, 224);
OFFSET_ASSERT(cmpStatusPageState_tag, unke8, 232);
OFFSET_ASSERT(cmpStatusPageState_tag, playerId, 240);
OFFSET_ASSERT(cmpStatusPageState_tag, unkf2, 242);
OFFSET_ASSERT(cmpStatusPageState_tag, numberValue, 252);
OFFSET_ASSERT(cmpStatusPageState_tag, unk100, 256);
OFFSET_ASSERT(cmpStatusPageState_tag, rowPos, 280);
OFFSET_ASSERT(cmpStatusPageState_tag, unk11c, 284);
OFFSET_ASSERT(cmpStatusPageState_tag, pTexture, 288);
OFFSET_ASSERT(cmpStatusPageState_tag, unk128, 296);
OFFSET_ASSERT(cmpStatusPageState_tag, unk4e0, 1248);
OFFSET_ASSERT(cmpStatusPageState_tag, unk4e8, 1256);
OFFSET_ASSERT(cmpStatusPageState_tag, unk520, 1312);
OFFSET_ASSERT(cmpStatusPageState_tag, unk528, 1320);
OFFSET_ASSERT(cmpStatusPageState_tag, unk560, 1376);
OFFSET_ASSERT(cmpStatusPageState_tag, unk568, 1384);
OFFSET_ASSERT(cmpStatusPageState_tag, unk5a0, 1440);
OFFSET_ASSERT(cmpStatusPageState_tag, unk5a8, 1448);
OFFSET_ASSERT(cmpStatusPageState_tag, unk5e0, 1504);

struct cmpStatusSequenceDispData_tag
{
    u8 unk0[80];
    cmpStatusSequenceDispNode_tag *pNode;
};
SIZE_ASSERT(cmpStatusSequenceDispData_tag, 88);
OFFSET_ASSERT(cmpStatusSequenceDispData_tag, unk0, 0);
OFFSET_ASSERT(cmpStatusSequenceDispData_tag, pNode, 80);

struct cmpStatusSequenceDispLeaf_tag
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(cmpStatusSequenceDispLeaf_tag, 24);
OFFSET_ASSERT(cmpStatusSequenceDispLeaf_tag, unk0, 0);
OFFSET_ASSERT(cmpStatusSequenceDispLeaf_tag, unk10, 16);

struct cmpStatusSequenceDispNode_tag
{
    cmpStatusSequenceDispLeaf_tag *unk0;
};
SIZE_ASSERT(cmpStatusSequenceDispNode_tag, 8);
OFFSET_ASSERT(cmpStatusSequenceDispNode_tag, unk0, 0);

struct cmpStatusSequenceRefFlags_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpStatusSequenceRefFlags_tag, 17);
OFFSET_ASSERT(cmpStatusSequenceRefFlags_tag, unk0, 0);
OFFSET_ASSERT(cmpStatusSequenceRefFlags_tag, unk10, 16);

struct cmpStatusSequenceRefNode_tag
{
    u8 unk0[16];
    cmpStatusSequenceRefFlags_tag *pFlags;
};
SIZE_ASSERT(cmpStatusSequenceRefNode_tag, 24);
OFFSET_ASSERT(cmpStatusSequenceRefNode_tag, unk0, 0);
OFFSET_ASSERT(cmpStatusSequenceRefNode_tag, pFlags, 16);

struct cmpStatusSequenceRefs_tag
{
    u8 unk0[96];
    cmpStatusSequenceRefNode_tag *pNode;
    u8 unk68[8];
    s64 taskRef;
};
SIZE_ASSERT(cmpStatusSequenceRefs_tag, 120);
OFFSET_ASSERT(cmpStatusSequenceRefs_tag, unk0, 0);
OFFSET_ASSERT(cmpStatusSequenceRefs_tag, pNode, 96);
OFFSET_ASSERT(cmpStatusSequenceRefs_tag, unk68, 104);
OFFSET_ASSERT(cmpStatusSequenceRefs_tag, taskRef, 112);

struct cmpStatusSequenceSelectData_tag
{
    u8 unk0[50];
    s16 selectIndex;
    s16 selected;
    s16 listValue;
    u8 unk38[460];
    s16 itemCount;
    u8 unk206[7738];
    cmpStatusSequenceDispData_tag *pDispData;
    s64 taskHandle;
    s64 dispItem;
    s64 backupA;
    s64 backupB;
    s64 backupC;
    s64 backupD;
    s64 backupE;
    s64 copyA;
    s64 copyB;
    s64 copyC;
    s64 copyD;
    s64 copyE;
    s64 copyF;
    s64 backupF;
    u8 unk20b8[184];
    s32 state;
    u8 pad_2174[4];
};
SIZE_ASSERT(cmpStatusSequenceSelectData_tag, 8568);
OFFSET_ASSERT(cmpStatusSequenceSelectData_tag, unk0, 0);
OFFSET_ASSERT(cmpStatusSequenceSelectData_tag, selectIndex, 50);
OFFSET_ASSERT(cmpStatusSequenceSelectData_tag, selected, 52);
OFFSET_ASSERT(cmpStatusSequenceSelectData_tag, listValue, 54);
OFFSET_ASSERT(cmpStatusSequenceSelectData_tag, unk38, 56);
OFFSET_ASSERT(cmpStatusSequenceSelectData_tag, itemCount, 516);
OFFSET_ASSERT(cmpStatusSequenceSelectData_tag, unk206, 518);
OFFSET_ASSERT(cmpStatusSequenceSelectData_tag, pDispData, 8256);
OFFSET_ASSERT(cmpStatusSequenceSelectData_tag, taskHandle, 8264);
OFFSET_ASSERT(cmpStatusSequenceSelectData_tag, dispItem, 8272);
OFFSET_ASSERT(cmpStatusSequenceSelectData_tag, backupA, 8280);
OFFSET_ASSERT(cmpStatusSequenceSelectData_tag, backupB, 8288);
OFFSET_ASSERT(cmpStatusSequenceSelectData_tag, backupC, 8296);
OFFSET_ASSERT(cmpStatusSequenceSelectData_tag, backupD, 8304);
OFFSET_ASSERT(cmpStatusSequenceSelectData_tag, backupE, 8312);
OFFSET_ASSERT(cmpStatusSequenceSelectData_tag, copyA, 8320);
OFFSET_ASSERT(cmpStatusSequenceSelectData_tag, copyB, 8328);
OFFSET_ASSERT(cmpStatusSequenceSelectData_tag, copyC, 8336);
OFFSET_ASSERT(cmpStatusSequenceSelectData_tag, copyD, 8344);
OFFSET_ASSERT(cmpStatusSequenceSelectData_tag, copyE, 8352);
OFFSET_ASSERT(cmpStatusSequenceSelectData_tag, copyF, 8360);
OFFSET_ASSERT(cmpStatusSequenceSelectData_tag, backupF, 8368);
OFFSET_ASSERT(cmpStatusSequenceSelectData_tag, unk20b8, 8376);
OFFSET_ASSERT(cmpStatusSequenceSelectData_tag, state, 8560);

#ifdef __cplusplus
extern "C" {
#endif
void cmpStatusPentagonDrawSectors(s64 a0, cmpStatusFlagWork_tag *a1, f32 a2, f32 a3, f32 a4, f32 a5);
s64 cmpStatusPageUpdate(s64 a0, cmpStatusPageState_tag *a1);
u32 *cmpStatusObjectRelease(cmpStatusObject_tag *a0);
s64 cmpStatusObjectDelete(cmpStatusObject_tag *a0);
s64 cmpStatusSequence(u32 *a0, u8 *a1, cmpStatusSequenceSelectData_tag *a2, cmpStatusSequenceRefs_tag *a3);
s64 cmpStatusSkillCursorUpdate(cmpStatusCursorWork_tag *a0, cmpStatusListInput_tag *a1);
s64 cmpStatusPersonaCursorUpdate(cmpStatusCursorWork_tag *a0, u32 *a1);
#ifdef __cplusplus
}
#endif
