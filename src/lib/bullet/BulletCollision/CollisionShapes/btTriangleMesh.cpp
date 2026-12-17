#include "include_asm.h"
#include "lib/bullet/BulletCollision/CollisionShapes/btTriangleMesh.h"

INCLUDE_ASM(_ZN14btTriangleMeshC1Ebb); // void btTriangleMesh::btTriangleMesh(btTriangleMesh *, bool, bool)
INCLUDE_ASM(bulletIndexStoreAppend); // __int64 bulletIndexStoreAppend(bulletIndexStore *store, int index)
INCLUDE_ASM(bulletVertexFindOrAdd); // signed __int64 bulletVertexFindOrAdd(bulletContactTracker *tracker, float *point, char dedupe)
INCLUDE_ASM(_ZN14btTriangleMesh11addTriangleEPfS0_S0_c); // __int64 btTriangleMesh::addTriangle(bulletCountedOwner *mesh, float *v0, float *v1, float *v2, char removeDuplicates)
INCLUDE_ASM(_ZN14btTriangleMeshD1Ev); // void btTriangleMesh::~btTriangleMesh(bulletTriangleMeshData *)
INCLUDE_ASM(_ZN14btTriangleMeshD0Ev); // __int64 btTriangleMesh::~btTriangleMesh(bulletTriangleIndexVertexArray *this)
INCLUDE_ASM(_ZN26btTriangleIndexVertexArray16unLockVertexBaseEi); // void btTriangleIndexVertexArray::unLockVertexBase()
INCLUDE_ASM(_ZNK26btTriangleIndexVertexArray24unLockReadOnlyVertexBaseEi); // void btTriangleIndexVertexArray::unLockReadOnlyVertexBase(btTriangleIndexVertexArray *, int)
INCLUDE_ASM(_ZNK26btTriangleIndexVertexArray14getNumSubPartsEv); // __int64 btTriangleIndexVertexArray::getNumSubParts(bulletIndexVertexArrayHeader *)
void btTriangleMesh::preallocateVertices(int s64)
{
}
void btTriangleMesh::preallocateIndices(int s64)
{
}
INCLUDE_ASM(_ZNK23btStridingMeshInterface28calculateSerializeBufferSizeEv); // int btStridingMeshInterface::calculateSerializeBufferSize(btStridingMeshInterface *)
