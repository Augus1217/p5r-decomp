#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 datGlobalConvertFirstName(void);
s64 datGlobalConvertSecondName(void);
s64 datGlobalFormatName(void);
s64 datGlobalGetFullName(void);
s64 datGlobalGetLangString(void);
s64 datGlobalGetHeroNameDefaultDic(void);
s64 appGetUserCallback(void);
f32 utlDebugOverlayDrawHeapInfo(f32 a1, f32 a2, s64 a3, s16 a4);
long double utlDebugHeapInfoDraw(fldListNode *a0, long double a1);
s64 appDbgLoudnessTaskStart(void);
s64 appDbgLoudnessTaskDraw(void);
void appDbgLoudnessTaskFree(void);
void appUserInitializeStub(void);
s64 appDbgSpeakerTaskStart(void);
s64 gameMenuPrimRectDraw(void);
void gameStubEmptyA(void);
s32 appNameEntryCheckCharLimit(s64 a1, s64 a2);
s64 gameStubReturnZeroA(void);
s64 gameStubReturnZeroB(void);
s32 gameStubReturnZeroC(void);
void gameLoadReleaseNop(void);
s64 appReturnFalse(void);
void appInitializeStub(void);
void appShutdownStub(void);
void appOnIdleStub(void);
void gameSequenceUpdateNop(void);
void gameSequenceKeysUpdateNop(void);
extern const char *DAT_FIRST_NAMES[11] HIDDEN;
extern const char *DAT_SECOND_NAMES[11] HIDDEN;
extern const char *datGlobalLangStrings[11] HIDDEN;
extern appNameEntry appNameEntryTable;
extern char datFirstNameBuf[20] HIDDEN;
extern char datSecondNameBuf[20] HIDDEN;
extern char gameHeroNameDic[25] HIDDEN;
extern char datFullNameBuf[40] HIDDEN;
extern char datFormatNameBuf[103] HIDDEN;
extern appDbgLoudness appDbgLoudnessTask HIDDEN;
extern appDbgLoudnessPos_t appDbgLoudnessPos HIDDEN;
extern appDbgLoudness gameMenuRectState HIDDEN;
extern appDbgSpeakerPos gameMenuRectPos HIDDEN;
#ifdef __cplusplus
}
#endif
