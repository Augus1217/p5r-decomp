#include "include_asm.h"
#include "app/field/fldDungeon.h"

INCLUDE_ASM(fldDungeonResultStart); // __int64 fldDungeonResultStart(__int64 a1, __int64 a2, __int64 a3)
INCLUDE_ASM(royalDngResultUpdate); // __int64 royalDngResultUpdate(gfdTask *a1, int a2, long double a3)
INCLUDE_ASM(fldDungeonResultTaskDestroy); // _UNKNOWN **fldDungeonResultTaskDestroy(gfdTask *)
INCLUDE_ASM(fldDungeonResultIsIdle); // __int64 fldDungeonResultIsIdle()
INCLUDE_ASM(itfDungeonResultCheckActive); // __int64 itfDungeonResultCheckActive()
INCLUDE_ASM(fldDungeonResultStartScript); // char *fldDungeonResultStartScript(fldModelInfo *)
INCLUDE_ASM(fldDungeonResultIsActive); // __int64 fldDungeonResultIsActive()
INCLUDE_ASM(fldDungeonResultStop); // __int64 fldDungeonResultStop()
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
INCLUDE_ASM(fldDungeonResultGetTotalPrice); // __int64 fldDungeonResultGetTotalPrice()
void fldDungeonResultSetMvpStub()
{
}
INCLUDE_ASM(fldDungeonResultAddBonus); // void fldDungeonResultAddBonus(int bonusKind, int, int)
INCLUDE_ASM(fldDungeonResultSetExp); // void fldDungeonResultSetExp(int exp)
INCLUDE_ASM(btlResultLvUpSeqRun); // __int64 btlResultLvUpSeqRun(gfdTask *a1)
INCLUDE_ASM(fldFilterFree); // void fldFilterFree(gfdTask *)
INCLUDE_ASM(fldGameDataGet_0); // void *fldGameDataGet_0()
INCLUDE_ASM(fldDungeonResultUpdateCharaAnim); // void fldDungeonResultUpdateCharaAnim(fldDungeonResultMeshWork *)
INCLUDE_ASM(fldDungeonResultUpdateCharaAnimSimple); // void fldDungeonResultUpdateCharaAnimSimple(fldDungeonResultAnimWork *)
INCLUDE_ASM(fldDrawResultPanel); // __int64 fldDrawResultPanel(__int64 a1, fldResultPanelWork *)
INCLUDE_ASM(datTableDrawNameLevelValue); // void datTableDrawNameLevelValue(fldBattleResultWork *, _DWORD *, unsigned int, unsigned int, float, float, long double)
INCLUDE_ASM(fldBattleResultDrawGaugeQuad); // void fldBattleResultDrawGaugeQuad(fldBattleResultWork *, float *, float, float, float, float)
INCLUDE_ASM(fldBattleResultDrawEnemyPanel); // void fldBattleResultDrawEnemyPanel(fldBattleResultWork *, int, fldEnemySpawnPos *, long double, float, long double, float, float)
INCLUDE_ASM(fldCameraMatrixMultiply); // void fldCameraMatrixMultiply(fldCameraMatrix *, resrcCamInfoMatrix *, fldHitResult *)
INCLUDE_ASM(fldCameraMatrixInvert); // void fldCameraMatrixInvert(fldCameraMatrix *, fldHitResult *)
INCLUDE_ASM(utlBattleResultDrawText); // _FRQ *utlBattleResultDrawText(fldBattleResultWork *, utlListHeader *, utlListEntryWork *, float)
INCLUDE_ASM(fldTransitionDrawTexture); // void fldTransitionDrawTexture(__int64, fldTransitionTextureWork *)
INCLUDE_ASM(utlKeyHelpInitTable); // void utlKeyHelpInitTable()
