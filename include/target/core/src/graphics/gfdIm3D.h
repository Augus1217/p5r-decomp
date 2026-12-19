#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void gfdIm3DRenderPrimitiveG4(u32 prio, u8 primType, gfdIm3DVertexG4 *pVertices, s32 numVertices, u32 flags);
void gfdIm3DRenderIndexedPrimitiveG4(u32 prio, u8 primType, gfdIm3DVertexG4 *pVertices, s32 numVertices, void *pIndices, s32 numIndices, u16 idxf, u32 flags);
extern gfdShaderVertex *gfdIm3DG4ShaderVertex HIDDEN;
extern gfdShaderVertex *gfdIm3DG4ShaderVertexTex HIDDEN;
extern void *gfdIm3DG4ShaderFragment HIDDEN;
extern void *gfdIm3DG4ShaderFragmentTex HIDDEN;
extern void *gfdIm3DG4ShaderFragmentAlt HIDDEN;
#ifdef __cplusplus
}
#endif
