#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x70.
typedef struct cmpDrawState_tag
{
    u32 stateFlags; ///< 0x0
    s32 mode; ///< 0x4
    f32 posX; ///< 0x8
    f32 posY; ///< 0xC
    f32 posZ; ///< 0x10
    f32 scaleX; ///< 0x14
    f32 scaleY; ///< 0x18
    f32 scaleZ; ///< 0x1C
    f32 colorR; ///< 0x20
    f32 colorG; ///< 0x24
    f32 colorB; ///< 0x28
    f32 startPosX; ///< 0x2C
    f32 startPosY; ///< 0x30
    s32 scaleIn; ///< 0x34
    s32 scaleOut; ///< 0x38
    s32 scaleHover; ///< 0x3C
    s32 scaleEnd; ///< 0x40
    s32 fadeAlpha; ///< 0x44
    s8 fadeDir; ///< 0x48
    s8 holdDir; ///< 0x49
    s8 isReset; ///< 0x4A
    s8 isLocked; ///< 0x4B
    u8 isActive; ///< 0x4C
    u8 unk4d[3]; ///< 0x4D
    s32 isSet; ///< 0x50
    u8 unk54[4]; ///< 0x54
    s64 fadeTime; ///< 0x58
    f32 alphaScale; ///< 0x60
    f32 alphaBase; ///< 0x64
    u8 subState; ///< 0x68
    u8 unk69[1]; ///< 0x69
    s16 mlrIndex; ///< 0x6A
    f32 fadeTimer; ///< 0x6C
} cmpDrawState;
SIZE_ASSERT(cmpDrawState, 112);
OFFSET_ASSERT(cmpDrawState, stateFlags, 0);
OFFSET_ASSERT(cmpDrawState, mode, 4);
OFFSET_ASSERT(cmpDrawState, posX, 8);
OFFSET_ASSERT(cmpDrawState, posY, 12);
OFFSET_ASSERT(cmpDrawState, posZ, 16);
OFFSET_ASSERT(cmpDrawState, scaleX, 20);
OFFSET_ASSERT(cmpDrawState, scaleY, 24);
OFFSET_ASSERT(cmpDrawState, scaleZ, 28);
OFFSET_ASSERT(cmpDrawState, colorR, 32);
OFFSET_ASSERT(cmpDrawState, colorG, 36);
OFFSET_ASSERT(cmpDrawState, colorB, 40);
OFFSET_ASSERT(cmpDrawState, startPosX, 44);
OFFSET_ASSERT(cmpDrawState, startPosY, 48);
OFFSET_ASSERT(cmpDrawState, scaleIn, 52);
OFFSET_ASSERT(cmpDrawState, scaleOut, 56);
OFFSET_ASSERT(cmpDrawState, scaleHover, 60);
OFFSET_ASSERT(cmpDrawState, scaleEnd, 64);
OFFSET_ASSERT(cmpDrawState, fadeAlpha, 68);
OFFSET_ASSERT(cmpDrawState, fadeDir, 72);
OFFSET_ASSERT(cmpDrawState, holdDir, 73);
OFFSET_ASSERT(cmpDrawState, isReset, 74);
OFFSET_ASSERT(cmpDrawState, isLocked, 75);
OFFSET_ASSERT(cmpDrawState, isActive, 76);
OFFSET_ASSERT(cmpDrawState, unk4d, 77);
OFFSET_ASSERT(cmpDrawState, isSet, 80);
OFFSET_ASSERT(cmpDrawState, unk54, 84);
OFFSET_ASSERT(cmpDrawState, fadeTime, 88);
OFFSET_ASSERT(cmpDrawState, alphaScale, 96);
OFFSET_ASSERT(cmpDrawState, alphaBase, 100);
OFFSET_ASSERT(cmpDrawState, subState, 104);
OFFSET_ASSERT(cmpDrawState, unk69, 105);
OFFSET_ASSERT(cmpDrawState, mlrIndex, 106);
OFFSET_ASSERT(cmpDrawState, fadeTimer, 108);

