#include "include_asm.h"
#include "app/unknown/fldMenu.h"

INCLUDE_ASM(fldMenuTaskStart); // void fldMenuTaskStart(fldMenuTask *, int, __int64, __int64)
INCLUDE_ASM(fldNearEnemyHolderTaskEventProc); // void fldNearEnemyHolderTaskEventProc(fldNearEnemyHolder *, fldTaskEventCode *, __int64)
INCLUDE_ASM(fldNearEnemyHolderTaskUpdate); // void fldNearEnemyHolderTaskUpdate(__int64)
INCLUDE_ASM(fldMenuTaskIsClosed); // __int64 fldMenuTaskIsClosed(fldMenuTaskState *)
INCLUDE_ASM(fldMenuTaskGetResult); // __int64 fldMenuTaskGetResult(fldMenuTaskResult *)
INCLUDE_ASM(_ZN16appSaveDataWrite6UpdateEv); // __int64 appSaveDataWrite::Update(appSaveDataWriteState *)
INCLUDE_ASM(fldMenuChildCreate); // __int64 fldMenuChildCreate(fldMenuChildTask *)
INCLUDE_ASM(fldMenuTaskEventProc); // __int64 __usercall fldMenuTaskEventProc(fldMenuTaskPak *a1, fldTaskEvent *a2, __int64 a3)
INCLUDE_ASM(fldMenuChildTaskUpdate); // void fldMenuChildTaskUpdate(fldMenuChildTaskState *, fldMenuChildEvent *, __int64)
INCLUDE_ASM(fldMenuListTaskEventProc); // __int64 __usercall fldMenuListTaskEventProc(fldMenuListTask *a1, fldTaskEvent *a2, __int64 a3)
INCLUDE_ASM(_ZN22appSaveDataWriteThreadC1ElilPc); // __int64 appSaveDataWriteThread::appSaveDataWriteThread(appSaveDataWriteThread *, __int64, int, __int64, char *)
INCLUDE_ASM(_ZN22appSaveDataWriteThreadD0Ev); // __int64 appSaveDataWriteThread::~appSaveDataWriteThread(appSaveDataWrite *)
INCLUDE_ASM(fldCallMemberFuncPtr); // __int64 fldCallMemberFuncPtr(__int64, char **, void *)
INCLUDE_ASM(fldTaskEventGetResult); // void __usercall fldTaskEventGetResult(_DWORD *x1_0, __int64 a1)
INCLUDE_ASM(_ZN22appSaveDataRainTextureD1Ev); // void appSaveDataRainTexture::~appSaveDataRainTexture(appSaveDataRainTexture *this)
INCLUDE_ASM(_ZN22appSaveDataRainTextureD0Ev); // void appSaveDataRainTexture::~appSaveDataRainTexture(gameRainTexture_t *)
