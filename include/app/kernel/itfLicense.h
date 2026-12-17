#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
struct appLicenseView
{
    // layout unknown: no IDB struct
    ~appLicenseView();
    void Destroy();
};
#else
#endif

#ifdef __cplusplus
struct appTaskList
{
    // layout unknown: no IDB struct
    ~appTaskList();
};
#else
#endif

struct appTaskListHolder_tag
{
    fldTaskListHolderSlot_tag *pSlot;
};
SIZE_ASSERT(appTaskListHolder_tag, 8);
OFFSET_ASSERT(appTaskListHolder_tag, pSlot, 0);

struct appTaskListOwner_tag
{
    fldTaskListSlot_tag *pSlot;
};
SIZE_ASSERT(appTaskListOwner_tag, 8);
OFFSET_ASSERT(appTaskListOwner_tag, pSlot, 0);

struct fldAppTaskList_tag
{
    s64 pVtbl;
    appTaskListOwner_tag *pOwner;
    u8 unk10[8];
    s64 pTask;
    s64 pNode;
    s64 pNext;
    u8 unk30[8];
    appTaskListHolder_tag *pHolder;
};
SIZE_ASSERT(fldAppTaskList_tag, 64);
OFFSET_ASSERT(fldAppTaskList_tag, pVtbl, 0);
OFFSET_ASSERT(fldAppTaskList_tag, pOwner, 8);
OFFSET_ASSERT(fldAppTaskList_tag, unk10, 16);
OFFSET_ASSERT(fldAppTaskList_tag, pTask, 24);
OFFSET_ASSERT(fldAppTaskList_tag, pNode, 32);
OFFSET_ASSERT(fldAppTaskList_tag, pNext, 40);
OFFSET_ASSERT(fldAppTaskList_tag, unk30, 48);
OFFSET_ASSERT(fldAppTaskList_tag, pHolder, 56);

struct fldTaskListHolderSlot_tag
{
    u8 unk0[24];
    s64 pCallback;
};
SIZE_ASSERT(fldTaskListHolderSlot_tag, 32);
OFFSET_ASSERT(fldTaskListHolderSlot_tag, unk0, 0);
OFFSET_ASSERT(fldTaskListHolderSlot_tag, pCallback, 24);

struct fldTaskListSlot_tag
{
    u8 unk0[24];
    s64 pCallback;
};
SIZE_ASSERT(fldTaskListSlot_tag, 32);
OFFSET_ASSERT(fldTaskListSlot_tag, unk0, 0);
OFFSET_ASSERT(fldTaskListSlot_tag, pCallback, 24);

struct lpsLicenseViewWork_tag
{
    s64 unk0;
    lpsTaskOwner_tag *pOwner;
    u8 unk10[16];
    s64 unk20;
    s64 unk28;
    u8 unk30[48];
    s64 unk60;
    s64 unk68;
    s64 unk70;
};
SIZE_ASSERT(lpsLicenseViewWork_tag, 120);
OFFSET_ASSERT(lpsLicenseViewWork_tag, unk0, 0);
OFFSET_ASSERT(lpsLicenseViewWork_tag, pOwner, 8);
OFFSET_ASSERT(lpsLicenseViewWork_tag, unk10, 16);
OFFSET_ASSERT(lpsLicenseViewWork_tag, unk20, 32);
OFFSET_ASSERT(lpsLicenseViewWork_tag, unk28, 40);
OFFSET_ASSERT(lpsLicenseViewWork_tag, unk30, 48);
OFFSET_ASSERT(lpsLicenseViewWork_tag, unk60, 96);
OFFSET_ASSERT(lpsLicenseViewWork_tag, unk68, 104);
OFFSET_ASSERT(lpsLicenseViewWork_tag, unk70, 112);

struct lpsQuadUvIndices_tag
{
    u8 unk0[2];
    s16 uvA;
    s16 uvB;
    s16 uvC;
    s16 uvD;
    s16 uvE;
    u8 unkc[4];
};
SIZE_ASSERT(lpsQuadUvIndices_tag, 16);
OFFSET_ASSERT(lpsQuadUvIndices_tag, unk0, 0);
OFFSET_ASSERT(lpsQuadUvIndices_tag, uvA, 2);
OFFSET_ASSERT(lpsQuadUvIndices_tag, uvB, 4);
OFFSET_ASSERT(lpsQuadUvIndices_tag, uvC, 6);
OFFSET_ASSERT(lpsQuadUvIndices_tag, uvD, 8);
OFFSET_ASSERT(lpsQuadUvIndices_tag, uvE, 10);
OFFSET_ASSERT(lpsQuadUvIndices_tag, unkc, 12);

struct lpsQuadVertices_tag
{
    f32 ptAX;
    f32 ptAY;
    f32 ptBX;
    f32 ptBY;
    f32 ptCX;
    f32 ptCY;
    f32 ptDX;
    f32 ptDY;
};
SIZE_ASSERT(lpsQuadVertices_tag, 32);
OFFSET_ASSERT(lpsQuadVertices_tag, ptAX, 0);
OFFSET_ASSERT(lpsQuadVertices_tag, ptAY, 4);
OFFSET_ASSERT(lpsQuadVertices_tag, ptBX, 8);
OFFSET_ASSERT(lpsQuadVertices_tag, ptBY, 12);
OFFSET_ASSERT(lpsQuadVertices_tag, ptCX, 16);
OFFSET_ASSERT(lpsQuadVertices_tag, ptCY, 20);
OFFSET_ASSERT(lpsQuadVertices_tag, ptDX, 24);
OFFSET_ASSERT(lpsQuadVertices_tag, ptDY, 28);

struct lpsTaskOwnerEntry_tag
{
    u8 unk0[24];
    s64 pCallback;
};
SIZE_ASSERT(lpsTaskOwnerEntry_tag, 32);
OFFSET_ASSERT(lpsTaskOwnerEntry_tag, unk0, 0);
OFFSET_ASSERT(lpsTaskOwnerEntry_tag, pCallback, 24);

struct lpsTaskOwner_tag
{
    lpsTaskOwnerEntry_tag *pEntry;
};
SIZE_ASSERT(lpsTaskOwner_tag, 8);
OFFSET_ASSERT(lpsTaskOwner_tag, pEntry, 0);

#ifdef __cplusplus
extern "C" {
#endif
s64 itfLicenseTaskStart(void);
s64 itfLicenseTaskExist(void);
s64 itfLicenseTextureUpdate(void);
void itfLicenseListClearRequest(void);
s64 itfLicenseTaskUpdate(gfdTask_tag *a0, long double a1);
s64 fldCrossFadeTaskDraw(fldCrossFadeTask_tag *a0);
s64 fldTaskCallWorkMethod(gfdTask_tag *a0);
f32 lpsQuadOutlineDraw(u32 a0, s32 a1, lpsQuadVertices_tag *a2, lpsQuadUvIndices_tag *a3, char a4, f32 a5, f32 a6, f32 a7, f32 a8);
void lpsLicenseInputSetup(void);
#ifdef __cplusplus
}
#endif
