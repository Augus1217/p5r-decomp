#include "include_asm.h"
#include "app/resource/resrcCamInfo.h"

INCLUDE_ASM(ResrcCamInfoCreate); // gfdTask *ResrcCamInfoCreate(gfdTask *parent)
INCLUDE_ASM(ResrcCamInfoUpdate); // void *ResrcCamInfoUpdate(gfdTask *id, float deltaTime)
INCLUDE_ASM(ResrcCamInfoShutdown); // void ResrcCamInfoShutdown(gfdTask *id)
INCLUDE_ASM(ResrcCamInfoUpdateCallback); // void ResrcCamInfoUpdateCallback(gfdScene *pScene, resrcCamInfo *)
INCLUDE_ASM(ResrcCamInfoGetFrustumPlane); // appResrcPlane *ResrcCamInfoGetFrustumPlane(int index)
INCLUDE_ASM(resrcCamInfoGetEntry); // __int64 resrcCamInfoGetEntry(__int64 a1)
INCLUDE_ASM(resrcCamInfoGetView); // resrcCamInfoView *resrcCamInfoGetView()
INCLUDE_ASM(ResrcCamInfoGetCamPos); // _VmathVector3 *ResrcCamInfoGetCamPos()
INCLUDE_ASM(resrcCamInfoGetCullData); // __int64 resrcCamInfoGetCullData()
INCLUDE_ASM(resrcCamInfoGetCullNear); // float resrcCamInfoGetCullNear()
INCLUDE_ASM(resrcCamInfoGetCullFar); // float resrcCamInfoGetCullFar()
INCLUDE_ASM(resrcCamInfoGetExtra); // __int64 resrcCamInfoGetExtra()
INCLUDE_ASM(resrcCamInfoMatrixMul); // void resrcCamInfoMatrixMul(resrcCamInfoMatrixOut *, resrcCamInfoMatrix *, resrcCamInfoMatrixOut *)
