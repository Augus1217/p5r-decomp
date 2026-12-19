#include "include_asm.h"
#include "app/data/datGlobalStub.h"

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

s64 appDbgLoudnessTaskFree()
{
}

void appUserInitializeStub()
{
}

INCLUDE_ASM(appDbgSpeakerTaskStart);
INCLUDE_ASM(gameMenuPrimRectDraw);

s64 gameStubEmptyA()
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
