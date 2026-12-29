#include "include_asm.h"
#include "app/field/panel/fldPanel.h"
#include "app/shared/shdPersona.h"
#include "app/field/fldMission_2.h"
#include "app/field/panel/fldPanelWire.h"
#include "app/data/datUnitFlutter.h"
#include "app/field/panel/fldPanelSearchObj.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "app/utility/utlTableInfo.h"
#include "app/field/panel/fldPanelRoadmap.h"
#include "app/field/fldLocal.h"
#include "app/field/fldLocal_3.h"
#include "app/field/panel/fldPanelEff.h"
#include "app/field/panel/fldPanelMap.h"
#include "app/field/fldMisc.h"
#include "app/field/fldLocal_3.h"
#include "app/field/panel/fldPanelMap.h"
#include "app/calendar/cldDayChange.h"
#include "app/field/fldMission_2.h"
#include "app/field/fldLocal_3.h"
#include "app/field/panel/fldPanelMap.h"
#include "app/field/panel/fldPanelRoadmap.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/graphics/sprite/sprMain.h"
#include "app/graphics/polygon/polygon.h"
#include "app/device/pakFile.h"
#include "app/field/panel/fldPanel.h"
#include "app/shared/shdPersona.h"
#include "app/kernel/fldInput_2.h"
#include "app/utility/utlTableInfo.h"
#include "new"
#include "app/field/fldLocalPanel_2.h"
#include "app/battle/gui/btlGuiAuthenticCommand.h"

INCLUDE_ASM(fldPanelInitSelectButton);
#ifdef NON_MATCHING
// 4/32 words differ
gfdTask *fldPanelCreate(gfdTask *parent)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)gfdMemCalloc(1, 2032);
    gfdTask *pTask = gfdTaskStartCore(parent, "fldPanel", 11, 0, 0, 0, fldPanelUpdate, nullptr, fldPanelShutdown, pWork, nullptr);

    pWork->pTask = pTask;
    pWork->pChildTask = (s64)parent;
    pWork->elapsed = 0.0f;
    return pTask;
}

#else
#ifdef NON_MATCHING
// 4/32 words differ
gfdTask *fldPanelCreate(gfdTask *parent)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)gfdMemCalloc(1, 2032);
    gfdTask *pTask = gfdTaskStartCore(parent, "fldPanel", 11, 0, 0, 0, fldPanelUpdate, nullptr, fldPanelShutdown, pWork, nullptr);

    pWork->pTask = pTask;
    pWork->pChildTask = (s64)parent;
    pWork->elapsed = 0.0f;
    return pTask;
}

#else
#ifdef NON_MATCHING
// 4/32 words differ
gfdTask *fldPanelCreate(gfdTask *parent)
{
    fldPanelUpdateWorkData *pWork = static_cast<fldPanelUpdateWorkData *>(gfdMemCalloc(1, 2032));
    gfdTask *pTask = gfdTaskStartCore(parent, "fldPanel", 11, 0, 0, 0, fldPanelUpdate, nullptr, fldPanelShutdown, pWork, nullptr);

    pWork->pTask = pTask;
    pWork->pChildTask = reinterpret_cast<s64>(parent);
    pWork->elapsed = 0.0f;
    return pTask;
}

#else
#ifdef NON_MATCHING
// 4/32 words differ
gfdTask *fldPanelCreate(gfdTask *parent)
{
    fldPanelUpdateWorkData *pWork = static_cast<fldPanelUpdateWorkData *>(gfdMemCalloc(1, 2032));
    gfdTask *pTask = gfdTaskStartCore(parent, "fldPanel", 11, 0, 0, 0, fldPanelUpdate, nullptr, fldPanelShutdown, pWork, nullptr);

    pWork->pTask = pTask;
    pWork->pChildTask = reinterpret_cast<s64>(parent);
    pWork->elapsed = 0.0f;
    return pTask;
}

#else
#ifdef NON_MATCHING
// 4/32 words differ
gfdTask *fldPanelCreate(gfdTask *parent)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)gfdMemCalloc(1, 2032);
    gfdTask *pTask = gfdTaskStartCore(parent, "fld_panel", 11, 0, 0, 0, fldPanelUpdate, nullptr, fldPanelShutdown, pWork, nullptr);

    pWork->pTask = pTask;
    pWork->pChildTask = (s64)parent;
    pWork->elapsed = 0.0f;
    return pTask;
}

#else
#ifdef NON_MATCHING
// 4/32 words differ
gfdTask *fldPanelCreate(gfdTask *parent)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)gfdMemCalloc(1, 2032);
    gfdTask *pTask = gfdTaskStartCore(parent, "fldPanel", 11, 0, 0, 0, fldPanelUpdate, nullptr, fldPanelShutdown, pWork, nullptr);
    pWork->pTask = pTask;
    pWork->pChildTask = (s64)parent;
    pWork->elapsed = 0.0f;
    return pTask;
}

#else
#ifdef NON_MATCHING
// 4/32 words differ
gfdTask *fldPanelCreate(gfdTask *parent)
{
    fldPanelUpdateWorkData *pWork = static_cast<fldPanelUpdateWorkData *>(gfdMemCalloc(1, 2032));
    gfdTask *pTask = gfdTaskStartCore(parent, "fldPanel", 11, 0, 0, 0, fldPanelUpdate, nullptr, fldPanelShutdown, pWork, nullptr);

    pWork->pTask = pTask;
    pWork->pChildTask = reinterpret_cast<s64>(parent);
    pWork->elapsed = 0.0f;
    return pTask;
}

#else
#ifdef NON_MATCHING
// 4/32 words differ
gfdTask *fldPanelCreate(gfdTask *parent)
{
    fldPanelUpdateWorkData *pWork = static_cast<fldPanelUpdateWorkData *>(gfdMemCalloc(1, 2032));
    gfdTask *pTask = gfdTaskStartCore(parent, "fldPanel", 11, 0, 0, 0, fldPanelUpdate, nullptr, fldPanelShutdown, pWork, nullptr);

    pWork->pTask = pTask;
    pWork->pChildTask = reinterpret_cast<s64>(parent);
    pWork->state = 0;
    return pTask;
}

#else
#ifdef NON_MATCHING
// 4/32 words differ
gfdTask *fldPanelCreate(gfdTask *parent)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)gfdMemCalloc(1, 2032);
    gfdTask *pTask = gfdTaskStartCore(parent, "fldPanel", 11, 0, 0, 0, fldPanelUpdate, nullptr, fldPanelShutdown, pWork, nullptr);

    pWork->pTask = pTask;
    pWork->pChildTask = (s64)parent;
    pWork->elapsed = 0.0f;
    return pTask;
}

#else
#ifdef NON_MATCHING
// 3/32 words differ
gfdTask *fldPanelCreate(gfdTask *parent)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)gfdMemCalloc(1, 2032);
    gfdTask *pTask = gfdTaskStartCore(parent, "fldPanel", 11, 0, 0, 0, fldPanelUpdate, nullptr, fldPanelShutdown, pWork, nullptr);

    pWork->pTask = pTask;
    pWork->pChildTask = (s64)parent;
    pWork->curRate = 0.0f;
    return pTask;
}

#else
#ifdef NON_MATCHING
// 4/32 words differ
gfdTask *fldPanelCreate(gfdTask *parent)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)gfdMemCalloc(1, 2032);
    gfdTask *pTask = gfdTaskStartCore(parent, "fldPanel", 11, 0, 0, 0, fldPanelUpdate, NULL, fldPanelShutdown, pWork, NULL);
    pWork->pTask = (s64)pTask;
    pWork->pChildTask = (s64)parent;
    pWork->elapsed = 0.0f;
    return pTask;
}

#else
#ifdef NON_MATCHING
// 3/32 words differ
gfdTask *fldPanelCreate(gfdTask *parent)
{
    fldPanelUpdateWorkData *pWork = static_cast<fldPanelUpdateWorkData *>(gfdMemCalloc(1, 2032));
    gfdTask *pTask = gfdTaskStartCore(parent, "fldPanel", 11, 0, 0, 0, fldPanelUpdate, nullptr, fldPanelShutdown, pWork, nullptr);

    pWork->pTask = pTask;
    pWork->pChildTask = reinterpret_cast<s64>(parent);
    pWork->curRate = 0.0f;
    return pTask;
}

#else
INCLUDE_ASM(fldPanelCreate);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldPanelUpdate);
void fldPanelShutdown(gfdTask *id)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)id->workData;
    fldPanelKillTasks((fldPanelTaskSet *)pWork);
    if (pWork->pSprA)
    {
        sprDestroyHandle__(pWork->pSprA);
        pWork->pSprA = nullptr;
    }
    if (pWork->pSprB)
    {
        sprDestroyHandle__(pWork->pSprB);
        pWork->pSprB = nullptr;
    }
    if (pWork->pSprC)
    {
        sprDestroyHandle__(pWork->pSprC);
        pWork->pSprC = nullptr;
    }
    if (pWork->pSprD)
    {
        sprDestroyHandle__(pWork->pSprD);
        pWork->pSprD = nullptr;
    }
    if (pWork->pPlgA)
    {
        plgHandleDestroy(pWork->pPlgA);
    }
    if (pWork->pPlgB)
    {
        plgHandleDestroy(pWork->pPlgB);
    }
    if (pWork->pMinimapSpd)
    {
        freePakFile(pWork->pMinimapSpd);
    }
    if (pWork->pKeyhelpSpd)
    {
        freePakFile(pWork->pKeyhelpSpd);
    }
    if (pWork->pHihouSpd)
    {
        freePakFile(pWork->pHihouSpd);
    }
    if (pWork->pFlowerSpd)
    {
        freePakFile(pWork->pFlowerSpd);
    }
    if (pWork->pFieldPlg)
    {
        freePakFile(pWork->pFieldPlg);
    }
    if (pWork->pExtraRes)
    {
        freePakFile(pWork->pExtraRes);
    }
    gfdMemFree(pWork);
}

INCLUDE_ASM(fldPanelSetLock);
INCLUDE_ASM(fldPanelKillTasks);
bool fldPanelCheckHidden(gfdTask *pTask)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    return (pWork->flags >> 30) & 1;
}

INCLUDE_ASM(fldPanelSetVisible);
INCLUDE_ASM(fldPanelRequestVisibility);
INCLUDE_ASM(fldPanelSetVisibleImd);
INCLUDE_ASM(fldPanelReqPlaceName);

void fldPanelResetPCResrc()
{
}

#ifdef NON_MATCHING
// 1/4 words differ
s32 fldPanelCheckVisible(gfdTask *a0)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)a0->workData;
    return pWork->flags & 1;
}

#else
#ifdef NON_MATCHING
// 1/4 words differ
s32 fldPanelCheckVisible(gfdTask *pTask)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    return pWork->flags & 1;
}

#else
#ifdef NON_MATCHING
// 1/4 words differ
s32 fldPanelCheckVisible(gfdTask *pTask)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;

    return pWork->flags & 1;
}

#else
#ifdef NON_MATCHING
// 1/4 words differ
s32 fldPanelCheckVisible(gfdTask *pTask)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    return pWork->flags & 1;
}

#else
#ifdef NON_MATCHING
// 1/4 words differ
s32 fldPanelCheckVisible(gfdTask *pTask)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;

    return pWork->flags & 1;
}

#else
#ifdef NON_MATCHING
// 1/4 words differ
s32 fldPanelCheckVisible(gfdTask *pTask)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;

    return pWork->flags & 1;
}

#else
#ifdef NON_MATCHING
// 1/4 words differ
s32 fldPanelCheckVisible(gfdTask *pTask)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    return pWork->flags & 1;
}

#else
#ifdef NON_MATCHING
// 1/4 words differ
s32 fldPanelCheckVisible(gfdTask *pTask)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    return pWork->flags & 1;
}

#else
#ifdef NON_MATCHING
// 1/4 words differ
s32 fldPanelCheckVisible(gfdTask *pTask)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    return pWork->flags & 1;
}

#else
s32 fldPanelCheckVisible(gfdTask *pTask)
{
    fldPanelLockOnWork *pWork = (fldPanelLockOnWork *)pTask->workData;
    return pWork->lockFlags & 1;
}

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldPanelSyncTaskExist);
INCLUDE_ASM(fldPanelGetSpriteHandle);
INCLUDE_ASM(fldPanelGetPlgHandle);
#ifdef NON_MATCHING
// 6/9 words differ
void fldPanelSetShowFlag(gfdTask *id, bool flag)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)id->workData;
    s32 bit = flag ? 0 : 4;

    pWork->flags = (pWork->flags & ~4) | bit;
}

#else
#ifdef NON_MATCHING
// 6/12 words differ
void fldPanelSetShowFlag(gfdTask *id, bool flag)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)id->workData;
    s32 bit = flag ? 0 : 4;
    pWork->flags = (pWork->flags & ~4) | bit;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
void fldPanelSetShowFlag(gfdTask *id, bool flag)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)id->workData;

    pWork->flags = (pWork->flags & ~4) | (flag ? 0 : 4);
}

#else
#ifdef NON_MATCHING
// 6/12 words differ
void fldPanelSetShowFlag(gfdTask *id, bool flag)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)id->workData;
    s32 bit = flag ? 0 : 4;

    pWork->flags = (pWork->flags & ~4) | bit;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
void fldPanelSetShowFlag(gfdTask *id, bool flag)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)id->workData;

    pWork->flags = (pWork->flags & ~4) | (flag ? 0 : 4);
}

#else
void fldPanelSetShowFlag(gfdTask *id, bool flag)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)id->workData;

    *(u32 *)&pWork->flags = (*(u32 *)&pWork->flags & ~4) | (flag ? 0 : 4);
}

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldPanelCheckDrawReady);
INCLUDE_ASM(fldPanelMapMaskUpdate);
#ifdef NON_MATCHING
// 23/32 words differ
bool fldPanelCheckIdle(gfdTask *a1)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)a1->workData;
    bool result;
    switch (pWork->phase)
    {
    case 0:
    case 1:
    case 3:
        if (!fldLocalCheckPanelFlagOff())
        {
            goto notIdle;
        }
        result = !fldPanelRoadmapIsReady((fldPanelMap *)pWork->pChildTask);
        break;
    case 2:
        result = !fldPanelMapIsIdle((fldPanelMap *)pWork->pChildTask);
        break;
    default:
    notIdle:
        result = false;
        break;
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 13/32 words differ
bool fldPanelCheckIdle(gfdTask *a1)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)a1->workData;

    switch (pWork->phase)
    {
    case 0:
    case 3:
        if (fldLocalCheckPanelFlagOff())
        {
            return !fldPanelRoadmapIsReady((fldPanelMap *)pWork->pChildTask);
        }
        break;
    case 1:
        if (fldLocalCheckPanelFlagOff())
        {
            return !fldPanelRoadmapIsReady((fldPanelMap *)pWork->pChildTask);
        }
        break;
    case 2:
        return !fldPanelMapIsIdle((fldPanelMap *)pWork->pChildTask);
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 23/32 words differ
bool fldPanelCheckIdle(gfdTask *a1)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)a1->workData;
    s32 isReady;

    switch (pWork->phase)
    {
    case 0:
    case 1:
    case 3:
        if (!fldLocalCheckPanelFlagOff())
        {
            return false;
        }
        isReady = fldPanelRoadmapIsReady((fldPanelMap *)pWork->pChildTask);
        break;
    case 2:
        isReady = fldPanelMapIsIdle((fldPanelMap *)pWork->pChildTask);
        break;
    default:
        return false;
    }
    return isReady == 0;
}

#else
#ifdef NON_MATCHING
// 23/32 words differ
bool fldPanelCheckIdle(gfdTask *a1)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)a1->workData;
    bool notReady;

    switch (pWork->phase)
    {
    case 0:
    case 1:
    case 3:
        if (!fldLocalCheckPanelFlagOff())
        {
            return false;
        }
        notReady = fldPanelRoadmapIsReady((fldPanelMap *)pWork->pChildTask);
        break;
    case 2:
        notReady = fldPanelMapIsIdle((fldPanelMap *)pWork->pChildTask);
        break;
    default:
        return false;
    }
    return !notReady;
}

#else
#ifdef NON_MATCHING
// 13/32 words differ
bool fldPanelCheckIdle(gfdTask *a1)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)a1->workData;

    switch (pWork->phase)
    {
    case 0:
    case 3:
        if (fldLocalCheckPanelFlagOff())
        {
            return !fldPanelRoadmapIsReady((fldPanelMap *)pWork->pChildTask);
        }
        break;
    case 1:
        if (fldLocalCheckPanelFlagOff())
        {
            return !fldPanelRoadmapIsReady((fldPanelMap *)pWork->pChildTask);
        }
        break;
    case 2:
        return !fldPanelMapIsIdle((fldPanelMap *)pWork->pChildTask);
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 13/32 words differ
bool fldPanelCheckIdle(gfdTask *a1)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)a1->workData;

    switch (pWork->phase) {
    case 0:
        if (fldLocalCheckPanelFlagOff()) {
            return !fldPanelRoadmapIsReady((fldPanelMap *)pWork->pChildTask);
        }
        break;
    case 1:
        if (fldLocalCheckPanelFlagOff()) {
            return !fldPanelRoadmapIsReady((fldPanelMap *)pWork->pChildTask);
        }
        break;
    case 2:
        return !fldPanelMapIsIdle((fldPanelMap *)pWork->pChildTask);
    case 3:
        if (fldLocalCheckPanelFlagOff()) {
            return !fldPanelRoadmapIsReady((fldPanelMap *)pWork->pChildTask);
        }
        break;
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 23/32 words differ
bool fldPanelCheckIdle(gfdTask *pTask)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    bool bIdle;
    switch (pWork->phase)
    {
    case 0:
    case 1:
    case 3:
        if (!fldLocalCheckPanelFlagOff())
        {
            bIdle = false;
            break;
        }
        bIdle = !fldPanelRoadmapIsReady((fldPanelMap *)pWork->pChildTask);
        break;
    case 2:
        bIdle = !fldPanelMapIsIdle((fldPanelMap *)pWork->pChildTask);
        break;
    default:
        bIdle = false;
        break;
    }
    return bIdle;
}

#else
#ifdef NON_MATCHING
// 23/32 words differ
bool fldPanelCheckIdle(gfdTask *pTask)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    bool bReady;

    switch (pWork->phase)
    {
    case 0:
    case 1:
    case 3:
        if (fldLocalCheckPanelFlagOff())
        {
            bReady = fldPanelRoadmapIsReady((fldPanelMap *)pWork->pChildTask);
            return !bReady;
        }
        return false;
    case 2:
        bReady = fldPanelMapIsIdle((fldPanelMap *)pWork->pChildTask);
        return !bReady;
    default:
        return false;
    }
}

