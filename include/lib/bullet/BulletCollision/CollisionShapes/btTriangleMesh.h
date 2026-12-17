#pragma once

#include "types.h"
#include "forward.h"

struct btTriangleMesh
{
    // layout unknown: no IDB struct
    btTriangleMesh(bool a0, bool a1);
    s64 addTriangle(float*a0, float*a1, float*a2, char a3);
    ~btTriangleMesh();
    void preallocateVertices(int a0);
    void preallocateIndices(int a0);
};

struct bulletContactTracker_tag
{
    u8 unk0[40];
    s64 pBuffer;
    u8 unk30[60];
    s32 count;
    s32 lastCount;
    u8 unk74[4];
    s64 pEntries;
    u8 initialized;
    u8 unk81[11];
    s32 index;
    s32 lastIndex;
    u8 unk94[4];
    s64 pIndices;
    u8 hasLast;
    u8 unka1[72];
    u8 enabled;
    u8 unkea[2];
    f32 threshold;
};
SIZE_ASSERT(bulletContactTracker_tag, 240);
OFFSET_ASSERT(bulletContactTracker_tag, unk0, 0);
OFFSET_ASSERT(bulletContactTracker_tag, pBuffer, 40);
OFFSET_ASSERT(bulletContactTracker_tag, unk30, 48);
OFFSET_ASSERT(bulletContactTracker_tag, count, 108);
OFFSET_ASSERT(bulletContactTracker_tag, lastCount, 112);
OFFSET_ASSERT(bulletContactTracker_tag, unk74, 116);
OFFSET_ASSERT(bulletContactTracker_tag, pEntries, 120);
OFFSET_ASSERT(bulletContactTracker_tag, initialized, 128);
OFFSET_ASSERT(bulletContactTracker_tag, unk81, 129);
OFFSET_ASSERT(bulletContactTracker_tag, index, 140);
OFFSET_ASSERT(bulletContactTracker_tag, lastIndex, 144);
OFFSET_ASSERT(bulletContactTracker_tag, unk94, 148);
OFFSET_ASSERT(bulletContactTracker_tag, pIndices, 152);
OFFSET_ASSERT(bulletContactTracker_tag, hasLast, 160);
OFFSET_ASSERT(bulletContactTracker_tag, unka1, 161);
OFFSET_ASSERT(bulletContactTracker_tag, enabled, 233);
OFFSET_ASSERT(bulletContactTracker_tag, unkea, 234);
OFFSET_ASSERT(bulletContactTracker_tag, threshold, 236);

struct bulletCountedOwner_tag
{
    u8 unk0[40];
    s64 pRefCount;
};
SIZE_ASSERT(bulletCountedOwner_tag, 48);
OFFSET_ASSERT(bulletCountedOwner_tag, unk0, 0);
OFFSET_ASSERT(bulletCountedOwner_tag, pRefCount, 40);

struct bulletIndexStore_tag
{
    u8 unk0[172];
    s32 count;
    s32 lastCount;
    u8 unkb4[24];
    s32 size;
    s32 capacity;
    u8 unkd4[20];
    u8 enabled;
    u8 unke9[7];
};
SIZE_ASSERT(bulletIndexStore_tag, 240);
OFFSET_ASSERT(bulletIndexStore_tag, unk0, 0);
OFFSET_ASSERT(bulletIndexStore_tag, count, 172);
OFFSET_ASSERT(bulletIndexStore_tag, lastCount, 176);
OFFSET_ASSERT(bulletIndexStore_tag, unkb4, 180);
OFFSET_ASSERT(bulletIndexStore_tag, size, 204);
OFFSET_ASSERT(bulletIndexStore_tag, capacity, 208);
OFFSET_ASSERT(bulletIndexStore_tag, unkd4, 212);
OFFSET_ASSERT(bulletIndexStore_tag, enabled, 232);
OFFSET_ASSERT(bulletIndexStore_tag, unke9, 233);

struct bulletIndexVertexArrayHeader_tag
{
    u8 unk0[28];
    s32 numIndices;
};
SIZE_ASSERT(bulletIndexVertexArrayHeader_tag, 32);
OFFSET_ASSERT(bulletIndexVertexArrayHeader_tag, unk0, 0);
OFFSET_ASSERT(bulletIndexVertexArrayHeader_tag, numIndices, 28);

struct bulletTriangleIndexVertexArray_fields
{
    u8 m_unk8[112];
    s64 m_unk78;
    u8 m_unk80;
    u8 m_unk81[23];
    s64 m_unk98;
    u8 m_unka0;
    u8 m_unka1[23];
    s64 m_unkb8;
    u8 m_unkc0;
    u8 m_unkc1[23];
    s64 m_unkd8;
    u8 m_unke0;
    u8 m_unke1[15];
};
SIZE_ASSERT(bulletTriangleIndexVertexArray_fields, 232);
OFFSET_ASSERT(bulletTriangleIndexVertexArray_fields, m_unk8, 0);
OFFSET_ASSERT(bulletTriangleIndexVertexArray_fields, m_unk78, 112);
OFFSET_ASSERT(bulletTriangleIndexVertexArray_fields, m_unk80, 120);
OFFSET_ASSERT(bulletTriangleIndexVertexArray_fields, m_unk81, 121);
OFFSET_ASSERT(bulletTriangleIndexVertexArray_fields, m_unk98, 144);
OFFSET_ASSERT(bulletTriangleIndexVertexArray_fields, m_unka0, 152);
OFFSET_ASSERT(bulletTriangleIndexVertexArray_fields, m_unka1, 153);
OFFSET_ASSERT(bulletTriangleIndexVertexArray_fields, m_unkb8, 176);
OFFSET_ASSERT(bulletTriangleIndexVertexArray_fields, m_unkc0, 184);
OFFSET_ASSERT(bulletTriangleIndexVertexArray_fields, m_unkc1, 185);
OFFSET_ASSERT(bulletTriangleIndexVertexArray_fields, m_unkd8, 208);
OFFSET_ASSERT(bulletTriangleIndexVertexArray_fields, m_unke0, 216);
OFFSET_ASSERT(bulletTriangleIndexVertexArray_fields, m_unke1, 217);

