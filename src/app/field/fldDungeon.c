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

#ifdef NON_MATCHING
// 2/12 words differ
s32 itfDungeonResultCheckActive(void)
{
    return gfdTaskFindByName("dungeon result") != NULL;
}
#else
INCLUDE_ASM(itfDungeonResultCheckActive);
#endif

char *fldDungeonResultStartScript(fldModelInfo *a0)
{
    return (char *)fldDungeonResultStart(0, (u32)a0->dungeonId, (u32)a0->resultId);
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
INCLUDE_ASM(fldDungeonResultSetExp);
INCLUDE_ASM(btlResultLvUpSeqRun);
void fldFilterFree(gfdTask *a0)
{
    gfdMemFree(a0->workData);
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
void fldTransitionDrawTexture(s64 a0, fldTransitionTextureWork *a1)
{
    j_cmpDrawResetStateCurrentPrio(a0);
    gfdTexture *pTexture = (gfdTexture *)a1->pTexture;
    if (pTexture)
    {
        cmpDrawTextureScaled(-1, pTexture, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 0.0f);
    }
}

INCLUDE_ASM(utlKeyHelpInitTable);
