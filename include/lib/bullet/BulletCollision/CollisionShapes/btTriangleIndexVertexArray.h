#pragma once

#include "types.h"
#include "forward.h"

class btTriangleIndexVertexArray
{
public:
    // layout unknown: no IDB struct
    static void unLockVertexBase(int a0);
    void unLockReadOnlyVertexBase(int a0) const;
    s64 getNumSubParts() const;
    ~btTriangleIndexVertexArray();
    s64 getLockedVertexIndexBase(unsigned char **a0, int &a1, PHY_ScalarType &a2, int &a3, unsigned char **a4, int &a5, int &a6, PHY_ScalarType &a7, int a8);
    s64 getLockedReadOnlyVertexIndexBase(unsigned char const**a0, int &a1, PHY_ScalarType &a2, int &a3, unsigned char const**a4, int &a5, int &a6, PHY_ScalarType &a7, int a8) const;
    bool hasPremadeAabb() const;
    s64 setPremadeAabb(btVector3 const&a0, btVector3 const&a1) const;
    s64 getPremadeAabb(btVector3 *a0, btVector3 *a1) const;
    void preallocateVertices(int a0);
};

/// Size 0x38.
typedef struct bulletIndexVertexArray_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[32]; ///< 0x8
    s64 pCache; ///< 0x28
    u8 isReady; ///< 0x30
    u8 unk31[7]; ///< 0x31
} bulletIndexVertexArray;
SIZE_ASSERT(bulletIndexVertexArray, 56);
OFFSET_ASSERT(bulletIndexVertexArray, pVtbl, 0);
OFFSET_ASSERT(bulletIndexVertexArray, unk8, 8);
OFFSET_ASSERT(bulletIndexVertexArray, pCache, 40);
OFFSET_ASSERT(bulletIndexVertexArray, isReady, 48);
OFFSET_ASSERT(bulletIndexVertexArray, unk31, 49);

/// Size 0x10.
typedef struct bulletPairInput_tag
{
    s64 pairValue; ///< 0x0
    s64 pPairCache; ///< 0x8
} bulletPairInput;
SIZE_ASSERT(bulletPairInput, 16);
OFFSET_ASSERT(bulletPairInput, pairValue, 0);
OFFSET_ASSERT(bulletPairInput, pPairCache, 8);

/// Size 0x10.
typedef struct bulletPairOutput_tag
{
    s64 pairValue; ///< 0x0
    s64 pPair; ///< 0x8
} bulletPairOutput;
SIZE_ASSERT(bulletPairOutput, 16);
OFFSET_ASSERT(bulletPairOutput, pairValue, 0);
OFFSET_ASSERT(bulletPairOutput, pPair, 8);

/// Size 0x48.
typedef struct bulletStatusRecord_tag
{
    u8 unk0[64]; ///< 0x0
    s32 state; ///< 0x40
    u8 unk44[4]; ///< 0x44
} bulletStatusRecord;
SIZE_ASSERT(bulletStatusRecord, 72);
OFFSET_ASSERT(bulletStatusRecord, unk0, 0);
OFFSET_ASSERT(bulletStatusRecord, state, 64);
OFFSET_ASSERT(bulletStatusRecord, unk44, 68);

/// Size 0x30.
typedef struct bulletSubPartTable_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pParts; ///< 0x28
} bulletSubPartTable;
SIZE_ASSERT(bulletSubPartTable, 48);
OFFSET_ASSERT(bulletSubPartTable, unk0, 0);
OFFSET_ASSERT(bulletSubPartTable, pParts, 40);

/// Size 0x30.
typedef struct bulletSubPartView_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pParts; ///< 0x28
} bulletSubPartView;
SIZE_ASSERT(bulletSubPartView, 48);
OFFSET_ASSERT(bulletSubPartView, unk0, 0);
OFFSET_ASSERT(bulletSubPartView, pParts, 40);

/// Size 0x38.
class bulletTriangleMesh
{
public:
    u8 m_unk8[32]; ///< 0x8
    s64 m_pData; ///< 0x28
    u8 m_Owned; ///< 0x30
    u8 m_unk31[7]; ///< 0x31

    virtual ~bulletTriangleMesh();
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
SIZE_ASSERT(bulletTriangleMesh, 56);
OFFSET_ASSERT(bulletTriangleMesh, m_unk8, 8);
OFFSET_ASSERT(bulletTriangleMesh, m_pData, 40);
OFFSET_ASSERT(bulletTriangleMesh, m_Owned, 48);
OFFSET_ASSERT(bulletTriangleMesh, m_unk31, 49);

/// Size 0x10.
typedef struct bulletWorkInput_tag
{
    s64 workId; ///< 0x0
    s64 pInput; ///< 0x8
} bulletWorkInput;
SIZE_ASSERT(bulletWorkInput, 16);
OFFSET_ASSERT(bulletWorkInput, workId, 0);
OFFSET_ASSERT(bulletWorkInput, pInput, 8);

/// Size 0x48.
typedef struct bulletWorkItem_tag
{
    u8 unk0[64]; ///< 0x0
    s32 state; ///< 0x40
    u8 unk44[4]; ///< 0x44
} bulletWorkItem;
SIZE_ASSERT(bulletWorkItem, 72);
OFFSET_ASSERT(bulletWorkItem, unk0, 0);
OFFSET_ASSERT(bulletWorkItem, state, 64);
OFFSET_ASSERT(bulletWorkItem, unk44, 68);

/// Size 0x10.
typedef struct bulletWorkOutput_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pOutput; ///< 0x8
} bulletWorkOutput;
SIZE_ASSERT(bulletWorkOutput, 16);
OFFSET_ASSERT(bulletWorkOutput, unk0, 0);
OFFSET_ASSERT(bulletWorkOutput, pOutput, 8);