#else
#ifdef NON_MATCHING
// 23/32 words differ
bool fldPanelCheckIdle(gfdTask *pTask)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    bool result;
    switch (pWork->phase) {
    case 0:
    case 1:
    case 3:
        if (!fldLocalCheckPanelFlagOff()) {
            goto notIdle;
        }
        result = !fldPanelRoadmapIsReady((fldPanelMap *)pWork->pChildTask);
        break;
    case 2:
        result = !fldPanelMapIsIdle((fldPanelMap *)pWork->pChildTask);
        break;
    default:
    notIdle:
        result = false;
        break;
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 25/68 words differ
bool fldPanelCheckIdle(gfdTask *pTask)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    bool bIdle;

    switch (pWork->phase)
    {
    case 0:
        if (!fldLocalCheckPanelFlagOff())
        {
            bIdle = false;
            break;
        }
        bIdle = !fldPanelRoadmapIsReady((fldPanelMap *)pWork->pChildTask);
        break;
    case 1:
        if (!fldLocalCheckPanelFlagOff())
        {
            bIdle = false;
            break;
        }
        bIdle = !fldPanelRoadmapIsReady((fldPanelMap *)pWork->pChildTask);
        break;
    case 2:
        bIdle = !fldPanelMapIsIdle((fldPanelMap *)pWork->pChildTask);
        break;
    case 3:
        if (!fldLocalCheckPanelFlagOff())
        {
            bIdle = false;
            break;
        }
        bIdle = !fldPanelRoadmapIsReady((fldPanelMap *)pWork->pChildTask);
        break;
    default:
        bIdle = false;
        break;
    }
    return bIdle;
}

#else
#ifdef NON_MATCHING
// 22/32 words differ
bool fldPanelCheckIdle(gfdTask *pTask)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    bool bReady;

    switch (pWork->phase)
    {
    case 0:
    case 1:
    case 3:
        if (!fldLocalCheckPanelFlagOff())
        {
            goto notIdle;
        }
        bReady = fldPanelRoadmapIsReady((fldPanelMap *)pWork->pChildTask);
        break;
    case 2:
        bReady = fldPanelMapIsIdle((fldPanelMap *)pWork->pChildTask);
        break;
    default:
    notIdle:
        return false;
    }
    return !bReady;
}

#else
#ifdef NON_MATCHING
// 22/32 words differ
bool fldPanelCheckIdle(gfdTask *pTask)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    bool result;

    switch (pWork->phase)
    {
    case 0:
    case 1:
    case 3:
        if (!fldLocalCheckPanelFlagOff())
        {
            result = false;
            break;
        }
        result = !fldPanelRoadmapIsReady((fldPanelMap *)pWork->pChildTask);
        break;
    case 2:
        result = !fldPanelMapIsIdle((fldPanelMap *)pWork->pChildTask);
        break;
    default:
        result = false;
        break;
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 22/32 words differ
bool fldPanelCheckIdle(gfdTask *pTask)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    bool result;
    switch (pWork->phase)
    {
    case 0:
    case 1:
    case 3:
        if (!fldLocalCheckPanelFlagOff())
        {
            result = false;
            break;
        }
        result = !fldPanelRoadmapIsReady((fldPanelMap *)pWork->pChildTask);
        break;
    case 2:
        result = !fldPanelMapIsIdle((fldPanelMap *)pWork->pChildTask);
        break;
    default:
        result = false;
        break;
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 22/32 words differ
bool fldPanelCheckIdle(gfdTask *pTask)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    bool result;
    switch (pWork->phase)
    {
    case 0:
    case 1:
    case 3:
        if (!fldLocalCheckPanelFlagOff())
        {
            return false;
        }
        result = fldPanelRoadmapIsReady((fldPanelMap *)pWork->pChildTask);
        break;
    case 2:
        result = fldPanelMapIsIdle((fldPanelMap *)pWork->pChildTask);
        break;
    default:
        return false;
    }
    return !result;
}

#else
#ifdef NON_MATCHING
// 22/32 words differ
bool fldPanelCheckIdle(gfdTask *pTask)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    bool bBusy;

    switch (pWork->phase) {
    case 0:
    case 1:
    case 3:
        if (fldLocalCheckPanelFlagOff()) {
            bBusy = fldPanelRoadmapIsReady((fldPanelMap *)pWork->pChildTask);
            break;
        }
    default:
        return false;
    case 2:
        bBusy = fldPanelMapIsIdle((fldPanelMap *)pWork->pChildTask);
        break;
    }
    return !bBusy;
}

#else
#ifdef NON_MATCHING
// 22/32 words differ
bool fldPanelCheckIdle(gfdTask *pTask)
{
    fldPanelUpdateWorkData *pWork = static_cast<fldPanelUpdateWorkData *>(pTask->workData);
    bool bResult = false;

    switch (pWork->phase)
    {
    case 0:
    case 1:
    case 3:
        if (fldLocalCheckPanelFlagOff())
        {
            bResult = !fldPanelRoadmapIsReady(reinterpret_cast<fldPanelMap *>(pWork->pChildTask));
        }
        break;
    case 2:
        bResult = !fldPanelMapIsIdle(reinterpret_cast<fldPanelMap *>(pWork->pChildTask));
        break;
    }
    return bResult;
}

#else
#ifdef NON_MATCHING
// 22/32 words differ
bool fldPanelCheckIdle(gfdTask *pTask)
{
    fldPanelUpdateWorkData *pWork = static_cast<fldPanelUpdateWorkData *>(pTask->workData);
    bool bReady;

    switch (pWork->phase)
    {
    case 0:
    case 1:
    case 3:
        if (!fldLocalCheckPanelFlagOff())
        {
            return false;
        }
        bReady = fldPanelRoadmapIsReady(reinterpret_cast<fldPanelMap *>(pWork->pChildTask));
        break;
    case 2:
        bReady = fldPanelMapIsIdle(reinterpret_cast<fldPanelMap *>(pWork->pChildTask));
        break;
    default:
        return false;
    }
    return !bReady;
}

#else
#ifdef NON_MATCHING
// 25/68 words differ
bool fldPanelCheckIdle(gfdTask *pTask)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    bool bIdle;

    switch (pWork->phase)
    {
    case 0:
        if (!fldLocalCheckPanelFlagOff())
        {
            return false;
        }
        bIdle = !fldPanelRoadmapIsReady((fldPanelMap *)pWork->pChildTask);
        break;
    case 1:
        if (!fldLocalCheckPanelFlagOff())
        {
            return false;
        }
        bIdle = !fldPanelRoadmapIsReady((fldPanelMap *)pWork->pChildTask);
        break;
    case 2:
        bIdle = !fldPanelMapIsIdle((fldPanelMap *)pWork->pChildTask);
        break;
    case 3:
        if (!fldLocalCheckPanelFlagOff())
        {
            return false;
        }
        bIdle = !fldPanelRoadmapIsReady((fldPanelMap *)pWork->pChildTask);
        break;
    default:
        return false;
    }
    return bIdle;
}

#else
#ifdef NON_MATCHING
// 25/68 words differ
bool fldPanelCheckIdle(gfdTask *pTask)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    s32 busy;

    switch (pWork->phase)
    {
    case 0:
    case 1:
    case 3:
        if (!(fldLocalCheckPanelFlagOff() & 1))
        {
            return false;
        }
        busy = fldPanelRoadmapIsReady((fldPanelMap *)pWork->pChildTask);
        break;
    case 2:
        busy = fldPanelMapIsIdle((fldPanelMap *)pWork->pChildTask);
        break;
    default:
        return false;
    }
    return busy == 0;
}

#else
#ifdef NON_MATCHING
// 22/32 words differ
bool fldPanelCheckIdle(gfdTask *pTask)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    bool bBusy;
    switch (pWork->phase)
    {
    case 0:
    case 1:
    case 3:
        if (!fldLocalCheckPanelFlagOff())
        {
            return false;
        }
        bBusy = fldPanelRoadmapIsReady((fldPanelMap *)pWork->pChildTask);
        break;
    case 2:
        bBusy = fldPanelMapIsIdle((fldPanelMap *)pWork->pChildTask);
        break;
    default:
        return false;
    }
    return !bBusy;
}

#else
#ifdef NON_MATCHING
// 22/32 words differ
bool fldPanelCheckIdle(gfdTask *pTask)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    bool bIdle;

    switch (pWork->phase)
    {
    case 0:
    case 1:
    case 3:
        if (!fldLocalCheckPanelFlagOff())
        {
            goto notIdle;
        }
        bIdle = !fldPanelRoadmapIsReady((fldPanelMap *)pWork->pChildTask);
        break;
    case 2:
        bIdle = !fldPanelMapIsIdle((fldPanelMap *)pWork->pChildTask);
        break;
    default:
    notIdle:
        bIdle = false;
        break;
    }
    return bIdle;
}

#else
#ifdef NON_MATCHING
// 22/32 words differ
bool fldPanelCheckIdle(gfdTask *pTask)
{
    fldPanelUpdateWorkData *pWork = static_cast<fldPanelUpdateWorkData *>(pTask->workData);
    bool bIdle;

    switch (pWork->phase) {
    case 0:
    case 1:
    case 3:
        if (!fldLocalCheckPanelFlagOff()) {
            goto notIdle;
        }
        bIdle = !fldPanelRoadmapIsReady(reinterpret_cast<fldPanelMap *>(pWork->pChildTask));
        break;
    case 2:
        bIdle = !fldPanelMapIsIdle(reinterpret_cast<fldPanelMap *>(pWork->pChildTask));
        break;
    default:
    notIdle:
        bIdle = false;
        break;
    }
    return bIdle;
}

#else
#ifdef NON_MATCHING
// 22/32 words differ
bool fldPanelCheckIdle(gfdTask *pTask)
{
    fldPanelUpdateWorkData *pWork = static_cast<fldPanelUpdateWorkData *>(pTask->workData);
    bool bResult;

    switch (pWork->phase)
    {
    case 0:
    case 1:
    case 3:
        if (!fldLocalCheckPanelFlagOff())
        {
            goto notIdle;
        }
        bResult = !fldPanelRoadmapIsReady(reinterpret_cast<fldPanelMap *>(pWork->pChildTask));
        break;
    case 2:
        bResult = !fldPanelMapIsIdle(reinterpret_cast<fldPanelMap *>(pWork->pChildTask));
        break;
    default:
    notIdle:
        bResult = false;
        break;
    }
    return bResult;
}

#else
#ifdef NON_MATCHING
// 22/32 words differ
bool fldPanelCheckIdle(gfdTask *pTask)
{
    fldPanelUpdateWorkData *pWork = static_cast<fldPanelUpdateWorkData *>(pTask->workData);
    bool bReady;

    switch (pWork->phase)
    {
    case 0:
    case 1:
    case 3:
        if (!fldLocalCheckPanelFlagOff())
        {
            return false;
        }
        bReady = fldPanelRoadmapIsReady(reinterpret_cast<fldPanelMap *>(pWork->pChildTask));
        return !bReady;
    case 2:
        bReady = fldPanelMapIsIdle(reinterpret_cast<fldPanelMap *>(pWork->pChildTask));
        return !bReady;
    default:
        return false;
    }
}

#else
#ifdef NON_MATCHING
// 22/32 words differ
bool fldPanelCheckIdle(gfdTask *pTask)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    bool bIdle;

    switch (pWork->phase)
    {
    case 0:
    case 1:
    case 3:
        if (fldLocalCheckPanelFlagOff())
        {
            bIdle = !fldPanelRoadmapIsReady((fldPanelMap *)pWork->pChildTask);
        }
        else
        {
            bIdle = false;
        }
        break;
    case 2:
        bIdle = !fldPanelMapIsIdle((fldPanelMap *)pWork->pChildTask);
        break;
    default:
        bIdle = false;
        break;
    }
    return bIdle;
}

#else
#ifdef NON_MATCHING
// 22/32 words differ
bool fldPanelCheckIdle(gfdTask *pTask)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    bool bBusy;

    switch (pWork->phase)
    {
    case 0:
    case 1:
    case 3:
        if (!fldLocalCheckPanelFlagOff())
        {
            return false;
        }
        bBusy = fldPanelRoadmapIsReady((fldPanelMap *)pWork->pChildTask);
        break;
    case 2:
        bBusy = fldPanelMapIsIdle((fldPanelMap *)pWork->pChildTask);
        break;
    default:
        return false;
    }
    return !bBusy;
}

#else
#ifdef NON_MATCHING
// 22/32 words differ
bool fldPanelCheckIdle(gfdTask *pTask)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    bool bBusy;

    switch (pWork->phase)
    {
    case 0:
    case 1:
    case 3:
        if (!fldLocalCheckPanelFlagOff())
        {
            return false;
        }
        bBusy = fldPanelRoadmapIsReady((fldPanelMap *)pWork->pChildTask);
        break;
    case 2:
        bBusy = fldPanelMapIsIdle((fldPanelMap *)pWork->pChildTask);
        break;
    default:
        return false;
    }
    return !bBusy;
}

#else
#ifdef NON_MATCHING
// 22/32 words differ
bool fldPanelCheckIdle(gfdTask *pTask)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    bool bIdle;
    s32 ready;
    switch (pWork->phase) {
    case 0:
    case 1:
    case 3:
        if (!fldLocalCheckPanelFlagOff()) {
            goto notIdle;
        }
        ready = fldPanelRoadmapIsReady((fldPanelMap *)pWork->pChildTask);
        goto done;
    case 2:
        ready = fldPanelMapIsIdle((fldPanelMap *)pWork->pChildTask);
done:
        bIdle = !ready;
        break;
    default:
notIdle:
        bIdle = false;
        break;
    }
    return bIdle;
}

#else
#ifdef NON_MATCHING
// 22/32 words differ
bool fldPanelCheckIdle(gfdTask *pTask)
{
    fldPanelUpdateWorkData *pWork = static_cast<fldPanelUpdateWorkData *>(pTask->workData);
    bool bBusy;

    switch (pWork->phase)
    {
    case 0:
    case 1:
    case 3:
        if (!fldLocalCheckPanelFlagOff())
        {
            bBusy = false;
            break;
        }
        bBusy = !fldPanelRoadmapIsReady(reinterpret_cast<fldPanelMap *>(pWork->pChildTask));
        break;
    case 2:
        bBusy = !fldPanelMapIsIdle(reinterpret_cast<fldPanelMap *>(pWork->pChildTask));
        break;
    default:
        bBusy = false;
        break;
    }
    return bBusy;
}

#else
#ifdef NON_MATCHING
// 22/32 words differ
bool fldPanelCheckIdle(gfdTask *pTask)
{
    fldPanelUpdateWorkData *pWork = static_cast<fldPanelUpdateWorkData *>(pTask->workData);
    bool bReady;

    switch (pWork->phase) {
    case 0:
    case 1:
    case 3:
        if (!fldLocalCheckPanelFlagOff()) {
            return false;
        }
        bReady = fldPanelRoadmapIsReady(reinterpret_cast<fldPanelMap *>(pWork->pChildTask));
        break;
    case 2:
        bReady = fldPanelMapIsIdle(reinterpret_cast<fldPanelMap *>(pWork->pChildTask));
        break;
    default:
        return false;
    }
    return !bReady;
}
#else
INCLUDE_ASM(fldPanelCheckIdle);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldPanelRequestWholeMap);
INCLUDE_ASM(fldPanelSyncWholeMap);
INCLUDE_ASM(fldPanelCheckWholeMapClose);
INCLUDE_ASM(fldPanelWholeMapCloseUpdate);
INCLUDE_ASM(fldPanelWholeMapOpen);
#ifdef NON_MATCHING
// 14/14 words differ
bool fldPanelRoadmapSyncCheck(gfdTask *a1)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)a1->workData;

    if (pWork->phase != 1) {
        return true;
    }
    return fldPanelRoadmapIsSynced((fldPanelRoadmapSyncedView *)pWork->pChildTask);
}

#else
#ifdef NON_MATCHING
// 15/16 words differ
bool fldPanelRoadmapSyncCheck(gfdTask *a1)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)a1->workData;
    if (pWork->phase != 1)
    {
        return 1;
    }
    return fldPanelRoadmapIsSynced((fldPanelRoadmapSyncedView *)pWork->pChildTask);
}

#else
#ifdef NON_MATCHING
// 15/16 words differ
bool fldPanelRoadmapSyncCheck(gfdTask *a1)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)a1->workData;

    if (pWork->phase == 1)
    {
        return fldPanelRoadmapIsSynced((fldPanelRoadmapSyncedView *)pWork->pChildTask);
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 15/16 words differ
bool fldPanelRoadmapSyncCheck(gfdTask *a1)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)a1->workData;

    if (pWork->phase == 1)
    {
        return fldPanelRoadmapIsSynced((fldPanelRoadmapSyncedView *)pWork->pChildTask);
    }
    return 1;
}

#else
bool fldPanelRoadmapSyncCheck(gfdTask *pTask)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;

    if (pWork->phase != 1) {
        return true;
    }
    return fldPanelRoadmapIsSynced((fldPanelRoadmapSyncedView *)pWork->pChildTask);
}

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldPanelRoadmapChange);
INCLUDE_ASM(fldPanelRoadmapClose);
INCLUDE_ASM(fldPanelRoadmapRequestRefresh);
INCLUDE_ASM(fldPanelRoadmapStop);
INCLUDE_ASM(fldPanelResetMap);
INCLUDE_ASM(fileReadSync);
INCLUDE_ASM(fldPanelRoadmapSetup);
INCLUDE_ASM(fldPanelSetPlaceNo);
INCLUDE_ASM(fldPanelGetPlaceNo);
void fldPanelInitSubState(gfdTask *a0)
{
    gfdTask_tag_48_t *pWork = static_cast<gfdTask_tag_48_t *>(a0->workData);

    fldPanelInitParticles((fldPanelEffect *)&pWork->pShader);
    *(s16 *)&pWork->pShader = 2;
}

INCLUDE_ASM(fldPanelInitParticles);
void fldPanelSetEffectEnable(gfdTask *pPanel, bool bEnable)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pPanel->workData;
    fldPanelEffect *pEffect = &pWork->effect;
    u16 flags = pEffect->flags;
    if (bEnable) {
        if ((flags & 4) == 0) {
            pEffect->liveCount = 0;
            if ((flags & 2) != 0) {
                pEffect->flags = (flags & 0xFFBF) | 0x20;
            } else {
                fldPanelInitParticles(pEffect);
                pEffect->flags = (pEffect->flags & 0xFF93) | 4;
            }
        }
    } else if ((flags & 8) == 0) {
        pEffect->liveCount = 0;
        if ((flags & 2) != 0) {
            pEffect->flags = (flags & 0xFF9F) | 0x40;
        } else {
            pEffect->flags = (flags & 0xFF93) | 8;
        }
    }
}

INCLUDE_ASM(fldPanelRequestSlide);
INCLUDE_ASM(fldPanelSetShown);
INCLUDE_ASM(fldPanelSetState);
INCLUDE_ASM(fldPanelGuideSetState);
#ifdef NON_MATCHING
// 7/10 words differ
gfdTask *fldPanelSetVisibleFlag(gfdTask *result, char a1, char a3)
{
    gfdTask_tag_48_t *pWork = static_cast<gfdTask_tag_48_t *>(result->workData);
    s32 cellY = (u16)pWork->cellY;
    s32 val = cellY | (1 << a1);

    if (!(a3 & 1)) {
        val = cellY & ~(1 << a1);
    }
    pWork->cellY = val;
    return result;
}

