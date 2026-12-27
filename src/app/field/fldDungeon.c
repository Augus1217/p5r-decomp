#include "include_asm.h"
#include "app/field/fldDungeon.h"
#include "app/calendar/cldScene.h"
#include "app/camp/cmpDraw.h"
#include "app/camp/cmpDrawEffect.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(fldDungeonResultStart);
INCLUDE_ASM(royalDngResultUpdate);
INCLUDE_ASM(fldDungeonResultTaskDestroy);
s32 fldDungeonResultIsIdle(void)
{
    return fldDungeonResultTask == NULL;
}

s32 itfDungeonResultCheckActive(void)
{
    return gfdTaskFindByName("dungeon result") != NULL;
}

char *fldDungeonResultStartScript(fldModelInfo *pInfo)
{
    return (char *)fldDungeonResultStart(0, (u32)pInfo->dungeonId, (u32)pInfo->resultId);
}

s64 fldDungeonResultIsActive(void)
{
    return fldDungeonResultTask != NULL;
}

INCLUDE_ASM(fldDungeonResultStop);

void fldDungeonResultSetMes()
{
}

void fldDungeonResultClearMes()
{
}

void fldDungeonResultSetVar()
{
}

void fldDungeonResultClearVar()
{
}

void fldDungeonResultSetDungeonNo()
{
}

INCLUDE_ASM(fldDungeonResultGetTotalPrice);

void fldDungeonResultSetMvpStub()
{
}

INCLUDE_ASM(fldDungeonResultAddBonus);
void fldDungeonResultSetExp(s32 exp)
{
    if (fldDungeonResultTask != NULL)
    {
        fldResultPanelWork *pWork = (fldResultPanelWork *)((gfdTask *)fldDungeonResultTask)->workData;
        pWork->lastNum = exp;
    }
}

INCLUDE_ASM(btlResultLvUpSeqRun);
void fldFilterFree(gfdTask *pTask)
{
    gfdMemFree(pTask->workData);
}

INCLUDE_ASM(fldGameDataGet_0);
INCLUDE_ASM(fldDungeonResultUpdateCharaAnim);
INCLUDE_ASM(fldDungeonResultUpdateCharaAnimSimple);
INCLUDE_ASM(fldDrawResultPanel);
INCLUDE_ASM(datTableDrawNameLevelValue);
INCLUDE_ASM(fldBattleResultDrawGaugeQuad);
INCLUDE_ASM(fldBattleResultDrawEnemyPanel);
INCLUDE_ASM(fldCameraMatrixMultiply);
INCLUDE_ASM(fldCameraMatrixInvert);
INCLUDE_ASM(utlBattleResultDrawText);
void fldTransitionDrawTexture(s64 prio, fldTransitionTextureWork *pWork)
{
    j_cmpDrawResetStateCurrentPrio();
    gfdTexture *pTexture = (gfdTexture *)pWork->pTexture;
    if (pTexture)
    {
        cmpDrawTextureScaled(-1, pTexture, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 0.0f);
    }
}

INCLUDE_ASM(utlKeyHelpInitTable);
