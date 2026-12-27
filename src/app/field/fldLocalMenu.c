#include "include_asm.h"
#include "app/field/fldLocalMenu.h"
#include "app/device/pakFile.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(fldLocalParticleUpdate);
INCLUDE_ASM(fldLocalMenuListUpdate);
INCLUDE_ASM(fldPanelRoadmapMenuUpdate);
INCLUDE_ASM(fldPanelGaugeBuildVertices);
#ifdef NON_MATCHING
// 104/104 words differ
void fldPanelPrimIndexInit(fldPanelPrimIndex *pIndex, s16 base)
{
    pIndex->idxQuadA = 0;
    pIndex->idxQuadB = 1;
    pIndex->idxQuadC = 3;
    pIndex->idxQuadD = 1;
    pIndex->idxStripA = 3;
    pIndex->idxStripB = 6;
    pIndex->idxStripC = 3;
    pIndex->idxStripD = 6;
    pIndex->idxFanA = 5;
    pIndex->idxFanB = 1;
    pIndex->idxFanC = 2;
    pIndex->idxFanD = 4;
    pIndex->idxLineA = 1;
    pIndex->idxLineB = 4;
    pIndex->idxLineC = 6;
    pIndex->idxLineD = 6;
    pIndex->idxHalfA = 4;
    pIndex->idxHalfB = 7;
    pIndex->idxHalfC = 8;
    pIndex->idxHalfD = 0;
    pIndex->idxTop = 11;
    pIndex->topLo = 0;
    pIndex->topHi = 11;
    pIndex->idxBottom = 3;
    pIndex->bottomLo = 11;
    pIndex->bottomHi = 3;
    pIndex->idxLeft = 13;
    pIndex->leftLo = 3;
    pIndex->leftHi = 13;
    pIndex->idxRight = 5;
    pIndex->rightLo = 13;
    pIndex->rightHi = 5;
    pIndex->idxCenter = 14;
    pIndex->centerLo = 5;
    pIndex->centerHi = 14;
    pIndex->idxEdgeA = 6;
    pIndex->edgeALo = 14;
    pIndex->edgeAHi = 6;
    pIndex->idxEdgeB = 15;
    pIndex->edgeBLo = 6;
    pIndex->edgeBHi = 15;
    pIndex->idxCornerA = 7;
    pIndex->cornerALo = 15;
    pIndex->cornerAHi = 7;
    pIndex->idxCornerB = 12;
    pIndex->cornerBLo = 7;
    pIndex->cornerBHi = 12;
    pIndex->idxCornerC = 4;
    pIndex->cornerCLo = 12;
    pIndex->cornerCHi = 4;
    pIndex->idxCornerD = 10;
    pIndex->cornerDLo = 4;
    pIndex->cornerDHi = 10;
    pIndex->idxFrameA = 2;
    pIndex->frameALo = 10;
    pIndex->frameAHi = 2;
    pIndex->idxFrameB = 9;
    pIndex->frameBLo = 2;
    pIndex->frameBHi = 9;
    pIndex->idxFrameC = 1;
    pIndex->frameCLo = 9;
    pIndex->frameCHi = 1;
    pIndex->idxFrameD = 8;
    pIndex->frameDLo = 1;
    pIndex->frameDHi = 8;
    pIndex->idxFrameE = 0;
    pIndex->idxQuadA += base;
    pIndex->idxQuadB += base;
    pIndex->idxQuadC += base;
    pIndex->idxQuadD += base;
    pIndex->idxStripA += base;
    pIndex->idxStripB += base;
    pIndex->idxStripC += base;
    pIndex->idxStripD += base;
    pIndex->idxFanA += base;
    pIndex->idxFanB += base;
    pIndex->idxFanC += base;
    pIndex->idxFanD += base;
    pIndex->idxLineA += base;
    pIndex->idxLineB += base;
    pIndex->idxLineC += base;
    pIndex->idxLineD += base;
    pIndex->idxHalfA += base;
    pIndex->idxHalfB += base;
    pIndex->idxHalfC += base;
    pIndex->idxHalfD += base;
    pIndex->idxTop += base;
    pIndex->topLo += base;
    pIndex->topHi += base;
    pIndex->idxBottom += base;
    pIndex->bottomLo += base;
    pIndex->bottomHi += base;
    pIndex->idxLeft += base;
    pIndex->leftLo += base;
    pIndex->leftHi += base;
    pIndex->idxRight += base;
    pIndex->rightLo += base;
    pIndex->rightHi += base;
    pIndex->idxCenter += base;
    pIndex->centerLo += base;
    pIndex->centerHi += base;
    pIndex->idxEdgeA += base;
    pIndex->edgeALo += base;
    pIndex->edgeAHi += base;
    pIndex->idxEdgeB += base;
    pIndex->edgeBLo += base;
    pIndex->edgeBHi += base;
    pIndex->idxCornerA += base;
    pIndex->cornerALo += base;
    pIndex->cornerAHi += base;
    pIndex->idxCornerB += base;
    pIndex->cornerBLo += base;
    pIndex->cornerBHi += base;
    pIndex->idxCornerC += base;
    pIndex->cornerCLo += base;
    pIndex->cornerCHi += base;
    pIndex->idxCornerD += base;
    pIndex->cornerDLo += base;
    pIndex->cornerDHi += base;
    pIndex->idxFrameA += base;
    pIndex->frameALo += base;
    pIndex->frameAHi += base;
    pIndex->idxFrameB += base;
    pIndex->frameBLo += base;
    pIndex->frameBHi += base;
    pIndex->idxFrameC += base;
    pIndex->frameCLo += base;
    pIndex->frameCHi += base;
    pIndex->idxFrameD += base;
    pIndex->frameDLo += base;
    pIndex->frameDHi += base;
    pIndex->idxFrameE += base;
}

#else
INCLUDE_ASM(fldPanelPrimIndexInit);
#endif

INCLUDE_ASM(fldLocalMenuSlotsSwapEndian);
INCLUDE_ASM(fldLocalMenuStartCurrentScript);
INCLUDE_ASM(fldLocalMenuStartFirstSlotScript);
INCLUDE_ASM(fldLocalMenuStartFirstFreeSlotScript);
s64 fldPakFileTaskUpdate(gfdTask *pTask)
{
    PAK_FILE *file = (PAK_FILE *)pTask->workData;

    if (!readCheckPakFile((soundWidgetPakFile *)file))
    {
        return 0;
    }
    freePakFile(file);
    return -1;
}

INCLUDE_ASM(fldDrawListMenu);
INCLUDE_ASM(fldLocalGetCalendarEventId);
INCLUDE_ASM(fldLocalGetAstFacilKind);