struct bulletTriangleIndexVertexArray
{
    bulletTriangleIndexVertexArray_fields fields;
    virtual ~bulletTriangleIndexVertexArray();
};
SIZE_ASSERT(bulletTriangleIndexVertexArray, 240);
OFFSET_ASSERT(bulletTriangleIndexVertexArray, fields, 8);

struct bulletTriangleIndexVertexArray_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*InternalProcessAllTriangles)(s64);
    s64(*vf3)(u64 *, u32 *, u32 *, u32 *, u64 *, u32 *, u32 *, u32 *, s32);
    s64(*vf4)(u64 *, u32 *, u32 *, u32 *, u64 *, u32 *, u32 *, u32 *, s32);
    void(*vf5)(void);
    void(*unLockReadOnlyVertexBase)(void);
    s64(*getNumSubParts)(void);
    void(*vf8)(void);
    void(*preallocateIndices)(void);
    bool(*vf10)(void);
    s64(*vf11)(s64 *, u64 *);
    s64(*vf12)(u64 *, u64 *);
    s64(*calculateSerializeBufferSize)(void);
    const char *(*serialize)(s64, s64 *);
};
SIZE_ASSERT(bulletTriangleIndexVertexArray_vtbl, 120);
OFFSET_ASSERT(bulletTriangleIndexVertexArray_vtbl, dtor, 0);
OFFSET_ASSERT(bulletTriangleIndexVertexArray_vtbl, dtor_del, 8);
OFFSET_ASSERT(bulletTriangleIndexVertexArray_vtbl, InternalProcessAllTriangles, 16);
OFFSET_ASSERT(bulletTriangleIndexVertexArray_vtbl, vf3, 24);
OFFSET_ASSERT(bulletTriangleIndexVertexArray_vtbl, vf4, 32);
OFFSET_ASSERT(bulletTriangleIndexVertexArray_vtbl, vf5, 40);
OFFSET_ASSERT(bulletTriangleIndexVertexArray_vtbl, unLockReadOnlyVertexBase, 48);
OFFSET_ASSERT(bulletTriangleIndexVertexArray_vtbl, getNumSubParts, 56);
OFFSET_ASSERT(bulletTriangleIndexVertexArray_vtbl, vf8, 64);
OFFSET_ASSERT(bulletTriangleIndexVertexArray_vtbl, preallocateIndices, 72);
OFFSET_ASSERT(bulletTriangleIndexVertexArray_vtbl, vf10, 80);
OFFSET_ASSERT(bulletTriangleIndexVertexArray_vtbl, vf11, 88);
OFFSET_ASSERT(bulletTriangleIndexVertexArray_vtbl, vf12, 96);
OFFSET_ASSERT(bulletTriangleIndexVertexArray_vtbl, calculateSerializeBufferSize, 104);
OFFSET_ASSERT(bulletTriangleIndexVertexArray_vtbl, serialize, 112);

struct bulletTriangleMeshData_tag
{
    s64 pVtable;
    u8 unk8[112];
    s64 pVerts;
    u8 ownsVerts;
    u8 unk81[23];
    s64 pIndices;
    u8 ownsIndices;
    u8 unka1[23];
    s64 pNormals;
    u8 ownsNormals;
    u8 unkc1[23];
    s64 pWeights;
    u8 ownsWeights;
    u8 unke1[7];
};
SIZE_ASSERT(bulletTriangleMeshData_tag, 232);
OFFSET_ASSERT(bulletTriangleMeshData_tag, pVtable, 0);
OFFSET_ASSERT(bulletTriangleMeshData_tag, unk8, 8);
OFFSET_ASSERT(bulletTriangleMeshData_tag, pVerts, 120);
OFFSET_ASSERT(bulletTriangleMeshData_tag, ownsVerts, 128);
OFFSET_ASSERT(bulletTriangleMeshData_tag, unk81, 129);
OFFSET_ASSERT(bulletTriangleMeshData_tag, pIndices, 152);
OFFSET_ASSERT(bulletTriangleMeshData_tag, ownsIndices, 160);
OFFSET_ASSERT(bulletTriangleMeshData_tag, unka1, 161);
OFFSET_ASSERT(bulletTriangleMeshData_tag, pNormals, 184);
OFFSET_ASSERT(bulletTriangleMeshData_tag, ownsNormals, 192);
OFFSET_ASSERT(bulletTriangleMeshData_tag, unkc1, 193);
OFFSET_ASSERT(bulletTriangleMeshData_tag, pWeights, 216);
OFFSET_ASSERT(bulletTriangleMeshData_tag, ownsWeights, 224);
OFFSET_ASSERT(bulletTriangleMeshData_tag, unke1, 225);

extern "C" {
s64 bulletIndexStoreAppend(bulletIndexStore_tag *store, s32 index);
s64 bulletVertexFindOrAdd(bulletContactTracker_tag *tracker, f32 *point, char dedupe);
}
