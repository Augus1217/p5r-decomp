#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void gfdIm2DRenderPrimitive(u32 prio, u8 primType, gfdIm2DVertex *pVertices, s32 numVertices, u32 flags, void *pExtra);
s64 gfdIm2DRenderVertices(s64 ot, s64 mode, s64 verts, s64 count, s64 flags);
s64 gfdIm2DRenderVerticesAlt(s64 ot, s64 mode, s64 verts, s64 count, s64 flags);
void gfdIm2DRenderIndexedPrimitive(u32 prio, u8 primType, gfdIm2DVertex *pVertices, s32 numVertices, void *pIndices, s32 numIndices, u16 idxf, u32 flags, void *pExtra);
void gfdIm2DRenderPrimitiveG4(u32 prio, u8 primType, gfdIm2DVertexG4 *pVertices, s32 numVertices, u32 flags);
void gfdIm2DRenderIndexedPrimitiveG4(u32 prio, u8 primType, gfdIm2DVertexG4 *pVertices, s32 numVertices, void *pIndices, s32 numIndices, u16 idxf, u32 flags);
s64 gfdRenderImmediatePrimitive(s64 ot, s64 mode, s64 verts, s64 count, s64 flags);
void gfdRenderImmediateIndexedPrimitive(u32 prio, u8 primType, gfdIm2DVertex *pVertices, s32 numVertices, void *pIndices, s32 numIndices, u16 idxf, u32 flags);
#ifdef __cplusplus
}
#endif
