#include "include_asm.h"
#include "app/graphics/movie/scrMoviePlay.h"

INCLUDE_ASM(scrMoviePlayStart); // _DWORD *scrMoviePlayStart(gfdTask_tag *a1, int a2, char a3)
INCLUDE_ASM(scrMoviePlayProc); // __int64 scrMoviePlayProc(gfdTask_tag *id, long double deltaTime)
INCLUDE_ASM(scrMoviePlayDell); // void scrMoviePlayDell(gfdTask_tag *id)
INCLUDE_ASM(scrMoviePlayStartTask); // __int64 scrMoviePlayStartTask(gfdTask_tag *, _QWORD)
INCLUDE_ASM(scrMoviePlayIsAlive); // int scrMoviePlayIsAlive()
INCLUDE_ASM(scrMoviePlayRequestEnd); // int scrMoviePlayRequestEnd()
INCLUDE_ASM(scrMoviePlayIsStarted); // int scrMoviePlayIsStarted()
INCLUDE_ASM(scrMoviePlayStartRoot); // scrMoviePlayData_tag *scrMoviePlayStartRoot(int *mode)
INCLUDE_ASM(sprMoviePlayIsAlive); // int sprMoviePlayIsAlive()
INCLUDE_ASM(sprMoviePlayRequestEnd); // int sprMoviePlayRequestEnd()
INCLUDE_ASM(sprMoviePlayStartFlag); // int sprMoviePlayStartFlag(int a1, sprMovieViewer_tag *)
