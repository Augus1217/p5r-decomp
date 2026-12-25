#include "include_asm.h"
#include "target/ps3/src/device/gfdDeviceEffect.h"
#include "target/ps3/src/device/gfdDeviceRender.h"

INCLUDE_ASM(gfdDeviceEffectInitializeVertexIndices);
INCLUDE_ASM(gfdDeviceEffectReleaseVertexIndices);
INCLUDE_ASM(gfdDevGetEPLVertexBuffer);
INCLUDE_ASM(gfdDevGetEPLVertexStride);
u32 gfdDeviceEPLParticleGetVertexSize(u32 number, u32 fvf)
{
    return 6 * number * gfdDeviceRenderGetVertexStride(fvf, 0);
}

u32 gfdDeviceEPLPolygonFlashGetVertexSize(u32 number, u32 fvf)
{
    return 6 * number * gfdDeviceRenderGetVertexStride(fvf, 0);
}

#ifdef NON_MATCHING
// 3/38 words differ
u32 gfdDeviceEPLPolygonCircleGetVertexSize(u32 type, u32 split, u32 fvf)
{
    u32 stride = gfdDeviceRenderGetVertexStride(fvf, 0);
    switch (type)
    {
    case 1:
    case 4:
        return (4 * split + 4) * stride;
    case 2:
        return stride * (2 * split + 2);
    case 3:
        return stride * (split + 2);
    default:
        return 0;
    }
}
#else
INCLUDE_ASM(gfdDeviceEPLPolygonCircleGetVertexSize);
#endif

u32 gfdDeviceEPLPolygonThunderGetVertexSize(u32 number, u32 split, u32 fvf)
{
    u32 stride = gfdDeviceRenderGetVertexStride(fvf, 0);
    return 5 * number * (split + 1) * stride;
}

u32 gfdDeviceEPLPolygonTrackGetTailVertexSize(u32 number, u32 split, u32 fvf)
{
    if (split == 0)
    {
        return 0;
    }
    u32 stride = gfdDeviceRenderGetVertexStride(fvf, 0);
    return 4 * number * ((4 * split) | 1) * stride;
}

u32 gfdDeviceEPLPolygonTrackGetHeadVertexSize(u32 number, u32 fvf)
{
    return 21 * number * gfdDeviceRenderGetVertexStride(fvf, 0);
}

u32 gfdDeviceEPLPolygonWindGetVertexSize(u32 number, u32 split, u32 fvf)
{
    u32 stride = gfdDeviceRenderGetVertexStride(fvf, 0);
    return 4 * number * (split + 1) * stride;
}

#ifdef NON_MATCHING
// 2/14 words differ
u32 gfdDeviceEPLPolygonBoardGetVertexSize(u32 type, u32 fvf)
{
    u32 size = 4 * gfdDeviceRenderGetVertexStride(fvf, 0);
    if (type - 1 >= 2)
    {
        return 0;
    }
    else
    {
        return size;
    }
}
#else
INCLUDE_ASM(gfdDeviceEPLPolygonBoardGetVertexSize);
#endif

u32 gfdDeviceEPLPolygonGlitterGetVertexSize(u32 number, u32 fvf)
{
    return 14 * number * gfdDeviceRenderGetVertexStride(fvf, 0);
}