#else
#ifdef NON_MATCHING
// 7/12 words differ
gfdTask *fldPanelSetVisibleFlag(gfdTask *result, char a1, char a3)
{
    gfdTask_tag_48_t *pWork = result->workData;
    s32 mask = 1 << a1;
    s32 cellY = (u16)pWork->cellY;
    s32 val = cellY | mask;
    if (!(a3 & 1))
    {
        val = cellY & ~mask;
    }
    pWork->cellY = val;
    return result;
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
gfdTask *fldPanelSetVisibleFlag(gfdTask *result, char a1, char a3)
{
    gfdTask_tag_48_t *pWork = result->workData;
    s32 mask = 1 << a1;
    u16 cur = pWork->cellY;
    u16 cleared = cur & ~mask;
    u16 set = cur | mask;

    pWork->cellY = (a3 & 1) ? set : cleared;
    return result;
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
gfdTask *fldPanelSetVisibleFlag(gfdTask *result, char a1, char a3)
{
    gfdTask_tag_48_t *pWork = result->workData;
    s32 mask = 1 << a1;
    s32 cur = (u16)pWork->cellY;
    s32 set = cur | mask;
    s32 cleared = cur & ~mask;

    pWork->cellY = (a3 & 1) ? set : cleared;
    return result;
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
gfdTask *fldPanelSetVisibleFlag(gfdTask *result, char a1, char a3)
{
    gfdTask_tag_48_t *pWork = result->workData;
    s32 mask = 1 << a1;
    u16 cur = pWork->cellY;

    pWork->cellY = (a3 & 1) ? (u16)(cur | mask) : (u16)(cur & ~mask);
    return result;
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
gfdTask *fldPanelSetVisibleFlag(gfdTask *result, char a1, char a3)
{
    gfdTask_tag_48_t *pWork = result->workData;
    s32 bit = 1 << a1;

    if (a3 & 1)
    {
        pWork->cellY |= bit;
    }
    else
    {
        pWork->cellY &= ~bit;
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 7/12 words differ
gfdTask *fldPanelSetVisibleFlag(gfdTask *result, char a1, char a3)
{
    gfdTask_tag_48_t *pWork = result->workData;
    u16 cur = pWork->cellY;
    s32 mask = 1 << a1;

    if (a3 & 1)
    {
        pWork->cellY = cur | mask;
    }
    else
    {
        pWork->cellY = cur & ~mask;
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
gfdTask *fldPanelSetVisibleFlag(gfdTask *result, char a1, char a3)
{
    gfdTask_tag_48_t *pWork = result->workData;
    s32 mask = 1 << a1;
    u16 cur = pWork->cellY;
    u16 cleared = cur & ~mask;
    u16 set = cur | mask;

    pWork->cellY = (a3 & 1) ? set : cleared;
    return result;
}

#else
#ifdef NON_MATCHING
// 7/12 words differ
gfdTask *fldPanelSetVisibleFlag(gfdTask *pTask, char bit, char bEnable)
{
    gfdTask_tag_48_t *pWork = pTask->workData;
    u16 cellY = pWork->cellY;
    u16 mask = 1 << bit;
    u16 set = cellY | mask;
    u16 clear = cellY & ~mask;
    pWork->cellY = (bEnable & 1) ? set : clear;
    return pTask;
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
gfdTask *fldPanelSetVisibleFlag(gfdTask *pTask, char bit, char bSet)
{
    gfdTask_tag_48_t *pWork = pTask->workData;
    s32 mask = 1 << bit;
    s32 flags = (u16)pWork->cellY;
    s32 setValue = flags | mask;
    s32 clearValue = flags & ~mask;

    pWork->cellY = ((bSet & 1) != 0) ? setValue : clearValue;
    return pTask;
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
gfdTask *fldPanelSetVisibleFlag(gfdTask *pTask, char bit, char bSet)
{
    gfdTask_tag_48_t *pWork = pTask->workData;
    s32 mask = 1 << bit;
    s32 cur = (u16)pWork->cellY;
    s32 cleared = cur & ~mask;
    s32 set = cur | mask;
    pWork->cellY = (bSet & 1) ? set : cleared;
    return pTask;
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
gfdTask *fldPanelSetVisibleFlag(gfdTask *pTask, char bit, char bSet)
{
    gfdTask_tag_48_t *pWork = (gfdTask_tag_48_t *)pTask->workData;
    s32 mask = 1 << bit;
    s32 flags = (u16)pWork->cellY;
    s32 result = flags | mask;

    if (!(bSet & 1))
    {
        result = flags & ~mask;
    }
    pWork->cellY = result;
    return pTask;
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
gfdTask *fldPanelSetVisibleFlag(gfdTask *pTask, char bit, char bSet)
{
    gfdTask_tag_48_t *pWork = (gfdTask_tag_48_t *)pTask->workData;
    u32 mask = 1u << bit;
    u32 cur = (u16)pWork->cellY;

    pWork->cellY = (bSet & 1) ? (cur | mask) : (cur & ~mask);
    return pTask;
}

#else
#ifdef NON_MATCHING
// 7/12 words differ
gfdTask *fldPanelSetVisibleFlag(gfdTask *pTask, char bit, char bSet)
{
    gfdTask_tag_48_t *pWork = static_cast<gfdTask_tag_48_t *>(pTask->workData);
    u32 mask = 1 << bit;
    u32 cur = (u16)pWork->cellY;
    if (bSet & 1)
    {
        pWork->cellY = cur | mask;
    }
    else
    {
        pWork->cellY = cur & ~mask;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
gfdTask *fldPanelSetVisibleFlag(gfdTask *pTask, char bit, char bSet)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    u32 cur = pWork->visibleMask;
    u32 mask = 1 << bit;
    u32 value = cur | mask;

    if (!(bSet & 1)) {
        value = cur & ~mask;
    }
    pWork->visibleMask = value;
    return pTask;
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
gfdTask *fldPanelSetVisibleFlag(gfdTask *pTask, char bit, char bSet)
{
    gfdTask_tag_48_t *pWork = static_cast<gfdTask_tag_48_t *>(pTask->workData);
    u32 mask = 1u << bit;
    u32 cur = static_cast<u16>(pWork->cellY);
    u32 value = cur & ~mask;

    if (bSet & 1)
    {
        value = cur | mask;
    }
    pWork->cellY = value;
    return pTask;
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
gfdTask *fldPanelSetVisibleFlag(gfdTask *pTask, char bit, char bSet)
{
    gfdTask_tag_48_t *pWork = (gfdTask_tag_48_t *)pTask->workData;
    s32 cellY = (u16)pWork->cellY;
    s32 value = cellY | (1 << bit);

    if (!(bSet & 1))
    {
        value = cellY & ~(1 << bit);
    }
    pWork->cellY = value;
    return pTask;
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
gfdTask *fldPanelSetVisibleFlag(gfdTask *pTask, char bit, char bSet)
{
    gfdTask_tag_48_t *pWork = (gfdTask_tag_48_t *)pTask->workData;
    s32 mask = 1 << bit;
    u16 cellY = pWork->cellY;
    u16 cleared = cellY & ~mask;
    u16 set = cellY | mask;

    pWork->cellY = (bSet & 1) ? set : cleared;
    return pTask;
}

#else
#ifdef NON_MATCHING
// 7/12 words differ
gfdTask *fldPanelSetVisibleFlag(gfdTask *pTask, char bit, char bSet)
{
    gfdTask_tag_48_t *pWork = static_cast<gfdTask_tag_48_t *>(pTask->workData);

    pWork->cellY = (bSet & 1) ? (pWork->cellY | (1 << bit)) : (pWork->cellY & ~(1 << bit));
    return pTask;
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
gfdTask *fldPanelSetVisibleFlag(gfdTask *pTask, char bit, char bSet)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    s32 cur = pWork->visibleMask;
    s32 value = cur | (1 << bit);
    if (!(bSet & 1))
    {
        value = cur & ~(1 << bit);
    }
    pWork->visibleMask = value;
    return pTask;
}

#else
#ifdef NON_MATCHING
// 7/12 words differ
gfdTask *fldPanelSetVisibleFlag(gfdTask *pTask, char bit, char bSet)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    u32 cur = pWork->visibleMask;
    u32 setVal = cur | (1 << bit);
    u32 clearVal = cur & ~(1 << bit);
    if (bSet & 1)
    {
        pWork->visibleMask = setVal;
    }
    else
    {
        pWork->visibleMask = clearVal;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 7/12 words differ
gfdTask *fldPanelSetVisibleFlag(gfdTask *pTask, char bit, char bSet)
{
    gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(pTask->workData);
    u16 flags = pWorkData->cellY;
    u32 mask = 1u << bit;

    pWorkData->cellY = (bSet & 1) ? (flags | mask) : (flags & ~mask);
    return pTask;
}

#else
#ifdef NON_MATCHING
// 7/12 words differ
gfdTask *fldPanelSetVisibleFlag(gfdTask *pTask, char bit, char bSet)
{
    fldPanelUpdateWorkData *pWork = static_cast<fldPanelUpdateWorkData *>(pTask->workData);
    s32 mask = 1 << bit;
    s32 cur = pWork->visibleMask;
    s32 setMask = cur | mask;
    s32 clearMask = cur & ~mask;

    pWork->visibleMask = (bSet & 1) ? setMask : clearMask;
    return pTask;
}

#else
#ifdef NON_MATCHING
// 7/12 words differ
gfdTask *fldPanelSetVisibleFlag(gfdTask *pTask, char bit, char bSet)
{
    fldPanelUpdateWorkData *pWork = static_cast<fldPanelUpdateWorkData *>(pTask->workData);
    s32 mask = 1 << bit;
    u16 cur = pWork->visibleMask;
    u16 setMask = cur | mask;
    u16 clearMask = cur & ~mask;

    pWork->visibleMask = (bSet & 1) ? setMask : clearMask;
    return pTask;
}

#else
#ifdef NON_MATCHING
// 7/12 words differ
gfdTask *fldPanelSetVisibleFlag(gfdTask *pTask, char bit, char bSet)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    s32 cur = pWork->visibleMask;
    s32 val = cur | (1 << bit);

    if ((bSet & 1) == 0)
    {
        val = cur & ~(1 << bit);
    }
    pWork->visibleMask = val;
    return pTask;
}

#else
#ifdef NON_MATCHING
// 7/12 words differ
gfdTask *fldPanelSetVisibleFlag(gfdTask *pTask, char bit, char bSet)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    u32 mask = 1 << bit;
    u32 cur = pWork->visibleMask;

    if (bSet & 1)
    {
        pWork->visibleMask = cur | mask;
    }
    else
    {
        pWork->visibleMask = cur & ~mask;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
gfdTask *fldPanelSetVisibleFlag(gfdTask *pTask, char bit, char bSet)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    s32 shifted = 1 << bit;
    s32 mask = pWork->visibleMask;
    s32 value = mask | shifted;
    if ((bSet & 1) == 0) {
        value = mask & ~shifted;
    }
    pWork->visibleMask = (u16)value;
    return pTask;
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
gfdTask *fldPanelSetVisibleFlag(gfdTask *pTask, char bit, char bSet)
{
    fldPanelUpdateWorkData *pWork = static_cast<fldPanelUpdateWorkData *>(pTask->workData);
    u32 mask = 1 << bit;
    u32 cur = pWork->visibleMask;
    u32 cleared = cur & ~mask;
    u32 set = cur | mask;
    bool bOn = bSet & 1;

    pWork->visibleMask = bOn ? set : cleared;
    return pTask;
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
gfdTask *fldPanelSetVisibleFlag(gfdTask *pTask, char bit, char bSet)
{
    gfdTask_tag_48_t *pWork = static_cast<gfdTask_tag_48_t *>(pTask->workData);
    u32 mask = 1 << bit;
    u32 flags = (u16)pWork->cellY;
    u32 on = flags | mask;
    u32 off = flags & ~mask;

    pWork->cellY = (bSet & 1) ? on : off;
    return pTask;
}
#else
INCLUDE_ASM(fldPanelSetVisibleFlag);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

s32 fldPanelCheckVisibleFlag(gfdTask *a1, char a2)
{
    gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(a1->workData);
    return ((u16)pWorkData->cellY >> a2) & 1;
}

INCLUDE_ASM(fldPanelCheckCoinVisible);
void fldPanelCoinSetVisible(gfdTask *pTask, bool visible)
{
    if (pTask != nullptr) {
        gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(pTask->workData);
        gfdTask_tag_48_t_80_t *pCoin = pWorkData->pLink;
        if (pCoin != nullptr) {
            fldPanelSetVisibleFlag_0(pCoin, visible);
        }
    }
}

void fldPanelSetCoinVisible(gfdTask *result, bool a1)
{
    fldPanelCoin *pLink;

    if (result)
    {
        pLink = ((fldPanelUpdateWorkData *)result->workData)->pCoin;
        if (pLink)
        {
            fldPanelApplyVisible(pLink, a1 & 1);
        }
    }
}

INCLUDE_ASM(fldPanelCheckCoinEnable);
#ifdef NON_MATCHING
// 1/7 words differ
void fldPanelSetCoinEnable(gfdTask *result, bool a1)
{
    fldPanelCoin *pLink;

    if (result)
    {
        pLink = ((fldPanelUpdateWorkData *)result->workData)->pCoin;
        if (pLink)
        {
            fldPanelSetReadyFlag(pLink, a1 & 1);
        }
    }
}

#else
void fldPanelSetCoinEnable(gfdTask *result, bool a1)
{
    if (result)
    {
        fldPanelCoin *pLink = ((fldPanelUpdateWorkData *)result->workData)->pCoin;
        if (pLink)
        {
            fldPanelSetReadyFlag(pLink, a1 & 1);
        }
    }
}

#endif

INCLUDE_ASM(fldPanelSetCoinType);
s32 fldPanelCheckLockOnEnable(gfdTask *a1)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)a1->workData;
    cldPanelEnableState *pState = (cldPanelEnableState *)&pWork->initState;

    return pState->flags & 1;
}

#ifdef NON_MATCHING
// 3/5 words differ
void fldPanelSetLockOnEnable(gfdTask *a1, char a2)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)a1->workData;

    if ((a2 & 1) != 0) {
        cldPanelEnable((cldPanelEnableState *)&pWork->initState);
    } else {
        cldPanelDisable((cldPanelDisableState *)&pWork->initState);
    }
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldPanelSetLockOnEnable(gfdTask *a1, char a2)
{
    gfdTask_tag_48_t_750_t **pGrid = &a1->workData->pGrid;
    if (a2 & 1)
    {
        cldPanelEnable((cldPanelEnableState *)pGrid);
        return;
    }
    cldPanelDisable((cldPanelDisableState *)pGrid);
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldPanelSetLockOnEnable(gfdTask *a1, char a2)
{
    cldPanelInitState *pState = &((fldPanelUpdateWorkData *)a1->workData)->initState;

    if (a2 & 1)
    {
        cldPanelEnable((cldPanelEnableState *)pState);
    }
    else
    {
        cldPanelDisable((cldPanelDisableState *)pState);
    }
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldPanelSetLockOnEnable(gfdTask *a1, char a2)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)a1->workData;

    if (a2 & 1)
    {
        cldPanelEnable((cldPanelEnableState *)&pWork->initState);
        return;
    }
    cldPanelDisable((cldPanelDisableState *)&pWork->initState);
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldPanelSetLockOnEnable(gfdTask *a1, char a2)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)a1->workData;

    if (!(a2 & 1)) {
        cldPanelDisable((cldPanelDisableState *)&pWork->initState);
        return;
    }
    cldPanelEnable((cldPanelEnableState *)&pWork->initState);
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldPanelSetLockOnEnable(gfdTask *a1, char a2)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)a1->workData;

    if (a2 & 1)
    {
        cldPanelEnable((cldPanelEnableState *)&pWork->initState);
    }
    else
    {
        cldPanelDisable((cldPanelDisableState *)&pWork->initState);
    }
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldPanelSetLockOnEnable(gfdTask *a1, char a2)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)a1->workData;

    if ((a2 & 1) != 0)
    {
        cldPanelEnable((cldPanelEnableState *)&pWork->initState);
        return;
    }
    cldPanelDisable((cldPanelDisableState *)&pWork->initState);
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldPanelSetLockOnEnable(gfdTask *a1, char a2)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)a1->workData;
    bool enable = a2 & 1;

    if (enable)
    {
        cldPanelEnable((cldPanelEnableState *)&pWork->initState);
    }
    else
    {
        cldPanelDisable((cldPanelDisableState *)&pWork->initState);
    }
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldPanelSetLockOnEnable(gfdTask *a1, char a2)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)a1->workData;

    if (a2 & 1) {
        cldPanelEnable((cldPanelEnableState *)&pWork->initState);
    } else {
        cldPanelDisable((cldPanelDisableState *)&pWork->initState);
    }
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldPanelSetLockOnEnable(gfdTask *pTask, char bEnable)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    cldPanelEnableState *pState = (cldPanelEnableState *)&pWork->initState;
    if (bEnable & 1)
    {
        cldPanelEnable(pState);
        return;
    }
    cldPanelDisable((cldPanelDisableState *)pState);
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldPanelSetLockOnEnable(gfdTask *pTask, char bEnable)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;

    if ((bEnable & 1) != 0)
    {
        cldPanelEnable((cldPanelEnableState *)&pWork->initState);
        return;
    }
    cldPanelDisable((cldPanelDisableState *)&pWork->initState);
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldPanelSetLockOnEnable(gfdTask *pTask, char bEnable)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    cldPanelEnableState *pState = (cldPanelEnableState *)&pWork->initState;
    if (bEnable & 1) {
        cldPanelEnable(pState);
    } else {
        cldPanelDisable((cldPanelDisableState *)pState);
    }
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldPanelSetLockOnEnable(gfdTask *pTask, char bEnable)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;

    if (bEnable & 1)
    {
        cldPanelEnable((cldPanelEnableState *)&pWork->initState);
        return;
    }
    cldPanelDisable((cldPanelDisableState *)&pWork->initState);
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldPanelSetLockOnEnable(gfdTask *pTask, char bEnable)
{
    gfdTask_tag_48_t *pWork = (gfdTask_tag_48_t *)pTask->workData;

    if (!(bEnable & 1))
    {
        cldPanelDisable((cldPanelDisableState *)&pWork->pGrid);
    }
    else
    {
        cldPanelEnable((cldPanelEnableState *)&pWork->pGrid);
    }
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldPanelSetLockOnEnable(gfdTask *pTask, char bEnable)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    cldPanelInitState *pState = &pWork->initState;
    bool bOn = bEnable & 1;

    if (bOn)
    {
        cldPanelEnable((cldPanelEnableState *)pState);
    }
    else
    {
        cldPanelDisable((cldPanelDisableState *)pState);
    }
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldPanelSetLockOnEnable(gfdTask *pTask, char bEnable)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    cldPanelInitState *pState = &pWork->initState;
    if ((bEnable & 1) == 0)
    {
        cldPanelDisable((cldPanelDisableState *)pState);
        return;
    }
    cldPanelEnable((cldPanelEnableState *)pState);
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldPanelSetLockOnEnable(gfdTask *pTask, char bEnable)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    if (bEnable & 1)
    {
        cldPanelEnable((cldPanelEnableState *)&pWork->initState);
        return;
    }
    cldPanelDisable((cldPanelDisableState *)&pWork->initState);
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldPanelSetLockOnEnable(gfdTask *pTask, char bEnable)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    if (bEnable & 1)
    {
        cldPanelEnable((cldPanelEnableState *)&pWork->initState);
    }
    else
    {
        cldPanelDisable((cldPanelDisableState *)&pWork->initState);
    }
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldPanelSetLockOnEnable(gfdTask *pTask, char bEnable)
{
    cldPanelEnableState *pState = (cldPanelEnableState *)&((fldPanelUpdateWorkData *)pTask->workData)->initState;

    if ((bEnable & 1) == 0) {
        cldPanelDisable((cldPanelDisableState *)pState);
    } else {
        cldPanelEnable(pState);
    }
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldPanelSetLockOnEnable(gfdTask *pTask, char bEnable)
{
    gfdTask_tag_48_t *pWork = static_cast<gfdTask_tag_48_t *>(pTask->workData);

    if (bEnable & 1)
    {
        cldPanelEnable(reinterpret_cast<cldPanelEnableState *>(&pWork->pGrid));
        return;
    }
    cldPanelDisable(reinterpret_cast<cldPanelDisableState *>(&pWork->pGrid));
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldPanelSetLockOnEnable(gfdTask *pTask, char bEnable)
{
    gfdTask_tag_48_t *pWork = (gfdTask_tag_48_t *)pTask->workData;

    if (bEnable & 1)
    {
        cldPanelEnable((cldPanelEnableState *)&pWork->pGrid);
        return;
    }
    cldPanelDisable((cldPanelDisableState *)&pWork->pGrid);
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldPanelSetLockOnEnable(gfdTask *pTask, char bEnable)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    cldPanelInitState *pState = &pWork->initState;

    if (!(bEnable & 1))
    {
        cldPanelDisable((cldPanelDisableState *)pState);
        return;
    }
    cldPanelEnable((cldPanelEnableState *)pState);
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldPanelSetLockOnEnable(gfdTask *pTask, char bEnable)
{
    gfdTask_tag_48_t *pWork = static_cast<gfdTask_tag_48_t *>(pTask->workData);
    gfdTask_tag_48_t_750_t **ppGrid = &pWork->pGrid;

    if (!(bEnable & 1))
    {
        cldPanelDisable(reinterpret_cast<cldPanelDisableState *>(ppGrid));
    }
    else
    {
        cldPanelEnable(reinterpret_cast<cldPanelEnableState *>(ppGrid));
    }
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldPanelSetLockOnEnable(gfdTask *pTask, char bEnable)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    if (!(bEnable & 1))
    {
        cldPanelDisable((cldPanelDisableState *)&pWork->initState);
        return;
    }
    cldPanelEnable((cldPanelEnableState *)&pWork->initState);
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldPanelSetLockOnEnable(gfdTask *pTask, char bEnable)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    if (!(bEnable & 1))
    {
        cldPanelDisable((cldPanelDisableState *)&pWork->initState);
    }
    else
    {
        cldPanelEnable((cldPanelEnableState *)&pWork->initState);
    }
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldPanelSetLockOnEnable(gfdTask *pTask, char bEnable)
{
    fldPanelUpdateWorkData *pWork = static_cast<fldPanelUpdateWorkData *>(pTask->workData);
    cldPanelInitState *pState = &pWork->initState;

    if ((bEnable & 1) == 0) {
        cldPanelDisable(reinterpret_cast<cldPanelDisableState *>(pState));
    } else {
        cldPanelEnable(reinterpret_cast<cldPanelEnableState *>(pState));
    }
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldPanelSetLockOnEnable(gfdTask *pTask, char bEnable)
{
    fldPanelUpdateWorkData *pWork = static_cast<fldPanelUpdateWorkData *>(pTask->workData);

    if ((bEnable & 1) != 0)
    {
        cldPanelEnable(reinterpret_cast<cldPanelEnableState *>(&pWork->initState));
    }
    else
    {
        cldPanelDisable(reinterpret_cast<cldPanelDisableState *>(&pWork->initState));
    }
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldPanelSetLockOnEnable(gfdTask *pTask, char bEnable)
{
    fldPanelUpdateWorkData *pWork = static_cast<fldPanelUpdateWorkData *>(pTask->workData);
    cldPanelInitState *pState = &pWork->initState;

    if (bEnable & 1)
    {
        cldPanelEnable(reinterpret_cast<cldPanelEnableState *>(pState));
    }
    else
    {
        cldPanelDisable(reinterpret_cast<cldPanelDisableState *>(pState));
    }
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldPanelSetLockOnEnable(gfdTask *pTask, char bEnable)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;

    if (bEnable & 1)
    {
        cldPanelEnable((cldPanelEnableState *)&pWork->initState);
        return;
    }
    cldPanelDisable((cldPanelDisableState *)&pWork->initState);
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldPanelSetLockOnEnable(gfdTask *pTask, char bEnable)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;

    if ((bEnable & 1) != 0)
    {
        cldPanelEnable((cldPanelEnableState *)&pWork->initState);
    }
    else
    {
        cldPanelDisable((cldPanelDisableState *)&pWork->initState);
    }
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldPanelSetLockOnEnable(gfdTask *pTask, char bEnable)
{
    cldPanelInitState *pState = &((fldPanelUpdateWorkData *)pTask->workData)->initState;

    if (bEnable & 1)
    {
        cldPanelEnable((cldPanelEnableState *)pState);
        return;
    }
    cldPanelDisable((cldPanelDisableState *)pState);
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldPanelSetLockOnEnable(gfdTask *pTask, char bEnable)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    cldPanelInitState *pState = &pWork->initState;
    if (bEnable & 1) {
        cldPanelEnable((cldPanelEnableState *)pState);
        return;
    }
    cldPanelDisable((cldPanelDisableState *)pState);
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldPanelSetLockOnEnable(gfdTask *pTask, char bEnable)
{
    fldPanelUpdateWorkData *pWork = static_cast<fldPanelUpdateWorkData *>(pTask->workData);
    cldPanelInitState *pState = &pWork->initState;

    if (bEnable & 1)
    {
        cldPanelEnable(reinterpret_cast<cldPanelEnableState *>(pState));
    }
    else
    {
        cldPanelDisable(reinterpret_cast<cldPanelDisableState *>(pState));
    }
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldPanelSetLockOnEnable(gfdTask *pTask, char bEnable)
{
    cldPanelInitState *pState = &static_cast<fldPanelUpdateWorkData *>(pTask->workData)->initState;

    if (bEnable & 1) {
        cldPanelEnable(reinterpret_cast<cldPanelEnableState *>(pState));
    } else {
        cldPanelDisable(reinterpret_cast<cldPanelDisableState *>(pState));
    }
}
#else
INCLUDE_ASM(fldPanelSetLockOnEnable);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldPanelReqSearchObject);
INCLUDE_ASM(fldPanelRequestMapSlide);
INCLUDE_ASM(fldPanelInitCPosIcon);
#ifdef NON_MATCHING
// 86/108 words differ
gfdTask *fldBGObjClearAllCPosIcon(gfdTask *pTask, _VmathVector3 *pTarget, u8 mode, f32 speed)
{
    fldPanelIconState *pIcon = (fldPanelIconState *)pTask->workData;
    s16 flags = pIcon->flags;

    if (!(flags & 4))
    {
        return fldPanelInitCPosIcon(pTask, pTarget, mode, speed);
    }
    if (flags & 2)
    {
        if (mode == 1)
        {
            pIcon->ratioX = 0.0f;
            pIcon->ratioY = 1.0f;
            flags |= 0x20;
            pIcon->flags = flags;
            pIcon->alpha = 1.0f;
            pIcon->scaleX = 1.0f;
            pIcon->scaleY = 1.0f;
        }
    }
    else if (mode != 2)
    {
        flags &= ~0x40;
        pIcon->flags = flags;
    }
    if (flags & 0x10)
    {
        if (mode != 1)
        {
            if (!(flags & 0x20))
            {
                f32 ratioY = pIcon->ratioY;
                flags |= 0x20;
                pIcon->ratioX = 0.0f;
                pIcon->alpha = ratioY;
                pIcon->flags = flags;
            }
            flags &= ~0x10;
            pIcon->flags = flags;
            if (mode >= 2)
            {
                flags |= 0x40;
                pIcon->flags = flags;
            }
        }
    }
    else if (mode == 1)
    {
        s16 newFlags = flags;
        if (!(flags & 0x20))
        {
            pIcon->ratioX = 0.0f;
            pIcon->ratioY = 1.0f;
            pIcon->alpha = 1.0f;
            newFlags = flags | 0x20;
            pIcon->flags = newFlags;
            if (flags & 1)
            {
                pIcon->scaleX = 1.0f;
                pIcon->scaleY = 1.0f;
                newFlags = (flags & 0xFFDE) | 0x20;
                pIcon->flags = newFlags;
            }
        }
        flags = newFlags | 0x10;
        pIcon->flags = flags;
    }
    if (pIcon->pTarget != (s64)pTarget)
    {
        s32 cellX = pIcon->cellX;
        pIcon->flags = (flags & 0xFFF4) | 8;
        s32 cellY = pIcon->cellY;
        pIcon->prevCellX = cellX;
        f32 scaleY = pIcon->scaleY;
        pIcon->prevCellY = cellY;
        pIcon->fadeIn = 0x3D88888900000000LL;
        pIcon->pTarget = (s64)pTarget;
        pIcon->speed = speed;
        pIcon->scaleX = scaleY;
        pIcon->frame = 0;
        pIcon->fadeOut = 0x3E0888893DCCCCCDLL;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 56/84 words differ
gfdTask *fldBGObjClearAllCPosIcon(gfdTask *pTask, _VmathVector3 *pTarget, u8 mode, f32 speed)
{
    fldPanelIconState *pIcon = static_cast<fldPanelIconState *>(pTask->workData);
    u16 flags = pIcon->flags;

    if ((flags & 4) == 0) {
        return fldPanelInitCPosIcon(pTask, pTarget, mode, speed);
    }
    if ((flags & 2) != 0) {
        if (mode == 1) {
            pIcon->ratioX = 0.0f;
            pIcon->ratioY = 1.0f;
            flags |= 0x20;
            pIcon->flags = flags;
            pIcon->alpha = 1.0f;
            pIcon->scaleX = 1.0f;
            pIcon->scaleY = 1.0f;
        }
    } else if (mode != 2) {
        flags &= ~0x40;
        pIcon->flags = flags;
    }
    if ((flags & 0x10) != 0) {
        if (mode != 1) {
            if ((flags & 0x20) == 0) {
                f32 ratioY = pIcon->ratioY;
                flags |= 0x20;
                pIcon->ratioX = 0.0f;
                pIcon->alpha = ratioY;
                pIcon->flags = flags;
            }
            flags &= ~0x10;
            pIcon->flags = flags;
            if (mode >= 2) {
                flags |= 0x40;
                pIcon->flags = flags;
            }
        }
    } else if (mode == 1) {
        u16 newFlags;
        if ((flags & 0x20) != 0) {
            newFlags = flags;
        } else {
            pIcon->ratioX = 0.0f;
            pIcon->ratioY = 1.0f;
            pIcon->alpha = 1.0f;
            newFlags = flags | 0x20;
            pIcon->flags = newFlags;
            if ((flags & 1) != 0) {
                pIcon->scaleX = 1.0f;
                pIcon->scaleY = 1.0f;
                newFlags &= ~1;
                pIcon->flags = newFlags;
            }
        }
        flags = newFlags | 0x10;
        pIcon->flags = flags;
    }
    if (pIcon->pTarget != (s64)pTarget) {
        s32 cellX = pIcon->cellX;
        pIcon->flags = (flags & 0xFFF4) | 8;
        s32 cellY = pIcon->cellY;
        pIcon->prevCellX = cellX;
        f32 scaleY = pIcon->scaleY;
        pIcon->prevCellY = cellY;
        pIcon->fadeIn = 0x3D88888900000000LL;
        pIcon->pTarget = (s64)pTarget;
        pIcon->speed = speed;
        pIcon->scaleX = scaleY;
        pIcon->frame = 0;
        pIcon->fadeOut = 0x3E0888893DCCCCCDLL;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 56/84 words differ
gfdTask *fldBGObjClearAllCPosIcon(gfdTask *pTask, _VmathVector3 *pTarget, u8 mode, f32 speed)
{
    fldPanelIconState *pIcon = static_cast<fldPanelIconState *>(pTask->workData);
    s16 flags = pIcon->flags;

    if ((flags & 4) == 0)
    {
        return fldPanelInitCPosIcon(pTask, pTarget, mode, speed);
    }
    if ((flags & 2) != 0)
    {
        if (mode == 1)
        {
            pIcon->ratioX = 0.0f;
            pIcon->ratioY = 1.0f;
            flags |= 0x20;
            pIcon->flags = flags;
            pIcon->alpha = 1.0f;
            pIcon->scaleX = 1.0f;
            pIcon->scaleY = 1.0f;
        }
    }
    else if (mode != 2)
    {
        flags &= ~0x40;
        pIcon->flags = flags;
    }
    if ((flags & 0x10) != 0)
    {
        if (mode == 1)
        {
            goto compare;
        }
        if ((flags & 0x20) == 0)
        {
            f32 ratioY = pIcon->ratioY;
            flags |= 0x20;
            pIcon->ratioX = 0.0f;
            pIcon->alpha = ratioY;
            pIcon->flags = flags;
        }
        flags &= ~0x10;
        pIcon->flags = flags;
        if (mode < 2)
        {
            goto compare;
        }
        flags |= 0x40;
    }
    else
    {
        if (mode != 1)
        {
            goto compare;
        }
        if ((flags & 0x20) == 0)
        {
            pIcon->ratioX = 0.0f;
            pIcon->ratioY = 1.0f;
            pIcon->alpha = 1.0f;
            s16 v6 = flags | 0x20;
            pIcon->flags = v6;
            if ((flags & 1) != 0)
            {
                pIcon->scaleX = 1.0f;
                pIcon->scaleY = 1.0f;
                v6 &= ~1;
                pIcon->flags = v6;
            }
            flags = v6;
        }
        flags |= 0x10;
    }
    pIcon->flags = flags;
compare:
    if (pIcon->pTarget != reinterpret_cast<s64>(pTarget))
    {
        s32 cellX = pIcon->cellX;
        pIcon->flags = (flags & 0xFFF4) | 8;
        s32 cellY = pIcon->cellY;
        pIcon->prevCellX = cellX;
        f32 scaleY = pIcon->scaleY;
        pIcon->prevCellY = cellY;
        pIcon->fadeIn = 0x3D88888900000000LL;
        pIcon->pTarget = reinterpret_cast<s64>(pTarget);
        pIcon->speed = speed;
        pIcon->scaleX = scaleY;
        pIcon->frame = 0;
        pIcon->fadeOut = 0x3E0888893DCCCCCDLL;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 56/84 words differ
gfdTask *fldBGObjClearAllCPosIcon(gfdTask *pTask, _VmathVector3 *pTarget, u8 mode, f32 speed)
{
    fldPanelIconState *pIcon = static_cast<fldPanelIconState *>(pTask->workData);
    s16 flags = pIcon->flags;

    if ((flags & 4) == 0)
    {
        return fldPanelInitCPosIcon(pTask, pTarget, mode, speed);
    }
    if ((flags & 2) != 0)
    {
        if (mode == 1)
        {
            pIcon->ratioX = 0.0f;
            pIcon->ratioY = 1.0f;
            flags |= 0x20;
            pIcon->flags = flags;
            pIcon->alpha = 1.0f;
            pIcon->scaleX = 1.0f;
            pIcon->scaleY = 1.0f;
        }
    }
    else if (mode != 2)
    {
        flags &= ~0x40;
        pIcon->flags = flags;
    }
    if ((flags & 0x10) != 0)
    {
        if (mode == 1)
        {
            goto compare;
        }
        if ((flags & 0x20) == 0)
        {
            f32 ratioY = pIcon->ratioY;
            flags |= 0x20;
            pIcon->ratioX = 0.0f;
            pIcon->alpha = ratioY;
            pIcon->flags = flags;
        }
        flags &= ~0x10;
        pIcon->flags = flags;
        if (mode < 2)
        {
            goto compare;
        }
        flags |= 0x40;
    }
    else
    {
        if (mode != 1)
        {
            goto compare;
        }
        s16 v6 = flags;
        if ((flags & 0x20) == 0)
        {
            pIcon->ratioX = 0.0f;
            pIcon->ratioY = 1.0f;
            pIcon->alpha = 1.0f;
            v6 = flags | 0x20;
            pIcon->flags = v6;
            if ((flags & 1) != 0)
            {
                pIcon->scaleX = 1.0f;
                pIcon->scaleY = 1.0f;
                v6 &= ~1;
                pIcon->flags = v6;
            }
        }
        flags = v6 | 0x10;
    }
    pIcon->flags = flags;
compare:
    if (pIcon->pTarget != reinterpret_cast<s64>(pTarget))
    {
        s32 cellX = pIcon->cellX;
        pIcon->flags = (flags & 0xFFF4) | 8;
        s32 cellY = pIcon->cellY;
        pIcon->prevCellX = cellX;
        f32 scaleY = pIcon->scaleY;
        pIcon->prevCellY = cellY;
        pIcon->fadeIn = 0x3D88888900000000LL;
        pIcon->pTarget = reinterpret_cast<s64>(pTarget);
        pIcon->speed = speed;
        pIcon->scaleX = scaleY;
        pIcon->frame = 0;
        pIcon->fadeOut = 0x3E0888893DCCCCCDLL;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 56/84 words differ
gfdTask *fldBGObjClearAllCPosIcon(gfdTask *pTask, _VmathVector3 *pTarget, u8 mode, f32 speed)
{
    fldPanelIconState *pIcon = static_cast<fldPanelIconState *>(pTask->workData);
    u16 flags = pIcon->flags;

    if ((flags & 4) == 0)
    {
        return fldPanelInitCPosIcon(pTask, pTarget, mode, speed);
    }
    if ((flags & 2) != 0)
    {
        if (mode == 1)
        {
            pIcon->ratioX = 0.0f;
            pIcon->ratioY = 1.0f;
            flags |= 0x20;
            pIcon->flags = flags;
            pIcon->alpha = 1.0f;
            pIcon->scaleX = 1.0f;
            pIcon->scaleY = 1.0f;
        }
    }
    else if (mode != 2)
    {
        flags &= ~0x40;
        pIcon->flags = flags;
    }
    if ((flags & 0x10) != 0)
    {
        if (mode != 1)
        {
            if ((flags & 0x20) == 0)
            {
                f32 ratioY = pIcon->ratioY;
                flags |= 0x20;
                pIcon->ratioX = 0.0f;
                pIcon->alpha = ratioY;
                pIcon->flags = flags;
            }
            flags &= ~0x10;
            pIcon->flags = flags;
            if (mode >= 2)
            {
                flags |= 0x40;
                pIcon->flags = flags;
            }
        }
    }
    else if (mode == 1)
    {
        u16 newFlags = flags;
        if ((flags & 0x20) == 0)
        {
            pIcon->ratioX = 0.0f;
            pIcon->ratioY = 1.0f;
            pIcon->alpha = 1.0f;
            newFlags = flags | 0x20;
            pIcon->flags = newFlags;
            if ((flags & 1) != 0)
            {
                pIcon->scaleX = 1.0f;
                pIcon->scaleY = 1.0f;
                newFlags &= ~1;
                pIcon->flags = newFlags;
            }
        }
        flags = newFlags | 0x10;
        pIcon->flags = flags;
    }
    if (pIcon->pTarget != reinterpret_cast<s64>(pTarget))
    {
        s32 cellX = pIcon->cellX;
        pIcon->flags = (flags & 0xFFF4) | 8;
        s32 cellY = pIcon->cellY;
        pIcon->prevCellX = cellX;
        f32 scaleY = pIcon->scaleY;
        pIcon->prevCellY = cellY;
        pIcon->fadeIn = 0x3D88888900000000LL;
        pIcon->pTarget = reinterpret_cast<s64>(pTarget);
        pIcon->speed = speed;
        pIcon->scaleX = scaleY;
        pIcon->frame = 0;
        pIcon->fadeOut = 0x3E0888893DCCCCCDLL;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 59/108 words differ
gfdTask *fldBGObjClearAllCPosIcon(gfdTask *pTask, _VmathVector3 *pTarget, u8 mode, f32 speed)
{
    fldPanelIconState *pIcon = (fldPanelIconState *)pTask->workData;
    s16 flags = pIcon->flags;

    if (!(flags & 4))
    {
        return fldPanelInitCPosIcon(pTask, pTarget, mode, speed);
    }
    if (flags & 2)
    {
        if (mode == 1)
        {
            pIcon->ratioX = 0.0f;
            pIcon->ratioY = 1.0f;
            flags |= 0x20;
            pIcon->flags = flags;
            pIcon->alpha = 1.0f;
            pIcon->scaleX = 1.0f;
            pIcon->scaleY = 1.0f;
        }
    }
    else if (mode != 2)
    {
        flags &= ~0x40;
        pIcon->flags = flags;
    }
    if (flags & 0x10)
    {
        if (mode != 1)
        {
            if (!(flags & 0x20))
            {
                f32 ratioY = pIcon->ratioY;

                flags |= 0x20;
                pIcon->ratioX = 0.0f;
                pIcon->alpha = ratioY;
                pIcon->flags = flags;
            }
            flags &= ~0x10;
            pIcon->flags = flags;
            if (mode >= 2)
            {
                flags |= 0x40;
                pIcon->flags = flags;
            }
        }
    }
    else if (mode == 1)
    {
        s16 value;

        if (flags & 0x20)
        {
            value = flags;
        }
        else
        {
            pIcon->ratioX = 0.0f;
            pIcon->ratioY = 1.0f;
            pIcon->alpha = 1.0f;
            value = flags | 0x20;
            pIcon->flags = value;
            if (flags & 1)
            {
                pIcon->scaleX = 1.0f;
                pIcon->scaleY = 1.0f;
                value = (flags & 0xFFDE) | 0x20;
                pIcon->flags = value;
            }
        }
        flags = value | 0x10;
        pIcon->flags = flags;
    }
    if (pIcon->pTarget != (s64)pTarget)
    {
        s32 cellX = pIcon->cellX;
        s32 cellY;
        s32 scaleY;

        pIcon->flags = (flags & 0xFFF4) | 8;
        cellY = pIcon->cellY;
        pIcon->prevCellX = cellX;
        scaleY = pIcon->scaleY;
        pIcon->prevCellY = cellY;
        pIcon->fadeIn = 0x3D88888900000000LL;
        pIcon->pTarget = (s64)pTarget;
        pIcon->speed = speed;
        pIcon->scaleX = scaleY;
        pIcon->frame = 0;
        pIcon->fadeOut = 0x3E0888893DCCCCCDLL;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 59/108 words differ
gfdTask *fldBGObjClearAllCPosIcon(gfdTask *pTask, _VmathVector3 *pTarget, u8 mode, f32 speed)
{
    fldPanelIconState *pState = (fldPanelIconState *)pTask->workData;
    s16 flags = pState->flags;
    if ((flags & 4) == 0) {
        return fldPanelInitCPosIcon(pTask, pTarget, mode, speed);
    }
    if ((flags & 2) != 0) {
        if (mode == 1) {
            pState->ratioX = 0.0f;
            pState->ratioY = 1.0f;
            flags |= 0x20;
            pState->flags = flags;
            pState->alpha = 1.0f;
            pState->scaleX = 1.0f;
            pState->scaleY = 1.0f;
        }
    } else if (mode != 2) {
        flags &= ~0x40;
        pState->flags = flags;
    }
    if ((flags & 0x10) != 0) {
        if (mode == 1) {
            goto checkTarget;
        }
        if ((flags & 0x20) == 0) {
            f32 ratio = pState->ratioY;
            flags |= 0x20;
            pState->ratioX = 0.0f;
            pState->alpha = ratio;
            pState->flags = flags;
        }
        flags &= ~0x10;
        pState->flags = flags;
        if (mode < 2) {
            goto checkTarget;
        }
        flags |= 0x40;
    } else {
        if (mode != 1) {
            goto checkTarget;
        }
        s16 value;
        if ((flags & 0x20) != 0) {
            value = flags;
        } else {
            pState->ratioX = 0.0f;
            pState->ratioY = 1.0f;
            pState->alpha = 1.0f;
            value = flags | 0x20;
            pState->flags = value;
            if ((flags & 1) != 0) {
                pState->scaleX = 1.0f;
                pState->scaleY = 1.0f;
                value = (flags & 0xFFDE) | 0x20;
                pState->flags = value;
            }
        }
        flags = value | 0x10;
    }
    pState->flags = flags;
checkTarget:
    if (pState->pTarget != (s64)pTarget) {
        s32 cellX = pState->cellX;
        pState->flags = (flags & 0xFFF4) | 8;
        s32 cellY = pState->cellY;
        pState->prevCellX = cellX;
        f32 scaleY = pState->scaleY;
        pState->prevCellY = cellY;
        pState->fadeIn = 0x3D88888900000000LL;
        pState->pTarget = (s64)pTarget;
        pState->speed = speed;
        pState->scaleX = scaleY;
        pState->frame = 0;
        pState->fadeOut = 0x3E0888893DCCCCCDLL;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 59/108 words differ
gfdTask *fldBGObjClearAllCPosIcon(gfdTask *pTask, _VmathVector3 *pTarget, u8 mode, f32 speed)
{
    fldPanelIconState *pIcon = static_cast<fldPanelIconState *>(pTask->workData);
    s16 flags = pIcon->flags;

    if ((flags & 4) == 0)
    {
        return fldPanelInitCPosIcon(pTask, pTarget, mode, speed);
    }
    if ((flags & 2) != 0)
    {
        if (mode == 1)
        {
            pIcon->ratioX = 0.0f;
            pIcon->ratioY = 1.0f;
            flags |= 0x20;
            pIcon->flags = flags;
            pIcon->alpha = 1.0f;
            pIcon->scaleX = 1.0f;
            pIcon->scaleY = 1.0f;
        }
    }
    else if (mode != 2)
    {
        flags &= ~0x40;
        pIcon->flags = flags;
    }
    if ((flags & 0x10) != 0)
    {
        if (mode == 1)
        {
            goto checkTarget;
        }
        {
            if ((flags & 0x20) == 0)
            {
                f32 ratioY = pIcon->ratioY;
                flags |= 0x20;
                pIcon->ratioX = 0.0f;
                pIcon->alpha = ratioY;
                pIcon->flags = flags;
            }
            flags &= ~0x10;
            pIcon->flags = flags;
            if (mode < 2)
            {
                goto checkTarget;
            }
            flags |= 0x40;
            pIcon->flags = flags;
        }
    }
    else if (mode == 1)
    {
        s16 v6;
        if ((flags & 0x20) != 0)
        {
            v6 = flags;
        }
        else
        {
            pIcon->ratioX = 0.0f;
            pIcon->ratioY = 1.0f;
            pIcon->alpha = 1.0f;
            v6 = flags | 0x20;
            pIcon->flags = flags | 0x20;
            if ((flags & 1) != 0)
            {
                pIcon->scaleX = 1.0f;
                pIcon->scaleY = 1.0f;
                v6 = (flags & 0xFFDE) | 0x20;
                pIcon->flags = v6;
            }
        }
        flags = v6 | 0x10;
        pIcon->flags = flags;
    }
checkTarget:
    if (pIcon->pTarget != reinterpret_cast<s64>(pTarget))
    {
        s32 cellX = pIcon->cellX;
        pIcon->flags = (flags & 0xFFF4) | 8;
        s32 cellY = pIcon->cellY;
        pIcon->prevCellX = cellX;
        f32 scaleY = pIcon->scaleY;
        pIcon->prevCellY = cellY;
        pIcon->fadeIn = 0x3D88888900000000LL;
        pIcon->pTarget = reinterpret_cast<s64>(pTarget);
        pIcon->speed = speed;
        pIcon->scaleX = scaleY;
        pIcon->frame = 0;
        pIcon->fadeOut = 0x3E0888893DCCCCCDLL;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 59/108 words differ
gfdTask *fldBGObjClearAllCPosIcon(gfdTask *pTask, _VmathVector3 *pTarget, u8 mode, f32 speed)
{
    fldPanelIconState *pIcon = static_cast<fldPanelIconState *>(pTask->workData);
    s16 flags = pIcon->flags;

    if (!(flags & 4)) {
        return fldPanelInitCPosIcon(pTask, pTarget, mode, speed);
    }
    if (flags & 2) {
        if (mode == 1) {
            pIcon->ratioX = 0.0f;
            pIcon->ratioY = 1.0f;
            flags |= 0x20;
            pIcon->flags = flags;
            pIcon->alpha = 1.0f;
            pIcon->scaleX = 1.0f;
            pIcon->scaleY = 1.0f;
        }
    } else if (mode != 2) {
        flags &= ~0x40;
        pIcon->flags = flags;
    }
    if (flags & 0x10) {
        if (mode != 1) {
            if (!(flags & 0x20)) {
                f32 ratioY = pIcon->ratioY;
                flags |= 0x20;
                pIcon->ratioX = 0.0f;
                pIcon->alpha = ratioY;
                pIcon->flags = flags;
            }
            flags &= ~0x10;
            pIcon->flags = flags;
            if (mode >= 2) {
                flags |= 0x40;
                pIcon->flags = flags;
            }
        }
    } else if (mode == 1) {
        if (!(flags & 0x20)) {
            pIcon->ratioX = 0.0f;
            pIcon->ratioY = 1.0f;
            pIcon->alpha = 1.0f;
            flags |= 0x20;
            pIcon->flags = flags;
            if (flags & 1) {
                pIcon->scaleX = 1.0f;
                pIcon->scaleY = 1.0f;
                flags = (flags & 0xFFDE) | 0x20;
                pIcon->flags = flags;
            }
        }
        flags |= 0x10;
        pIcon->flags = flags;
    }
    if (pIcon->pTarget != reinterpret_cast<s64>(pTarget)) {
        s32 cellX = pIcon->cellX;
        pIcon->flags = (flags & 0xFFF4) | 8;
        s32 cellY = pIcon->cellY;
        pIcon->prevCellX = cellX;
        f32 scaleY = pIcon->scaleY;
        pIcon->prevCellY = cellY;
        pIcon->fadeIn = 0x3D88888900000000LL;
        pIcon->pTarget = reinterpret_cast<s64>(pTarget);
        pIcon->speed = speed;
        pIcon->scaleX = scaleY;
        pIcon->frame = 0;
        pIcon->fadeOut = 0x3E0888893DCCCCCDLL;
    }
    return pTask;
}
#else
INCLUDE_ASM(fldBGObjClearAllCPosIcon);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 14/24 words differ
void fldPanelClearLockOnTarget(gfdTask *id)
{
    fldPanelLockOnWork *pWork = (fldPanelLockOnWork *)id->workData;
    u16 flags = pWork->flags;
    if ((flags & 6) == 4)
    {
        u8 lockMode = pWork->lockFlags;
        s32 x = pWork->screenRawX;
        pWork->pTargetPos = nullptr;
        pWork->stateTimer = 0.0f;
        s32 y = pWork->screenRawY;
        if (lockMode & 1)
        {
            pWork->flags = (flags & 0xfff4) | 2;
        }
        else
        {
            pWork->flags = flags & 0xfff2;
        }
        s32 rot = pWork->curRot;
        pWork->screenX = x;
        pWork->prevScreenX = y;
        pWork->targetRot = rot;
    }
}

#else
#ifdef NON_MATCHING
// 12/24 words differ
void fldPanelClearLockOnTarget(gfdTask *id)
{
    fldPanelLockOnWork *pWork = (fldPanelLockOnWork *)id->workData;
    if ((pWork->flags & 6) == 4)
    {
        pWork->pTargetPos = nullptr;
        pWork->stateTimer = 0.0f;
        pWork->flags = (pWork->lockFlags & 1) ? ((pWork->flags & 0xFFF4) | 2) : (pWork->flags & 0xFFF2);
        pWork->screenX = pWork->screenRawX;
        pWork->prevScreenX = pWork->screenRawY;
        pWork->targetRot = pWork->curRot;
    }
}

#else
#ifdef NON_MATCHING
// 14/24 words differ
void fldPanelClearLockOnTarget(gfdTask *id)
{
    fldPanelLockOnWork *pWork = (fldPanelLockOnWork *)id->workData;
    s16 flags = pWork->flags;

    if ((flags & 6) == 4) {
        u32 lockFlags = pWork->lockFlags;
        s32 posX = pWork->screenRawX;
        s32 flagsOn = (flags & 0xFFF4) | 2;
        s32 flagsOff = flags & 0xFFF2;
        s32 posY;

        pWork->pTargetPos = NULL;
        pWork->stateTimer = 0.0f;
        posY = pWork->screenRawY;
        pWork->flags = (lockFlags & 1) ? flagsOn : flagsOff;
        pWork->screenX = posX;
        pWork->prevScreenX = posY;
        pWork->targetRot = pWork->curRot;
    }
}

#else
#ifdef NON_MATCHING
// 15/24 words differ
void fldPanelClearLockOnTarget(gfdTask *id)
{
    fldPanelLockOnWork *pWork = static_cast<fldPanelLockOnWork *>(id->workData);
    s16 flags = pWork->flags;

    if ((flags & 6) == 4)
    {
        u32 lockFlags = pWork->lockFlags;
        s16 locked = (flags & 0xFFF4) | 2;
        s16 unlocked = flags & 0xFFF2;
        s32 rawX = pWork->screenRawX;

        pWork->pTargetPos = nullptr;
        pWork->stateTimer = 0.0f;
        bool bLocked = (lockFlags & 1) != 0;
        s32 rawY = pWork->screenRawY;
        if (bLocked)
        {
            unlocked = locked;
        }
        pWork->flags = unlocked;
        s32 rot = pWork->curRot;
        pWork->screenX = rawX;
        pWork->prevScreenX = rawY;
        pWork->targetRot = rot;
    }
}

#else
#ifdef NON_MATCHING
// 16/24 words differ
void fldPanelClearLockOnTarget(gfdTask *id)
{
    fldPanelLockOnWork *pWork = static_cast<fldPanelLockOnWork *>(id->workData);
    s16 flags = pWork->flags;

    if ((flags & 6) == 4)
    {
        u32 lockFlags = pWork->lockFlags;
        s16 locked = flags & 0xFFF4;
        s16 unlocked = flags & 0xFFF2;
        s32 rawX = pWork->screenRawX;
        s16 lockedSet = locked | 2;

        pWork->pTargetPos = nullptr;
        pWork->stateTimer = 0;
        bool bUnlocked = (lockFlags & 1) == 0;
        s32 rawY = pWork->screenRawY;
        if (!bUnlocked)
        {
            unlocked = lockedSet;
        }
        pWork->flags = unlocked;
        s32 rot = pWork->curRot;
        pWork->targetRot = rot;
        pWork->screenX = rawX;
        pWork->prevScreenX = rawY;
    }
}

#else
#ifdef NON_MATCHING
// 15/24 words differ
void fldPanelClearLockOnTarget(gfdTask *id)
{
    fldPanelLockOnWork *pWork = (fldPanelLockOnWork *)id->workData;
    s16 flags = pWork->flags;

    if ((flags & 6) == 4)
    {
        u32 lockFlags = pWork->lockFlags;
        s16 unlocked = flags & 0xFFF2;
        s16 locked = (flags & 0xFFF4) | 2;
        s32 rawX = pWork->screenRawX;

        pWork->pTargetPos = nullptr;
        pWork->stateTimer = 0.0f;
        s32 rawY = pWork->screenRawY;
        pWork->flags = (lockFlags & 1) ? locked : unlocked;
        s32 rot = pWork->curRot;
        pWork->screenX = rawX;
        pWork->prevScreenX = rawY;
        pWork->targetRot = rot;
    }
}

#else
#ifdef NON_MATCHING
// 14/24 words differ
void fldPanelClearLockOnTarget(gfdTask *id)
{
    fldPanelLockOnWork *pWork = (fldPanelLockOnWork *)id->workData;
    s16 flags = pWork->flags;

    if ((flags & 6) == 4)
    {
        u32 lockFlags = pWork->lockFlags;
        s16 locked = (flags & 0xFFF4) | 2;
        s16 unlocked = flags & 0xFFF2;
        s32 rawX = pWork->screenRawX;

        pWork->pTargetPos = nullptr;
        pWork->stateTimer = 0.0f;
        s32 rawY = pWork->screenRawY;
        pWork->flags = (lockFlags & 1) ? locked : unlocked;
        s32 rot = pWork->curRot;
        pWork->screenX = rawX;
        pWork->prevScreenX = rawY;
        pWork->targetRot = rot;
    }
}

#else
#ifdef NON_MATCHING
// 16/24 words differ
void fldPanelClearLockOnTarget(gfdTask *id)
{
    fldPanelLockOnState *pLock = (fldPanelLockOnState *)id->workData;
    if ((pLock->lockIndex & 6) == 4)
    {
        s16 lockIndex = pLock->lockIndex;
        s32 curPosX = pLock->curPosX;
        s32 curPosY = pLock->curPosY;
        s32 curAngle = pLock->curAngle;
        pLock->pTarget = 0;
        pLock->lockTimer = 0;
        if (pLock->lockMode & 1)
        {
            pLock->lockIndex = (lockIndex & 0xFFF4) | 2;
        }
        else
        {
            pLock->lockIndex = lockIndex & 0xFFF2;
        }
        pLock->prevPosX = curPosX;
        pLock->prevPosY = curPosY;
        pLock->prevAngle = curAngle;
    }
}

#else
#ifdef NON_MATCHING
// 14/24 words differ
void fldPanelClearLockOnTarget(gfdTask *id)
{
    fldPanelLockOnState *pState = static_cast<fldPanelLockOnState *>(id->workData);
    s16 lockIndex = pState->lockIndex;

    if ((lockIndex & 6) != 4) {
        return;
    }
    s32 lockMode = pState->lockMode;
    s32 curPosX = pState->curPosX;
    pState->pTarget = 0;
    pState->lockTimer = 0;
    s32 curPosY = pState->curPosY;
    pState->lockIndex = (lockMode & 1) ? (s16)((lockIndex & 0xFFF4) | 2) : (s16)(lockIndex & 0xFFF2);
    s32 curAngle = pState->curAngle;
    pState->prevPosX = curPosX;
    pState->prevPosY = curPosY;
    pState->prevAngle = curAngle;
}

#else
#ifdef NON_MATCHING
// 15/24 words differ
void fldPanelClearLockOnTarget(gfdTask *id)
{
    fldPanelLockOnState *pState = static_cast<fldPanelLockOnState *>(id->workData);
    s16 lockIndex = pState->lockIndex;

    if ((lockIndex & 6) == 4)
    {
        s16 cleared = lockIndex & 0xFFF2;
        s16 target = (lockIndex & 0xFFF4) | 2;
        s32 curPosX = pState->curPosX;
        s32 curPosY = pState->curPosY;
        s32 curAngle = pState->curAngle;

        pState->pTarget = 0;
        pState->lockTimer = 0;
        pState->lockIndex = (pState->lockMode & 1) ? target : cleared;
        pState->prevPosX = curPosX;
        pState->prevPosY = curPosY;
        pState->prevAngle = curAngle;
    }
}

#else
#ifdef NON_MATCHING
// 15/24 words differ
void fldPanelClearLockOnTarget(gfdTask *id)
{
    fldPanelLockOnState *pState = static_cast<fldPanelLockOnState *>(id->workData);
    s16 lockIndex = pState->lockIndex;

    if ((lockIndex & 6) == 4)
    {
        s32 lockMode = pState->lockMode;
        s16 masked = lockIndex & 0xFFF4;
        s16 cleared = lockIndex & 0xFFF2;
        s32 curPosX = pState->curPosX;
        s16 target = masked | 2;

        pState->pTarget = 0;
        pState->lockTimer = 0;
        bool bClear = (lockMode & 1) == 0;
        s32 curPosY = pState->curPosY;
        if (!bClear)
        {
            cleared = target;
        }
        pState->lockIndex = cleared;
        s32 curAngle = pState->curAngle;
        pState->prevPosX = curPosX;
        pState->prevPosY = curPosY;
        pState->prevAngle = curAngle;
    }
}

#else
#ifdef NON_MATCHING
// 15/24 words differ
void fldPanelClearLockOnTarget(gfdTask *id)
{
    fldPanelLockOnWork *pWork = (fldPanelLockOnWork *)id->workData;
    s16 flags = pWork->flags;

    if ((flags & 6) == 4)
    {
        u32 lockFlags = pWork->lockFlags;
        s16 base = flags & 0xFFF4;
        s16 unlocked = flags & 0xFFF2;
        s32 posX = pWork->screenRawX;
        s16 locked = base | 2;

        pWork->pTargetPos = nullptr;
        pWork->stateTimer = 0.0f;
        bool bLocked = (lockFlags & 1) == 0;
        s32 posY = pWork->screenRawY;
        if (!bLocked)
        {
            unlocked = locked;
        }
        pWork->flags = unlocked;
        s32 rot = pWork->curRot;
        pWork->screenX = posX;
        pWork->prevScreenX = posY;
        pWork->targetRot = rot;
    }
}

#else
#ifdef NON_MATCHING
// 12/24 words differ
void fldPanelClearLockOnTarget(gfdTask *id)
{
    fldPanelLockOnWork *pWork = (fldPanelLockOnWork *)id->workData;
    u16 flags = pWork->flags;

    if ((flags & 6) == 4)
    {
        u32 lockFlags = pWork->lockFlags;
        u16 lockedFlags = (flags & 0xFFF4) | 2;
        u16 freeFlags = flags & 0xFFF2;
        s32 rawX = pWork->screenRawX;

        pWork->pTargetPos = nullptr;
        pWork->stateTimer = 0.0f;
        pWork->flags = (lockFlags & 1) ? lockedFlags : freeFlags;
        s32 rawY = pWork->screenRawY;
        s32 rot = pWork->curRot;
        pWork->screenX = rawX;
        pWork->prevScreenX = rawY;
        pWork->targetRot = rot;
    }
}

#else
#ifdef NON_MATCHING
// 15/24 words differ
void fldPanelClearLockOnTarget(gfdTask *id)
{
    fldPanelLockOnState *pState = (fldPanelLockOnState *)id->workData;
    s16 lockIndex = pState->lockIndex;

    if ((lockIndex & 6) == 4)
    {
        s8 lockMode = pState->lockMode;
        s16 v4 = lockIndex & 0xFFF4;
        s16 v5 = lockIndex & 0xFFF2;
        s32 curPosX = pState->curPosX;
        s16 v7 = v4 | 2;

        pState->pTarget = 0;
        pState->lockTimer = 0;
        bool bClear = (lockMode & 1) == 0;
        s32 curPosY = pState->curPosY;
        if (!bClear)
        {
            v5 = v7;
        }
        pState->lockIndex = v5;
        s32 curAngle = pState->curAngle;
        pState->prevPosX = curPosX;
        pState->prevPosY = curPosY;
        pState->prevAngle = curAngle;
    }
}

#else
#ifdef NON_MATCHING
// 15/24 words differ
void fldPanelClearLockOnTarget(gfdTask *id)
{
    fldPanelLockOnState *pState = (fldPanelLockOnState *)id->workData;
    s16 index = pState->lockIndex;
    if ((index & 6) == 4) {
        s32 mode = pState->lockMode;
        s16 masked = index & 0xFFF4;
        s16 cleared = index & 0xFFF2;
        s32 posX = pState->curPosX;
        s16 locked = masked | 2;
        pState->pTarget = 0;
        pState->lockTimer = 0;
        bool bLock = (mode & 1) == 0;
        s32 posY = pState->curPosY;
        if (!bLock) {
            cleared = locked;
        }
        pState->lockIndex = cleared;
        s32 angle = pState->curAngle;
        pState->prevPosX = posX;
        pState->prevPosY = posY;
        pState->prevAngle = angle;
    }
}

#else
#ifdef NON_MATCHING
// 15/24 words differ
void fldPanelClearLockOnTarget(gfdTask *pTask)
{
    fldPanelLockOnState *pState = static_cast<fldPanelLockOnState *>(pTask->workData);
    s16 lockIndex = pState->lockIndex;

    if ((lockIndex & 6) == 4)
    {
        s32 lockMode = pState->lockMode;
        s16 v4 = lockIndex & 0xFFF4;
        s16 v5 = lockIndex & 0xFFF2;
        s32 curPosX = pState->curPosX;
        s16 v7 = v4 | 2;

        pState->pTarget = 0;
        pState->lockTimer = 0;
        bool bClear = (lockMode & 1) == 0;
        s32 curPosY = pState->curPosY;
        if (!bClear)
        {
            v5 = v7;
        }
        pState->lockIndex = v5;
        s32 curAngle = pState->curAngle;
        pState->prevPosX = curPosX;
        pState->prevPosY = curPosY;
        pState->prevAngle = curAngle;
    }
}

#else
#ifdef NON_MATCHING
// 15/24 words differ
void fldPanelClearLockOnTarget(gfdTask *id)
{
    fldPanelLockOnState *pWork = static_cast<fldPanelLockOnState *>(id->workData);
    s16 lockIndex = pWork->lockIndex;

    if ((lockIndex & 6) == 4) {
        s32 lockMode = pWork->lockMode;
        s16 cleared = lockIndex & 0xFFF4;
        s16 unlocked = lockIndex & 0xFFF2;
        s32 posX = pWork->curPosX;
        s16 locked = cleared | 2;

        pWork->pTarget = 0;
        pWork->lockTimer = 0;
        bool bUnlocked = (lockMode & 1) == 0;
        s32 posY = pWork->curPosY;
        if (!bUnlocked) {
            unlocked = locked;
        }
        pWork->lockIndex = unlocked;
        s32 angle = pWork->curAngle;
        pWork->prevPosX = posX;
        pWork->prevPosY = posY;
        pWork->prevAngle = angle;
    }
}
#else
INCLUDE_ASM(fldPanelClearLockOnTarget);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldPanelReqClose);
#ifdef NON_MATCHING
// 11/28 words differ
void fldPanelSetMissionListVisible(gfdTask *id, bool bVisible)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)id->workData;
    bool isVisible = fldMissionListPanelIsVisible(pWork->pMissionList);
    if (bVisible)
    {
        if (!isVisible)
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, true);
        }
        pWork->flags |= 2;
    }
    else
    {
        if (isVisible)
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, false);
        }
        pWork->flags &= ~2;
    }
}

#else
#ifdef NON_MATCHING
// 11/28 words differ
void fldPanelSetMissionListVisible(gfdTask *id, bool bVisible)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)id->workData;
    bool isVisible = fldMissionListPanelIsVisible(pWork->pMissionList);

    if (!bVisible)
    {
        if (isVisible)
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, false);
        }
        pWork->flags &= ~2;
    }
    else
    {
        if (!isVisible)
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, true);
        }
        pWork->flags |= 2;
    }
}

#else
#ifdef NON_MATCHING
// 11/28 words differ
void fldPanelSetMissionListVisible(gfdTask *id, bool bVisible)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)id->workData;
    bool isVisible = fldMissionListPanelIsVisible(pWork->pMissionList);

    if (!bVisible)
    {
        if (isVisible)
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, false);
        }
        pWork->flags &= ~2;
    }
    else
    {
        if (!isVisible)
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, true);
        }
        pWork->flags |= 2;
    }
}

#else
#ifdef NON_MATCHING
// 11/28 words differ
void fldPanelSetMissionListVisible(gfdTask *id, bool bVisible)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)id->workData;
    bool isVisible = fldMissionListPanelIsVisible(pWork->pMissionList);

    if (!bVisible)
    {
        if (isVisible)
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, false);
        }
        pWork->flags &= ~2;
    }
    else
    {
        if (!isVisible)
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, true);
        }
        pWork->flags |= 2;
    }
}

#else
#ifdef NON_MATCHING
// 7/28 words differ
void fldPanelSetMissionListVisible(gfdTask *id, bool bVisible)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)id->workData;
    bool isVisible = fldMissionListPanelIsVisible(pWork->pMissionList);

    if (bVisible)
    {
        if (!isVisible)
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, true);
        }
        *(u32 *)&pWork->flags |= 2;
        return;
    }
    if (isVisible)
    {
        fldMissionListPanelSetVisible(pWork->pMissionList, false);
    }
    *(u32 *)&pWork->flags &= ~2;
}

#else
#ifdef NON_MATCHING
// 11/28 words differ
void fldPanelSetMissionListVisible(gfdTask *id, bool bVisible)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)id->workData;
    bool visible = fldMissionListPanelIsVisible(pWork->pMissionList);

    if (!bVisible) {
        if (visible) {
            fldMissionListPanelSetVisible(pWork->pMissionList, false);
        }
        pWork->flags &= ~2;
    } else {
        if (!visible) {
            fldMissionListPanelSetVisible(pWork->pMissionList, true);
        }
        pWork->flags |= 2;
    }
}

#else
#ifdef NON_MATCHING
// 11/28 words differ
void fldPanelSetMissionListVisible(gfdTask *pTask, char bVisible)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    bool isVisible = fldMissionListPanelIsVisible(pWork->pMissionList);
    if (bVisible & 1)
    {
        if (!isVisible)
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, true);
        }
        pWork->flags |= 2;
    }
    else
    {
        if (isVisible)
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, false);
        }
        pWork->flags &= ~2;
    }
}

