#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xF0.
class btTriangleMesh
{
public:
    u8 m_unk8[232]; ///< 0x8

    virtual ~btTriangleMesh();
    btTriangleMesh(bool a0, bool a1);
    s64 addTriangle(float *a0, float *a1, float *a2, char a3);
    void preallocateVertices(int a0);
    void preallocateIndices(int a0);
};
SIZE_ASSERT(btTriangleMesh, 240);
OFFSET_ASSERT(btTriangleMesh, m_unk8, 8);

/// Size 0xF0.
typedef struct bulletContactTracker_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pBuffer; ///< 0x28
    u8 unk30[60]; ///< 0x30
    s32 count; ///< 0x6C
    s32 lastCount; ///< 0x70
    u8 unk74[4]; ///< 0x74
    s64 pEntries; ///< 0x78
    u8 initialized; ///< 0x80
    u8 unk81[11]; ///< 0x81
    s32 index; ///< 0x8C
    s32 lastIndex; ///< 0x90
    u8 unk94[4]; ///< 0x94
    s64 pIndices; ///< 0x98
    u8 hasLast; ///< 0xA0
    u8 unka1[72]; ///< 0xA1
    u8 enabled; ///< 0xE9
    u8 unkea[2]; ///< 0xEA
    f32 threshold; ///< 0xEC
} bulletContactTracker;
SIZE_ASSERT(bulletContactTracker, 240);
OFFSET_ASSERT(bulletContactTracker, unk0, 0);
OFFSET_ASSERT(bulletContactTracker, pBuffer, 40);
OFFSET_ASSERT(bulletContactTracker, unk30, 48);
OFFSET_ASSERT(bulletContactTracker, count, 108);
OFFSET_ASSERT(bulletContactTracker, lastCount, 112);
OFFSET_ASSERT(bulletContactTracker, unk74, 116);
OFFSET_ASSERT(bulletContactTracker, pEntries, 120);
OFFSET_ASSERT(bulletContactTracker, initialized, 128);
OFFSET_ASSERT(bulletContactTracker, unk81, 129);
OFFSET_ASSERT(bulletContactTracker, index, 140);
OFFSET_ASSERT(bulletContactTracker, lastIndex, 144);
OFFSET_ASSERT(bulletContactTracker, unk94, 148);
OFFSET_ASSERT(bulletContactTracker, pIndices, 152);
OFFSET_ASSERT(bulletContactTracker, hasLast, 160);
OFFSET_ASSERT(bulletContactTracker, unka1, 161);
OFFSET_ASSERT(bulletContactTracker, enabled, 233);
OFFSET_ASSERT(bulletContactTracker, unkea, 234);
OFFSET_ASSERT(bulletContactTracker, threshold, 236);

/// Size 0x30.
typedef struct bulletCountedOwner_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pRefCount; ///< 0x28
} bulletCountedOwner;
SIZE_ASSERT(bulletCountedOwner, 48);
OFFSET_ASSERT(bulletCountedOwner, unk0, 0);
OFFSET_ASSERT(bulletCountedOwner, pRefCount, 40);

/// Size 0xF0.
typedef struct bulletIndexStore_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pList; ///< 0x28
    u8 unk30[124]; ///< 0x30
    s32 count; ///< 0xAC
    s32 lastCount; ///< 0xB0
    u8 unkb4[4]; ///< 0xB4
    bulletIndexStore *pPrimary; ///< 0xB8
    s8 isRebuilt; ///< 0xC0
    u8 unkc1[11]; ///< 0xC1
    s32 size; ///< 0xCC
    s32 capacity; ///< 0xD0
    u8 unkd4[4]; ///< 0xD4
    bulletIndexStore *pSecondary; ///< 0xD8
    s8 isSwapped; ///< 0xE0
    u8 unke1[7]; ///< 0xE1
    u8 enabled; ///< 0xE8
    u8 unke9[7]; ///< 0xE9
} bulletIndexStore;
SIZE_ASSERT(bulletIndexStore, 240);
OFFSET_ASSERT(bulletIndexStore, unk0, 0);
OFFSET_ASSERT(bulletIndexStore, pList, 40);
OFFSET_ASSERT(bulletIndexStore, unk30, 48);
OFFSET_ASSERT(bulletIndexStore, count, 172);
OFFSET_ASSERT(bulletIndexStore, lastCount, 176);
OFFSET_ASSERT(bulletIndexStore, unkb4, 180);
OFFSET_ASSERT(bulletIndexStore, pPrimary, 184);
OFFSET_ASSERT(bulletIndexStore, isRebuilt, 192);
OFFSET_ASSERT(bulletIndexStore, unkc1, 193);
OFFSET_ASSERT(bulletIndexStore, size, 204);
OFFSET_ASSERT(bulletIndexStore, capacity, 208);
OFFSET_ASSERT(bulletIndexStore, unkd4, 212);
OFFSET_ASSERT(bulletIndexStore, pSecondary, 216);
OFFSET_ASSERT(bulletIndexStore, isSwapped, 224);
OFFSET_ASSERT(bulletIndexStore, unke1, 225);
OFFSET_ASSERT(bulletIndexStore, enabled, 232);
OFFSET_ASSERT(bulletIndexStore, unke9, 233);

/// Size 0x20.
typedef struct bulletIndexVertexArrayHeader_tag
{
    u8 unk0[28]; ///< 0x0
    s32 numIndices; ///< 0x1C
} bulletIndexVertexArrayHeader;
SIZE_ASSERT(bulletIndexVertexArrayHeader, 32);
OFFSET_ASSERT(bulletIndexVertexArrayHeader, unk0, 0);
OFFSET_ASSERT(bulletIndexVertexArrayHeader, numIndices, 28);

