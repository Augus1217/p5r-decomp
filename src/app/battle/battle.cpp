#include "include_asm.h"
#include "app/battle/battle.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/battle/btlPackage.h"
#include "app/battle/btlScene.h"
#include "app/data/datTable.h"
#include "app/camp/cmpPress.h"
#include "target/core/src/utility/gfdName.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "app/shared/shdPersona.h"
#include "app/battle/btlAction_types.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/battle/gfw/src/core/gfwScene.h"

INCLUDE_ASM(btlStart);
INCLUDE_ASM(_Z12battleUpdateP11gfdTask_tagf);
void *battleRender(gfdTask *id)
{
    ((btl::Package *)id->workData)->Render();
    return nullptr;
}

INCLUDE_ASM(_Z14battleShutdownP11gfdTask_tag);
gfdTask *btlSequenceStart(datEncount *encount)
{
    return btlStart(nullptr, encount);
}

#ifdef NON_MATCHING
// 2/9 words differ
char checkBattle(void)
{
    return gfdTaskFindByName("battle") != nullptr;
}

#else
INCLUDE_ASM(checkBattle);
#endif

#ifdef NON_MATCHING
// 2/7 words differ
s64 btlSequenceShutdown(void)
{
    gfdTaskKill(gfdTaskFindByName("battle"));
    return 0;
}

#else
INCLUDE_ASM(btlSequenceShutdown);
#endif

INCLUDE_ASM(btlFindTask);
INCLUDE_ASM(btlInitRead);
INCLUDE_ASM(_Z17btlInitReadUpdateP11gfdTask_tagf);
INCLUDE_ASM(_Z19btlInitReadShutdownP11gfdTask_tag);
#ifdef NON_MATCHING
// 8/14 words differ
gfdTask *btlSetTaskFlag(u64 bEnable)
{
    gfdTask *pTask = gfdTaskFindByName("battle");
    if (pTask == nullptr)
    {
        return nullptr;
    }
    return (gfdTask *)btlStageEntryListUpdate((btlStageEntryList *)pTask->workData, bEnable & 1);
}
#else
INCLUDE_ASM(btlSetTaskFlag);
#endif

void btlSetEncountStart(gfdTask *task)
{
    *(u16 *)&task->workData->taskFlags |= 2;
}

s32 btlIsEncountSynced(gfdTask *pTask)
{
    return (*(u16 *)&pTask->workData->taskFlags >> 2) & 1;
}

INCLUDE_ASM(btlSetEncountFadeIn);
s32 btlIsEncountFadeInDone(gfdTask *pTask)
{
    return (*(u16 *)&pTask->workData->taskFlags >> 4) & 1;
}

s32 btlIsFieldResourceReleasable(gfdTask *pTask)
{
    return (*(u16 *)&pTask->workData->taskFlags >> 7) & 1;
}

INCLUDE_ASM(btlSetFieldHold);
INCLUDE_ASM(btlIsFieldBattleFlag);
#ifdef NON_MATCHING
// 2/23 words differ
void btlCreateEventWipeTexture(void)
{
    u32 width = j_gfdDeviceGetWidthA();
    gBtlEventEncountTexture = gfdTextureCreateBlank(width, j_gfdDeviceGetHeight(), 4, 16);
    gfdNameSet(&gBtlEventEncountTexture->name, "btl_e_wipe.dds");
    gfdRenderCaptureEx(68, gBtlEventEncountTexture, 0);
}
#else
INCLUDE_ASM(btlCreateEventWipeTexture);
#endif

void btlEndEventEncountSteup(void)
{
    if (gBtlEventEncountTexture != nullptr)
    {
        gfdTextureReleaseInside((gfdName *)gBtlEventEncountTexture);
        gBtlEventEncountTexture = nullptr;
    }
}

INCLUDE_ASM(btlGetEventEncountTexture);
s32 btlGetEnemyModelIndex(s32 unitId)
{
    return (u16)datTableGetModelIndex(unitId);
}

INCLUDE_ASM(btlGetEnemyModelIndexForRes);
#ifdef NON_MATCHING
// 2/76 words differ
void btlRestoreBattleCamera(void)
{
    gfdTask *pTask = gfdTaskFindByName("battle");
    if (pTask != nullptr)
    {
        btl::Package *pPackage = (btl::Package *)pTask->workData;
        gfw::SmartPointer<gfw::Scene> spScene(pPackage->m_spScene);
        btlSceneRestoreCamera((btlCameraRestore *)spScene.m_p);
    }
}
#else
INCLUDE_ASM(btlRestoreBattleCamera);
#endif

void btlClearUnitWork(s32 *pWork)
{
    gfdDevMemSetZero(pWork, 48);
}

INCLUDE_ASM(btlUpdateEnemyAnim);
INCLUDE_ASM(btlGetSaveData);
u8 *btlSaveDataExport(u32 version, s16 flags, void *pDst)
{
    u32 words[16];
    gfdDevMemCopy(pDst, btlSaveData, 64);
    if (version <= 45)
    {
        gfdDevMemCopy(words, pDst, 64);
        for (s32 i = 0; i < 16; i++)
        {
            words[i] = __builtin_bswap32(words[i]);
        }
        gfdDevMemCopy(pDst, words, 64);
    }
    return (u8 *)pDst + 64;
}

INCLUDE_ASM(btlSaveDataImport);