#else
#ifdef NON_MATCHING
// 11/28 words differ
void fldPanelSetMissionListVisible(gfdTask *pTask, char bVisible)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    bool isVisible = fldMissionListPanelIsVisible(pWork->pMissionList);

    if ((bVisible & 1) == 0)
    {
        if (isVisible)
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, false);
        }
        pWork->flags &= ~2;
        return;
    }
    if (!isVisible)
    {
        fldMissionListPanelSetVisible(pWork->pMissionList, true);
    }
    pWork->flags |= 2;
}

#else
#ifdef NON_MATCHING
// 26/28 words differ
void fldPanelSetMissionListVisible(gfdTask *pTask, char bVisible)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    bool isVisible = fldMissionListPanelIsVisible(pWork->pMissionList);
    if (bVisible & 1) {
        if (!isVisible) {
            fldMissionListPanelSetVisible(pWork->pMissionList, true);
        }
        pWork->flags |= 2;
        return;
    }
    if (isVisible) {
        fldMissionListPanelSetVisible(pWork->pMissionList, false);
    }
    pWork->flags &= ~2;
}

#else
#ifdef NON_MATCHING
// 11/28 words differ
void fldPanelSetMissionListVisible(gfdTask *pTask, char bVisible)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    u32 bShown = fldMissionListPanelIsVisible(pWork->pMissionList);

    if (!(bVisible & 1))
    {
        if (bShown & 1)
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, false);
        }
        pWork->flags &= ~2;
    }
    else
    {
        if (!(bShown & 1))
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, true);
        }
        pWork->flags |= 2;
    }
}