/// Size 0x20.
typedef struct cmpKeyHelpAllocatorNode_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pCreate; ///< 0x10
    s64 pRelease; ///< 0x18
} cmpKeyHelpAllocatorNode;
SIZE_ASSERT(cmpKeyHelpAllocatorNode, 32);
OFFSET_ASSERT(cmpKeyHelpAllocatorNode, unk0, 0);
OFFSET_ASSERT(cmpKeyHelpAllocatorNode, pCreate, 16);
OFFSET_ASSERT(cmpKeyHelpAllocatorNode, pRelease, 24);

/// Size 0x8.
typedef struct cmpKeyHelpAllocator_tag
{
    cmpKeyHelpAllocatorNode *pNode; ///< 0x0
} cmpKeyHelpAllocator;
SIZE_ASSERT(cmpKeyHelpAllocator, 8);
OFFSET_ASSERT(cmpKeyHelpAllocator, pNode, 0);

/// Size 0x68.
typedef struct cmpKeyHelpLayout_tag
{
    u8 unk0[52]; ///< 0x0
    f32 posX; ///< 0x34
    f32 posY; ///< 0x38
    f32 posZ; ///< 0x3C
    f32 scale; ///< 0x40
    f32 alpha; ///< 0x44
    u8 iconFirst; ///< 0x48
    u8 iconSecond; ///< 0x49
    u8 iconThird; ///< 0x4A
    u8 iconFourth; ///< 0x4B
    u8 iconFifth; ///< 0x4C
    u8 unk4d[19]; ///< 0x4D
    f32 marginX; ///< 0x60
    f32 marginY; ///< 0x64
} cmpKeyHelpLayout;
SIZE_ASSERT(cmpKeyHelpLayout, 104);
OFFSET_ASSERT(cmpKeyHelpLayout, unk0, 0);
OFFSET_ASSERT(cmpKeyHelpLayout, posX, 52);
OFFSET_ASSERT(cmpKeyHelpLayout, posY, 56);
OFFSET_ASSERT(cmpKeyHelpLayout, posZ, 60);
OFFSET_ASSERT(cmpKeyHelpLayout, scale, 64);
OFFSET_ASSERT(cmpKeyHelpLayout, alpha, 68);
OFFSET_ASSERT(cmpKeyHelpLayout, iconFirst, 72);
OFFSET_ASSERT(cmpKeyHelpLayout, iconSecond, 73);
OFFSET_ASSERT(cmpKeyHelpLayout, iconThird, 74);
OFFSET_ASSERT(cmpKeyHelpLayout, iconFourth, 75);
OFFSET_ASSERT(cmpKeyHelpLayout, iconFifth, 76);
OFFSET_ASSERT(cmpKeyHelpLayout, unk4d, 77);
OFFSET_ASSERT(cmpKeyHelpLayout, marginX, 96);
OFFSET_ASSERT(cmpKeyHelpLayout, marginY, 100);

/// Size 0x8.
typedef struct cmpKeyHelpList_tag
{
    cmpKeyHelpNode *pHead; ///< 0x0
} cmpKeyHelpList;
SIZE_ASSERT(cmpKeyHelpList, 8);
OFFSET_ASSERT(cmpKeyHelpList, pHead, 0);

/// Size 0x18.
typedef struct cmpKeyHelpNode_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pNext; ///< 0x10
} cmpKeyHelpNode;
SIZE_ASSERT(cmpKeyHelpNode, 24);
OFFSET_ASSERT(cmpKeyHelpNode, unk0, 0);
OFFSET_ASSERT(cmpKeyHelpNode, pNext, 16);

