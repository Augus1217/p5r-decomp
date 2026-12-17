#include "include_asm.h"
#include "app/resource/resrcCamInfo.h"

INCLUDE_ASM(ResrcCamInfoCreate); // gfdTask_tag *ResrcCamInfoCreate(gfdTask_tag *parent)
INCLUDE_ASM(ResrcCamInfoUpdate); // void *ResrcCamInfoUpdate(gfdTask_tag *id, float deltaTime)
INCLUDE_ASM(ResrcCamInfoShutdown); // void ResrcCamInfoShutdown(gfdTask_tag *id)
INCLUDE_ASM(ResrcCamInfoUpdateCallback); // void ResrcCamInfoUpdateCallback(gfdScene_tag *pScene, resrcCamInfo_tag *)
INCLUDE_ASM(ResrcCamInfoGetFrustumPlane); // appResrcPlane_tag *ResrcCamInfoGetFrustumPlane(int index)
INCLUDE_ASM(resrcCamInfoGetEntry); // __int64 resrcCamInfoGetEntry(__int64 a1)
INCLUDE_ASM(resrcCamInfoGetView); // resrcCamInfoView_tag *resrcCamInfoGetView()
INCLUDE_ASM(ResrcCamInfoGetCamPos); // _VmathVector3 *ResrcCamInfoGetCamPos()
INCLUDE_ASM(resrcCamInfoGetCullData); // __int64 resrcCamInfoGetCullData()
INCLUDE_ASM(resrcCamInfoGetCullNear); // float resrcCamInfoGetCullNear()
INCLUDE_ASM(resrcCamInfoGetCullFar); // float resrcCamInfoGetCullFar()
INCLUDE_ASM(resrcCamInfoGetExtra); // __int64 resrcCamInfoGetExtra()
INCLUDE_ASM(resrcCamInfoMatrixMul); // void resrcCamInfoMatrixMul(resrcCamInfoMatrixOut_tag *, resrcCamInfoMatrix_tag *, resrcCamInfoMatrixOut_tag *)