#else
#ifdef NON_MATCHING
// 11/28 words differ
void fldPanelSetMissionListVisible(gfdTask *pTask, char bVisible)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    bool bShown = fldMissionListPanelIsVisible(pWork->pMissionList);

    if (bVisible & 1)
    {
        if (!bShown)
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, true);
        }
        pWork->flags |= 2;
        return;
    }
    if (bShown)
    {
        fldMissionListPanelSetVisible(pWork->pMissionList, false);
    }
    pWork->flags &= ~2;
}

#else
#ifdef NON_MATCHING
// 11/28 words differ
void fldPanelSetMissionListVisible(gfdTask *pTask, char bVisible)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    bool isVisible = fldMissionListPanelIsVisible(pWork->pMissionList);

    if (bVisible & 1)
    {
        if (!isVisible)
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, true);
        }
        pWork->flags |= 2;
    }
    else
    {
        if (isVisible)
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, false);
        }
        pWork->flags &= ~2;
    }
}

#else
#ifdef NON_MATCHING
// 11/28 words differ
void fldPanelSetMissionListVisible(gfdTask *pTask, char bVisible)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    u32 bIsVisible = fldMissionListPanelIsVisible(pWork->pMissionList);
    if ((bVisible & 1) == 0)
    {
        if (bIsVisible & 1)
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, false);
        }
        pWork->flags &= ~2;
    }
    else
    {
        if (!(bIsVisible & 1))
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, true);
        }
        pWork->flags |= 2;
    }
}

