#include "include_asm.h"
#include "app/facility/fclVintage.h"
#include "app/shared/shdPersona.h"
#include "app/graphics/sprite/sprMain.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/camp/cmpDraw.h"
#include "app/kernel/initRead.h"
#include "app/facility/fclDraw.h"
#include "app/field/fldMain.h"
#include "app/calendar/date/cldDate.h"

INCLUDE_ASM(fclVintageShopSelectInit);
INCLUDE_ASM(fclVintageShopCountSelectInit);
INCLUDE_ASM(fclVintageShopNumSelectInit);
INCLUDE_ASM(fclVintageShopConfirmSelectInit);
INCLUDE_ASM(fclShopArcanaDraw);
INCLUDE_ASM(fclVintageShopUpdate);
void fclVintageShopEnd(gfdTask *pTask)
{
    gfdTask_tag_48_t *workData = pTask->workData;

    fldMainPanelSetEnable(1);
    cldDateDrawFrame(1);
    cldDateDrawDisp(0);
    gfdMemFree(workData);
    if (pTask->pWork) {
        ((void (*)(gfdTask_tag_50_t *))pTask->pWork->pVtbl->pRun)(pTask->pWork);
    }
}

INCLUDE_ASM(fclVintageShopStart);
#ifdef NON_MATCHING
// 14/14 words differ
s32 fclVintageShopGetResult(void)
{
    return gfdTaskFindByName(&fclVintageShopQuadData[24]) ? -1 : (s8)fclVintageShopQuadData[0];
}

#else
INCLUDE_ASM(fclVintageShopGetResult);
#endif

INCLUDE_ASM(fclVintageShopGetSellNum);
INCLUDE_ASM(fclVintageShopBuildItemList);
INCLUDE_ASM(fclVintageShopAkumaTaskUpdate);
INCLUDE_ASM(fclVintageShopRelease);
INCLUDE_ASM(fclVintageShopDrawMain);
INCLUDE_ASM(fclVintageShopAnimUpdate);
INCLUDE_ASM(fclVintageShopGetSlotOffset);
INCLUDE_ASM(fclVintageShopDrawFrame);
#ifdef NON_MATCHING
// 54/60 words differ
s64 fclVintageShopDrawNameLabel(s64 a1, f32 posX, f32 posY, f32 a4)
{
    gfdCommonVec2 corners[4];
    f32 x = posX + 30.0f;
    f32 y = posY + -110.0f;
    u32 langId;
    char *pName;

    corners[0].x = -170.5f;
    corners[0].y = -22.0f;
    corners[1].x = 150.0f;
    corners[1].y = -12.0f;
    corners[2].x = -157.0f;
    corners[2].y = 21.0f;
    corners[3].x = 169.0f;
    corners[3].y = 21.0f;
    cmpDrawPolyRenderVecOffsetEx(x, y, 0.0f, corners, 255, 255, 255, a1, 1.0f, a4 + -17.4f);
    langId = appGetLangId();
    if (langId > 10)
    {
        pName = NULL;
    }
    else
    {
        pName = (char *)fclVintageShopLabelNames[langId];
    }
    fclDrawFontDrawEx(x, y + -10.0f, 0.0f, (u8)a1, a4 + -16.3f, 0, 0, pName, 8, 0);
}

#else
INCLUDE_ASM(fclVintageShopDrawNameLabel);
#endif

INCLUDE_ASM(fclVintageShopDrawSlotList);
INCLUDE_ASM(fclVintageShopUpdateSlide);
INCLUDE_ASM(fclVintageShopUpdateSlideLoop);
INCLUDE_ASM(fclVintageShopUpdateParticles);
INCLUDE_ASM(fclVintageShopInitKeyHelp);
