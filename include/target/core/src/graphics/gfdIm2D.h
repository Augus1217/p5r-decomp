#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdIm2DRenderPrimitive(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6);
s64 gfdIm2DRenderVertices(s64 ot, s64 mode, s64 verts, s64 count, s64 flags);
s64 gfdIm2DRenderVerticesAlt(s64 ot, s64 mode, s64 verts, s64 count, s64 flags);
void gfdIm2DRenderIndexedPrimitive(u32 prio, u8 primType, gfdIm2DVertex *pVertices, s32 numVertices, void *pIndices, s32 numIndices, u16 idxf, u32 flags, void *pExtra);
void gfdIm2DRenderPrimitiveG4(u32 prio, u8 primType, gfdIm2DVertexG4 *pVertices, s32 numVertices, u32 flags);
void gfdIm2DRenderIndexedPrimitiveG4(u32 prio, u8 primType, gfdIm2DVertexG4 *pVertices, s32 numVertices, void *pIndices, s32 numIndices, u16 idxf, u32 flags);
s64 gfdRenderImmediatePrimitive(s64 ot, s64 mode, s64 verts, s64 count, s64 flags);
void gfdRenderImmediateIndexedPrimitive(s64 ot, s64 mode, s64 verts, s64 vertCount, s64 indices, s64 indexCount, u16 indexType, s64 flags);
extern gfdShaderVertex *gfdShaderVertexPrim HIDDEN;
extern gfdShaderVertex *gfdShaderVertexPrimTex HIDDEN;
extern gfdShaderVertex *gfdIm2DG4ShaderVertex HIDDEN;
extern gfdShaderVertex *gfdIm2DShaderVertex HIDDEN;
extern gfdShaderVertex *gfdIm2DG4ShaderVertexTex HIDDEN;
extern gfdShaderVertex *gfdIm2DShaderVertexTex HIDDEN;
extern gfdShaderVertex *gfdIm2DShaderVertexAlt HIDDEN;
extern void *gfdShaderFragmentPrim HIDDEN;
extern void *gfdShaderFragmentPrimTex HIDDEN;
extern void *gfdIm2DG4ShaderProgram HIDDEN;
extern void *gfdIm2DShaderProgram HIDDEN;
extern void *gfdShaderFragmentPrimAlt HIDDEN;
extern void *gfdIm2DShaderState HIDDEN;
extern void *gfdIm2DRenderShader HIDDEN;
extern void *gfdIm2DRenderShaderAlt HIDDEN;
extern void *gfdIm2DNeedleShader HIDDEN;
extern void *gfdIm2DNeedleFragment HIDDEN;
#ifdef __cplusplus
}
#endif
