#include "include_asm.h"
#include "app/system/fldStaff.h"

INCLUDE_ASM(gameTaskIsFinished); // __int64 gameTaskIsFinished(__int64 a1)
INCLUDE_ASM(gameMovieTaskIsFinished); // bool gameMovieTaskIsFinished(gfdTask *a1)
INCLUDE_ASM(fldStaffRollTaskRequestEnd); // gfdTask *fldStaffRollTaskRequestEnd(gfdTask *result, int a2)
INCLUDE_ASM(fldStaffRollTaskGetProgress); // float fldStaffRollTaskGetProgress(gfdTask *a1)
INCLUDE_ASM(fldStaffRollTaskLockInput); // gfdTask *fldStaffRollTaskLockInput(gfdTask *result)
INCLUDE_ASM(fldStaffRollTaskRequestFinish); // gfdTask *fldStaffRollTaskRequestFinish(gfdTask *result)
INCLUDE_ASM(fldStaffRollTaskSetSkipChoice); // gfdTask *fldStaffRollTaskSetSkipChoice(gfdTask *result, char a2)
INCLUDE_ASM(fldStaffRollTaskSetFlag1000); // gfdTask *fldStaffRollTaskSetFlag1000(gfdTask *result, char a2)
INCLUDE_ASM(_ZN12gameMovieArgD1Ev); // unsigned int *gameMovieArg::~gameMovieArg(gameMovieArg *)
INCLUDE_ASM(_ZN12gameMovieArgD0Ev); // __int64 gameMovieArg::~gameMovieArg(gameMovieArg *)
INCLUDE_ASM(_ZN12gameMovieArg15GetTaskListHeadEv); // __int64 gameMovieArg::GetTaskListHead(gameMovieArg *this)
INCLUDE_ASM(fldStaffRollMovieDrawBlack); // __int64 fldStaffRollMovieDrawBlack(__int64, fldStaffRollMovie *)
INCLUDE_ASM(itfDlcNoticeInitInputBinding); // void itfDlcNoticeInitInputBinding(itfDlcNoticeBase *)
INCLUDE_ASM(fldNotifyWindowCreate); // __int64 fldNotifyWindowCreate()
INCLUDE_ASM(itfDlcNoticeTaskUpdate); // __int64 itfDlcNoticeTaskUpdate(gfdTask *)
INCLUDE_ASM(fldStaffRollMenuTaskDestroy); // __int64 fldStaffRollMenuTaskDestroy(gfdTask *)
