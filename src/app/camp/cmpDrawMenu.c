#include "include_asm.h"
#include "app/camp/cmpDrawMenu.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/utility/utlTableInfo.h"
#include "app/camp/cmpQuest.h"
#include "app/camp/cmpMain.h"
#include "app/camp/cmpDrawMoney.h"
#include "lib/nn/gfx/detail.h"

INCLUDE_ASM(cmpDrawItemMarkers);
INCLUDE_ASM(cmpChatListUpdate);
#ifdef NON_MATCHING
// 29/76 words differ
void cmpCalendarCursorDraw(cmpCalendarCursorWork *pWork, u8 a1, f32 a2, f32 a3, f32 baseAngle, f32 angleOffset)
{
    sprWork_s *pSpr = cmpCmnGetSpr(0);
    s32 color;
    f32 angle;

    if (pWork->isVisible) {
        color = 0;
        angle = baseAngle + angleOffset;
    } else {
        f32 rad = baseAngle * 0.017453292f;
        f32 s = j_sinf_got(rad);
        f32 c = j_cosf_got(rad);
        angle = baseAngle + angleOffset;
        cmpDrawSprBlendRender(pSpr, 831, 231, 0, 0, a1, (c * 3.0f + a2) - s * 51.0f, (s * 3.0f + a3) + c * 51.0f, 0.0f, 1.0f, 1.0f, angle);
        if (pWork->isVisible) {
            color = 0;
        } else {
            color = -419430400;
        }
    }
    cmpDrawFontDraw(color | a1, 0, 0, (char *)&pWork[1], 8, 0, a2, a3, 0.0f, angle);
}

#else
#ifdef NON_MATCHING
// 70/76 words differ
void cmpCalendarCursorDraw(cmpCalendarCursorWork *pWork, u8 a1, f32 a2, f32 a3, f32 baseAngle, f32 angleOffset)
{
    sprWork_s *pSpr = cmpCmnGetSpr(0);
    s32 color;
    f32 angle;

    if (pWork->isVisible) {
        color = 0;
        angle = baseAngle + angleOffset;
    } else {
        f32 rad = baseAngle * 0.017453292f;
        f32 s = j_sinf_got(rad);
        f32 c = j_cosf_got(rad);
        angle = baseAngle + angleOffset;
        cmpDrawSprBlendRender(pSpr, 831, 231, 0, 0, a1, (c * 3.0f + a2) - s * 51.0f, (s * 3.0f + a3) + c * 51.0f, 0.0f, 1.0f, 1.0f, angle);
        if (pWork->isVisible) {
            color = 0;
        } else {
            color = -419430400;
        }
    }
    cmpDrawFontDraw(color | a1, 0, 0, (char *)&pWork[1], 8, 0, a2, a3, 0.0f, angle);
}

#else
INCLUDE_ASM(cmpCalendarCursorDraw);
#endif

#endif

#ifdef NON_MATCHING
// 2/15 words differ
void cmpCampQuestDrawCallback(void *pData, void *pUserData)
{
    if (gfdTaskFindByName("CMP_CALENDAR_PROC")) {
        cmpQuestDraw((cmpCampQuestDrawWork *)pUserData);
    }
}

#else
#ifdef NON_MATCHING
// 2/15 words differ
void cmpCampQuestDrawCallback(void *pData, void *pUserData)
{
    if (gfdTaskFindByName("CMP_CALENDAR_PROC")) {
        cmpQuestDraw((cmpCampQuestDrawWork *)pUserData);
    }
}

#else
INCLUDE_ASM(cmpCampQuestDrawCallback);
#endif

#endif

INCLUDE_ASM(cmpDrawReleaseLayoutRefs);
INCLUDE_ASM(cmpDrawReleaseSceneRefs);
INCLUDE_ASM(cmpQuestSequence);
INCLUDE_ASM(cmpListObjectInit);
INCLUDE_ASM(cmpDrawMenuInit);
#ifdef NON_MATCHING
// 3/18 words differ
u32 *cmpDrawMenuReleaseRows(cmpDrawMenu *pMenu)
{
    u32 *result = (u32 *)pMenu->pRow->unk0;
    if (result) {
        pMenu->pRow = NULL;
        utlRefCountedRelease((utlRefCounted2 *)result);
        result = (u32 *)pMenu->pMiscRef->unk0;
        pMenu->pMiscRef = NULL;
        if (result) {
            return utlRefCountedRelease((utlRefCounted2 *)result);
        }
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 4/28 words differ
u32 *cmpDrawMenuReleaseRows(cmpDrawMenu *pMenu)
{
    u32 *pResult = (u32 *)pMenu->pRow;
    if (pResult) {
        pMenu->pRow = NULL;
        utlRefCountedRelease((utlRefCounted2 *)pResult);
        pResult = (u32 *)pMenu->pMiscRef;
        pMenu->pMiscRef = NULL;
        if (pResult) {
            return utlRefCountedRelease((utlRefCounted2 *)pResult);
        }
    }
    return pResult;
}

#else
INCLUDE_ASM(cmpDrawMenuReleaseRows);
#endif

#endif

INCLUDE_ASM(cmpDrawMenuGetRow);
cmpMiscRefItem **cmpDrawMenuGetRowRef(cmpDrawMenu *menu)
{
    return &menu->pMiscRef;
}

INCLUDE_ASM(cmpDrawMenuCreateLbrbSwitch);
INCLUDE_ASM(cmpDrawMenuCreateLrSwitch);
INCLUDE_ASM(cmpDrawMenuSetupBackKeyhelp);
INCLUDE_ASM(cmpDrawMenuGetLrSwitch);
INCLUDE_ASM(cmpDrawMenuRebind);
INCLUDE_ASM(cmpDrawMenuRelease);
INCLUDE_ASM(cmpDrawMenuCreateLlSwitch);
INCLUDE_ASM(cmpDrawMenuBuildList);
INCLUDE_ASM(cmpDrawMenuSetupOkBackKeyhelp);
INCLUDE_ASM(cmpDrawMenuReleaseSwitches);
INCLUDE_ASM(cmpDrawMenuGetLlSwitch);
INCLUDE_ASM(cmpDrawMenuGetListView);
u8 *cmpMiscGetSubBlock(u8 *base)
{
    return base + 88;
}

INCLUDE_ASM(j_cmpDrawMenuBuildList);
