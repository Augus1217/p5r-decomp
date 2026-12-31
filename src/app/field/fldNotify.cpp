#include "include_asm.h"
#include "app/field/fldNotify.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/field/fldSave.h"
#include "app/shared/shdPersona.h"
#include "app/system/shared/shdPrimitive.h"
#include "app/field/fldCurve.h"

s32 fldNotifyWindowRequestClose(fldNotifyWindow *pWindow)
{
    fldNotifyWindowWork *pWork = pWindow->pWork;
    if (!pWork)
    {
        return 0;
    }
    pWork->state = 14;
    return 1;
}

s32 fldNotifyWindowGetState(fldNotifyWindow *pWindow)
{
    fldNotifyWindowWork *pWork = pWindow->pWork;
    if (pWork)
    {
        return pWork->frameNum;
    }
    return -1;
}

INCLUDE_ASM(fldNotifyWindowSetItems);
INCLUDE_ASM(itfFontListCreate);
s32 fldNotifyWindowOpen(fldNotifyWindow *pWindow)
{
    fldNotifyWindowWork *pWork = pWindow->pWork;
    if (!pWork)
    {
        return 0;
    }
    pWork->frameNum = 4;
    pWork->state = 12;
    return 1;
}


INCLUDE_ASM(fldNotifyWindowSetSelection);
INCLUDE_ASM(fldNotifyWindowSetMode);
INCLUDE_ASM(fldNotifyWindowReset);
s32 fldNotifyWindowGetResult(fldNotifyWindow *pWindow)
{
    fldNotifyWindowWork *pWork = pWindow->pWork;
    if (pWork)
    {
        return pWork->count;
    }
    return -1;
}

INCLUDE_ASM(fldStaffRollMenuDraw);
INCLUDE_ASM(fldStaffRollMenuDrawPanel);
INCLUDE_ASM(fldStaffRollMenuDrawFrame);
#ifdef NON_MATCHING
// 102/104 words differ
void fldDrawQuadFrame(fldCameraMatrix *pMatrix, s32 color, char bQuad, f32 width, f32 height)
{
    u16 frameIndices[15] = {2, 0, 3, 1, 5, 7, 4, 6, 2, 0, 0, 2, 3, 4, 5};
    u16 quadIndices[4] = {2, 3, 4, 5};
    s32 colors[8];
    f32 pos[8][2];
    gfdIm2DVertexG4 verts[8];
    s32 edge = color & 0xFFFFFF00;
    s32 i;

    pos[2][0] = pMatrix->xAxisX + pMatrix->zAxisX;
    pos[2][1] = pMatrix->xAxisY + pMatrix->zAxisY;
    pos[0][0] = pos[2][0] - width;
    pos[0][1] = pos[2][1] - height;
    pos[3][0] = pMatrix->xAxisZ + pMatrix->zAxisZ;
    pos[3][1] = pMatrix->xAxisW + pMatrix->zAxisW;
    pos[1][0] = pos[3][0] + width;
    pos[1][1] = pos[3][1] - height;
    pos[4][0] = pMatrix->yAxisX + pMatrix->posX;
    pos[4][1] = pMatrix->yAxisY + pMatrix->posY;
    pos[5][0] = pMatrix->yAxisZ + pMatrix->posZ;
    pos[5][1] = pMatrix->yAxisW + pMatrix->posW;
    pos[6][0] = pos[4][0] - width;
    pos[6][1] = pos[4][1] + height;
    pos[7][0] = pos[5][0] + width;
    pos[7][1] = pos[5][1] + height;
    colors[0] = edge;
    colors[1] = edge;
    colors[2] = color;
    colors[3] = color;
    colors[4] = color;
    colors[5] = color;
    colors[6] = edge;
    colors[7] = edge;
    for (i = 0; i < 8; i++) {
        verts[i].x = pos[i][0];
        verts[i].y = pos[i][1];
        verts[i].z = 0.0f;
        verts[i].rgba = colors[i];
    }
    if ((bQuad & 1) != 0) {
        shdIm2DRenderIndexedPrimitiveG4(4, verts, 8, quadIndices, 4, 0);
    } else {
        shdIm2DRenderIndexedPrimitiveG4(4, verts, 8, frameIndices, 15, 0);
    }
}
#else
INCLUDE_ASM(fldDrawQuadFrame);
#endif

INCLUDE_ASM(fldListItemsDraw);
INCLUDE_ASM(subSaveDataLoadStart);
INCLUDE_ASM(fldSaveMessageTask);
INCLUDE_ASM(fldNotifyWindowTaskDestroy);
INCLUDE_ASM(subSaveDataLoadRequest);
s32 subSaveDataLoadIsDone(fldSaveDataLoadRef *pRef)
{
    s32 *pState;

    if (pRef)
    {
        pState = pRef->pState;
        if (pState)
        {
            return *pState == 14;
        }
    }
    else
    {
        pState = static_cast<s32 *>(gfdTaskFindByName("saveDataLoadSequencer")->workData);
        if (pState)
        {
            return *pState == 14;
        }
    }
    return 1;
}

INCLUDE_ASM(_ZN17gameSequenceStateC1El);
INCLUDE_ASM(_ZN7cmpDataD1Ev);
INCLUDE_ASM(_ZN7cmpDataD0Ev);
INCLUDE_ASM(appTitleSaveLoadSequenceUpdate);
INCLUDE_ASM(itfBuildStaffRollTable);
INCLUDE_ASM(j_gfdMemFree_18);
