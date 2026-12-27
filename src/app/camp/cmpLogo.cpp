#include "include_asm.h"
#include "app/camp/cmpLogo.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(cmpLogoTaskUpdate);
INCLUDE_ASM(cmpFreeWorkDataB);
bool cmpIsLogoDone(void)
{
    if (s_CmpLogoTask == nullptr)
    {
        return true;
    }
    return ((u16 **)s_CmpLogoTask)[9][1] > 1;
}

void cmpReleaseSlotA(void)
{
    if (s_CmpLogoTask != nullptr)
    {
        u16 *pFlags = ((u16 **)s_CmpLogoTask)[9];

        *pFlags |= 1;
        s_CmpLogoTask = nullptr;
    }
}

INCLUDE_ASM(cmpLogoDrawTaskCreate);
INCLUDE_ASM(campSequenceUpdate);
INCLUDE_ASM(cmpLogoDrawTaskFree);
s32 cmpLogoDrawTaskKill(gfdTask *pTask)
{
    if (!pTask || !gfdTaskExist(pTask)) {
        return -1;
    }
    gfdTask_tag_48_t *pWork = (gfdTask_tag_48_t *)pTask->workData;
    s32 *pState = (s32 *)&pWork->pWorkPart;
    if (!*pState) {
        return 0;
    }
    gfdTaskKill(pTask);
    return *pState;
}

INCLUDE_ASM(cmpLogoSceneDetach);
INCLUDE_ASM(cmpLogoStageDraw);
INCLUDE_ASM(gfdSceneSyncExportCamera);
INCLUDE_ASM(_ZN11cmpLogoDrawD1Ev);
INCLUDE_ASM(_ZN11cmpLogoDrawD0Ev);
INCLUDE_ASM(gameMovieCreate);
INCLUDE_ASM(gameMovieTaskStart);
INCLUDE_ASM(gameMovieTaskUpdate);
INCLUDE_ASM(gameMovieTaskFree);
