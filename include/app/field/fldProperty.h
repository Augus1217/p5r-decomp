#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
union fldPropHitObj_tag_30_u
{
    u8 b[16]; ///< 0x0
    s64 q[2]; ///< 0x0
};
SIZE_ASSERT(fldPropHitObj_tag_30_u, 16);
OFFSET_ASSERT(fldPropHitObj_tag_30_u, b, 0);
OFFSET_ASSERT(fldPropHitObj_tag_30_u, q, 0);

/// Size 0x40.
typedef struct fldPropHitObj_tag
{
    void *pArray[6]; ///< 0x0
    fldPropHitObj_tag_30_u itemArrays; ///< 0x30
} fldPropHitObj_t;
SIZE_ASSERT(fldPropHitObj_t, 64);
OFFSET_ASSERT(fldPropHitObj_t, pArray, 0);
OFFSET_ASSERT(fldPropHitObj_t, itemArrays, 48);

/// Size 0x40.
typedef struct fldPropPhysics_tag
{
    s32 type; ///< 0x0
    s32 material; ///< 0x4
    f32 size[3]; ///< 0x8
    f32 offset[3]; ///< 0x14
    f32 rotate[4]; ///< 0x20
    u8 additionalParams; ///< 0x30
    u8 unk31[3]; ///< 0x31
    f32 weight; ///< 0x34
    f32 friction; ///< 0x38
    f32 restitution; ///< 0x3C
} fldPropPhysics_t;
SIZE_ASSERT(fldPropPhysics_t, 64);
OFFSET_ASSERT(fldPropPhysics_t, type, 0);
OFFSET_ASSERT(fldPropPhysics_t, material, 4);
OFFSET_ASSERT(fldPropPhysics_t, size, 8);
OFFSET_ASSERT(fldPropPhysics_t, offset, 20);
OFFSET_ASSERT(fldPropPhysics_t, rotate, 32);
OFFSET_ASSERT(fldPropPhysics_t, additionalParams, 48);
OFFSET_ASSERT(fldPropPhysics_t, unk31, 49);
OFFSET_ASSERT(fldPropPhysics_t, weight, 52);
OFFSET_ASSERT(fldPropPhysics_t, friction, 56);
OFFSET_ASSERT(fldPropPhysics_t, restitution, 60);

/// Size 0x28.
typedef struct fldPropertyListHead_tag
{
    gfdNode *pNode; ///< 0x0
    u8 unk8[8]; ///< 0x8
    fldPropertyListHead *pOwner; ///< 0x10
    fldPropertyListHead *pFirst; ///< 0x18
    fldPropertyListHead *pNext; ///< 0x20
} fldPropertyListHead;
SIZE_ASSERT(fldPropertyListHead, 40);
OFFSET_ASSERT(fldPropertyListHead, pNode, 0);
OFFSET_ASSERT(fldPropertyListHead, unk8, 8);
OFFSET_ASSERT(fldPropertyListHead, pOwner, 16);
OFFSET_ASSERT(fldPropertyListHead, pFirst, 24);
OFFSET_ASSERT(fldPropertyListHead, pNext, 32);

