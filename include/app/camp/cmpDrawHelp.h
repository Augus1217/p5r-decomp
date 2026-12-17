#pragma once

#include "types.h"
#include "forward.h"

struct cmpKeyHelpAllocatorNode_tag
{
    u8 unk0[16];
    s64 pCreate;
    s64 pRelease;
};
SIZE_ASSERT(cmpKeyHelpAllocatorNode_tag, 32);
OFFSET_ASSERT(cmpKeyHelpAllocatorNode_tag, unk0, 0);
OFFSET_ASSERT(cmpKeyHelpAllocatorNode_tag, pCreate, 16);
OFFSET_ASSERT(cmpKeyHelpAllocatorNode_tag, pRelease, 24);

struct cmpKeyHelpAllocator_tag
{
    cmpKeyHelpAllocatorNode_tag *pNode;
};
SIZE_ASSERT(cmpKeyHelpAllocator_tag, 8);
OFFSET_ASSERT(cmpKeyHelpAllocator_tag, pNode, 0);

struct cmpKeyHelpLayout_tag
{
    u8 unk0[52];
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 scale;
    f32 alpha;
    u8 iconFirst;
    u8 iconSecond;
    u8 iconThird;
    u8 iconFourth;
    u8 iconFifth;
    u8 unk4d[19];
    f32 marginX;
    f32 marginY;
};
SIZE_ASSERT(cmpKeyHelpLayout_tag, 104);
OFFSET_ASSERT(cmpKeyHelpLayout_tag, unk0, 0);
OFFSET_ASSERT(cmpKeyHelpLayout_tag, posX, 52);
OFFSET_ASSERT(cmpKeyHelpLayout_tag, posY, 56);
OFFSET_ASSERT(cmpKeyHelpLayout_tag, posZ, 60);
OFFSET_ASSERT(cmpKeyHelpLayout_tag, scale, 64);
OFFSET_ASSERT(cmpKeyHelpLayout_tag, alpha, 68);
OFFSET_ASSERT(cmpKeyHelpLayout_tag, iconFirst, 72);
OFFSET_ASSERT(cmpKeyHelpLayout_tag, iconSecond, 73);
OFFSET_ASSERT(cmpKeyHelpLayout_tag, iconThird, 74);
OFFSET_ASSERT(cmpKeyHelpLayout_tag, iconFourth, 75);
OFFSET_ASSERT(cmpKeyHelpLayout_tag, iconFifth, 76);
OFFSET_ASSERT(cmpKeyHelpLayout_tag, unk4d, 77);
OFFSET_ASSERT(cmpKeyHelpLayout_tag, marginX, 96);
OFFSET_ASSERT(cmpKeyHelpLayout_tag, marginY, 100);

struct cmpKeyHelpList_tag
{
    cmpKeyHelpNode_tag *pHead;
};
SIZE_ASSERT(cmpKeyHelpList_tag, 8);
OFFSET_ASSERT(cmpKeyHelpList_tag, pHead, 0);

struct cmpKeyHelpNode_tag
{
    u8 unk0[16];
    s64 pNext;
};
SIZE_ASSERT(cmpKeyHelpNode_tag, 24);
OFFSET_ASSERT(cmpKeyHelpNode_tag, unk0, 0);
OFFSET_ASSERT(cmpKeyHelpNode_tag, pNext, 16);

struct cmpKeyHelpObject_tag
{
    s64 pVtbl;
    cmpKeyHelpAllocator_tag *pAllocator;
    u8 active;
    u8 unk11[7];
    s64 pRef;
    s32 state;
    u8 unk24[40];
    s32 count;
};
SIZE_ASSERT(cmpKeyHelpObject_tag, 80);
OFFSET_ASSERT(cmpKeyHelpObject_tag, pVtbl, 0);
OFFSET_ASSERT(cmpKeyHelpObject_tag, pAllocator, 8);
OFFSET_ASSERT(cmpKeyHelpObject_tag, active, 16);
OFFSET_ASSERT(cmpKeyHelpObject_tag, unk11, 17);
OFFSET_ASSERT(cmpKeyHelpObject_tag, pRef, 24);
OFFSET_ASSERT(cmpKeyHelpObject_tag, state, 32);
OFFSET_ASSERT(cmpKeyHelpObject_tag, unk24, 36);
OFFSET_ASSERT(cmpKeyHelpObject_tag, count, 76);

struct cmpKeyHelpOffset_tag
{
    u8 unk0[2];
    s16 iconKind;
    u8 unk4[8];
    f32 offsetX;
    f32 offsetY;
    f32 offsetZ;
    f32 offsetW;
    f32 offsetPair;
    f32 yOffset;
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
    f32 scaleW;
};
SIZE_ASSERT(cmpKeyHelpOffset_tag, 52);
OFFSET_ASSERT(cmpKeyHelpOffset_tag, unk0, 0);
OFFSET_ASSERT(cmpKeyHelpOffset_tag, iconKind, 2);
OFFSET_ASSERT(cmpKeyHelpOffset_tag, unk4, 4);
OFFSET_ASSERT(cmpKeyHelpOffset_tag, offsetX, 12);
OFFSET_ASSERT(cmpKeyHelpOffset_tag, offsetY, 16);
OFFSET_ASSERT(cmpKeyHelpOffset_tag, offsetZ, 20);
OFFSET_ASSERT(cmpKeyHelpOffset_tag, offsetW, 24);
OFFSET_ASSERT(cmpKeyHelpOffset_tag, offsetPair, 28);
OFFSET_ASSERT(cmpKeyHelpOffset_tag, yOffset, 32);
OFFSET_ASSERT(cmpKeyHelpOffset_tag, scaleX, 36);
OFFSET_ASSERT(cmpKeyHelpOffset_tag, scaleY, 40);
OFFSET_ASSERT(cmpKeyHelpOffset_tag, scaleZ, 44);
OFFSET_ASSERT(cmpKeyHelpOffset_tag, scaleW, 48);

