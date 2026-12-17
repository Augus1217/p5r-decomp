#pragma once

#include "types.h"
#include "forward.h"

union fldPropHitObj_tag_30_u
{
    u8 b[16];
    s64 q[2];
};
SIZE_ASSERT(fldPropHitObj_tag_30_u, 16);
OFFSET_ASSERT(fldPropHitObj_tag_30_u, b, 0);
OFFSET_ASSERT(fldPropHitObj_tag_30_u, q, 0);

struct fldPropHitObj_tag
{
    void *pArray[6];
    fldPropHitObj_tag_30_u itemArrays;
};
SIZE_ASSERT(fldPropHitObj_tag, 64);
OFFSET_ASSERT(fldPropHitObj_tag, pArray, 0);
OFFSET_ASSERT(fldPropHitObj_tag, itemArrays, 48);

struct fldPropPhysics_tag
{
    s32 type;
    s32 material;
    f32 size[3];
    f32 offset[3];
    f32 rotate[4];
    u8 additionalParams;
    u8 unk31[3];
    f32 weight;
    f32 friction;
    f32 restitution;
};
SIZE_ASSERT(fldPropPhysics_tag, 64);
OFFSET_ASSERT(fldPropPhysics_tag, type, 0);
OFFSET_ASSERT(fldPropPhysics_tag, material, 4);
OFFSET_ASSERT(fldPropPhysics_tag, size, 8);
OFFSET_ASSERT(fldPropPhysics_tag, offset, 20);
OFFSET_ASSERT(fldPropPhysics_tag, rotate, 32);
OFFSET_ASSERT(fldPropPhysics_tag, additionalParams, 48);
OFFSET_ASSERT(fldPropPhysics_tag, unk31, 49);
OFFSET_ASSERT(fldPropPhysics_tag, weight, 52);
OFFSET_ASSERT(fldPropPhysics_tag, friction, 56);
OFFSET_ASSERT(fldPropPhysics_tag, restitution, 60);

struct fldPropertyListHead_tag
{
    u8 unk0[24];
    s64 pFirst;
};
SIZE_ASSERT(fldPropertyListHead_tag, 32);
OFFSET_ASSERT(fldPropertyListHead_tag, unk0, 0);
OFFSET_ASSERT(fldPropertyListHead_tag, pFirst, 24);

struct fldPropertyObj_tag
{
    s64 pOwner;
    u8 unk8[44];
    s32 unk34;
    u8 unk38[4];
    s32 unk3c;
    u8 unk40[8];
    s32 unk48;
    u8 unk4c[12];
    s32 unk58;
    s32 unk5c;
    f32 unk60;
    u8 unk64[4];
    f32 unk68;
    u8 unk6c[8];
    f32 unk74;
    u8 unk78[12];
    f32 unk84;
    f32 unk88;
    u8 unk8c[12];
    f32 unk98;
    s32 unk9c;
    u8 unka0[8];
    s32 unka8;
    u8 unkac[8];
    f32 unkb4;
    u8 unkb8[4];
    f32 unkbc;
    u8 unkc0[4];
    f32 unkc4;
    s32 unkc8;
    u8 unkcc[4];
    s64 unkd0;
    s64 pFirstChild;
    s64 unke0;
    u8 unke8[2];
    s16 active;
    u8 unkec[12];
    s64 unkf8;
    u8 unk100[16];
    s64 unk110;
    s64 unk118;
    s64 pProperty;
};
SIZE_ASSERT(fldPropertyObj_tag, 296);
OFFSET_ASSERT(fldPropertyObj_tag, pOwner, 0);
OFFSET_ASSERT(fldPropertyObj_tag, unk8, 8);
OFFSET_ASSERT(fldPropertyObj_tag, unk34, 52);
OFFSET_ASSERT(fldPropertyObj_tag, unk38, 56);
OFFSET_ASSERT(fldPropertyObj_tag, unk3c, 60);
OFFSET_ASSERT(fldPropertyObj_tag, unk40, 64);
OFFSET_ASSERT(fldPropertyObj_tag, unk48, 72);
OFFSET_ASSERT(fldPropertyObj_tag, unk4c, 76);
OFFSET_ASSERT(fldPropertyObj_tag, unk58, 88);
OFFSET_ASSERT(fldPropertyObj_tag, unk5c, 92);
OFFSET_ASSERT(fldPropertyObj_tag, unk60, 96);
OFFSET_ASSERT(fldPropertyObj_tag, unk64, 100);
OFFSET_ASSERT(fldPropertyObj_tag, unk68, 104);
OFFSET_ASSERT(fldPropertyObj_tag, unk6c, 108);
OFFSET_ASSERT(fldPropertyObj_tag, unk74, 116);
OFFSET_ASSERT(fldPropertyObj_tag, unk78, 120);
OFFSET_ASSERT(fldPropertyObj_tag, unk84, 132);
OFFSET_ASSERT(fldPropertyObj_tag, unk88, 136);
OFFSET_ASSERT(fldPropertyObj_tag, unk8c, 140);
OFFSET_ASSERT(fldPropertyObj_tag, unk98, 152);
OFFSET_ASSERT(fldPropertyObj_tag, unk9c, 156);
OFFSET_ASSERT(fldPropertyObj_tag, unka0, 160);
OFFSET_ASSERT(fldPropertyObj_tag, unka8, 168);
OFFSET_ASSERT(fldPropertyObj_tag, unkac, 172);
OFFSET_ASSERT(fldPropertyObj_tag, unkb4, 180);
OFFSET_ASSERT(fldPropertyObj_tag, unkb8, 184);
OFFSET_ASSERT(fldPropertyObj_tag, unkbc, 188);
OFFSET_ASSERT(fldPropertyObj_tag, unkc0, 192);
OFFSET_ASSERT(fldPropertyObj_tag, unkc4, 196);
OFFSET_ASSERT(fldPropertyObj_tag, unkc8, 200);
OFFSET_ASSERT(fldPropertyObj_tag, unkcc, 204);
OFFSET_ASSERT(fldPropertyObj_tag, unkd0, 208);
OFFSET_ASSERT(fldPropertyObj_tag, pFirstChild, 216);
OFFSET_ASSERT(fldPropertyObj_tag, unke0, 224);
OFFSET_ASSERT(fldPropertyObj_tag, unke8, 232);
OFFSET_ASSERT(fldPropertyObj_tag, active, 234);
OFFSET_ASSERT(fldPropertyObj_tag, unkec, 236);
OFFSET_ASSERT(fldPropertyObj_tag, unkf8, 248);
OFFSET_ASSERT(fldPropertyObj_tag, unk100, 256);
OFFSET_ASSERT(fldPropertyObj_tag, unk110, 272);
OFFSET_ASSERT(fldPropertyObj_tag, unk118, 280);
OFFSET_ASSERT(fldPropertyObj_tag, pProperty, 288);

