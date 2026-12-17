#include "include_asm.h"
#include "target/core/src/utility/gfdDelayedProc.h"

INCLUDE_ASM(gfdDelayedProcQueue); // void gfdDelayedProcQueue(void *object, void (*proc)(void *), int delayFrame)
INCLUDE_ASM(gfdDelayedProcEnqueue); // __int64 gfdDelayedProcEnqueue(gfdMesh_tag *, _QWORD, _QWORD)
INCLUDE_ASM(gfdDelayedProcEnqueue_0); // __int64 gfdDelayedProcEnqueue_0(gfdMesh_tag *, _QWORD, _QWORD)
INCLUDE_ASM(gfdDeferredJobFlush); // bool gfdDeferredJobFlush()
INCLUDE_ASM(gfdDeferredJobRun); // __int64 gfdDeferredJobRun(gfdEPLPolygonRender_tag *)
INCLUDE_ASM(gfdDelayedProcGetDelayFrame); // int gfdDelayedProcGetDelayFrame()
INCLUDE_ASM(gfdDelayedProcGetDelayForceFrame); // int gfdDelayedProcGetDelayForceFrame()
INCLUDE_ASM(gfdDeferredJobPending); // unsigned int gfdDeferredJobPending()