struct cmpKeyHelpSlots_tag
{
    u8 unk0[40];
    s64 pLayout;
    s64 pSlotInfo;
    s64 pOffsets;
    s64 pHelpList;
    s64 pNext;
};
SIZE_ASSERT(cmpKeyHelpSlots_tag, 80);
OFFSET_ASSERT(cmpKeyHelpSlots_tag, unk0, 0);
OFFSET_ASSERT(cmpKeyHelpSlots_tag, pLayout, 40);
OFFSET_ASSERT(cmpKeyHelpSlots_tag, pSlotInfo, 48);
OFFSET_ASSERT(cmpKeyHelpSlots_tag, pOffsets, 56);
OFFSET_ASSERT(cmpKeyHelpSlots_tag, pHelpList, 64);
OFFSET_ASSERT(cmpKeyHelpSlots_tag, pNext, 72);

struct cmpKeyHelpWork_tag
{
    u8 unk0[8];
    cmpKeyHelpList_tag *pList;
    u8 unk10[8];
    s64 pRef;
};
SIZE_ASSERT(cmpKeyHelpWork_tag, 32);
OFFSET_ASSERT(cmpKeyHelpWork_tag, unk0, 0);
OFFSET_ASSERT(cmpKeyHelpWork_tag, pList, 8);
OFFSET_ASSERT(cmpKeyHelpWork_tag, unk10, 16);
OFFSET_ASSERT(cmpKeyHelpWork_tag, pRef, 24);

struct cmpListTaskFields_tag
{
    cmpKeyHelpAllocator_tag *pAllocator;
    u8 unk10;
    u8 unk11[7];
    s64 unk18;
    s32 unk20;
    u8 unk24[40];
    s32 unk4c;
};
SIZE_ASSERT(cmpListTaskFields_tag, 72);
OFFSET_ASSERT(cmpListTaskFields_tag, pAllocator, 0);
OFFSET_ASSERT(cmpListTaskFields_tag, unk10, 8);
OFFSET_ASSERT(cmpListTaskFields_tag, unk11, 9);
OFFSET_ASSERT(cmpListTaskFields_tag, unk18, 16);
OFFSET_ASSERT(cmpListTaskFields_tag, unk20, 24);
OFFSET_ASSERT(cmpListTaskFields_tag, unk24, 28);
OFFSET_ASSERT(cmpListTaskFields_tag, unk4c, 68);

struct cmpListTaskVtable_tag
{
    u32 *(*dtor)(cmpListTask_tag *);
    u32 *(*vf1)(cmpListTask_tag *);
};
SIZE_ASSERT(cmpListTaskVtable_tag, 16);
OFFSET_ASSERT(cmpListTaskVtable_tag, dtor, 0);
OFFSET_ASSERT(cmpListTaskVtable_tag, vf1, 8);

struct cmpListTask_tag
{
    cmpListTaskVtable_tag *__vftable;
    cmpListTaskFields_tag fields;
};
SIZE_ASSERT(cmpListTask_tag, 80);
OFFSET_ASSERT(cmpListTask_tag, __vftable, 0);
OFFSET_ASSERT(cmpListTask_tag, fields, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpDrawStateReset(void);
s64 cmpDrawWorkReset(void);
void cmpGameDataInit(s64 id);
s64 cmpMainGetMenuIndex(void);
void cmpDrawStateSetMenu(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5);
void cmpDrawWorkSetSelect(s64 a0);
void cmpDrawStateSetSkillMask(s32 a0);
s64 cmpKeyHelpUpdate(s64 a1);
void cmpSetKeyHelp(s16 a0, cmpKeyHelpLayout_tag *a1, cmpKeyHelpOffset_tag *a2, s64 a3);
s64 cmpIsKeyHelpAllowed(void);
void cmpKeyHelpInit(cmpKeyHelpObject_tag *a0, s64 a1);
u32 *cmpCopySlotRefs(u32 **dst, s64 *src);
u32 *cmpListTaskReleaseRefs(cmpKeyHelpObject_tag *a0);
u32 *cmpListTaskDestroy(cmpListTask_tag *a1);
u32 *cmpBuildKeyHelp(cmpKeyHelpWork_tag *a0);
f32 *cmpUpdateKeyHelpSlots(cmpKeyHelpSlots_tag *a0);
s64 cmpKeyHelpTaskProc(gfdTask_tag *a1);
#ifdef __cplusplus
}
#endif
