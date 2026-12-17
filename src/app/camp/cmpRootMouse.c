#include "include_asm.h"
#include "app/camp/cmpRootMouse.h"

INCLUDE_ASM(cmpRootTaskRun); // __int64 cmpRootTaskRun(gfdTask_tag *)
INCLUDE_ASM(cmpKeyHelpMouseWorkInit); // void cmpKeyHelpMouseWorkInit(cmpPersonaMouseWork_tag *, cmpAllocator_tag *)
INCLUDE_ASM(cmpPersonaMouseWorkRelease); // _QWORD *cmpPersonaMouseWorkRelease(cmpTaskRefHolder_tag *)
INCLUDE_ASM(cmpPersonaMouseWorkDestroy); // __int64 cmpPersonaMouseWorkDestroy(cmpPersonaMouseWork_tag *a1)
INCLUDE_ASM(cmpTaskRefGetChild); // __int64 __usercall cmpTaskRefGetChild(__int64 result, _QWORD *a2)
INCLUDE_ASM(cmpMainGetWork); // gfdTask_tag *cmpMainGetWork(cmpMainTask_tag *)
INCLUDE_ASM(cmpRootSetRect); // void cmpRootSetRect(float a1, float a2, float a3, float a4, float a5)
INCLUDE_ASM(cmpRootInit); // void cmpRootInit(__int16 a1, __int16 a2, __int16 a3, float a4, float a5, float a6, float a7, float a8, float a9, float a10, __int64 a11, __int64 a12, __int64 a13, __int64 a14, __int64 a15, __int64 a16, int a17)
INCLUDE_ASM(cmpRootSetAlphaThunk); // __int64 cmpRootSetAlphaThunk(long double a1, long double a2, long double a3, long double a4, long double a5)
INCLUDE_ASM(cmpRootDrawBackPages); // void cmpRootDrawBackPages()
INCLUDE_ASM(cmpRootDrawPages); // void cmpRootDrawPages()
INCLUDE_ASM(cmpPersonaPageDraw); // void cmpPersonaPageDraw()
INCLUDE_ASM(cmpMainDrawKeyHelpFlag); // void cmpMainDrawKeyHelpFlag()
INCLUDE_ASM(cmpRootUpdateFade); // __int64 cmpRootUpdateFade(unsigned int *a1)