struct gfdItemArray_tag
{
    s32 capacity;
    s32 element;
    s32 count;
    u8 unkc[4];
    gfdItemArray_tag_10_t *buffer;
    s32 hint;
    u8 unk1c[4];
    void *destructor;
};
SIZE_ASSERT(gfdItemArray_tag, 40);
OFFSET_ASSERT(gfdItemArray_tag, capacity, 0);
OFFSET_ASSERT(gfdItemArray_tag, element, 4);
OFFSET_ASSERT(gfdItemArray_tag, count, 8);
OFFSET_ASSERT(gfdItemArray_tag, unkc, 12);
OFFSET_ASSERT(gfdItemArray_tag, buffer, 16);
OFFSET_ASSERT(gfdItemArray_tag, hint, 24);
OFFSET_ASSERT(gfdItemArray_tag, unk1c, 28);
OFFSET_ASSERT(gfdItemArray_tag, destructor, 32);

struct gfdItemArray_tag_10_t
{
    u8 unk0[8];
    f32 lodDist;
};
SIZE_ASSERT(gfdItemArray_tag_10_t, 12);
OFFSET_ASSERT(gfdItemArray_tag_10_t, unk0, 0);
OFFSET_ASSERT(gfdItemArray_tag_10_t, lodDist, 8);

#ifdef __cplusplus
extern "C" {
#endif
gfdNode_tag *fldPropertySearh(gfdNode_tag *pNode, char *pString);
s64 findHierarchyRecursive(gfdNode_tag *a0, u64 a1, u64 a2, u64 a3, u64 a4);
gfdItemArray_tag *fldPropertyGetPropList(gfdNode_tag *a0);
s64 collectHierarchyRecursive(gfdNode_tag *result, gfdItemArray_tag *a1, char a3);
f32 fldPropertyGetCameraProp(s64 a1);
gfdItemArray_tag *fldPropertyGetLodCameraDistPropList(gfdNode_tag *a0);
void collectLodCameraDistHierarchyRecursive(gfdNode_tag *pNode, gfdItemArray_tag *pArray, char root);
gfdItemArray_tag *fldPropertyGetDoorPropList(gfdNode_tag *pNode);
void collectDoorHierarchyRecursive(gfdNode_tag *pNode, gfdItemArray_tag *pArray, char root);
gfdItemArray_tag *fldPropertyGetBoxPropList(gfdNode_tag *pNode);
void collectBoxHierarchyRecursive(gfdNode_tag *pNode, gfdItemArray_tag *pArray, char root);
gfdItemArray_tag *fldPropertyGetEncountPropList(gfdNode_tag *pNode);
void collectEncHierarchyRecursive(gfdNode_tag *pNode, gfdItemArray_tag *pArray, char root);
fldPropHitObj_tag *fldPropertyGetHitObjectPropList(gfdNode_tag *a0);
void collectHitObjectHierarchyRecursive(gfdNode_tag *pNode, void **pArray, char root);
s64 fldPropertyFreeHitObject(fldPropHitObj_tag *a0);
gfdItemArray_tag *fldPropertyGetGimmickPropList(gfdNode_tag *pNode);
void collectGimmickHierarchyRecursive(gfdNode_tag *pNode, gfdItemArray_tag *pArray, char root);
s64 fldPropertyCreateMementosItems(s64 a1);
s64 fldPropertyAddMementosItems(fldPropertyObj_tag *a0, gfdItemArray_tag *a1, char a3);
char fldPropertyGetPhysicsPropList(gfdNode_tag *pNode, fldPropPhysics_tag *pProp);
char collectPhysicsHierarchyRecursive(gfdNode_tag *pNode, fldPropPhysics_tag *pProp, char root);
s64 fldMaskObjectAssignNodeMDT(gfdNode_tag *pNode, fldMaskObject_tag *pBuffer, s32 *pIndex);
s64 fldPropertyCollectSemi(s64 a1);
s64 fldPropertyAddSemiItems(fldPropertyObj_tag *a0, gfdItemArray_tag *a1, char a3);
s64 fldPropertyFindKindObj(gfdNode_tag *a1);
s64 fldPropertyFindLeaf(gfdNode_tag *result, char a1);
void findPointCameraObjHierarchyRecursive(gfdNode_tag *pNode, gfdItemArray_tag *pArray);
s64 findObjectHierarchyRecursive(gfdNode_tag *a0, fldPropObjHit_tag *a1);
void findActionObjectHierarchyRecursive(gfdNode_tag *pNode, gfdItemArray_tag *pArray, fldPropertyListHead_tag *a2, char root);
#ifdef __cplusplus
}
#endif