#else
#ifdef NON_MATCHING
// 11/28 words differ
void fldPanelSetMissionListVisible(gfdTask *pTask, char bVisible)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    bool isVisible = fldMissionListPanelIsVisible(pWork->pMissionList);
    if (!(bVisible & 1))
    {
        if (isVisible)
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, false);
        }
        pWork->flags &= ~2;
    }
    else
    {
        if (!isVisible)
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, true);
        }
        pWork->flags |= 2;
    }
}

#else
#ifdef NON_MATCHING
// 11/28 words differ
void fldPanelSetMissionListVisible(gfdTask *pTask, char bVisible)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    u32 bIsVisible = fldMissionListPanelIsVisible(pWork->pMissionList);
    if (!(bVisible & 1))
    {
        if (bIsVisible & 1)
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, false);
        }
        pWork->flags &= ~2;
        return;
    }
    if (!(bIsVisible & 1))
    {
        fldMissionListPanelSetVisible(pWork->pMissionList, true);
    }
    pWork->flags |= 2;
}

#else
#ifdef NON_MATCHING
// 11/28 words differ
void fldPanelSetMissionListVisible(gfdTask *pTask, char bVisible)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    u32 bShown = fldMissionListPanelIsVisible(pWork->pMissionList);

    if (bVisible & 1) {
        if (!(bShown & 1)) {
            fldMissionListPanelSetVisible(pWork->pMissionList, true);
        }
        pWork->flags |= 2;
    } else {
        if (bShown & 1) {
            fldMissionListPanelSetVisible(pWork->pMissionList, false);
        }
        pWork->flags &= ~2;
    }
}

#else
#ifdef NON_MATCHING
// 26/28 words differ
void fldPanelSetMissionListVisible(gfdTask *pTask, char bVisible)
{
    fldPanelUpdateWorkData *pWork = static_cast<fldPanelUpdateWorkData *>(pTask->workData);
    fldPanelMissionList *pList = pWork->pMissionList;
    bool bIsVisible = fldMissionListPanelIsVisible(pList);

    if (!(bVisible & 1))
    {
        if (bIsVisible)
        {
            fldMissionListPanelSetVisible(pList, false);
        }
        pWork->flags &= ~2;
        return;
    }
    if (!bIsVisible)
    {
        fldMissionListPanelSetVisible(pList, true);
    }
    pWork->flags |= 2;
}

#else
#ifdef NON_MATCHING
// 11/28 words differ
void fldPanelSetMissionListVisible(gfdTask *pTask, char bVisible)
{
    fldPanelUpdateWorkData *pWork = static_cast<fldPanelUpdateWorkData *>(pTask->workData);
    bool bIsVisible = fldMissionListPanelIsVisible(reinterpret_cast<fldPanelMissionList *>(pWork->pMissionList));

    if (bVisible & 1)
    {
        if (!(bIsVisible & 1))
        {
            fldMissionListPanelSetVisible(reinterpret_cast<fldPanelMissionList *>(pWork->pMissionList), true);
        }
        pWork->flags |= 2;
    }
    else
    {
        if (bIsVisible & 1)
        {
            fldMissionListPanelSetVisible(reinterpret_cast<fldPanelMissionList *>(pWork->pMissionList), false);
        }
        pWork->flags &= ~2;
    }
}

#else
#ifdef NON_MATCHING
// 11/28 words differ
void fldPanelSetMissionListVisible(gfdTask *pTask, char bVisible)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    bool isVisible = fldMissionListPanelIsVisible(pWork->pMissionList);

    if (bVisible & 1)
    {
        if (!isVisible)
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, true);
        }
        pWork->flags |= 2;
    }
    else
    {
        if (isVisible)
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, false);
        }
        pWork->flags &= ~2;
    }
}

#else
#ifdef NON_MATCHING
// 4/28 words differ
void fldPanelSetMissionListVisible(gfdTask *pTask, bool bVisible)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    bool isVisible = fldMissionListPanelIsVisible(pWork->pMissionList);

    if (bVisible)
    {
        if (!isVisible)
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, true);
        }
        pWork->flags |= 2;
    }
    else
    {
        if (isVisible)
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, false);
        }
        pWork->flags &= ~2;
    }
}

#else
#ifdef NON_MATCHING
// 6/28 words differ
void fldPanelSetMissionListVisible(gfdTask *pTask, bool bVisible)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    bool bCurrent = fldMissionListPanelIsVisible(pWork->pMissionList);
    if (bVisible)
    {
        if (!bCurrent)
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, true);
        }
        pWork->flags |= 2;
    }
    else
    {
        if (bCurrent)
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, false);
        }
        pWork->flags &= ~2;
    }
}

#else
#ifdef NON_MATCHING
// 4/28 words differ
void fldPanelSetMissionListVisible(gfdTask *pTask, bool bShow)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    bool bVisible = fldMissionListPanelIsVisible(pWork->pMissionList);
    if (bShow)
    {
        if (!bVisible)
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, true);
        }
        pWork->flags |= 2;
    }
    else
    {
        if (bVisible)
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, false);
        }
        pWork->flags &= ~2;
    }
}

#else
#ifdef NON_MATCHING
// 4/28 words differ
void fldPanelSetMissionListVisible(gfdTask *pTask, bool bShow)
{
    fldPanelUpdateWorkData *pWork = static_cast<fldPanelUpdateWorkData *>(pTask->workData);
    bool bVisible = fldMissionListPanelIsVisible(pWork->pMissionList);

    if (bShow) {
        if (!bVisible) {
            fldMissionListPanelSetVisible(pWork->pMissionList, true);
        }
        pWork->flags |= 2;
    } else {
        if (bVisible) {
            fldMissionListPanelSetVisible(pWork->pMissionList, false);
        }
        pWork->flags &= ~2;
    }
}

