#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void gfdIm3DRenderPrimitiveG4(u32 prio, u8 primType, gfdIm3DVertexG4_tag *pVertices, s32 numVertices, u32 flags);
void gfdIm3DRenderIndexedPrimitiveG4(u32 prio, u8 primType, gfdIm3DVertexG4_tag *pVertices, s32 numVertices, void *pIndices, s32 numIndices, u16 idxf, u32 flags);
#ifdef __cplusplus
}
#endif
