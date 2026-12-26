#include "include_asm.h"
#include "app/test/tohyama/panel/scnStartPnl.h"
#include "app/shared/shdPersona.h"
#include "app/field/fldMapSwap.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/calendar/calendar.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(sceneStartPanelProc);
void sceneStartPanelDell(gfdTask *id)
{
    gfdMemFree(id->workData);
    sTask = NULL;
}

gfdTask *startSceneStartPanel2(void)
{
    _scene_start_panel_type *pWork = (_scene_start_panel_type *)gfdMemCalloc(260, 1);
    gfdTask *pTask = NULL;
    if (pWork != NULL)
    {
        pWork->mode = 0;
        pWork->exit = 0;
        pTask = gfdTaskStartCore(NULL, "sceneStartPanel", 0, 0, 0, 0, sceneStartPanelProc, 0, sceneStartPanelDell, pWork, 0);
        sTask = pTask;
        pWork->type = 1;
    }
    return pTask;
}


#ifdef NON_MATCHING
// 5/8 words differ
s32 syncSceneStartPanel(void)
{
    if (sTask != NULL)
    {
        return -1;
    }
    return scnStartPnlResult;
}

#else
#ifdef NON_MATCHING
// 5/8 words differ
s32 syncSceneStartPanel(void)
{
    if (sTask != NULL)
    {
        return -1;
    }
    return scnStartPnlResult;
}
#else
INCLUDE_ASM(syncSceneStartPanel);
#endif

#endif

#ifdef NON_MATCHING
// 169/178 words differ
void todoSelectHoukago(_scene_start_panel_type *work)
{
    s32 slot = 0;
    s32 left = 4;
    s32 fcl;
    s32 i;
    if (!(cldGetYasumi(cldGetCalDay()) & 1))
    {
        s32 quest = 0;
        for (i = 0; i < 22; i++)
        {
            if (datGetFlag(0x100007C0 + i))
            {
                work->quest.quest[quest] = i;
                work->quest.questNum++;
                work->result[slot] = i + 50;
                if (--left < 0)
                {
                    return;
                }
                slot++;
                quest++;
            }
        }
    }
    if (!datGetFlag(0x200000C8))
    {
        work->ninchi = 1;
        work->result[slot] = 6;
        if (--left < 0)
        {
            return;
        }
        slot++;
    }
    work->gotoHome = 1;
    work->result[slot] = 1;
    if (--left < 0)
    {
        return;
    }
    slot++;
    fcl = 0;
    if (datGetFlag(0x100007B0 + 0))
    {
        work->selectFcl.fcl[fcl] = 0;
        work->selectFcl.fclNum++;
        work->result[slot] = 30;
        if (--left < 0)
        {
            return;
        }
        slot++;
        fcl++;
    }
    if (datGetFlag(0x100007B0 + 1))
    {
        work->selectFcl.fcl[fcl] = 1;
        work->selectFcl.fclNum++;
        work->result[slot] = 31;
        if (--left < 0)
        {
            return;
        }
        slot++;
        fcl++;
    }
    if (datGetFlag(0x100007B0 + 2))
    {
        work->selectFcl.fcl[fcl] = 2;
        work->selectFcl.fclNum++;
        work->result[slot] = 32;
        if (--left < 0)
        {
            return;
        }
        slot++;
        fcl++;
    }
    if (datGetFlag(0x100007B0 + 3))
    {
        work->selectFcl.fcl[fcl] = 3;
        work->selectFcl.fclNum++;
        work->result[slot] = 33;
        if (--left < 0)
        {
            return;
        }
        slot++;
        fcl++;
    }
    if (datGetFlag(0x100007B0 + 4))
    {
        work->selectFcl.fcl[fcl] = 4;
        work->selectFcl.fclNum++;
        work->result[slot] = 34;
        if (--left < 0)
        {
            return;
        }
        slot++;
        fcl++;
    }
    if (datGetFlag(0x100007B0 + 5))
    {
        work->selectFcl.fcl[fcl] = 5;
        work->selectFcl.fclNum++;
        work->result[slot] = 35;
    }
}

#else
INCLUDE_ASM(todoSelectHoukago);
#endif

INCLUDE_ASM(sceneStartPanelDispCB);
void cmmSuddenDeathUpdateEveryDay()
{
}

void setFlagSuddenDeath(s32 arg)
{
}

void cmmSuddenDeathResetFlag()
{
}

void cmmSuddenDeathIncCount()
{
}

void cmmDecSuddenDeathCount()
{
}

void cmmDec2SuddenDeathCount(s32 s64, s32)
{
}

s32 chkSnsMenu()
{
    return -1;
}

void cmmSetSuddenDeathCount(s32 s64, s32)
{
}

bool cmmChkSuddenDeathDoubt()
{
    return false;
}

bool cmmChkSuddenDeath()
{
    return false;
}

void scrLifesimSetImageNop(s32 s64, s32)
{
}

void scrLifesimShowBustupNop(s32 s64, s32, s32, s32, s32)
{
}

void scrLifesimHideBustupNop()
{
}

void scrLifesimMouseAnimEnableNop(s32 s64, bool)
{
}

s64 itfStartTutorialLoad(gfdTask *pParent)
{
    itfMesManagerLoadWork *pWork = (itfMesManagerLoadWork *)gfdMemCalloc(1, 16);
    gfdTask *pTask = NULL;
    if (pWork != NULL)
    {
        pTask = gfdTaskStartCore(pParent, "TUTORIAL LOAD_DATA", 0, 0, 0, 0, itfMesManagerLoadTable, 0, fldTaskWorkFree, pWork, 0);
        pWork->loadState = 0;
    }
    return (s64)pTask;
}


INCLUDE_ASM(itfMesManagerLoadTable);
INCLUDE_ASM(fldTaskWorkFree);
