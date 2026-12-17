#include "include_asm.h"
#include "app/facility/fcl.h"

INCLUDE_ASM(fclDrawSetColorTable); // void fclDrawSetColorTable(void *pData, unsigned int size)
INCLUDE_ASM(fclDrawClearColorTable); // void fclDrawClearColorTable()
INCLUDE_ASM(fclUpdateListScroll); // __int64 fclUpdateListScroll(__int16 *a1, __int16 *a2, int a3, int a4)
INCLUDE_ASM(fclBGModelStart); // void fclBGModelStart(gfdTask_tag *parent, unsigned __int16 major, unsigned __int16 minor)
INCLUDE_ASM(fclBGModelProc); // __int64 fclBGModelProc(gfdTask_tag *id, float deltaTime)
INCLUDE_ASM(fclBGModelDel); // void fclBGModelDel(gfdTask_tag *id)
INCLUDE_ASM(fclCheckBgModelReady); // __int64 fclCheckBgModelReady()