/// Size 0x50.
typedef struct cmpKeyHelpObject_tag
{
    s64 pVtbl; ///< 0x0
    cmpKeyHelpAllocator *pAllocator; ///< 0x8
    u8 active; ///< 0x10
    u8 unk11[7]; ///< 0x11
    s64 pRef; ///< 0x18
    s32 state; ///< 0x20
    u8 unk24[12]; ///< 0x24
    utlRefCounted2 *pRefOwned; ///< 0x30
    utlRefCounted2 *pRefCached; ///< 0x38
    utlRefCounted2 *pRefPending; ///< 0x40
    u8 unk48[4]; ///< 0x48
    s32 count; ///< 0x4C
} cmpKeyHelpObject;
SIZE_ASSERT(cmpKeyHelpObject, 80);
OFFSET_ASSERT(cmpKeyHelpObject, pVtbl, 0);
OFFSET_ASSERT(cmpKeyHelpObject, pAllocator, 8);
OFFSET_ASSERT(cmpKeyHelpObject, active, 16);
OFFSET_ASSERT(cmpKeyHelpObject, unk11, 17);
OFFSET_ASSERT(cmpKeyHelpObject, pRef, 24);
OFFSET_ASSERT(cmpKeyHelpObject, state, 32);
OFFSET_ASSERT(cmpKeyHelpObject, unk24, 36);
OFFSET_ASSERT(cmpKeyHelpObject, pRefOwned, 48);
OFFSET_ASSERT(cmpKeyHelpObject, pRefCached, 56);
OFFSET_ASSERT(cmpKeyHelpObject, pRefPending, 64);
OFFSET_ASSERT(cmpKeyHelpObject, unk48, 72);
OFFSET_ASSERT(cmpKeyHelpObject, count, 76);

/// Size 0x34.
typedef struct cmpKeyHelpOffset_tag
{
    u8 unk0[2]; ///< 0x0
    s16 iconKind; ///< 0x2
    u8 unk4[8]; ///< 0x4
    f32 offsetX; ///< 0xC
    f32 offsetY; ///< 0x10
    f32 offsetZ; ///< 0x14
    f32 offsetW; ///< 0x18
    f32 offsetPair; ///< 0x1C
    f32 yOffset; ///< 0x20
    f32 scaleX; ///< 0x24
    f32 scaleY; ///< 0x28
    f32 scaleZ; ///< 0x2C
    f32 scaleW; ///< 0x30
} cmpKeyHelpOffset;
SIZE_ASSERT(cmpKeyHelpOffset, 52);
OFFSET_ASSERT(cmpKeyHelpOffset, unk0, 0);
OFFSET_ASSERT(cmpKeyHelpOffset, iconKind, 2);
OFFSET_ASSERT(cmpKeyHelpOffset, unk4, 4);
OFFSET_ASSERT(cmpKeyHelpOffset, offsetX, 12);
OFFSET_ASSERT(cmpKeyHelpOffset, offsetY, 16);
OFFSET_ASSERT(cmpKeyHelpOffset, offsetZ, 20);
OFFSET_ASSERT(cmpKeyHelpOffset, offsetW, 24);
OFFSET_ASSERT(cmpKeyHelpOffset, offsetPair, 28);
OFFSET_ASSERT(cmpKeyHelpOffset, yOffset, 32);
OFFSET_ASSERT(cmpKeyHelpOffset, scaleX, 36);
OFFSET_ASSERT(cmpKeyHelpOffset, scaleY, 40);
OFFSET_ASSERT(cmpKeyHelpOffset, scaleZ, 44);
OFFSET_ASSERT(cmpKeyHelpOffset, scaleW, 48);

/// Size 0x50.
typedef struct cmpKeyHelpSlots_tag
{
    f32 slotPos; ///< 0x0
    u8 unk4[36]; ///< 0x4
    s64 pLayout; ///< 0x28
    s64 pSlotInfo; ///< 0x30
    s64 pOffsets; ///< 0x38
    s64 pHelpList; ///< 0x40
    s64 pNext; ///< 0x48
} cmpKeyHelpSlots;
SIZE_ASSERT(cmpKeyHelpSlots, 80);
OFFSET_ASSERT(cmpKeyHelpSlots, slotPos, 0);
OFFSET_ASSERT(cmpKeyHelpSlots, unk4, 4);
OFFSET_ASSERT(cmpKeyHelpSlots, pLayout, 40);
OFFSET_ASSERT(cmpKeyHelpSlots, pSlotInfo, 48);
OFFSET_ASSERT(cmpKeyHelpSlots, pOffsets, 56);
OFFSET_ASSERT(cmpKeyHelpSlots, pHelpList, 64);
OFFSET_ASSERT(cmpKeyHelpSlots, pNext, 72);