/// Size 0xF0.
class bulletTriangleIndexVertexArray
{
public:
    u8 m_unk8[112]; ///< 0x8
    s64 m_unk78; ///< 0x78
    u8 m_unk80; ///< 0x80
    u8 m_unk81[23]; ///< 0x81
    s64 m_unk98; ///< 0x98
    u8 m_unka0; ///< 0xA0
    u8 m_unka1[23]; ///< 0xA1
    s64 m_unkb8; ///< 0xB8
    u8 m_unkc0; ///< 0xC0
    u8 m_unkc1[23]; ///< 0xC1
    s64 m_unkd8; ///< 0xD8
    u8 m_unke0; ///< 0xE0
    u8 m_unke1[15]; ///< 0xE1

    virtual ~bulletTriangleIndexVertexArray();
    virtual s64 InternalProcessAllTriangles(s64 a0);
    virtual s64 getLockedVertexIndexBase(u32 *a0, u32 *a1, u32 *a2, u64 *a3, u32 *a4, u32 *a5, u32 *a6, s32 a7);
    virtual s64 getLockedReadOnlyVertexIndexBase(u32 *a0, u32 *a1, u32 *a2, u64 *a3, u32 *a4, u32 *a5, u32 *a6, s32 a7);
    virtual void unLockVertexBase();
    virtual void unLockReadOnlyVertexBase();
    virtual s64 getNumSubParts();
    virtual void preallocateVertices();
    virtual void preallocateIndices();
    virtual bool hasPremadeAabb();
    virtual s64 setPremadeAabb(u64 *a0);
    virtual s64 getPremadeAabb(u64 *a0);
    virtual s64 calculateSerializeBufferSize();
    virtual const char *serialize(s64 a0, s64 *a1);
};
SIZE_ASSERT(bulletTriangleIndexVertexArray, 240);
OFFSET_ASSERT(bulletTriangleIndexVertexArray, m_unk8, 8);
OFFSET_ASSERT(bulletTriangleIndexVertexArray, m_unk78, 120);
OFFSET_ASSERT(bulletTriangleIndexVertexArray, m_unk80, 128);
OFFSET_ASSERT(bulletTriangleIndexVertexArray, m_unk81, 129);
OFFSET_ASSERT(bulletTriangleIndexVertexArray, m_unk98, 152);
OFFSET_ASSERT(bulletTriangleIndexVertexArray, m_unka0, 160);
OFFSET_ASSERT(bulletTriangleIndexVertexArray, m_unka1, 161);
OFFSET_ASSERT(bulletTriangleIndexVertexArray, m_unkb8, 184);
OFFSET_ASSERT(bulletTriangleIndexVertexArray, m_unkc0, 192);
OFFSET_ASSERT(bulletTriangleIndexVertexArray, m_unkc1, 193);
OFFSET_ASSERT(bulletTriangleIndexVertexArray, m_unkd8, 216);
OFFSET_ASSERT(bulletTriangleIndexVertexArray, m_unke0, 224);
OFFSET_ASSERT(bulletTriangleIndexVertexArray, m_unke1, 225);

/// Size 0xE8.
typedef struct bulletTriangleMeshData_tag
{
    s64 pVtable; ///< 0x0
    u8 unk8[112]; ///< 0x8
    s64 pVerts; ///< 0x78
    u8 ownsVerts; ///< 0x80
    u8 unk81[23]; ///< 0x81
    s64 pIndices; ///< 0x98
    u8 ownsIndices; ///< 0xA0
    u8 unka1[23]; ///< 0xA1
    s64 pNormals; ///< 0xB8
    u8 ownsNormals; ///< 0xC0
    u8 unkc1[23]; ///< 0xC1
    s64 pWeights; ///< 0xD8
    u8 ownsWeights; ///< 0xE0
    u8 unke1[7]; ///< 0xE1
} bulletTriangleMeshData;
SIZE_ASSERT(bulletTriangleMeshData, 232);
OFFSET_ASSERT(bulletTriangleMeshData, pVtable, 0);
OFFSET_ASSERT(bulletTriangleMeshData, unk8, 8);
OFFSET_ASSERT(bulletTriangleMeshData, pVerts, 120);
OFFSET_ASSERT(bulletTriangleMeshData, ownsVerts, 128);
OFFSET_ASSERT(bulletTriangleMeshData, unk81, 129);
OFFSET_ASSERT(bulletTriangleMeshData, pIndices, 152);
OFFSET_ASSERT(bulletTriangleMeshData, ownsIndices, 160);
OFFSET_ASSERT(bulletTriangleMeshData, unka1, 161);
OFFSET_ASSERT(bulletTriangleMeshData, pNormals, 184);
OFFSET_ASSERT(bulletTriangleMeshData, ownsNormals, 192);
OFFSET_ASSERT(bulletTriangleMeshData, unkc1, 193);
OFFSET_ASSERT(bulletTriangleMeshData, pWeights, 216);
OFFSET_ASSERT(bulletTriangleMeshData, ownsWeights, 224);
OFFSET_ASSERT(bulletTriangleMeshData, unke1, 225);

extern "C" {
s64 bulletIndexStoreAppend(bulletIndexStore *store, s32 index);
s64 bulletVertexFindOrAdd(bulletContactTracker *tracker, f32 *point, char dedupe);
}