#else
#ifdef NON_MATCHING
// 4/28 words differ
void fldPanelSetMissionListVisible(gfdTask *pTask, bool bShow)
{
    fldPanelUpdateWorkData *pWork = static_cast<fldPanelUpdateWorkData *>(pTask->workData);
    bool bVisible = fldMissionListPanelIsVisible(pWork->pMissionList);

    if (bShow)
    {
        if (!bVisible)
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, true);
        }
        pWork->flags |= 2;
    }
    else
    {
        if (bVisible)
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, false);
        }
        pWork->flags &= ~2;
    }
}

#else
#ifdef NON_MATCHING
// 4/28 words differ
void fldPanelSetMissionListVisible(gfdTask *pTask, bool bShow)
{
    fldPanelUpdateWorkData *pWork = static_cast<fldPanelUpdateWorkData *>(pTask->workData);
    bool bVisible = fldMissionListPanelIsVisible(pWork->pMissionList);

    if (bShow)
    {
        if (!bVisible)
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, true);
        }
        pWork->flags |= 2;
    }
    else
    {
        if (bVisible)
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, false);
        }
        pWork->flags &= ~2;
    }
}

#else
#ifdef NON_MATCHING
// 4/28 words differ
void fldPanelSetMissionListVisible(gfdTask *pTask, bool bShow)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    bool bVisible = fldMissionListPanelIsVisible(pWork->pMissionList);

    if (bShow)
    {
        if (!bVisible)
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, true);
        }
        pWork->flags |= 2;
    }
    else
    {
        if (bVisible)
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, false);
        }
        pWork->flags &= ~2;
    }
}

#else
#ifdef NON_MATCHING
// 4/28 words differ
void fldPanelSetMissionListVisible(gfdTask *pTask, bool bShow)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    bool bVisible = fldMissionListPanelIsVisible(pWork->pMissionList);

    if (bShow)
    {
        if (!bVisible)
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, true);
        }
        pWork->flags |= 2;
    }
    else
    {
        if (bVisible)
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, false);
        }
        pWork->flags &= ~2;
    }
}

#else
#ifdef NON_MATCHING
// 4/28 words differ
void fldPanelSetMissionListVisible(gfdTask *pTask, bool bShow)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    bool bVisible = fldMissionListPanelIsVisible(pWork->pMissionList);

    if (bShow)
    {
        if (!bVisible)
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, true);
        }
        pWork->flags |= 2;
    }
    else
    {
        if (bVisible)
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, false);
        }
        pWork->flags &= ~2;
    }
}

#else
#ifdef NON_MATCHING
// 4/28 words differ
void fldPanelSetMissionListVisible(gfdTask *pTask, bool bShow)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    bool bVisible = fldMissionListPanelIsVisible(pWork->pMissionList);
    if (bShow) {
        if (!bVisible) {
            fldMissionListPanelSetVisible(pWork->pMissionList, true);
        }
        pWork->flags |= 2;
    } else {
        if (bVisible) {
            fldMissionListPanelSetVisible(pWork->pMissionList, false);
        }
        pWork->flags &= ~2;
    }
}

#else
#ifdef NON_MATCHING
// 4/28 words differ
void fldPanelSetMissionListVisible(gfdTask *pTask, bool bShow)
{
    fldPanelUpdateWorkData *pWork = static_cast<fldPanelUpdateWorkData *>(pTask->workData);
    bool bVisible = fldMissionListPanelIsVisible(pWork->pMissionList);

    if (bShow)
    {
        if (!bVisible)
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, true);
        }
        pWork->flags |= 2;
    }
    else
    {
        if (bVisible)
        {
            fldMissionListPanelSetVisible(pWork->pMissionList, false);
        }
        pWork->flags &= ~2;
    }
}

#else
void fldPanelSetMissionListVisible(gfdTask *pTask, bool bShow)
{
    fldPanelUpdateWorkData *pWork = static_cast<fldPanelUpdateWorkData *>(pTask->workData);
    bool bVisible = fldMissionListPanelIsVisible(pWork->pMissionList);

    if (bShow) {
        if (!bVisible) {
            fldMissionListPanelSetVisible(pWork->pMissionList, true);
        }
        pWork->flags |= 2;
    } else {
        if (bVisible) {
            fldMissionListPanelSetVisible(pWork->pMissionList, false);
        }
        pWork->flags &= ~2;
    }
}

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 4/28 words differ
void fldPanelSetMissionListHidden(gfdTask *a1, char a2)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)a1->workData;
    fldMissionListPanelSetVisible(pWork->pMissionList, a2 & 1);
    if (a2 & 1)
    {
        fldMissionListPanelSetActive(pWork->pMissionList, false);
        fldMissionListPanelOpen(pWork->pMissionList);
        pWork->flags |= 2;
    }
    else
    {
        fldMissionListPanelSetActive(pWork->pMissionList, true);
        pWork->flags &= ~2;
    }
}

#else
#ifdef NON_MATCHING
// 4/28 words differ
void fldPanelSetMissionListHidden(gfdTask *a1, char a2)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)a1->workData;

    fldMissionListPanelSetVisible(pWork->pMissionList, a2 & 1);
    if (a2 & 1)
    {
        fldMissionListPanelSetActive(pWork->pMissionList, false);
        fldMissionListPanelOpen(pWork->pMissionList);
        pWork->flags |= 2;
    }
    else
    {
        fldMissionListPanelSetActive(pWork->pMissionList, true);
        pWork->flags &= ~2;
    }
}

#else
#ifdef NON_MATCHING
// 4/28 words differ
void fldPanelSetMissionListHidden(gfdTask *a1, char a2)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)a1->workData;

    fldMissionListPanelSetVisible(pWork->pMissionList, a2 & 1);
    if (a2 & 1)
    {
        fldMissionListPanelSetActive(pWork->pMissionList, false);
        fldMissionListPanelOpen(pWork->pMissionList);
        pWork->flags |= 2;
    }
    else
    {
        fldMissionListPanelSetActive(pWork->pMissionList, true);
        pWork->flags &= ~2;
    }
}

#else
#ifdef NON_MATCHING
// 4/28 words differ
void fldPanelSetMissionListHidden(gfdTask *a1, char a2)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)a1->workData;

    fldMissionListPanelSetVisible(pWork->pMissionList, a2 & 1);
    if (a2 & 1)
    {
        fldMissionListPanelSetActive(pWork->pMissionList, false);
        fldMissionListPanelOpen(pWork->pMissionList);
        pWork->flags |= 2;
    }
    else
    {
        fldMissionListPanelSetActive(pWork->pMissionList, true);
        pWork->flags &= ~2;
    }
}

#else
#ifdef NON_MATCHING
// 4/28 words differ
void fldPanelSetMissionListHidden(gfdTask *a1, char a2)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)a1->workData;

    fldMissionListPanelSetVisible(pWork->pMissionList, a2 & 1);
    if (a2 & 1)
    {
        fldMissionListPanelSetActive(pWork->pMissionList, false);
        fldMissionListPanelOpen(pWork->pMissionList);
        pWork->flags |= 2;
    }
    else
    {
        fldMissionListPanelSetActive(pWork->pMissionList, true);
        pWork->flags &= ~2;
    }
}

#else
void fldPanelSetMissionListHidden(gfdTask *a1, char a2)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)a1->workData;

    fldMissionListPanelSetVisible(pWork->pMissionList, a2 & 1);
    if (a2 & 1)
    {
        fldMissionListPanelSetActive(pWork->pMissionList, false);
        fldMissionListPanelOpen(pWork->pMissionList);
        *(u32 *)&pWork->flags |= 2;
    }
    else
    {
        fldMissionListPanelSetActive(pWork->pMissionList, true);
        *(u32 *)&pWork->flags &= ~2;
    }
}

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 22/23 words differ
s32 fldPanelUpdateMissionListHidden(gfdTask *a1, char a2)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)a1->workData;
    s32 result = fldIsStateFlagSet(pWork->pMissionList);

    if (a2 & 1) {
        if (result & 1) {
            fldMissionListPanelSetActive(pWork->pMissionList, false);
        }
    } else if (!(result & 1)) {
        fldMissionListPanelSetActive(pWork->pMissionList, true);
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 22/24 words differ
s32 fldPanelUpdateMissionListHidden(gfdTask *a1, char a2)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)a1->workData;
    s32 result = fldIsStateFlagSet(pWork->pMissionList);
    if (a2 & 1)
    {
        if (result & 1)
        {
            fldMissionListPanelSetActive(pWork->pMissionList, false);
        }
    }
    else if (!(result & 1))
    {
        fldMissionListPanelSetActive(pWork->pMissionList, true);
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 22/24 words differ
s32 fldPanelUpdateMissionListHidden(gfdTask *a1, char a2)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)a1->workData;
    s32 result = fldIsStateFlagSet(pWork->pMissionList);

    if (a2 & 1)
    {
        if (result & 1)
        {
            fldMissionListPanelSetActive(pWork->pMissionList, false);
        }
    }
    else if (!(result & 1))
    {
        fldMissionListPanelSetActive(pWork->pMissionList, true);
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 8/24 words differ
void fldPanelUpdateMissionListHidden(gfdTask *pTask, bool hidden)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    bool active = fldIsStateFlagSet(pWork->pMissionList) & 1;

    if (!hidden)
    {
        if (!active)
        {
            fldMissionListPanelSetActive(pWork->pMissionList, true);
        }
    }
    else if (active)
    {
        fldMissionListPanelSetActive(pWork->pMissionList, false);
    }
}

#else
#ifdef NON_MATCHING
// 8/24 words differ
void fldPanelUpdateMissionListHidden(gfdTask *pTask, bool hidden)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    s64 isSet = fldIsStateFlagSet(pWork->pMissionList);

    if (hidden)
    {
        if (isSet & 1)
        {
            fldMissionListPanelSetActive(pWork->pMissionList, false);
        }
    }
    else if ((isSet & 1) == 0)
    {
        fldMissionListPanelSetActive(pWork->pMissionList, true);
    }
}

#else
#ifdef NON_MATCHING
// 8/24 words differ
void fldPanelUpdateMissionListHidden(gfdTask *pTask, bool hidden)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    s64 isSet = fldIsStateFlagSet(pWork->pMissionList);

    if (hidden)
    {
        if (isSet & 1)
        {
            fldMissionListPanelSetActive(pWork->pMissionList, false);
        }
        return;
    }
    if (isSet & 1)
    {
        return;
    }
    fldMissionListPanelSetActive(pWork->pMissionList, true);
}

#else
#ifdef NON_MATCHING
// 8/24 words differ
void fldPanelUpdateMissionListHidden(gfdTask *pTask, bool hidden)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    bool active = fldIsStateFlagSet(pWork->pMissionList) & 1;

    if (hidden) {
        if (active) {
            fldMissionListPanelSetActive(pWork->pMissionList, false);
        }
    } else if (!active) {
        fldMissionListPanelSetActive(pWork->pMissionList, true);
    }
}

#else
#ifdef NON_MATCHING
// 8/24 words differ
void fldPanelUpdateMissionListHidden(gfdTask *pTask, bool bHidden)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    fldPanelMissionList *pList = pWork->pMissionList;
    s32 result = fldIsStateFlagSet(pList);
    if (bHidden)
    {
        if (result & 1)
        {
            fldMissionListPanelSetActive(pWork->pMissionList, false);
        }
    }
    else if (!(result & 1))
    {
        fldMissionListPanelSetActive(pWork->pMissionList, true);
    }
}

#else
#ifdef NON_MATCHING
// 22/24 words differ
s32 fldPanelUpdateMissionListHidden(gfdTask *pTask, bool bHidden)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    s32 result = fldIsStateFlagSet(pWork->pMissionList);

    if (bHidden)
    {
        if ((result & 1) != 0)
        {
            fldMissionListPanelSetActive(pWork->pMissionList, false);
        }
    }
    else if ((result & 1) == 0)
    {
        fldMissionListPanelSetActive(pWork->pMissionList, true);
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 8/24 words differ
void fldPanelUpdateMissionListHidden(gfdTask *pTask, bool bHidden)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    s64 active = fldIsStateFlagSet(pWork->pMissionList);

    if (!bHidden)
    {
        if (!(active & 1))
        {
            fldMissionListPanelSetActive(pWork->pMissionList, true);
        }
    }
    else if (active & 1)
    {
        fldMissionListPanelSetActive(pWork->pMissionList, false);
    }
}

#else
void fldPanelUpdateMissionListHidden(gfdTask *pTask, bool bHidden)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    bool bActive = fldIsStateFlagSet(pWork->pMissionList);

    if (bHidden)
    {
        if (bActive)
        {
            fldMissionListPanelSetActive(pWork->pMissionList, false);
        }
    }
    else if (!bActive)
    {
        fldMissionListPanelSetActive(pWork->pMissionList, true);
    }
}

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldPanelHideAllMissionList);
INCLUDE_ASM(fldPanelGetMissionFlag);
INCLUDE_ASM(fldPanelSetMissionFlag);
s64 fldPanelClearWantedPnt(void)
{
    return fldPanelClearWantedPntWork();
}

#ifdef NON_MATCHING
// 7/7 words differ
s32 fldPanelSwapMissionListTbl(gfdTask *a1)
{
    fldPanelMissionList *toggle = ((fldPanelUpdateWorkData *)a1->workData)->pMissionList;

    return fldToggleMode(toggle);
}

#else
s32 fldPanelSwapMissionListTbl(gfdTask *a1)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)a1->workData;
    return fldToggleMode(pWork->pMissionList);
}

#endif

INCLUDE_ASM(fldPanelMissionListGetItem);
INCLUDE_ASM(fldPanelMissionListGetVisible);
INCLUDE_ASM(fldPanelMissionListGetInvisible);
INCLUDE_ASM(fldPanelMissionListSyncVisible);
INCLUDE_ASM(fldPanelSearchObjectRecreate);
INCLUDE_ASM(fldPanelSearchObjectRequest);
char j_fldPanelSearchObjectTaskExist(void)
{
    return fldPanelSearchObjectTaskExist();
}

void fldPanelSetMessage(gfdTask *pTask, u64 a1, u64 a2, _VmathVector3 *pPos)
{
    fldPanelSetMessageSe(pTask, a1, a2, pPos, true);
}

INCLUDE_ASM(fldPanelSetMessageSe);
INCLUDE_ASM(fldPanelSearchObjectClear);
s32 fldPanelGetState(fldPanelHandle *a0)
{
    return a0->pStateData->curState;
}

INCLUDE_ASM(fldPanelSetWirePos);
#ifdef NON_MATCHING
// 10/18 words differ
void fldPanelReleaseWire(fldPanelRef *a0, u16 a1)
{
    bool exists = fldLocalCheckTaskExist((gfdTask *)a0->pParam->pTask, a0->pParam->taskId);

    if (exists) {
        fldPanelClearWireFlag(a1);
    }
}

#else
#ifdef NON_MATCHING
// 9/28 words differ
void fldPanelReleaseWire(fldPanelRef *a0, u16 a1)
{
    fldPanelRefParam *pParam = a0->pParam;
    if (fldLocalCheckTaskExist((gfdTask *)pParam->pTask, pParam->taskId) & 1)
    {
        fldPanelClearWireFlag(a1);
    }
}

#else
#ifdef NON_MATCHING
// 9/28 words differ
void fldPanelReleaseWire(fldPanelRef *a0, u16 a1)
{
    if (fldLocalCheckTaskExist((gfdTask *)a0->pParam->pTask, a0->pParam->taskId) & 1)
    {
        fldPanelClearWireFlag(a1);
    }
}

#else
#ifdef NON_MATCHING
// 9/28 words differ
void fldPanelReleaseWire(fldPanelRef *a0, u16 a1)
{
    fldPanelRefParam *pParam = a0->pParam;

    if (fldLocalCheckTaskExist((gfdTask *)pParam->pTask, pParam->taskId) & 1)
    {
        fldPanelClearWireFlag(a1);
    }
}

#else
#ifdef NON_MATCHING
// 4/28 words differ
void fldPanelReleaseWire(fldPanelRef *a0, u16 a1)
{
    fldPanelRefParam *pParam = a0->pParam;

    if (fldLocalCheckTaskExist((gfdTask *)pParam->pTask, pParam->taskId)) {
        fldPanelClearWireFlag(a1);
    }
}

#else
void fldPanelReleaseWire(fldPanelRef *pRef, u16 id)
{
    if (fldLocalCheckTaskExist((gfdTask *)pRef->pParam->pTask, pRef->pParam->taskId))
    {
        fldPanelClearWireFlag(id);
    }
}

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldPanelLocalTaskStart);
INCLUDE_ASM(fldPanelLocalTaskSetFlag);
INCLUDE_ASM(fldPanelWireTaskSetValue);
INCLUDE_ASM(fldPanelSetTargetNode);
INCLUDE_ASM(fldPanelResetScale);
INCLUDE_ASM(fldPanelResetTargetScale);
INCLUDE_ASM(fldPanelSetHeartVisible);
void fldPanelDokidokiSetEnable(gfdTask *pPanel, bool bEnable)
{
    fldPanelUpdateWorkData *pWork = static_cast<fldPanelUpdateWorkData *>(pPanel->workData);

    if (!fldLocalCheckTaskExist(pWork->pTaskD, pWork->taskIdD))
    {
        return;
    }
    if (!fldLocalCheckMmtMapFlag())
    {
        return;
    }
    bool bState1 = fldPanelSearchObjTaskIsState1(pWork->pTaskD);
    if (bEnable)
    {
        if (!bState1)
        {
            fldPanelSearchObjTaskSetFlag(pWork->pTaskD, 1);
            fldPanelMmtEffReset(pWork->pTaskD);
        }
    }
    else if (bState1)
    {
        fldPanelResetVisibleState(pWork->pTaskD);
    }
}

INCLUDE_ASM(fldPanelDokidokiSetVisible);
#ifdef NON_MATCHING
// 8/19 words differ
void fldPanelMmtMapSetEffect(fldPanelMmtMapHandle *a0, s32 a1)
{
    fldPanelTaskSet *pSetTask = (fldPanelTaskSet *)a0->pSetTask;

    if (fldLocalCheckTaskExist((gfdTask *)pSetTask->pTaskTop, pSetTask->taskIdTop) & 1) {
        if (fldLocalCheckMmtMapFlag() & 1) {
            fldPanelMmtEffSetState((gfdTask *)pSetTask->pTaskTop, a1);
        }
    }
}

#else
#ifdef NON_MATCHING
// 8/20 words differ
void fldPanelMmtMapSetEffect(fldPanelMmtMapHandle *a0, s32 a1)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)a0->pSetTask;

    if (!(fldLocalCheckTaskExist(pWork->pTaskD, pWork->taskIdD) & 1))
    {
        return;
    }
    if (!(fldLocalCheckMmtMapFlag() & 1))
    {
        return;
    }
    fldPanelMmtEffSetState(pWork->pTaskD, a1);
}

#else
void fldPanelMmtMapSetEffect(fldPanelMmtMapHandle *a0, s32 a1)
{
    fldPanelTaskSet *pSetTask = (fldPanelTaskSet *)a0->pSetTask;

    if (fldLocalCheckTaskExist((gfdTask *)pSetTask->pTaskTop, pSetTask->taskIdTop) && fldLocalCheckMmtMapFlag()) {
        fldPanelMmtEffSetState((gfdTask *)pSetTask->pTaskTop, a1);
    }
}

#endif

#endif

