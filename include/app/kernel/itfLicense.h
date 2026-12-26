#pragma once

#include "types.h"
#include "forward.h"

class appLicenseView
{
public:
    // layout unknown: no IDB struct
    ~appLicenseView();
    void Destroy();
};

class appTaskList
{
public:
    // layout unknown: no IDB struct
    ~appTaskList();
};

/// Size 0x8.
typedef struct appTaskListHolder_tag
{
    fldTaskListHolderSlot *pSlot; ///< 0x0
} appTaskListHolder;
SIZE_ASSERT(appTaskListHolder, 8);
OFFSET_ASSERT(appTaskListHolder, pSlot, 0);

/// Size 0x8.
typedef struct appTaskListOwner_tag
{
    fldTaskListSlot *pSlot; ///< 0x0
} appTaskListOwner;
SIZE_ASSERT(appTaskListOwner, 8);
OFFSET_ASSERT(appTaskListOwner, pSlot, 0);

/// Size 0x40.
typedef struct fldAppTaskList_tag
{
    s64 pVtbl; ///< 0x0
    appTaskListOwner *pOwner; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s64 pTask; ///< 0x18
    s64 pNode; ///< 0x20
    s64 pNext; ///< 0x28
    s32 state; ///< 0x30
    u8 unk34[4]; ///< 0x34
    appTaskListHolder *pHolder; ///< 0x38
} fldAppTaskList;
SIZE_ASSERT(fldAppTaskList, 64);
OFFSET_ASSERT(fldAppTaskList, pVtbl, 0);
OFFSET_ASSERT(fldAppTaskList, pOwner, 8);
OFFSET_ASSERT(fldAppTaskList, unk10, 16);
OFFSET_ASSERT(fldAppTaskList, pTask, 24);
OFFSET_ASSERT(fldAppTaskList, pNode, 32);
OFFSET_ASSERT(fldAppTaskList, pNext, 40);
OFFSET_ASSERT(fldAppTaskList, state, 48);
OFFSET_ASSERT(fldAppTaskList, unk34, 52);
OFFSET_ASSERT(fldAppTaskList, pHolder, 56);

/// Size 0x10.
typedef struct fldLicenseSprite_tag
{
    s64 unk0; ///< 0x0
    s32 unk8; ///< 0x8
    u8 unkc[4]; ///< 0xC
} fldLicenseSprite;
SIZE_ASSERT(fldLicenseSprite, 16);
OFFSET_ASSERT(fldLicenseSprite, unk0, 0);
OFFSET_ASSERT(fldLicenseSprite, unk8, 8);
OFFSET_ASSERT(fldLicenseSprite, unkc, 12);

/// Size 0x20.
typedef struct fldTaskListHolderSlot_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pCallback; ///< 0x18
} fldTaskListHolderSlot;
SIZE_ASSERT(fldTaskListHolderSlot, 32);
OFFSET_ASSERT(fldTaskListHolderSlot, unk0, 0);
OFFSET_ASSERT(fldTaskListHolderSlot, pCallback, 24);

/// Size 0x20.
typedef struct fldTaskListSlot_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pCallback; ///< 0x18
} fldTaskListSlot;
SIZE_ASSERT(fldTaskListSlot, 32);
OFFSET_ASSERT(fldTaskListSlot, unk0, 0);
OFFSET_ASSERT(fldTaskListSlot, pCallback, 24);

/// Size 0x78.
typedef struct lpsLicenseViewWork_tag
{
    s64 unk0; ///< 0x0
    lpsTaskOwner *pOwner; ///< 0x8
    u8 unk10[16]; ///< 0x10
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    u8 unk30[48]; ///< 0x30
    s64 unk60; ///< 0x60
    s64 unk68; ///< 0x68
    s64 unk70; ///< 0x70
} lpsLicenseViewWork;
SIZE_ASSERT(lpsLicenseViewWork, 120);
OFFSET_ASSERT(lpsLicenseViewWork, unk0, 0);
OFFSET_ASSERT(lpsLicenseViewWork, pOwner, 8);
OFFSET_ASSERT(lpsLicenseViewWork, unk10, 16);
OFFSET_ASSERT(lpsLicenseViewWork, unk20, 32);
OFFSET_ASSERT(lpsLicenseViewWork, unk28, 40);
OFFSET_ASSERT(lpsLicenseViewWork, unk30, 48);
OFFSET_ASSERT(lpsLicenseViewWork, unk60, 96);
OFFSET_ASSERT(lpsLicenseViewWork, unk68, 104);
OFFSET_ASSERT(lpsLicenseViewWork, unk70, 112);

