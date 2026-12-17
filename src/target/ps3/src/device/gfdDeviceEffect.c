#include "include_asm.h"
#include "target/ps3/src/device/gfdDeviceEffect.h"

INCLUDE_ASM(gfdDeviceEffectInitializeVertexIndices); // void gfdDeviceEffectInitializeVertexIndices()
INCLUDE_ASM(gfdDeviceEffectReleaseVertexIndices); // void gfdDeviceEffectReleaseVertexIndices()
INCLUDE_ASM(gfdDevGetEPLVertexBuffer); // gfdDevice_FC4ED0_ret_t *gfdDevGetEPLVertexBuffer(__int64 a1)
INCLUDE_ASM(gfdDevGetEPLVertexStride); // __int64 gfdDevGetEPLVertexStride(__int64 a1)
INCLUDE_ASM(gfdDeviceEPLParticleGetVertexSize); // unsigned int gfdDeviceEPLParticleGetVertexSize(unsigned int number, unsigned int fvf)
INCLUDE_ASM(gfdDeviceEPLPolygonFlashGetVertexSize); // unsigned int gfdDeviceEPLPolygonFlashGetVertexSize(unsigned int number, unsigned int fvf)
INCLUDE_ASM(gfdDeviceEPLPolygonCircleGetVertexSize); // unsigned int gfdDeviceEPLPolygonCircleGetVertexSize(unsigned int type, unsigned int split, unsigned int fvf)
INCLUDE_ASM(gfdDeviceEPLPolygonThunderGetVertexSize); // unsigned int gfdDeviceEPLPolygonThunderGetVertexSize(unsigned int number, unsigned int split, unsigned int fvf)
INCLUDE_ASM(gfdDeviceEPLPolygonTrackGetTailVertexSize); // unsigned int gfdDeviceEPLPolygonTrackGetTailVertexSize(unsigned int number, unsigned int split, unsigned int fvf)
INCLUDE_ASM(gfdDeviceEPLPolygonTrackGetHeadVertexSize); // unsigned int gfdDeviceEPLPolygonTrackGetHeadVertexSize(unsigned int number, unsigned int fvf)
INCLUDE_ASM(gfdDeviceEPLPolygonWindGetVertexSize); // unsigned int gfdDeviceEPLPolygonWindGetVertexSize(unsigned int number, unsigned int split, unsigned int fvf)
INCLUDE_ASM(gfdDeviceEPLPolygonBoardGetVertexSize); // unsigned int gfdDeviceEPLPolygonBoardGetVertexSize(unsigned int type, unsigned int fvf)
INCLUDE_ASM(gfdDeviceEPLPolygonGlitterGetVertexSize); // unsigned int gfdDeviceEPLPolygonGlitterGetVertexSize(unsigned int number, unsigned int fvf)
