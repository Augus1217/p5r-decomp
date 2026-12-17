#include "include_asm.h"
#include "target/core/src/graphics/gfdIm2D.h"

INCLUDE_ASM(gfdIm2DRenderPrimitive); // __int64 gfdIm2DRenderPrimitive(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
INCLUDE_ASM(gfdIm2DRenderVertices); // __int64 gfdIm2DRenderVertices(__int64 ot, __int64 mode, __int64 verts, __int64 count, __int64 flags)
INCLUDE_ASM(gfdIm2DRenderVerticesAlt); // __int64 gfdIm2DRenderVerticesAlt(__int64 ot, __int64 mode, __int64 verts, __int64 count, __int64 flags)
INCLUDE_ASM(gfdIm2DRenderIndexedPrimitive); // void gfdIm2DRenderIndexedPrimitive(unsigned int prio, unsigned __int8 primType, gfdIm2DVertex_tag *pVertices, int numVertices, void *pIndices, int numIndices, unsigned __int16 idxf, unsigned int flags)
INCLUDE_ASM(gfdIm2DRenderPrimitiveG4); // void gfdIm2DRenderPrimitiveG4(unsigned int prio, unsigned __int8 primType, gfdIm2DVertexG4_tag *pVertices, int numVertices, unsigned int flags)
INCLUDE_ASM(gfdIm2DRenderIndexedPrimitiveG4); // void gfdIm2DRenderIndexedPrimitiveG4(unsigned int prio, unsigned __int8 primType, gfdIm2DVertexG4_tag *pVertices, int numVertices, void *pIndices, int numIndices, unsigned __int16 idxf, unsigned int flags)
INCLUDE_ASM(gfdRenderImmediatePrimitive); // __int64 gfdRenderImmediatePrimitive(__int64 ot, __int64 mode, __int64 verts, __int64 count, __int64 flags)
INCLUDE_ASM(gfdRenderImmediateIndexedPrimitive); // void gfdRenderImmediateIndexedPrimitive(__int64 ot, __int64 mode, __int64 verts, __int64 vertCount, __int64 indices, __int64 indexCount, unsigned __int16 indexType, __int64 flags)
