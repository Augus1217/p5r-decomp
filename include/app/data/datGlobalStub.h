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
s64 appGetUserCallback(s64 a1, s64 a1_, f64 a3, f64 a4);
f32 utlDebugOverlayDrawHeapInfo(f32 a1, f32 a1_, s64 a3, s16 a4);
long double utlDebugHeapInfoDraw(fldListNode_tag *a0, long double a1);
s64 appDbgLoudnessTaskStart(void);
s64 appDbgLoudnessTaskDraw(void);
s64 appDbgLoudnessTaskFree(void);
void appUserInitializeStub(void);
s64 appDbgSpeakerTaskStart(void);
s64 gameMenuPrimRectDraw(void);
s64 gameStubEmptyA(void);
s64 appNameEntryCheckCharLimit(s64 a1, s64 a1_);
s64 gameStubReturnZeroA(void);
s64 gameStubReturnZeroB(void);
s64 gameStubReturnZeroC(void);
void gameLoadReleaseNop(void);
s64 appReturnFalse(void);
void appInitializeStub(void);
void appShutdownStub(void);
void appOnIdleStub(void);
void gameSequenceUpdateNop(void);
void gameSequenceKeysUpdateNop(void);
#ifdef __cplusplus
}
#endif
