#include "include_asm.h"
#include "app/camp/cmpDrawMenu.h"

INCLUDE_ASM(cmpDrawItemMarkers);
INCLUDE_ASM(cmpChatListUpdate);
INCLUDE_ASM(cmpCalendarCursorDraw);
INCLUDE_ASM(cmpCampQuestDrawCallback);
INCLUDE_ASM(cmpDrawReleaseLayoutRefs);
INCLUDE_ASM(cmpDrawReleaseSceneRefs);
INCLUDE_ASM(cmpQuestSequence);
INCLUDE_ASM(cmpListObjectInit);
INCLUDE_ASM(cmpDrawMenuInit);
INCLUDE_ASM(cmpDrawMenuReleaseRows);
INCLUDE_ASM(cmpDrawMenuGetRow);
INCLUDE_ASM(cmpDrawMenuGetRowRef);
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
u8 *cmpMiscGetSubBlock(u8 *a1)
{
    return a1 + 88;
}

INCLUDE_ASM(j_cmpDrawMenuBuildList);
