#pragma once

#include "types.h"
#include "forward.h"

struct btTriangleIndexVertexArray
{
    // layout unknown: no IDB struct
    static void unLockVertexBase(int a0);
    void unLockReadOnlyVertexBase(int a0) const;
    s64 getNumSubParts() const;
    ~btTriangleIndexVertexArray();
    s64 getLockedVertexIndexBase(unsigned char**a0, int&a1, PHY_ScalarType&a2, int&a3, unsigned char**a4, int&a5, int&a6, PHY_ScalarType&a7, int a8);
    s64 getLockedReadOnlyVertexIndexBase(unsigned char const**a0, int&a1, PHY_ScalarType&a2, int&a3, unsigned char const**a4, int&a5, int&a6, PHY_ScalarType&a7, int a8) const;
    bool hasPremadeAabb() const;
    s64 setPremadeAabb(btVector3 const&a0, btVector3 const&a1) const;
    s64 getPremadeAabb(btVector3*a0, btVector3*a1) const;
    void preallocateVertices(int a0);
};

struct bulletIndexVertexArray_tag
{
    s64 pVtbl;
    u8 unk8[32];
    s64 pCache;
    u8 isReady;
    u8 unk31[7];
};
SIZE_ASSERT(bulletIndexVertexArray_tag, 56);
OFFSET_ASSERT(bulletIndexVertexArray_tag, pVtbl, 0);
OFFSET_ASSERT(bulletIndexVertexArray_tag, unk8, 8);
OFFSET_ASSERT(bulletIndexVertexArray_tag, pCache, 40);
OFFSET_ASSERT(bulletIndexVertexArray_tag, isReady, 48);
OFFSET_ASSERT(bulletIndexVertexArray_tag, unk31, 49);

struct bulletPairInput_tag
{
    u8 unk0[8];
    s64 pPairCache;
};
SIZE_ASSERT(bulletPairInput_tag, 16);
OFFSET_ASSERT(bulletPairInput_tag, unk0, 0);
OFFSET_ASSERT(bulletPairInput_tag, pPairCache, 8);

struct bulletPairOutput_tag
{
    u8 unk0[8];
    s64 pPair;
};
SIZE_ASSERT(bulletPairOutput_tag, 16);
OFFSET_ASSERT(bulletPairOutput_tag, unk0, 0);
OFFSET_ASSERT(bulletPairOutput_tag, pPair, 8);

struct bulletStatusRecord_tag
{
    u8 unk0[64];
    s32 state;
    u8 unk44[4];
};
SIZE_ASSERT(bulletStatusRecord_tag, 72);
OFFSET_ASSERT(bulletStatusRecord_tag, unk0, 0);
OFFSET_ASSERT(bulletStatusRecord_tag, state, 64);
OFFSET_ASSERT(bulletStatusRecord_tag, unk44, 68);

struct bulletSubPartTable_tag
{
    u8 unk0[40];
    s64 pParts;
};
SIZE_ASSERT(bulletSubPartTable_tag, 48);
OFFSET_ASSERT(bulletSubPartTable_tag, unk0, 0);
OFFSET_ASSERT(bulletSubPartTable_tag, pParts, 40);

struct bulletSubPartView_tag
{
    u8 unk0[40];
    s64 pParts;
};
SIZE_ASSERT(bulletSubPartView_tag, 48);
OFFSET_ASSERT(bulletSubPartView_tag, unk0, 0);
OFFSET_ASSERT(bulletSubPartView_tag, pParts, 40);

struct bulletTriangleMesh_fields
{
    u8 m_unk8[32];
    s64 m_pData;
    u8 m_Owned;
    u8 m_unk31[7];
};
SIZE_ASSERT(bulletTriangleMesh_fields, 48);
OFFSET_ASSERT(bulletTriangleMesh_fields, m_unk8, 0);
OFFSET_ASSERT(bulletTriangleMesh_fields, m_pData, 32);
OFFSET_ASSERT(bulletTriangleMesh_fields, m_Owned, 40);
OFFSET_ASSERT(bulletTriangleMesh_fields, m_unk31, 41);