INCLUDE_ASM(fldPanelCoinClear);
INCLUDE_ASM(fldPanelDrawLockOn);
INCLUDE_ASM(fldPanelRenderCallbackHigh);
INCLUDE_ASM(fldPanelRenderOverlay);
void fldPanelRenderStateDefault(void)
{
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 4, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 15);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 5, 1);
    gfdRenderSetStencilTestEnable(shdPrimCurrentRenderPrio(), 0);
    gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 1);
}

#ifdef NON_MATCHING
// 4/60 words differ
void fldPanelIconInitAngles(fldPanelIcon *a1)
{
    u64 i;
    u64 j;
    u64 k;
    u64 l;

    a1->index = 0;
    a1->count = fldMiscGetRandom(10) + 1;
    if (a1->count == 0)
    {
        return;
    }
    i = 0;
    do
    {
        a1->angleTable[i] = fldMiscGetRandom(360);
        i++;
    } while (i < (u32)a1->count);
    if (a1->count == 0)
    {
        return;
    }
    for (j = 0; j < (u32)a1->count; j++)
    {
        a1->angleTable[j + 16] = fldMiscGetRandom(360);
    }
    if (a1->count == 0)
    {
        return;
    }
    for (k = 0; k < (u32)a1->count; k++)
    {
        a1->angleTable[k + 32] = fldMiscGetRandom(360);
    }
    if (a1->count == 0)
    {
        return;
    }
    l = 0;
    do
    {
        a1->angleTable[l + 48] = fldMiscGetRandom(360);
        l++;
    } while (l < (u32)a1->count);
}

#else
#ifdef NON_MATCHING
// 4/60 words differ
void fldPanelIconInitAngles(fldPanelIcon *pIcon)
{
    pIcon->index = 0;
    s32 random = (s32)fldMiscGetRandom(10);
    pIcon->count = random + 1;
    if (random == -1)
    {
        return;
    }
    u64 i = 0;
    do
    {
        pIcon->angleTable[i] = (s16)fldMiscGetRandom(360);
        i++;
    } while (i < (u32)pIcon->count);
    if ((u32)pIcon->count == 0)
    {
        return;
    }
    for (i = 0; i < (u32)pIcon->count; i++)
    {
        pIcon->angleTable[i + 16] = (s16)fldMiscGetRandom(360);
    }
    if ((u32)pIcon->count == 0)
    {
        return;
    }
    for (i = 0; i < (u32)pIcon->count; i++)
    {
        pIcon->angleTable[i + 32] = (s16)fldMiscGetRandom(360);
    }
    if ((u32)pIcon->count == 0)
    {
        return;
    }
    i = 0;
    do
    {
        pIcon->angleTable[i + 48] = (s16)fldMiscGetRandom(360);
        i++;
    } while (i < (u32)pIcon->count);
}

#else
void fldPanelIconInitAngles(fldPanelIcon *pIcon)
{
    u64 i;
    u32 count;
    s32 random;

    pIcon->index = 0;
    random = fldMiscGetRandom(10);
    pIcon->count = random + 1;
    if (random == -1)
    {
        return;
    }
    i = 0;
    do
    {
        pIcon->angleTable[i] = fldMiscGetRandom(360);
        count = pIcon->count;
        i++;
    } while (i < count);
    if (count == 0)
    {
        return;
    }
    i = 0;
    do
    {
        pIcon->angleTable[i + 16] = fldMiscGetRandom(360);
        count = pIcon->count;
        i++;
    } while (i < count);
    if (count == 0)
    {
        return;
    }
    i = 0;
    do
    {
        pIcon->angleTable[i + 32] = fldMiscGetRandom(360);
        count = pIcon->count;
        i++;
    } while (i < count);
    if (count == 0)
    {
        return;
    }
    i = 0;
    do
    {
        pIcon->angleTable[i + 48] = fldMiscGetRandom(360);
        count = pIcon->count;
        i++;
    } while (i < count);
}

#endif

#endif

INCLUDE_ASM(fldPanelQuickRoadmapSpriteUpdate);
INCLUDE_ASM(fldPanelCanDrawPlain);
INCLUDE_ASM(fldPanelCanDrawFlagged);
INCLUDE_ASM(fldRiskMeterDrawGauge);
INCLUDE_ASM(fldRiskMeterDrawArc);
INCLUDE_ASM(fldRiskMeterDrawStrip);
fldUiObject::~fldUiObject()
{
    if (m_pRefD != nullptr) {
        utlRefCountedRelease(m_pRefD);
    }
    if (m_pRefC != nullptr) {
        utlRefCountedRelease(m_pRefC);
    }
    if (m_pRefB != nullptr) {
        utlRefCountedRelease(m_pRefB);
    }
    if (m_pRefA != nullptr) {
        utlRefCountedRelease(m_pRefA);
    }
    fldPanelReleaseRefs((u32 **)m_unk20);
    if (m_pTarget != nullptr) {
        utlRefCountedRelease(m_pTarget);
    }
}

u32 *fldPanelReleaseRefs(u32 **a1)
{
    if (a1[11])
    {
        utlRefCountedRelease((utlRefCounted2 *)a1[11]);
    }
    if (a1[10])
    {
        utlRefCountedRelease((utlRefCounted2 *)a1[10]);
    }
    if (a1[9])
    {
        utlRefCountedRelease((utlRefCounted2 *)a1[9]);
    }
    if (a1[8])
    {
        utlRefCountedRelease((utlRefCounted2 *)a1[8]);
    }
    if (a1[7])
    {
        utlRefCountedRelease((utlRefCounted2 *)a1[7]);
    }
    if (a1[6])
    {
        utlRefCountedRelease((utlRefCounted2 *)a1[6]);
    }
    if (a1[5])
    {
        utlRefCountedRelease((utlRefCounted2 *)a1[5]);
    }
    if (a1[4])
    {
        utlRefCountedRelease((utlRefCounted2 *)a1[4]);
    }
    if (a1[3])
    {
        utlRefCountedRelease((utlRefCounted2 *)a1[3]);
    }
    if (a1[2])
    {
        utlRefCountedRelease((utlRefCounted2 *)a1[2]);
    }
    if (a1[1])
    {
        utlRefCountedRelease((utlRefCounted2 *)a1[1]);
    }
    if (a1[0])
    {
        return utlRefCountedRelease((utlRefCounted2 *)a1[0]);
    }
    return a1[0];
}

void fldUiObjDelete(fldUiObject *pObj)
{
    pObj->~fldUiObject();
    if (pObj != nullptr)
    {
        ((void (*)(fldUiHandler *, fldUiObject *))pObj->m_pHandler->pEntry->pCallback)(pObj->m_pHandler, pObj);
    }
}

INCLUDE_ASM(fldPanelAssistClear);
#ifdef NON_MATCHING
// 33/65 words differ
void fldPanelAssistSetState(fldPanelAssist *pAssist, u32 state)
{
    if (pAssist->state == state) {
        return;
    }
    fldPanelAssistClear(pAssist);

    utlTaskObjectParam param;
    param.pName = "PanelAssist";
    param.kind = 0;
    param.bEnabled = true;

    utlAllocator *pAllocator = pAssist->pInput;
    gameSelectMenu *pMenu = static_cast<gameSelectMenu *>(pAllocator->Alloc(280, 8));
    utlRefObject *pObj = reinterpret_cast<utlRefObject *>(pMenu);
    if (pMenu != nullptr) {
        new (pMenu) gameSelectMenu(pAllocator);
        if (pObj->isAlive != 0) {
            __atomic_fetch_add(&pObj->selfRefCount, 1, __ATOMIC_SEQ_CST);
        }
    }
    utlRefCounted2 *pOld = pAssist->pPanel;
    pAssist->pPanel = reinterpret_cast<utlRefCounted2 *>(pObj);
    if (pOld != nullptr) {
        utlRefCountedRelease(pOld);
        pObj = reinterpret_cast<utlRefObject *>(pAssist->pPanel);
    }
    utlTaskObjectInit(pObj, &param);
    pAssist->state = state;
    if (state == 12) {
        fldPanelAssistLoadSwitches(pAssist);
    } else if (state == 10) {
        fldPanelAssistBindButtons(pAssist);
    }
}

#else
#ifdef NON_MATCHING
// 33/65 words differ
void fldPanelAssistSetState(fldPanelAssist *pAssist, u32 state)
{
    if (pAssist->state != state)
    {
        fldPanelAssistClear(pAssist);

        utlTaskObjectParam param;
        param.pName = "PanelAssist";
        param.kind = 0;
        param.bEnabled = true;

        utlAllocator *pAllocator = pAssist->pInput;
        gameSelectMenu *pMenu = static_cast<gameSelectMenu *>(pAllocator->Alloc(280, 8));
        utlRefObject *pObj = reinterpret_cast<utlRefObject *>(pMenu);

        if (pMenu != nullptr)
        {
            new (pMenu) gameSelectMenu(pAllocator);
            if (pObj->isAlive)
            {
                __atomic_fetch_add(&pObj->selfRefCount, 1, __ATOMIC_SEQ_CST);
            }
        }
        utlRefCounted2 **ppPanel = &pAssist->pPanel;
        utlRefCounted2 *pOld = *ppPanel;
        *ppPanel = reinterpret_cast<utlRefCounted2 *>(pObj);
        if (pOld != nullptr)
        {
            utlRefCountedRelease(pOld);
            pObj = reinterpret_cast<utlRefObject *>(pAssist->pPanel);
        }
        utlTaskObjectInit(pObj, &param);
        pAssist->state = state;
        if (state == 10)
        {
            fldPanelAssistBindButtons(pAssist);
        }
        else if (state == 12)
        {
            fldPanelAssistLoadSwitches(pAssist);
        }
    }
}

#else
#ifdef NON_MATCHING
// 33/65 words differ
void fldPanelAssistSetState(fldPanelAssist *pAssist, u32 state)
{
    if (pAssist->state == state)
    {
        return;
    }
    fldPanelAssistClear(pAssist);

    utlTaskObjectParam param;
    param.pName = "PanelAssist";
    param.kind = 0;
    param.bEnabled = true;

    utlAllocator *pAllocator = pAssist->pInput;
    gameSelectMenu *pMenu = static_cast<gameSelectMenu *>(pAllocator->Alloc(280, 8));
    utlRefObject *pObj = reinterpret_cast<utlRefObject *>(pMenu);

    if (pMenu != nullptr)
    {
        new (pMenu) gameSelectMenu(pAllocator);
        if (pObj->isAlive)
        {
            __atomic_fetch_add(&pObj->selfRefCount, 1, __ATOMIC_SEQ_CST);
        }
    }
    utlRefCounted2 *pOld = pAssist->pPanel;
    pAssist->pPanel = reinterpret_cast<utlRefCounted2 *>(pObj);
    if (pOld != nullptr)
    {
        utlRefCountedRelease(pOld);
        pObj = reinterpret_cast<utlRefObject *>(pAssist->pPanel);
    }
    utlTaskObjectInit(pObj, &param);
    pAssist->state = state;
    switch (state)
    {
    case 12:
        fldPanelAssistLoadSwitches(pAssist);
        break;
    case 10:
        fldPanelAssistBindButtons(pAssist);
        break;
    }
}

#else
#ifdef NON_MATCHING
// 37/65 words differ
void fldPanelAssistSetState(fldPanelAssist *pAssist, u32 state)
{
    if (pAssist->state == state)
    {
        return;
    }
    fldPanelAssistClear(pAssist);

    utlTaskObjectParam param;
    param.pName = "PanelAssist";
    param.kind = 0;
    param.bEnabled = true;

    utlAllocator *pAllocator = pAssist->pInput;
    gameSelectMenu *pMenu = static_cast<gameSelectMenu *>(pAllocator->Alloc(280, 8));
    utlRefObject *pObj = reinterpret_cast<utlRefObject *>(pMenu);
    utlRefCounted2 *pOld;

    if (pMenu != nullptr)
    {
        new (pMenu) gameSelectMenu(pAllocator);
        if (pObj->isAlive)
        {
            __atomic_fetch_add(&pObj->selfRefCount, 1, __ATOMIC_SEQ_CST);
        }
        pOld = pAssist->pPanel;
        pAssist->pPanel = reinterpret_cast<utlRefCounted2 *>(pObj);
    }
    else
    {
        pOld = pAssist->pPanel;
        pAssist->pPanel = nullptr;
    }
    if (pOld != nullptr)
    {
        utlRefCountedRelease(pOld);
        pObj = reinterpret_cast<utlRefObject *>(pAssist->pPanel);
    }
    utlTaskObjectInit(pObj, &param);
    pAssist->state = state;
    if (state == 12)
    {
        fldPanelAssistLoadSwitches(pAssist);
    }
    else if (state == 10)
    {
        fldPanelAssistBindButtons(pAssist);
    }
}

#else
#ifdef NON_MATCHING
// 33/65 words differ
void fldPanelAssistSetState(fldPanelAssist *pAssist, u32 state)
{
    if (pAssist->state != state)
    {
        utlTaskObjectParam param;
        utlAllocator *pAllocator;
        utlRefObject *pObj;
        utlRefCounted2 *pOld;

        fldPanelAssistClear(pAssist);
        param.pName = "PanelAssist";
        param.kind = 0;
        param.bEnabled = true;
        pAllocator = pAssist->pInput;
        pObj = reinterpret_cast<utlRefObject *>(pAllocator->Alloc(280, 8));
        utlRefCounted2 **ppPanel;
        if (pObj != nullptr)
        {
            new (pObj) gameSelectMenu(pAllocator);
            if (pObj->isAlive)
            {
                __atomic_fetch_add(&pObj->selfRefCount, 1, __ATOMIC_SEQ_CST);
            }
        }
        ppPanel = &pAssist->pPanel;
        pOld = *ppPanel;
        *ppPanel = reinterpret_cast<utlRefCounted2 *>(pObj);
        if (pOld != nullptr)
        {
            utlRefCountedRelease(pOld);
            pObj = reinterpret_cast<utlRefObject *>(pAssist->pPanel);
        }
        utlTaskObjectInit(pObj, &param);
        pAssist->state = state;
        if (state == 12)
        {
            fldPanelAssistLoadSwitches(pAssist);
        }
        else if (state == 10)
        {
            fldPanelAssistBindButtons(pAssist);
        }
    }
}

#else
#ifdef NON_MATCHING
// 37/65 words differ
void fldPanelAssistSetState(fldPanelAssist *pAssist, u32 state)
{
    if (pAssist->state == state) {
        return;
    }
    fldPanelAssistClear(pAssist);
    utlTaskObjectParam param;
    param.pName = "PanelAssist";
    param.kind = 0;
    param.bEnabled = true;
    utlAllocator *pAllocator = pAssist->pInput;
    gameSelectMenu *pMenu = static_cast<gameSelectMenu *>(pAllocator->Alloc(280, 8));
    utlRefCounted2 *pOld;
    if (pMenu != nullptr) {
        new (pMenu) gameSelectMenu(pAllocator);
        utlRefObject *pObj = reinterpret_cast<utlRefObject *>(pMenu);
        if (pObj->isAlive != 0) {
            __atomic_fetch_add(&pObj->selfRefCount, 1, __ATOMIC_SEQ_CST);
        }
        utlRefCounted2 **ppPanel = &pAssist->pPanel;
        pOld = *ppPanel;
        *ppPanel = reinterpret_cast<utlRefCounted2 *>(pMenu);
    } else {
        utlRefCounted2 **ppPanel = &pAssist->pPanel;
        pOld = *ppPanel;
        *ppPanel = nullptr;
    }
    if (pOld != nullptr) {
        utlRefCountedRelease(pOld);
        pMenu = reinterpret_cast<gameSelectMenu *>(pAssist->pPanel);
    }
    utlTaskObjectInit(reinterpret_cast<utlRefObject *>(pMenu), &param);
    pAssist->state = state;
    if (state == 12) {
        fldPanelAssistLoadSwitches(pAssist);
    } else if (state == 10) {
        fldPanelAssistBindButtons(pAssist);
    }
}

#else
#ifdef NON_MATCHING
// 33/65 words differ
void fldPanelAssistSetState(fldPanelAssist *pAssist, u32 state)
{
    if (pAssist->state == state)
    {
        return;
    }
    fldPanelAssistClear(pAssist);

    utlTaskObjectParam param;
    param.pName = "PanelAssist";
    param.kind = 0;
    param.bEnabled = true;

    utlAllocator *pAllocator = pAssist->pInput;
    utlRefObject *pObj = static_cast<utlRefObject *>(pAllocator->Alloc(280, 8));
    utlRefCounted2 *pOld;

    if (pObj)
    {
        new (pObj) gameSelectMenu(pAllocator);
        if (pObj->isAlive)
        {
            __atomic_fetch_add(&pObj->selfRefCount, 1, __ATOMIC_SEQ_CST);
        }
    }
    pOld = pAssist->pPanel;
    pAssist->pPanel = reinterpret_cast<utlRefCounted2 *>(pObj);
    if (pOld)
    {
        utlRefCountedRelease(pOld);
        pObj = reinterpret_cast<utlRefObject *>(pAssist->pPanel);
    }
    utlTaskObjectInit(pObj, &param);
    pAssist->state = state;
    switch (state)
    {
    case 12:
        fldPanelAssistLoadSwitches(pAssist);
        break;
    case 10:
        fldPanelAssistBindButtons(pAssist);
        break;
    }
}

#else
#ifdef NON_MATCHING
// 37/65 words differ
void fldPanelAssistSetState(fldPanelAssist *pAssist, u32 state)
{
    if (pAssist->state == state) {
        return;
    }
    fldPanelAssistClear(pAssist);

    utlTaskObjectParam param;
    param.pName = "PanelAssist";
    param.kind = 0;
    param.bEnabled = true;

    utlAllocator *pAllocator = pAssist->pInput;
    utlRefObject *pObj = static_cast<utlRefObject *>(pAllocator->Alloc(280, 8));
    utlRefCounted2 *pOld;
    if (pObj != nullptr) {
        new (pObj) gameSelectMenu(pAllocator);
        if (pObj->isAlive) {
            __atomic_fetch_add(&pObj->selfRefCount, 1, __ATOMIC_SEQ_CST);
        }
        pOld = pAssist->pPanel;
        pAssist->pPanel = reinterpret_cast<utlRefCounted2 *>(pObj);
    } else {
        pOld = pAssist->pPanel;
        pAssist->pPanel = nullptr;
    }
    if (pOld != nullptr) {
        utlRefCountedRelease(pOld);
        pObj = reinterpret_cast<utlRefObject *>(pAssist->pPanel);
    }
    utlTaskObjectInit(pObj, &param);
    pAssist->state = state;
    if (state == 12) {
        fldPanelAssistLoadSwitches(pAssist);
    } else if (state == 10) {
        fldPanelAssistBindButtons(pAssist);
    }
}
#else
INCLUDE_ASM(fldPanelAssistSetState);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldPanelAssistBindButtons);
INCLUDE_ASM(fldPanelAssistLoadSwitches);
INCLUDE_ASM(fldPanelAssistTaskStart);
INCLUDE_ASM(fldPanelAssistUpdate);
INCLUDE_ASM(fldTaskDestroy);
void fldObjSetFlag(fldObjFlag_t *a0)
{
    if (a0)
    {
        a0->pExtra->flags |= 4;
    }
}

INCLUDE_ASM(fldPanelAssistApplyState);
