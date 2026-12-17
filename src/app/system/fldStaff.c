#include "include_asm.h"
#include "app/system/fldStaff.h"

INCLUDE_ASM(gameTaskIsFinished); // __int64 gameTaskIsFinished(__int64 a1)
INCLUDE_ASM(gameMovieTaskIsFinished); // bool gameMovieTaskIsFinished(gfdTask_tag *a1)
INCLUDE_ASM(fldStaffRollTaskRequestEnd); // gfdTask_tag *fldStaffRollTaskRequestEnd(gfdTask_tag *result, int a2)
INCLUDE_ASM(fldStaffRollTaskGetProgress); // float fldStaffRollTaskGetProgress(gfdTask_tag *a1)
INCLUDE_ASM(fldStaffRollTaskLockInput); // gfdTask_tag *fldStaffRollTaskLockInput(gfdTask_tag *result)
INCLUDE_ASM(fldStaffRollTaskRequestFinish); // gfdTask_tag *fldStaffRollTaskRequestFinish(gfdTask_tag *result)
INCLUDE_ASM(fldStaffRollTaskSetSkipChoice); // gfdTask_tag *fldStaffRollTaskSetSkipChoice(gfdTask_tag *result, char a2)
INCLUDE_ASM(fldStaffRollTaskSetFlag1000); // gfdTask_tag *fldStaffRollTaskSetFlag1000(gfdTask_tag *result, char a2)
INCLUDE_ASM(_ZN12gameMovieArgD1Ev); // unsigned int *gameMovieArg::~gameMovieArg(gameMovieArg *)
INCLUDE_ASM(_ZN12gameMovieArgD0Ev); // __int64 gameMovieArg::~gameMovieArg(gameMovieArg *)
INCLUDE_ASM(_ZN12gameMovieArg15GetTaskListHeadEv); // __int64 gameMovieArg::GetTaskListHead(gameMovieArg *this)
INCLUDE_ASM(fldStaffRollMovieDrawBlack); // __int64 fldStaffRollMovieDrawBlack(__int64, fldStaffRollMovie_tag *)
INCLUDE_ASM(itfDlcNoticeInitInputBinding); // void itfDlcNoticeInitInputBinding(itfDlcNoticeBase_tag *)
INCLUDE_ASM(fldNotifyWindowCreate); // __int64 fldNotifyWindowCreate()
INCLUDE_ASM(itfDlcNoticeTaskUpdate); // __int64 itfDlcNoticeTaskUpdate(gfdTask_tag *)
INCLUDE_ASM(fldStaffRollMenuTaskDestroy); // __int64 fldStaffRollMenuTaskDestroy(gfdTask_tag *)