/// Size 0x128.
typedef struct fldPropertyObj_tag
{
    s64 pOwner; ///< 0x0
    f32 value; ///< 0x8
    s32 index; ///< 0xC
    u8 unk10[16]; ///< 0x10
    s32 state; ///< 0x20
    u8 unk24[16]; ///< 0x24
    s32 unk34; ///< 0x34
    u8 unk38[4]; ///< 0x38
    s32 unk3c; ///< 0x3C
    u8 unk40[8]; ///< 0x40
    s32 unk48; ///< 0x48
    u8 unk4c[12]; ///< 0x4C
    s32 unk58; ///< 0x58
    s32 unk5c; ///< 0x5C
    f32 unk60; ///< 0x60
    u8 unk64[4]; ///< 0x64
    f32 unk68; ///< 0x68
    u8 unk6c[8]; ///< 0x6C
    f32 unk74; ///< 0x74
    u8 unk78[12]; ///< 0x78
    f32 unk84; ///< 0x84
    f32 unk88; ///< 0x88
    u8 unk8c[12]; ///< 0x8C
    f32 unk98; ///< 0x98
    s32 unk9c; ///< 0x9C
    u8 unka0[8]; ///< 0xA0
    s32 unka8; ///< 0xA8
    u8 unkac[8]; ///< 0xAC
    f32 unkb4; ///< 0xB4
    u8 unkb8[4]; ///< 0xB8
    f32 unkbc; ///< 0xBC
    u8 unkc0[4]; ///< 0xC0
    f32 unkc4; ///< 0xC4
    s32 unkc8; ///< 0xC8
    u8 unkcc[4]; ///< 0xCC
    s64 unkd0; ///< 0xD0
    fldPropertyObj *pFirstChild; ///< 0xD8
    fldPropertyObj *unke0; ///< 0xE0
    u8 unke8[2]; ///< 0xE8
    s16 active; ///< 0xEA
    u8 unkec[12]; ///< 0xEC
    s64 unkf8; ///< 0xF8
    u8 unk100[16]; ///< 0x100
    s64 unk110; ///< 0x110
    s64 unk118; ///< 0x118
    gfdProperty *pProperty; ///< 0x120
} fldPropertyObj;
SIZE_ASSERT(fldPropertyObj, 296);
OFFSET_ASSERT(fldPropertyObj, pOwner, 0);
OFFSET_ASSERT(fldPropertyObj, value, 8);
OFFSET_ASSERT(fldPropertyObj, index, 12);
OFFSET_ASSERT(fldPropertyObj, unk10, 16);
OFFSET_ASSERT(fldPropertyObj, state, 32);
OFFSET_ASSERT(fldPropertyObj, unk24, 36);
OFFSET_ASSERT(fldPropertyObj, unk34, 52);
OFFSET_ASSERT(fldPropertyObj, unk38, 56);
OFFSET_ASSERT(fldPropertyObj, unk3c, 60);
OFFSET_ASSERT(fldPropertyObj, unk40, 64);
OFFSET_ASSERT(fldPropertyObj, unk48, 72);
OFFSET_ASSERT(fldPropertyObj, unk4c, 76);
OFFSET_ASSERT(fldPropertyObj, unk58, 88);
OFFSET_ASSERT(fldPropertyObj, unk5c, 92);
OFFSET_ASSERT(fldPropertyObj, unk60, 96);
OFFSET_ASSERT(fldPropertyObj, unk64, 100);
OFFSET_ASSERT(fldPropertyObj, unk68, 104);
OFFSET_ASSERT(fldPropertyObj, unk6c, 108);
OFFSET_ASSERT(fldPropertyObj, unk74, 116);
OFFSET_ASSERT(fldPropertyObj, unk78, 120);
OFFSET_ASSERT(fldPropertyObj, unk84, 132);
OFFSET_ASSERT(fldPropertyObj, unk88, 136);
OFFSET_ASSERT(fldPropertyObj, unk8c, 140);
OFFSET_ASSERT(fldPropertyObj, unk98, 152);
OFFSET_ASSERT(fldPropertyObj, unk9c, 156);
OFFSET_ASSERT(fldPropertyObj, unka0, 160);
OFFSET_ASSERT(fldPropertyObj, unka8, 168);
OFFSET_ASSERT(fldPropertyObj, unkac, 172);
OFFSET_ASSERT(fldPropertyObj, unkb4, 180);
OFFSET_ASSERT(fldPropertyObj, unkb8, 184);
OFFSET_ASSERT(fldPropertyObj, unkbc, 188);
OFFSET_ASSERT(fldPropertyObj, unkc0, 192);
OFFSET_ASSERT(fldPropertyObj, unkc4, 196);
OFFSET_ASSERT(fldPropertyObj, unkc8, 200);
OFFSET_ASSERT(fldPropertyObj, unkcc, 204);
OFFSET_ASSERT(fldPropertyObj, unkd0, 208);
OFFSET_ASSERT(fldPropertyObj, pFirstChild, 216);
OFFSET_ASSERT(fldPropertyObj, unke0, 224);
OFFSET_ASSERT(fldPropertyObj, unke8, 232);
OFFSET_ASSERT(fldPropertyObj, active, 234);
OFFSET_ASSERT(fldPropertyObj, unkec, 236);
OFFSET_ASSERT(fldPropertyObj, unkf8, 248);
OFFSET_ASSERT(fldPropertyObj, unk100, 256);
OFFSET_ASSERT(fldPropertyObj, unk110, 272);
OFFSET_ASSERT(fldPropertyObj, unk118, 280);
OFFSET_ASSERT(fldPropertyObj, pProperty, 288);

