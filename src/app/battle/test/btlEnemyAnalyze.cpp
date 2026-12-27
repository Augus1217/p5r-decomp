#include "include_asm.h"
#include "app/battle/test/btlEnemyAnalyze.h"
#include "app/camp/cmpDrawEffect.h"
#include "app/camp/cmpDrawHelp.h"
#include "app/camp/cmpDraw.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "app/data/datUnit.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/kernel/fldInput_2.h"
#include "app/utility/utlTableInfo.h"

INCLUDE_ASM(btlEnemyAnalyzeCreate);
INCLUDE_ASM(btlEnemyAnalyzeUpdate);
INCLUDE_ASM(btlEnemyAnalyzeDestroy);
#ifdef NON_MATCHING
// 2/13 words differ
s32 btlEnemyAnalyzeRequestAuto(void)
{
    gfdTask *pTask = gfdTaskFindByName("BTL_ENEMY_ANALYZE");
    if (pTask)
    {
        gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(pTask->workData);
        u16 *pFlags = reinterpret_cast<u16 *>(&pWorkData->flags);
        *pFlags |= 1;
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
s32 btlEnemyAnalyzeRequestAuto(void)
{
    gfdTask *pTask = gfdTaskFindByName("BTL_ENEMY_ANALYZE");
    if (pTask)
    {
        u16 *pFlags = reinterpret_cast<u16 *>(&pTask->workData->flags);
        *pFlags |= 1;
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
s32 btlEnemyAnalyzeRequestAuto(void)
{
    gfdTask *pTask = gfdTaskFindByName("BTL_ENEMY_ANALYZE");
    if (pTask)
    {
        gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(pTask->workData);
        u16 *pFlags = reinterpret_cast<u16 *>(&pWorkData->flags);
        *pFlags |= 1;
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
s32 btlEnemyAnalyzeRequestAuto(void)
{
    gfdTask *pTask = gfdTaskFindByName("BTL_ENEMY_ANALYZE");

    if (pTask != nullptr)
    {
        u16 *pRequest = static_cast<u16 *>(pTask->workData);
        *pRequest |= 1;
    }
    return 1;
}

#else
s32 btlEnemyAnalyzeRequestAuto(void)
{
    gfdTask *pTask;

    pTask = gfdTaskFindByName(btlEnemyAnalyzeTaskName);
    if (pTask != nullptr)
    {
        *static_cast<u16 *>(pTask->workData) |= 1;
    }
    return 1;
}

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 2/13 words differ
char btlEnemyAnalyzeClose(gfdTask *a_taskID)
{
    gfdTask *pTask = gfdTaskFindByName("BTL_ENEMY_ANALYZE");
    if (pTask)
    {
        gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(pTask->workData);
        u16 *pFlags = reinterpret_cast<u16 *>(&pWorkData->flags);
        *pFlags |= 2;
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
char btlEnemyAnalyzeClose(gfdTask *a_taskID)
{
    gfdTask *pTask = gfdTaskFindByName("BTL_ENEMY_ANALYZE");
    if (pTask)
    {
        u16 *pFlags = reinterpret_cast<u16 *>(&pTask->workData->flags);
        *pFlags |= 2;
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
char btlEnemyAnalyzeClose(gfdTask *a_taskID)
{
    gfdTask *pTask = gfdTaskFindByName("BTL_ENEMY_ANALYZE");
    if (pTask)
    {
        gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(pTask->workData);
        u16 *pFlags = reinterpret_cast<u16 *>(&pWorkData->flags);
        *pFlags |= 2;
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
char btlEnemyAnalyzeClose(gfdTask *pTask)
{
    gfdTask *pAnalyzeTask = gfdTaskFindByName("BTL_ENEMY_ANALYZE");

    if (pAnalyzeTask != nullptr)
    {
        u16 *pRequest = static_cast<u16 *>(pAnalyzeTask->workData);
        *pRequest |= 2;
    }
    return 1;
}

#else
char btlEnemyAnalyzeClose(gfdTask *pTask)
{
    gfdTask *pAnalyzeTask;

    pAnalyzeTask = gfdTaskFindByName(btlEnemyAnalyzeTaskName);
    if (pAnalyzeTask != nullptr)
    {
        *static_cast<u16 *>(pAnalyzeTask->workData) |= 2;
    }
    return 1;
}

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 5/12 words differ
s32 btlPersonaStatusDestroy(gfdTask *taskID)
{
    gfdTask *pTask = gfdTaskFindByName("BTL_ENEMY_ANALYZE");
    if (pTask)
    {
        gfdTaskKill(pTask);
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
s32 btlPersonaStatusDestroy(gfdTask *pTask)
{
    gfdTask *pAnalyzeTask = gfdTaskFindByName("BTL_ENEMY_ANALYZE");

    if (pAnalyzeTask != nullptr)
    {
        gfdTaskKill(pAnalyzeTask);
    }
    return 1;
}

#else
s32 btlPersonaStatusDestroy(gfdTask *pTask)
{
    gfdTask *pAnalyzeTask;

    pAnalyzeTask = gfdTaskFindByName(btlEnemyAnalyzeTaskName);
    if (pAnalyzeTask != nullptr)
    {
        gfdTaskKill(pAnalyzeTask);
    }
    return 1;
}

#endif

#endif

#ifdef NON_MATCHING
// 2/15 words differ
char btlEnemyAnalyzeIsExitOK(gfdTask *a_taskID)
{
    gfdTask *pTask = gfdTaskFindByName("BTL_ENEMY_ANALYZE");
    if (pTask)
    {
        gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(pTask->workData);
        u16 *pFlags = reinterpret_cast<u16 *>(&pWorkData->flags);
        return pFlags[1] == 4;
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
char btlEnemyAnalyzeIsExitOK(gfdTask *a_taskID)
{
    gfdTask *pTask = gfdTaskFindByName("BTL_ENEMY_ANALYZE");
    if (pTask)
    {
        u16 *pFlags = reinterpret_cast<u16 *>(&pTask->workData->flags);
        return pFlags[1] == 4;
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
char btlEnemyAnalyzeIsExitOK(gfdTask *a_taskID)
{
    gfdTask *pTask = gfdTaskFindByName("BTL_ENEMY_ANALYZE");
    if (pTask)
    {
        gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(pTask->workData);
        u16 *pFlags = reinterpret_cast<u16 *>(&pWorkData->flags);
        return pFlags[1] == 4;
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
char btlEnemyAnalyzeIsExitOK(gfdTask *pTask)
{
    gfdTask *pAnalyzeTask = gfdTaskFindByName("BTL_ENEMY_ANALYZE");

    if (pAnalyzeTask == nullptr)
    {
        return 1;
    }
    return static_cast<u16 *>(pAnalyzeTask->workData)[1] == 4;
}

#else
char btlEnemyAnalyzeIsExitOK(gfdTask *pTask)
{
    gfdTask *pAnalyzeTask;

    pAnalyzeTask = gfdTaskFindByName(btlEnemyAnalyzeTaskName);
    if (pAnalyzeTask == nullptr)
    {
        return 1;
    }
    return static_cast<u16 *>(pAnalyzeTask->workData)[1] == 4;
}

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 2/9 words differ
s32 btlEnemyAnalyzeIsActive(void)
{
    return gfdTaskFindByName("BTL_ENEMY_ANALYZE") != nullptr;
}

#else
#ifdef NON_MATCHING
// 2/9 words differ
s32 btlEnemyAnalyzeIsActive(void)
{
    return gfdTaskFindByName("BTL_ENEMY_ANALYZE") != nullptr;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
s32 btlEnemyAnalyzeIsActive(void)
{
    return gfdTaskFindByName("BTL_ENEMY_ANALYZE") != nullptr;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
s32 btlEnemyAnalyzeIsActive(void)
{
    return gfdTaskFindByName("BTL_ENEMY_ANALYZE") != nullptr;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
s32 btlEnemyAnalyzeIsActive(void)
{
    return gfdTaskFindByName("BTL_ENEMY_ANALYZE") != nullptr;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
s32 btlEnemyAnalyzeIsActive(void)
{
    return gfdTaskFindByName("BTL_ENEMY_ANALYZE") != nullptr;
}

#else
s32 btlEnemyAnalyzeIsActive(void)
{
    return gfdTaskFindByName(btlEnemyAnalyzeTaskName) != nullptr;
}

#endif

#endif

#endif

#endif

#endif

#endif

void btlEnemyAnalyzeSetValue(void **pSlot, void *pValue)
{
    *pSlot = pValue;
}

#ifdef NON_MATCHING
// 2/12 words differ
gfdTask *btlEnemyAnalyzeGetUnitByIndex(void)
{
    gfdTask *pTask = gfdTaskFindByName("BTL_ENEMY_ANALYZE");
    if (pTask)
    {
        gfdTask_tag_48_t *pWork = static_cast<gfdTask_tag_48_t *>(pTask->workData);
        s32 index = reinterpret_cast<s32 *>(&pWork->flags)[1];
        return reinterpret_cast<gfdTask *>((&pWork->pRes)[index]);
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
gfdTask *btlEnemyAnalyzeGetUnitByIndex(void)
{
    gfdTask *pTask = gfdTaskFindByName("BTL_ENEMY_ANALYZE");
    if (pTask)
    {
        gfdTask_tag_48_t *pWork = pTask->workData;
        s32 index = reinterpret_cast<s32 *>(&pWork->flags)[1];
        return reinterpret_cast<gfdTask *>((&pWork->pRes)[index]);
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
gfdTask *btlEnemyAnalyzeGetUnitByIndex(void)
{
    gfdTask *pTask = gfdTaskFindByName("BTL_ENEMY_ANALYZE");
    if (pTask)
    {
        gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(pTask->workData);
        s32 index = reinterpret_cast<s32 *>(&pWorkData->flags)[1];
        return reinterpret_cast<gfdTask *>((&pWorkData->pRes)[index]);
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
gfdTask *btlEnemyAnalyzeGetUnitByIndex(void)
{
    gfdTask *pTask = gfdTaskFindByName("BTL_ENEMY_ANALYZE");

    if (pTask != nullptr)
    {
        gfdTask_tag_48_t *pWork = static_cast<gfdTask_tag_48_t *>(pTask->workData);
        s32 index = static_cast<s32 *>(pTask->workData)[1];
        return reinterpret_cast<gfdTask **>(&pWork->pRes)[index];
    }
    return pTask;
}

#else
gfdTask *btlEnemyAnalyzeGetUnitByIndex(void)
{
    gfdTask *pTask;
    gfdTask_tag_48_t *pWork;
    s32 index;

    pTask = gfdTaskFindByName(btlEnemyAnalyzeTaskName);
    if (pTask != nullptr)
    {
        pWork = static_cast<gfdTask_tag_48_t *>(pTask->workData);
        index = static_cast<s32 *>(pTask->workData)[1];
        return reinterpret_cast<gfdTask **>(&pWork->pRes)[index];
    }
    return pTask;
}

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 2/10 words differ
gfdTask *btlEnemyAnalyzeGetStatusPanel(void)
{
    gfdTask *pTask = gfdTaskFindByName("BTL_ENEMY_ANALYZE");
    if (pTask)
    {
        gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(pTask->workData);
        return reinterpret_cast<gfdTask *>(pWorkData->pEffect);
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/10 words differ
gfdTask *btlEnemyAnalyzeGetStatusPanel(void)
{
    gfdTask *pTask = gfdTaskFindByName("BTL_ENEMY_ANALYZE");
    if (pTask != nullptr)
    {
        return reinterpret_cast<gfdTask *>(pTask->workData->pEffect);
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/10 words differ
gfdTask *btlEnemyAnalyzeGetStatusPanel(void)
{
    gfdTask *pTask = gfdTaskFindByName("BTL_ENEMY_ANALYZE");
    if (pTask)
    {
        return reinterpret_cast<gfdTask *>(pTask->workData->pEffect);
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
gfdTask *btlEnemyAnalyzeGetStatusPanel(void)
{
    gfdTask *pTask = gfdTaskFindByName("BTL_ENEMY_ANALYZE");
    if (pTask)
    {
        return reinterpret_cast<gfdTask *>(pTask->workData->pEffect);
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
gfdTask *btlEnemyAnalyzeGetStatusPanel(void)
{
    gfdTask *pTask = gfdTaskFindByName("BTL_ENEMY_ANALYZE");
    if (pTask)
    {
        gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(pTask->workData);
        return reinterpret_cast<gfdTask *>(pWorkData->pEffect);
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
gfdTask *btlEnemyAnalyzeGetStatusPanel(void)
{
    gfdTask *pTask = gfdTaskFindByName("BTL_ENEMY_ANALYZE");

    if (pTask != nullptr)
    {
        gfdTask_tag_48_t *pWork = static_cast<gfdTask_tag_48_t *>(pTask->workData);
        return reinterpret_cast<gfdTask *>(pWork->pEffect);
    }
    return pTask;
}

#else
gfdTask *btlEnemyAnalyzeGetStatusPanel(void)
{
    gfdTask *pTask;

    pTask = gfdTaskFindByName(btlEnemyAnalyzeTaskName);
    if (pTask != nullptr)
    {
        return reinterpret_cast<gfdTask *>(static_cast<gfdTask_tag_48_t *>(pTask->workData)->pEffect);
    }
    return pTask;
}

#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 2/9 words differ
s32 btlEnemyAnalyzeIsShown(void)
{
    return gfdTaskFindByName("BTL_ENEMY_ANALYZE") != nullptr;
}

#else
#ifdef NON_MATCHING
// 2/9 words differ
s32 btlEnemyAnalyzeIsShown(void)
{
    return gfdTaskFindByName("BTL_ENEMY_ANALYZE") != nullptr;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
s32 btlEnemyAnalyzeIsShown(void)
{
    return gfdTaskFindByName("BTL_ENEMY_ANALYZE") != nullptr;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
s32 btlEnemyAnalyzeIsShown(void)
{
    return gfdTaskFindByName("BTL_ENEMY_ANALYZE") != nullptr;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
s32 btlEnemyAnalyzeIsShown(void)
{
    return gfdTaskFindByName("BTL_ENEMY_ANALYZE") != nullptr;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
s32 btlEnemyAnalyzeIsShown(void)
{
    return gfdTaskFindByName("BTL_ENEMY_ANALYZE") != nullptr;
}

#else
s32 btlEnemyAnalyzeIsShown(void)
{
    return gfdTaskFindByName(btlEnemyAnalyzeTaskName) != nullptr;
}

#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(btlEnemyAnalyzeSetupInfo);
void btlEnemyAnalyzeSetupSkills(btlEnemyAnalyzeSkills *pSkills, btlEnemyAnalyzeUnits *pUnits, u32 index)
{
    gfdDevMemSet(pSkills, 0, 0x238);
    if (static_cast<s32>(index) < 0 || static_cast<u32>(pUnits->count) <= index)
    {
        return;
    }
    datUnit *pUnit = pUnits->pUnits[index];
    u32 count = 0;
    s16 skillId;

    skillId = datGetSkillList(pUnit)->skillHead;
    if (skillId != 0)
    {
        pSkills->entries[count].skillId = skillId;
        for (s32 i = 0; i < 8; i++)
        {
            pSkills->entries[count].unk4[i] = 0;
        }
        count++;
    }
    skillId = datGetSkillList(pUnit)->skillTail;
    if (skillId != 0)
    {
        pSkills->entries[count].skillId = skillId;
        for (s32 i = 0; i < 8; i++)
        {
            pSkills->entries[count].unk4[i] = 0;
        }
        count++;
    }
    skillId = datGetSkillList(pUnit)->skillSpec;
    if (skillId != 0)
    {
        pSkills->entries[count].skillId = skillId;
        for (s32 i = 0; i < 8; i++)
        {
            pSkills->entries[count].unk4[i] = 0;
        }
        count++;
    }
    skillId = datGetSkillList(pUnit)->skillPassive;
    if (skillId != 0)
    {
        pSkills->entries[count].skillId = skillId;
        for (s32 i = 0; i < 8; i++)
        {
            pSkills->entries[count].unk4[i] = 0;
        }
        count++;
    }
    skillId = datGetSkillList(pUnit)->skillActive;
    if (skillId != 0)
    {
        pSkills->entries[count].skillId = skillId;
        for (s32 i = 0; i < 8; i++)
        {
            pSkills->entries[count].unk4[i] = 0;
        }
        count++;
    }
    skillId = datGetSkillList(pUnit)->skillSub;
    if (skillId != 0)
    {
        pSkills->entries[count].skillId = skillId;
        for (s32 i = 0; i < 8; i++)
        {
            pSkills->entries[count].unk4[i] = 0;
        }
        count++;
    }
    skillId = datGetSkillList(pUnit)->skillUlt;
    if (skillId != 0)
    {
        pSkills->entries[count].skillId = skillId;
        for (s32 i = 0; i < 8; i++)
        {
            pSkills->entries[count].unk4[i] = 0;
        }
        count++;
    }
    skillId = datGetSkillList(pUnit)->skillLearn;
    if (skillId != 0)
    {
        pSkills->entries[count].skillId = skillId;
        for (s32 i = 0; i < 8; i++)
        {
            pSkills->entries[count].unk4[i] = 0;
        }
        count++;
    }
    pSkills->count = count;
}

INCLUDE_ASM(btlEnemyAnalyzeSetupFlags);
void btlEnemyAnalyzeDrawBack(s64 a0, btlEnemyAnalyzeDrawWork *pWork)
{
    gfdTexture *pTexture;

    j_cmpDrawResetStateCurrentPrio();
    if (pWork->flags & 4)
    {
        pTexture = pWork->pBackTexture;
        if (pTexture)
        {
            cmpDrawTextureFillBlend(-1, pTexture, 0.0f, 0.0f, 0.0f, 1280.0f, 720.0f, 1.0f, 1.0f, 0.0f);
        }
    }
}

s64 btlEnemyAnalyzeDrawOverlay(s64 drawCtx)
{
    j_cmpDrawResetStateCurrentPrio();
    return cmpKeyHelpUpdate(0);
}

inline void btlRefSet::operator delete(void *p)
{
    utlAllocator *pAllocator = static_cast<btlRefSet *>(p)->m_pAllocator;
    pAllocator->Free(p);
}

btlRefSet::~btlRefSet()
{
    if (m_pRefD != nullptr)
    {
        utlRefCountedRelease(m_pRefD);
    }
    if (m_pRefC != nullptr)
    {
        utlRefCountedRelease(m_pRefC);
    }
    if (m_pRefB != nullptr)
    {
        utlRefCountedRelease(m_pRefB);
    }
    if (m_pRefA != nullptr)
    {
        utlRefCountedRelease(m_pRefA);
    }
}

// D0 is emitted with the D1 definition above
