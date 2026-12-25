#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criSvm_Initialize(CriSvmConfigTag *a0);
void criSvm_Finalize(void);
s32 criSvm_IsInitialized(void);
s32 criSvm_GetThreadModel(void);
CriServerObjTag *criSvm_GetServerHn(void);
void criSvm_Execute(void);
void criSvm_RunServerFunctions(void);
void criSvm_RegisterServerFunction(void *a0, s32 a1);
s32 criSvm_IsServerRegistered(s32 a0);
s32 criSvm_ServerFrequencyIsInitialized(void);
s32 criSvm_SetServerFrequency(f32 a0);
f32 criSvm_GetServerFrequency(void);
s64 criSvm_RunOnce(void) HIDDEN;
void j_criCond_Wait(void *a0) HIDDEN;
void j_criCond_Signal(void *a0) HIDDEN;
f32 criSvm_WaitFrame(s64 a0) HIDDEN;
void criSvm_NoOp(void) HIDDEN;
extern s64(*criSvm_serverFunctions)(void) HIDDEN;
extern s64(*criSvm_funcFirst)(u64) HIDDEN;
extern s64(*criSvm_funcSecond)(u64) HIDDEN;
extern s64(*criSvm_funcThird)(u64) HIDDEN;
extern s64(*criSvm_funcFourth)(u64) HIDDEN;
extern s64(*criSvm_funcFifth)(u64) HIDDEN;
extern s64(*criSvm_funcSixth)(u64) HIDDEN;
extern s64(*criSvm_funcSeventh)(u64) HIDDEN;
extern s64(*criSvm_funcEighth)(void) HIDDEN;
#ifdef __cplusplus
}
#endif
