#include "include_asm.h"
#include "lib/bullet/BulletCollision/CollisionShapes/btTriangleMesh.h"

INCLUDE_ASM(_ZN14btTriangleMeshC1Ebb);
INCLUDE_ASM(bulletIndexStoreAppend);
INCLUDE_ASM(bulletVertexFindOrAdd);
INCLUDE_ASM(_ZN14btTriangleMesh11addTriangleEPfS0_S0_c);
INCLUDE_ASM(_ZN14btTriangleMeshD1Ev);
INCLUDE_ASM(_ZN14btTriangleMeshD0Ev);
INCLUDE_ASM(_ZN26btTriangleIndexVertexArray16unLockVertexBaseEi);
INCLUDE_ASM(_ZNK26btTriangleIndexVertexArray24unLockReadOnlyVertexBaseEi);
INCLUDE_ASM(_ZNK26btTriangleIndexVertexArray14getNumSubPartsEv);

void btTriangleMesh::preallocateVertices(s32)
{
}

void btTriangleMesh::preallocateIndices(s32)
{
}

INCLUDE_ASM(_ZNK23btStridingMeshInterface28calculateSerializeBufferSizeEv);
