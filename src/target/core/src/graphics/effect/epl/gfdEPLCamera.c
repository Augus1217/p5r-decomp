#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCamera.h"

void gfdEPLCameraMeshSeek(gfdEPLCamera * s64, void *, u32, f32)
{
}
void gfdEPLCameraMeshStreamRead(gfdStream * s64, void *)
{
}
INCLUDE_ASM(gfdEPLCameraMeshStreamWrite); // int gfdEPLCameraMeshStreamWrite(gfdStream *pStream, void *p)
void gfdEPLCameraQuakeSeek(gfdEPLCamera * s64, void *, u32, f32)
{
}
INCLUDE_ASM(gfdEPLCameraQuakeStreamRead); // void gfdEPLCameraQuakeStreamRead(gfdStream *pStream, gfdEPLCameraQuakeParams *)
INCLUDE_ASM(gfdEPLCameraQuakeStreamWrite); // int gfdEPLCameraQuakeStreamWrite(gfdStream *pStream, gfdEPLCameraQuakeParams *)
INCLUDE_ASM(gfdEPLCameraCreate); // gfdEPLCamera *gfdEPLCameraCreate(unsigned int type, gfdEPLCameraCreateArgs *)
INCLUDE_ASM(gfdEPLCameraRelease); // void gfdEPLCameraRelease(gfdEPLCamera *pCamera)
INCLUDE_ASM(gfdEPLCameraClone); // gfdEPLCamera *gfdEPLCameraClone(gfdEPLCamera *pSrc)
INCLUDE_ASM(gfdEPLCameraUpdate); // void gfdEPLCameraUpdate(gfdEPLCamera *pCamera, float deltaTime)
void gfdEPLCameraRender(u32 s64, gfdEPLCamera *)
{
}
INCLUDE_ASM(gfdEPLCameraSetTransform); // void gfdEPLCameraSetTransform(gfdEPLCamera *pCamera, _VmathMatrix4 *pMat)
INCLUDE_ASM(gfdEPLCameraSetScale); // void gfdEPLCameraSetScale(gfdEPLCamera *pCamera, _VmathVector3 *pScl)
void gfdEPLCameraSetColor(gfdEPLCamera * s64, u32)
{
}
INCLUDE_ASM(gfdEPLCameraReset); // void gfdEPLCameraReset(gfdEPLCamera *pCamera)
INCLUDE_ASM(gfdEPLCameraGetTypeMax); // unsigned int gfdEPLCameraGetTypeMax()
INCLUDE_ASM(gfdEPLCameraGetName); // char *gfdEPLCameraGetName(unsigned int type)
INCLUDE_ASM(gfdEPLCameraSetAsset); // void gfdEPLCameraSetAsset(gfdEPLCamera *pCamera, gfdAsset *pAsset, unsigned int slot)
INCLUDE_ASM(gfdEPLCameraGetAsset); // gfdAsset *gfdEPLCameraGetAsset(gfdEPLCamera *pCamera, unsigned int slot)
INCLUDE_ASM(gfdEPLCameraStreamRead); // gfdEPLCamera *gfdEPLCameraStreamRead(gfdStream *pStream)
INCLUDE_ASM(gfdEPLCameraStreamWrite); // int gfdEPLCameraStreamWrite(gfdStream *pStream, gfdEPLCamera *pCamera)
INCLUDE_ASM(gfdEPLCameraSetParameter); // void gfdEPLCameraSetParameter(gfdEPLCamera *pCamera, void *pParams)
INCLUDE_ASM(gfdEPLCameraGetParameter); // __int64 gfdEPLCameraGetParameter(gfdEPLCameraInstance *)
INCLUDE_ASM(gfdEPLCameraApplyKey); // void gfdEPLCameraApplyKey(gfdEPLCamera *pCamera, void *pKey)
INCLUDE_ASM(gfdEPLCameraSetDirty); // void gfdEPLCameraSetDirty(gfdEPLCamera *pCamera)
