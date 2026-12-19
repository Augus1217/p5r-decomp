#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
struct gfdDevice_FC4ED0_ret_t
{
    u8 unk0[16]; ///< 0x0
    s64 pBuffer; ///< 0x10
};
SIZE_ASSERT(gfdDevice_FC4ED0_ret_t, 24);
OFFSET_ASSERT(gfdDevice_FC4ED0_ret_t, unk0, 0);
OFFSET_ASSERT(gfdDevice_FC4ED0_ret_t, pBuffer, 16);

#ifdef __cplusplus
extern "C" {
#endif
void gfdDeviceEffectInitializeVertexIndices(void);
void gfdDeviceEffectReleaseVertexIndices(void);
gfdDevice_FC4ED0_ret_t *gfdDevGetEPLVertexBuffer(s64 a1);
s32 gfdDevGetEPLVertexStride(s64 a1);
u32 gfdDeviceEPLParticleGetVertexSize(u32 number, u32 fvf);
u32 gfdDeviceEPLPolygonFlashGetVertexSize(u32 number, u32 fvf);
u32 gfdDeviceEPLPolygonCircleGetVertexSize(u32 type, u32 split, u32 fvf);
u32 gfdDeviceEPLPolygonThunderGetVertexSize(u32 number, u32 split, u32 fvf);
u32 gfdDeviceEPLPolygonTrackGetTailVertexSize(u32 number, u32 split, u32 fvf);
u32 gfdDeviceEPLPolygonTrackGetHeadVertexSize(u32 number, u32 fvf);
u32 gfdDeviceEPLPolygonWindGetVertexSize(u32 number, u32 split, u32 fvf);
u32 gfdDeviceEPLPolygonBoardGetVertexSize(u32 type, u32 fvf);
u32 gfdDeviceEPLPolygonGlitterGetVertexSize(u32 number, u32 fvf);
extern gfdEffectTriIndexSet gfdDeviceEffectTriIndexTemplate HIDDEN;
extern gfdEffectPentaIndexSet gfdDeviceEffectPentaIndexTemplate HIDDEN;
extern gfdEffectHeptaIndexSet gfdDeviceEffectHeptaIndexTemplate HIDDEN;
extern void *gfdDeviceEffectIndexBuffer0 HIDDEN;
extern void *gfdDeviceEffectIndexBuffer1 HIDDEN;
extern void *gfdDeviceEffectIndexBuffer2 HIDDEN;
extern void *gfdDeviceEffectIndexBuffer3 HIDDEN;
extern void *gfdDeviceEffectIndexBuffer4 HIDDEN;
extern void *gfdDeviceEffectIndexBuffer5 HIDDEN;
#ifdef __cplusplus
}
#endif
