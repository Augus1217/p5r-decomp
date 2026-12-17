#include "include_asm.h"
#include "app/facility/combine/fclCmbTalk.h"

INCLUDE_ASM(fclCmbTalkInit); // __int64 fclCmbTalkInit(fclCmbTalkWork_tag *, __int64 a2)
INCLUDE_ASM(fclCmbTalkStart); // __int64 fclCmbTalkStart(gfdTask_tag *)
INCLUDE_ASM(fclCmbTalkMain); // __int64 fclCmbTalkMain(gfdTask_tag *proc, float deltaTime)
INCLUDE_ASM(fclCmbTalkDell); // void fclCmbTalkDell(gfdTask_tag *proc)
INCLUDE_ASM(fclCmbTalkDrawMain); // void *fclCmbTalkDrawMain(gfdTask_tag *proc, float deltaTime)
INCLUDE_ASM(fclCmbTalkCheckEnd); // char fclCmbTalkCheckEnd()
INCLUDE_ASM(fclCmbTalkSetCursor); // void fclCmbTalkSetCursor(fclTargetRef_tag *, int)
INCLUDE_ASM(fclCmbTalkSetPos); // void fclCmbTalkSetPos(fclTargetRef_tag *, float, float)
INCLUDE_ASM(fclCmbTaskGetStatusHandle); // __int64 fclCmbTaskGetStatusHandle(gfdTask_tag *)
INCLUDE_ASM(fclCmbTalkIsFlagSet); // gfdTask_tag *fclCmbTalkIsFlagSet()
INCLUDE_ASM(_ZN16fclCmbTalkObjectD1Ev); // unsigned int *fclCmbTalkObject::~fclCmbTalkObject(fclCmbTalkObject *this)
INCLUDE_ASM(_ZN16fclCmbTalkObjectD0Ev); // __int64 fclCmbTalkObject::~fclCmbTalkObject(fclCmbTalkObject *)
INCLUDE_ASM(_ZN16fclCmbTalkObject7GetInfoEv); // __int64 fclCmbTalkObject::GetInfo(fclCmbTalkObject *this)
