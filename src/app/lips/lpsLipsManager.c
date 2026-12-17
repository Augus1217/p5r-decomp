#include "include_asm.h"
#include "app/lips/lpsLipsManager.h"

INCLUDE_ASM(lpsLipsCheckDataExist); // bool lpsLipsCheckDataExist(lpsLipsInfo_t *)
INCLUDE_ASM(lpsLipsLoadStart); // char lpsLipsLoadStart(lpsLipsInfo_t *pLipsInfo, char *pFileName)
INCLUDE_ASM(lpsLipsCheckLoadEnd); // bool lpsLipsCheckLoadEnd(lpsLipsInfo_t *)
INCLUDE_ASM(lpsLipsInfoInit); // __int64 lpsLipsInfoInit(lpsLipsInfo *, __int64, int)
INCLUDE_ASM(lpsLipsCreateData); // lpsLipsData_t *lpsLipsCreateData(lpsLipsInfo_t *pLipsInfo, int DataNo, float SltVolume)
INCLUDE_ASM(lpsLipsGetCurrentInfo); // lpsLips_CE7A70_ret_t *lpsLipsGetCurrentInfo()
INCLUDE_ASM(lpsLipsFreeFile); // void lpsLipsFreeFile(lpsLipsInfo_t *pLipsInfo)
INCLUDE_ASM(lpsLipsInfoGetDataNo); // __int64 lpsLipsInfoGetDataNo(lpsLipsInfoDataNo *)
INCLUDE_ASM(lpsLipsSetCallbackFunc); // gfdMesh *lpsLipsSetCallbackFunc(void *, int, void *, gfdMesh *)
INCLUDE_ASM(lpsPlayerTask); // __int64 lpsPlayerTask(gfdTask *a1)
INCLUDE_ASM(lpsLipsCallbackFunc); // __int64 lpsLipsCallbackFunc(__int64 a1, __int64 a2)
INCLUDE_ASM(lpsLipsMeshCallbackCall); // __int64 lpsLipsMeshCallbackCall(appResrcUnit *, appResrcUnit *)
INCLUDE_ASM(lpsLipsStop); // __int64 lpsLipsStop(lpsLipsInfoPlayState *)
INCLUDE_ASM(ModelCallbackFunc); // void ModelCallbackFunc(lpsLipsPlayInfo *, gfdMesh *, appResrcUnit *)
INCLUDE_ASM(lpsLipsSetCurrentInfo); // void lpsLipsSetCurrentInfo(void *)
INCLUDE_ASM(lpsLipsInfoSetLoop); // __int64 lpsLipsInfoSetLoop(lpsLipsInfoFlags *, __int64 a2)
