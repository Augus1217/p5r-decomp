#include "include_asm.h"
#include "app/camp/cmpLogo.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"
#include "app/kernel/fldInput_2.h"
#include "app/field/fldScr.h"
#include "app/utility/utlTableInfo.h"
#include "app/graphics/camera/camShake.h"
#include <new>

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
#ifdef NON_MATCHING
// 45/74 words differ
void gameMovieCreate(gameMovieArg_t *pArg)
{
    utlTaskObjectParam param;
    param.pName = "Movie";
    param.kind = 0;
    param.bEnabled = true;

    utlAllocator *pAllocator = reinterpret_cast<utlAllocator *>(pArg->pInputRegistry);
    gameSelectMenu *pMenu = static_cast<gameSelectMenu *>(pAllocator->Alloc(280, 8));
    utlRefObject *pObj = reinterpret_cast<utlRefObject *>(pMenu);
    utlRefCounted2 *pOld;
    if (pMenu != nullptr)
    {
        new (pMenu) gameSelectMenu(pAllocator);
        if (pObj->isAlive != 0)
        {
            __atomic_fetch_add(&pObj->selfRefCount, 1, __ATOMIC_SEQ_CST);
        }
        pOld = reinterpret_cast<utlRefCounted2 *>(pArg->pObject);
        pArg->pObject = reinterpret_cast<s64>(pObj);
    }
    else
    {
        pOld = reinterpret_cast<utlRefCounted2 *>(pArg->pObject);
        pArg->pObject = 0;
    }
    if (pOld != nullptr)
    {
        utlRefCountedRelease(pOld);
        pObj = reinterpret_cast<utlRefObject *>(pArg->pObject);
    }
    utlTaskObjectInit(pObj, &param);

    fldSwitchKeyList *pList;
    appInputKeyListCreate(reinterpret_cast<appInputRegistry *>(pArg->pInputRegistry), reinterpret_cast<s64 *>(&gameMovieDrawNameRef), &pList);
    if (pList != nullptr)
    {
        utlRefCounted *pTarget = reinterpret_cast<utlRefCounted *>(pArg->pObject);
        fldSwitchKeyList *pCopy = pList;
        if (pList->isActive != 0)
        {
            __atomic_fetch_add(&pList->id, 1, __ATOMIC_SEQ_CST);
        }
        utlRefListInsertSorted(pTarget, reinterpret_cast<s64 *>(&pCopy));
        if (pCopy != nullptr)
        {
            utlRefCountedRelease(reinterpret_cast<utlRefCounted2 *>(pCopy));
        }
        if (pList != nullptr)
        {
            utlRefCountedRelease(reinterpret_cast<utlRefCounted2 *>(pList));
        }
    }
}
#else
INCLUDE_ASM(gameMovieCreate);
#endif

INCLUDE_ASM(gameMovieTaskStart);
INCLUDE_ASM(gameMovieTaskUpdate);
INCLUDE_ASM(gameMovieTaskFree);
