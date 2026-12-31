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


s32 btlEnemyAnalyzeIsActive(void)
{
    return gfdTaskFindByName(btlEnemyAnalyzeTaskName) != nullptr;
}


void btlEnemyAnalyzeSetValue(void **pSlot, void *pValue)
{
    *pSlot = pValue;
}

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


s32 btlEnemyAnalyzeIsShown(void)
{
    return gfdTaskFindByName(btlEnemyAnalyzeTaskName) != nullptr;
}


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
