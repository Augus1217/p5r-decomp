#include "include_asm.h"
#include "app/data/datGlobalStub.h"
#include "app/camp/cmpConfig.h"
#include "app/utility/utlTableInfo.h"

INCLUDE_ASM(datGlobalConvertFirstName);
INCLUDE_ASM(datGlobalConvertSecondName);
INCLUDE_ASM(datGlobalFormatName);
INCLUDE_ASM(datGlobalGetFullName);
INCLUDE_ASM(datGlobalGetLangString);
INCLUDE_ASM(datGlobalGetHeroNameDefaultDic);
INCLUDE_ASM(appGetUserCallback);
INCLUDE_ASM(utlDebugOverlayDrawHeapInfo);
INCLUDE_ASM(utlDebugHeapInfoDraw);
INCLUDE_ASM(appDbgLoudnessTaskStart);
INCLUDE_ASM(appDbgLoudnessTaskDraw);

void appDbgLoudnessTaskFree(void)
{
}

void appUserInitializeStub()
{
}

INCLUDE_ASM(appDbgSpeakerTaskStart);
INCLUDE_ASM(gameMenuPrimRectDraw);

void gameStubEmptyA(void)
{
}

INCLUDE_ASM(appNameEntryCheckCharLimit);
INCLUDE_ASM(gameStubReturnZeroA);
INCLUDE_ASM(gameStubReturnZeroB);
INCLUDE_ASM(gameStubReturnZeroC);

void gameLoadReleaseNop()
{
}

INCLUDE_ASM(appReturnFalse);

void appInitializeStub()
{
}

void appShutdownStub()
{
}

void appOnIdleStub()
{
}

void gameSequenceUpdateNop()
{
}

void gameSequenceKeysUpdateNop()
{
}