/// Size 0x10.
typedef struct lpsQuadUvIndices_tag
{
    s16 uvF; ///< 0x0
    s16 uvA; ///< 0x2
    s16 uvB; ///< 0x4
    s16 uvC; ///< 0x6
    s16 uvD; ///< 0x8
    s16 uvE; ///< 0xA
    u8 unkc[4]; ///< 0xC
} lpsQuadUvIndices;
SIZE_ASSERT(lpsQuadUvIndices, 16);
OFFSET_ASSERT(lpsQuadUvIndices, uvF, 0);
OFFSET_ASSERT(lpsQuadUvIndices, uvA, 2);
OFFSET_ASSERT(lpsQuadUvIndices, uvB, 4);
OFFSET_ASSERT(lpsQuadUvIndices, uvC, 6);
OFFSET_ASSERT(lpsQuadUvIndices, uvD, 8);
OFFSET_ASSERT(lpsQuadUvIndices, uvE, 10);
OFFSET_ASSERT(lpsQuadUvIndices, unkc, 12);

/// Size 0x20.
typedef struct lpsQuadVertices_tag
{
    f32 ptAX; ///< 0x0
    f32 ptAY; ///< 0x4
    f32 ptBX; ///< 0x8
    f32 ptBY; ///< 0xC
    f32 ptCX; ///< 0x10
    f32 ptCY; ///< 0x14
    f32 ptDX; ///< 0x18
    f32 ptDY; ///< 0x1C
} lpsQuadVertices;
SIZE_ASSERT(lpsQuadVertices, 32);
OFFSET_ASSERT(lpsQuadVertices, ptAX, 0);
OFFSET_ASSERT(lpsQuadVertices, ptAY, 4);
OFFSET_ASSERT(lpsQuadVertices, ptBX, 8);
OFFSET_ASSERT(lpsQuadVertices, ptBY, 12);
OFFSET_ASSERT(lpsQuadVertices, ptCX, 16);
OFFSET_ASSERT(lpsQuadVertices, ptCY, 20);
OFFSET_ASSERT(lpsQuadVertices, ptDX, 24);
OFFSET_ASSERT(lpsQuadVertices, ptDY, 28);

/// Size 0x20.
typedef struct lpsTaskOwnerEntry_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pCallback; ///< 0x18
} lpsTaskOwnerEntry;
SIZE_ASSERT(lpsTaskOwnerEntry, 32);
OFFSET_ASSERT(lpsTaskOwnerEntry, unk0, 0);
OFFSET_ASSERT(lpsTaskOwnerEntry, pCallback, 24);

/// Size 0x8.
typedef struct lpsTaskOwner_tag
{
    lpsTaskOwnerEntry *pEntry; ///< 0x0
} lpsTaskOwner;
SIZE_ASSERT(lpsTaskOwner, 8);
OFFSET_ASSERT(lpsTaskOwner, pEntry, 0);

extern "C" {
s64 itfLicenseTaskStart(void);
s32 itfLicenseTaskExist(void);
s64 itfLicenseTextureUpdate(void) HIDDEN;
void itfLicenseListClearRequest(void) HIDDEN;
s64 itfLicenseTaskUpdate(gfdTask *a0, long double a1) HIDDEN;
s64 fldCrossFadeTaskDraw(fldCrossFadeTask *a0) HIDDEN;
s64 fldTaskCallWorkMethod(gfdTask *pTask) HIDDEN;
f32 lpsQuadOutlineDraw(u32 a0, s32 a1, lpsQuadVertices *a2, lpsQuadUvIndices *a3, char a4, f32 a5, f32 a6, f32 a7, f32 a8);
void lpsLicenseInputSetup(void);
extern fldHitTarget fldCrossFadeLayoutA HIDDEN;
extern fldHitTarget fldCrossFadeLayoutB HIDDEN;
extern fldHitTarget fldCrossFadeLayoutC HIDDEN;
extern fldLicenseSprite fldLicenseSpritePositions HIDDEN;
extern u8 fldLicenseSpriteAlphas[12] HIDDEN;
extern void(*appTaskListVtbl[2])(void) HIDDEN;
extern void(*appLicenseViewVtbl[2])(void) HIDDEN;
extern void *itfLicenseList HIDDEN;
extern void *itfLicenseInputKeys HIDDEN;
extern void *itfLicenseScrollSource HIDDEN;
extern void *lpsLicenseInputTable HIDDEN;
}
