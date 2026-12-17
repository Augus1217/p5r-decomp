#include "include_asm.h"
#include "app/field/fldSave.h"

INCLUDE_ASM(appResrcBgEnvLineDataCreate); // gfdMemAllocCore_ret_t *appResrcBgEnvLineDataCreate(_DWORD *a1, int a2)
INCLUDE_ASM(fldSndEnvListGetCount); // unsigned int *fldSndEnvListGetCount(unsigned int *result)
INCLUDE_ASM(fldSndEnvListGetItem); // sub_CACF00_ret_t *fldSndEnvListGetItem(__int64 a1, __int64 a2)
INCLUDE_ASM(gameTableFindByKey); // unsigned int *gameTableFindByKey(unsigned int *table, int key)
INCLUDE_ASM(gameTableFindRecord); // unsigned int *gameTableFindRecord(unsigned int *table, int key)
INCLUDE_ASM(gameRefGetTarget); // unsigned int *gameRefGetTarget(unsigned int *ref)
INCLUDE_ASM(gameArrayGetElement); // resrcSoundEnvParam *gameArrayGetElement(__int64 base, __int64 index)
INCLUDE_ASM(gameTableFindEntry); // unsigned int *gameTableFindEntry(unsigned int *table, int key)
INCLUDE_ASM(fldLocalCheckEnvSoundMask); // __int64 fldLocalCheckEnvSoundMask(__int64 a1)
INCLUDE_ASM(resrcSoundBgEnvCheckFlag); // bool resrcSoundBgEnvCheckFlag(int *pFlags)
INCLUDE_ASM(gameCondCheckMask); // bool gameCondCheckMask(int *cond)
INCLUDE_ASM(gameCondCheckMaskAlt); // bool gameCondCheckMaskAlt(int *cond)
INCLUDE_ASM(fldClearDataCheckStart); // __int64 fldClearDataCheckStart()
INCLUDE_ASM(fldSaveMessageTaskUpdate); // __int64 fldSaveMessageTaskUpdate(gfdTask *a1)
INCLUDE_ASM(fldSaveMessageTaskDestroy); // __int64 fldSaveMessageTaskDestroy(gfdTask *)
INCLUDE_ASM(fldClearDataCheckFinish); // __int64 fldClearDataCheckFinish(fldClearDataCheck *)
INCLUDE_ASM(fldClearDataCheckIsReady); // __int64 fldClearDataCheckIsReady(fldClearDataCheckQuery *)
INCLUDE_ASM(fldSwitchKeysSetup); // void fldSwitchKeysSetup(fldSelectHolder *)
INCLUDE_ASM(fldFictionSelectCreate); // unsigned int *fldFictionSelectCreate(fldSelectHolder *)
INCLUDE_ASM(fldTitleFictionTaskUpdate); // __int64 fldTitleFictionTaskUpdate(gfdTask *a1, long double a2)
INCLUDE_ASM(fldEventSpriteTaskDestroy); // __int64 fldEventSpriteTaskDestroy(gfdTask *)
INCLUDE_ASM(fclScript_CALL_FICTION_DRAW); // __int64 fclScript_CALL_FICTION_DRAW()
INCLUDE_ASM(fldHudDraw); // void fldHudDraw(__int64, fldHud *)
INCLUDE_ASM(fldSparkInit); // void fldSparkInit(fldSpark *)
INCLUDE_ASM(fldBurstInit); // void fldBurstInit(fldBurst *, __int16)
INCLUDE_ASM(fldEffectUpdate_2); // __int64 fldEffectUpdate_2(fldEffectColorWork *)
INCLUDE_ASM(fldRotSpriteDraw); // void fldRotSpriteDraw(fldRotSpriteDrawParam *, __int64)
INCLUDE_ASM(fldIconDraw); // void fldIconDraw(fldIcon *, __int64, __n128, float)
INCLUDE_ASM(_ZN11fldGameModeD1Ev); // unsigned int *fldGameMode::~fldGameMode(fldGameMode *)
INCLUDE_ASM(_ZN11fldGameModeD0Ev); // __int64 fldGameMode::~fldGameMode(fldGameMode *)
INCLUDE_ASM(fldSaveDataCheckNone); // __int64 fldSaveDataCheckNone()
INCLUDE_ASM(fldSaveMessageReset); // __int64 fldSaveMessageReset()
s64 fldSaveMessageIsReady()
{
    return 1;
}
s64 campAlwaysTrue()
{
    return 1;
}
s64 campMenuAlwaysTrue()
{
    return 1;
}
INCLUDE_ASM(campNop); // void campNop()
INCLUDE_ASM(gameNewGameSetup); // __int64 gameNewGameSetup()
INCLUDE_ASM(cmpCampStateCommit); // __int64 cmpCampStateCommit()
INCLUDE_ASM(cmpNewGamePreserveState); // __int64 cmpNewGamePreserveState()
INCLUDE_ASM(datClearInheritData); // __int64 datClearInheritData()
INCLUDE_ASM(campGetLoadStatus); // __int64 campGetLoadStatus()
INCLUDE_ASM(cldGetGameLoadFlag); // __int64 cldGetGameLoadFlag()
INCLUDE_ASM(cldSetGameLoadFlag); // void cldSetGameLoadFlag(__int64)
INCLUDE_ASM(gameDataLoadSetup); // void gameDataLoadSetup()
