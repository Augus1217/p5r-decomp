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
INCLUDE_ASM(cmpCalendarCursorDraw);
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
INCLUDE_ASM(cmpCampQuestDrawCallback);
#endif

INCLUDE_ASM(cmpDrawReleaseLayoutRefs);
u32 *cmpDrawReleaseSceneRefs(u32 **refs)
{
    if (refs[41]) {
        utlRefCountedRelease((utlRefCounted2 *)refs[41]);
    }
    if (refs[40]) {
        utlRefCountedRelease((utlRefCounted2 *)refs[40]);
    }
    if (refs[39]) {
        utlRefCountedRelease((utlRefCounted2 *)refs[39]);
    }
    if (refs[38]) {
        utlRefCountedRelease((utlRefCounted2 *)refs[38]);
    }
    if (refs[37]) {
        utlRefCountedRelease((utlRefCounted2 *)refs[37]);
    }
    if (refs[36]) {
        utlRefCountedRelease((utlRefCounted2 *)refs[36]);
    }
    if (refs[35]) {
        utlRefCountedRelease((utlRefCounted2 *)refs[35]);
    }
    if (refs[34]) {
        utlRefCountedRelease((utlRefCounted2 *)refs[34]);
    }
    if (refs[33]) {
        utlRefCountedRelease((utlRefCounted2 *)refs[33]);
    }
    if (refs[32]) {
        utlRefCountedRelease((utlRefCounted2 *)refs[32]);
    }
    if (refs[31]) {
        utlRefCountedRelease((utlRefCounted2 *)refs[31]);
    }
    if (refs[30]) {
        utlRefCountedRelease((utlRefCounted2 *)refs[30]);
    }
    if (refs[29]) {
        utlRefCountedRelease((utlRefCounted2 *)refs[29]);
    }
    if (refs[28]) {
        utlRefCountedRelease((utlRefCounted2 *)refs[28]);
    }
    if (refs[27]) {
        utlRefCountedRelease((utlRefCounted2 *)refs[27]);
    }
    if (refs[26]) {
        utlRefCountedRelease((utlRefCounted2 *)refs[26]);
    }
    if (refs[25]) {
        utlRefCountedRelease((utlRefCounted2 *)refs[25]);
    }
    if (refs[24]) {
        utlRefCountedRelease((utlRefCounted2 *)refs[24]);
    }
    if (refs[23]) {
        utlRefCountedRelease((utlRefCounted2 *)refs[23]);
    }
    if (refs[22]) {
        utlRefCountedRelease((utlRefCounted2 *)refs[22]);
    }
    if (refs[21]) {
        utlRefCountedRelease((utlRefCounted2 *)refs[21]);
    }
    if (refs[20]) {
        utlRefCountedRelease((utlRefCounted2 *)refs[20]);
    }
    if (refs[19]) {
        utlRefCountedRelease((utlRefCounted2 *)refs[19]);
    }
    if (refs[18]) {
        utlRefCountedRelease((utlRefCounted2 *)refs[18]);
    }
    if (refs[17]) {
        utlRefCountedRelease((utlRefCounted2 *)refs[17]);
    }
    if (refs[16]) {
        utlRefCountedRelease((utlRefCounted2 *)refs[16]);
    }
    if (refs[15]) {
        utlRefCountedRelease((utlRefCounted2 *)refs[15]);
    }
    if (refs[14]) {
        utlRefCountedRelease((utlRefCounted2 *)refs[14]);
    }
    if (refs[13]) {
        utlRefCountedRelease((utlRefCounted2 *)refs[13]);
    }
    if (refs[12]) {
        utlRefCountedRelease((utlRefCounted2 *)refs[12]);
    }
    if (refs[11]) {
        utlRefCountedRelease((utlRefCounted2 *)refs[11]);
    }
    if (refs[10]) {
        utlRefCountedRelease((utlRefCounted2 *)refs[10]);
    }
    if (refs[9]) {
        utlRefCountedRelease((utlRefCounted2 *)refs[9]);
    }
    if (refs[8]) {
        utlRefCountedRelease((utlRefCounted2 *)refs[8]);
    }
    if (refs[7]) {
        utlRefCountedRelease((utlRefCounted2 *)refs[7]);
    }
    if (refs[6]) {
        utlRefCountedRelease((utlRefCounted2 *)refs[6]);
    }
    if (refs[5]) {
        utlRefCountedRelease((utlRefCounted2 *)refs[5]);
    }
    if (refs[4]) {
        utlRefCountedRelease((utlRefCounted2 *)refs[4]);
    }
    if (refs[3]) {
        utlRefCountedRelease((utlRefCounted2 *)refs[3]);
    }
    if (refs[2]) {
        utlRefCountedRelease((utlRefCounted2 *)refs[2]);
    }
    if (refs[1]) {
        utlRefCountedRelease((utlRefCounted2 *)refs[1]);
    }
    if (*refs) {
        return utlRefCountedRelease((utlRefCounted2 *)*refs);
    }
    return *refs;
}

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
INCLUDE_ASM(cmpDrawMenuReleaseRows);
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
