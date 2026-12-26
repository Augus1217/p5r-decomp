#include "include_asm.h"
#include "app/event/evtFileExt.h"
#include "app/event/evtFile.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

void evtFileParamInit_MODEL_ROTATE(evtFileWork_s *a_hFile, evtModelRotateCommonWork *pWork)
{
    evtRotateFileBits *pParam = pWork->pParam;
    _VmathVector3 rotateDeg;

    gfdDevMemSetZero(pParam, 0x14);
    pParam->bits.i64[0] = 0;
    evtFileAssetGetRotateDeg(&rotateDeg, evtFileGetAssetHandle(a_hFile, pWork->assetId));
    pParam->bits.i32[1] = *(s32 *)&rotateDeg.y;
}