/// Size 0x28.
typedef struct gfdItemArray_tag
{
    s32 capacity; ///< 0x0
    s32 element; ///< 0x4
    s32 count; ///< 0x8
    u8 unkc[4]; ///< 0xC
    void *buffer; ///< 0x10
    s32 hint; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    void *destructor; ///< 0x20
} gfdItemArray;
SIZE_ASSERT(gfdItemArray, 40);
OFFSET_ASSERT(gfdItemArray, capacity, 0);
OFFSET_ASSERT(gfdItemArray, element, 4);
OFFSET_ASSERT(gfdItemArray, count, 8);
OFFSET_ASSERT(gfdItemArray, unkc, 12);
OFFSET_ASSERT(gfdItemArray, buffer, 16);
OFFSET_ASSERT(gfdItemArray, hint, 24);
OFFSET_ASSERT(gfdItemArray, unk1c, 28);
OFFSET_ASSERT(gfdItemArray, destructor, 32);

#ifdef __cplusplus
extern "C" {
#endif
gfdNode *fldPropertySearh(gfdNode *pNode, char *pString);
s64 findHierarchyRecursive(gfdNode *a0, u64 a1, u64 a2, u64 a3, u64 a4);
gfdItemArray *fldPropertyGetPropList(gfdNode *a0);
s64 collectHierarchyRecursive(gfdNode *result, gfdItemArray *a1, char a3);
f32 fldPropertyGetCameraProp(s64 a1);
gfdItemArray *fldPropertyGetLodCameraDistPropList(gfdNode *a0);
void collectLodCameraDistHierarchyRecursive(gfdNode *pNode, gfdItemArray *pArray, bool root);
gfdItemArray *fldPropertyGetDoorPropList(gfdNode *pNode);
void collectDoorHierarchyRecursive(gfdNode *pNode, gfdItemArray *pArray, bool root);
gfdItemArray *fldPropertyGetBoxPropList(gfdNode *pNode);
void collectBoxHierarchyRecursive(gfdNode *pNode, gfdItemArray *pArray, char root);
gfdItemArray *fldPropertyGetEncountPropList(gfdNode *pNode);
void collectEncHierarchyRecursive(gfdNode *pNode, gfdItemArray *pArray, char root);
fldPropHitObj_t *fldPropertyGetHitObjectPropList(gfdNode *a0);
void collectHitObjectHierarchyRecursive(gfdNode *pNode, void **pArray, char root);
s64 fldPropertyFreeHitObject(fldPropHitObj_t *a0);
gfdItemArray *fldPropertyGetGimmickPropList(gfdNode *pNode);
void collectGimmickHierarchyRecursive(gfdNode *pNode, gfdItemArray *pArray, bool root);
gfdItemArray *fldPropertyCreateMementosItems(gfdNode *pNode);
void fldPropertyAddMementosItems(fldPropertyObj *pObj, gfdItemArray *pArray, bool root);
char fldPropertyGetPhysicsPropList(gfdNode *pNode, fldPropPhysics_t *pProp);
char collectPhysicsHierarchyRecursive(gfdNode *pNode, fldPropPhysics_t *pProp, char root);
s64 fldMaskObjectAssignNodeMDT(gfdNode *pNode);
gfdItemArray *fldPropertyCollectSemi(gfdNode *pNode);
s64 fldPropertyAddSemiItems(fldPropertyObj *a0, gfdItemArray *a1, bool a3);
s64 fldPropertyFindKindObj(gfdNode *a1);
s64 fldPropertyFindLeaf(gfdNode *result, char a1);
void findPointCameraObjHierarchyRecursive(gfdNode *pNode, gfdItemArray *pArray);
s64 findObjectHierarchyRecursive(gfdNode *a0, fldPropObjHit_t *a1);
void findActionObjectHierarchyRecursive(gfdNode *pNode, gfdItemArray *pArray, fldPropertyListHead *pHead, bool root);
#ifdef __cplusplus
}
#endif