struct bulletTriangleMesh
{
    bulletTriangleMesh_fields fields;
    virtual ~bulletTriangleMesh();
};
SIZE_ASSERT(bulletTriangleMesh, 56);
OFFSET_ASSERT(bulletTriangleMesh, fields, 8);

struct bulletTriangleMesh_vtbl
{
    void(*vf0)(void);
    s64(*dtor)(void);
    s64(*InternalProcessAllTriangles)(s64);
    s64(*vf3)(u64 *, u32 *, u32 *, u32 *, u64 *, u32 *, u32 *, u32 *, s32);
    s64(*vf4)(u64 *, u32 *, u32 *, u32 *, u64 *, u32 *, u32 *, u32 *, s32);
    void(*vf5)(void);
    void(*unLockReadOnlyVertexBase)(void);
    s64(*getNumSubParts)(void);
    void(*preallocateVertices)(void);
    void *vf9;
    bool(*vf10)(void);
    s64(*vf11)(s64 *, u64 *);
    s64(*vf12)(u64 *, u64 *);
    s64(*calculateSerializeBufferSize)(void);
    const char *(*serialize)(s64, s64 *);
};
SIZE_ASSERT(bulletTriangleMesh_vtbl, 120);
OFFSET_ASSERT(bulletTriangleMesh_vtbl, vf0, 0);
OFFSET_ASSERT(bulletTriangleMesh_vtbl, dtor, 8);
OFFSET_ASSERT(bulletTriangleMesh_vtbl, InternalProcessAllTriangles, 16);
OFFSET_ASSERT(bulletTriangleMesh_vtbl, vf3, 24);
OFFSET_ASSERT(bulletTriangleMesh_vtbl, vf4, 32);
OFFSET_ASSERT(bulletTriangleMesh_vtbl, vf5, 40);
OFFSET_ASSERT(bulletTriangleMesh_vtbl, unLockReadOnlyVertexBase, 48);
OFFSET_ASSERT(bulletTriangleMesh_vtbl, getNumSubParts, 56);
OFFSET_ASSERT(bulletTriangleMesh_vtbl, preallocateVertices, 64);
OFFSET_ASSERT(bulletTriangleMesh_vtbl, vf9, 72);
OFFSET_ASSERT(bulletTriangleMesh_vtbl, vf10, 80);
OFFSET_ASSERT(bulletTriangleMesh_vtbl, vf11, 88);
OFFSET_ASSERT(bulletTriangleMesh_vtbl, vf12, 96);
OFFSET_ASSERT(bulletTriangleMesh_vtbl, calculateSerializeBufferSize, 104);
OFFSET_ASSERT(bulletTriangleMesh_vtbl, serialize, 112);

struct bulletWorkInput_tag
{
    u8 unk0[8];
    s64 pInput;
};
SIZE_ASSERT(bulletWorkInput_tag, 16);
OFFSET_ASSERT(bulletWorkInput_tag, unk0, 0);
OFFSET_ASSERT(bulletWorkInput_tag, pInput, 8);

struct bulletWorkItem_tag
{
    u8 unk0[64];
    s32 state;
    u8 unk44[4];
};
SIZE_ASSERT(bulletWorkItem_tag, 72);
OFFSET_ASSERT(bulletWorkItem_tag, unk0, 0);
OFFSET_ASSERT(bulletWorkItem_tag, state, 64);
OFFSET_ASSERT(bulletWorkItem_tag, unk44, 68);

struct bulletWorkOutput_tag
{
    u8 unk0[8];
    s64 pOutput;
};
SIZE_ASSERT(bulletWorkOutput_tag, 16);
OFFSET_ASSERT(bulletWorkOutput_tag, unk0, 0);
OFFSET_ASSERT(bulletWorkOutput_tag, pOutput, 8);