/// Size 0x20.
typedef struct cmpKeyHelpWork_tag
{
    u8 unk0[8]; ///< 0x0
    cmpKeyHelpList *pList; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s64 pRef; ///< 0x18
} cmpKeyHelpWork;
SIZE_ASSERT(cmpKeyHelpWork, 32);
OFFSET_ASSERT(cmpKeyHelpWork, unk0, 0);
OFFSET_ASSERT(cmpKeyHelpWork, pList, 8);
OFFSET_ASSERT(cmpKeyHelpWork, unk10, 16);
OFFSET_ASSERT(cmpKeyHelpWork, pRef, 24);

/// Size 0x48.
typedef struct cmpListTaskFields_tag
{
    cmpKeyHelpAllocator *pAllocator; ///< 0x0
    u8 unk10; ///< 0x8
    u8 unk11[7]; ///< 0x9
    s64 unk18; ///< 0x10
    s32 unk20; ///< 0x18
    u8 unk24[40]; ///< 0x1C
    s32 unk4c; ///< 0x44
} cmpListTaskFields;
SIZE_ASSERT(cmpListTaskFields, 72);
OFFSET_ASSERT(cmpListTaskFields, pAllocator, 0);
OFFSET_ASSERT(cmpListTaskFields, unk10, 8);
OFFSET_ASSERT(cmpListTaskFields, unk11, 9);
OFFSET_ASSERT(cmpListTaskFields, unk18, 16);
OFFSET_ASSERT(cmpListTaskFields, unk20, 24);
OFFSET_ASSERT(cmpListTaskFields, unk24, 28);
OFFSET_ASSERT(cmpListTaskFields, unk4c, 68);

#ifdef __cplusplus
/// Size 0x50.
class cmpListTask_tag
{
public:
    cmpListTaskFields fields; ///< 0x8

    virtual ~cmpListTask_tag();
};
SIZE_ASSERT(cmpListTask, 80);
OFFSET_ASSERT(cmpListTask, fields, 8);
#endif

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpDrawStateReset(void);
s64 cmpDrawWorkReset(void);
void cmpGameDataInit(s64 id);
s32 cmpMainGetMenuIndex(void);
void cmpDrawStateSetMenu(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5);
void cmpDrawWorkSetSelect(s64 a0);
void cmpDrawStateSetSkillMask(s32 a0);
s64 cmpKeyHelpUpdate(s64 a1);
void cmpSetKeyHelp(s16 a0, cmpKeyHelpLayout *a1, cmpKeyHelpOffset *a2, s64 a3);
s32 cmpIsKeyHelpAllowed(void);
void cmpKeyHelpInit(cmpKeyHelpObject *a0, s64 a1);
u32 *cmpCopySlotRefs(u32 **dst, s64 *src);
u32 *cmpListTaskReleaseRefs(cmpKeyHelpObject *pObject);
#ifdef __cplusplus
u32 *cmpListTaskDestroy(cmpListTask *a1);
#else
u32 *cmpListTaskDestroy(void *a1);
#endif
u32 *cmpBuildKeyHelp(cmpKeyHelpWork *a0);
f32 *cmpUpdateKeyHelpSlots(cmpKeyHelpSlots *a0);
s64 cmpKeyHelpTaskProc(gfdTask *a1);
extern s64 cmpKeyHelpVtblInfo[2];
extern f32 s_CmpKeyHelpRef0[8] HIDDEN;
extern f32 s_CmpKeyHelpRef1[8] HIDDEN;
extern f32 s_CmpKeyHelpRef2[8] HIDDEN;
extern f32 s_CmpKeyHelpRef3[8] HIDDEN;
extern f32 s_CmpKeyHelpRef4[8] HIDDEN;
extern cmpDrawState cmpDrawStateMain HIDDEN;
extern f32 cmpKeyHelpMainFadeTime HIDDEN;
extern cmpDrawState cmpDrawStateSub HIDDEN;
#ifdef __cplusplus
}
#endif
