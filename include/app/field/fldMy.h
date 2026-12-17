#pragma once

#include "types.h"
#include "forward.h"

struct fldGrassBoneRotateArg_tag
{
    s64 pNode;
    s64 pBaseNode;
    f32 angle;
    u8 pad_14[4];
};
SIZE_ASSERT(fldGrassBoneRotateArg_tag, 24);
OFFSET_ASSERT(fldGrassBoneRotateArg_tag, pNode, 0);
OFFSET_ASSERT(fldGrassBoneRotateArg_tag, pBaseNode, 8);
OFFSET_ASSERT(fldGrassBoneRotateArg_tag, angle, 16);

struct fldMyPalaceDrawArgs_tag
{
    u8 unk0[8];
    s32 fontIndex;
    s32 mode;
};
SIZE_ASSERT(fldMyPalaceDrawArgs_tag, 16);
OFFSET_ASSERT(fldMyPalaceDrawArgs_tag, unk0, 0);
OFFSET_ASSERT(fldMyPalaceDrawArgs_tag, fontIndex, 8);
OFFSET_ASSERT(fldMyPalaceDrawArgs_tag, mode, 12);

#ifdef __cplusplus
struct fldMyPalaceEnter
{
    virtual ~fldMyPalaceEnter();
};
#else
struct fldMyPalaceEnter
{
    fldMyPalaceEnter_vtbl *__vftable;
};
#endif
SIZE_ASSERT(fldMyPalaceEnter, 8);

struct fldMyPalaceEnter_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(fldMyPalaceEnter_vtbl, 16);
OFFSET_ASSERT(fldMyPalaceEnter_vtbl, dtor, 0);
OFFSET_ASSERT(fldMyPalaceEnter_vtbl, dtor_del, 8);

struct fldObjFieldsHandle_tag
{
    fldObjFieldsSlot_tag *pSlot;
};
SIZE_ASSERT(fldObjFieldsHandle_tag, 8);
OFFSET_ASSERT(fldObjFieldsHandle_tag, pSlot, 0);

struct fldObjFieldsSlot_tag
{
    u8 unk0[24];
    s64 pCallback;
};
SIZE_ASSERT(fldObjFieldsSlot_tag, 32);
OFFSET_ASSERT(fldObjFieldsSlot_tag, unk0, 0);
OFFSET_ASSERT(fldObjFieldsSlot_tag, pCallback, 24);

struct fldObjFields_tag
{
    s64 pObjBase;
    fldObjFieldsHandle_tag *unk8;
    s64 pResult;
    s64 pList;
    s64 pExtra;
    u8 unk28[8];
    fldScrPuzzleCallback_tag *pCallback;
    s64 pRefFirst;
    s64 pRefSecond;
    s64 pRefThird;
    s64 pRefFourth;
};
SIZE_ASSERT(fldObjFields_tag, 88);
OFFSET_ASSERT(fldObjFields_tag, pObjBase, 0);
OFFSET_ASSERT(fldObjFields_tag, unk8, 8);
OFFSET_ASSERT(fldObjFields_tag, pResult, 16);
OFFSET_ASSERT(fldObjFields_tag, pList, 24);
OFFSET_ASSERT(fldObjFields_tag, pExtra, 32);
OFFSET_ASSERT(fldObjFields_tag, unk28, 40);
OFFSET_ASSERT(fldObjFields_tag, pCallback, 48);
OFFSET_ASSERT(fldObjFields_tag, pRefFirst, 56);
OFFSET_ASSERT(fldObjFields_tag, pRefSecond, 64);
OFFSET_ASSERT(fldObjFields_tag, pRefThird, 72);
OFFSET_ASSERT(fldObjFields_tag, pRefFourth, 80);

struct fldScrPuzzleCallbackItem_tag
{
    u8 unk0[24];
    s64 callFn;
};
SIZE_ASSERT(fldScrPuzzleCallbackItem_tag, 32);
OFFSET_ASSERT(fldScrPuzzleCallbackItem_tag, unk0, 0);
OFFSET_ASSERT(fldScrPuzzleCallbackItem_tag, callFn, 24);

struct fldScrPuzzleCallback_tag
{
    fldScrPuzzleCallbackItem_tag *pItem;
};
SIZE_ASSERT(fldScrPuzzleCallback_tag, 8);
OFFSET_ASSERT(fldScrPuzzleCallback_tag, pItem, 0);

struct fldScrPuzzleObject_fields
{
    fldObjFieldsHandle_tag *m_pHandle;
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    u8 m_unk28[8];
    fldScrPuzzleCallback_tag *m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    s64 m_unk48;
    s64 m_unk50;
};
SIZE_ASSERT(fldScrPuzzleObject_fields, 80);
OFFSET_ASSERT(fldScrPuzzleObject_fields, m_pHandle, 0);
OFFSET_ASSERT(fldScrPuzzleObject_fields, m_unk10, 8);
OFFSET_ASSERT(fldScrPuzzleObject_fields, m_unk18, 16);
OFFSET_ASSERT(fldScrPuzzleObject_fields, m_unk20, 24);
OFFSET_ASSERT(fldScrPuzzleObject_fields, m_unk28, 32);
OFFSET_ASSERT(fldScrPuzzleObject_fields, m_unk30, 40);
OFFSET_ASSERT(fldScrPuzzleObject_fields, m_unk38, 48);
OFFSET_ASSERT(fldScrPuzzleObject_fields, m_unk40, 56);
OFFSET_ASSERT(fldScrPuzzleObject_fields, m_unk48, 64);
OFFSET_ASSERT(fldScrPuzzleObject_fields, m_unk50, 72);

#ifdef __cplusplus
struct fldScrPuzzleObject
{
    fldScrPuzzleObject_fields fields;
    virtual ~fldScrPuzzleObject();
};
#else
struct fldScrPuzzleObject
{
    fldScrPuzzleObject_vtbl *__vftable;
    fldScrPuzzleObject_fields fields;
};
#endif
SIZE_ASSERT(fldScrPuzzleObject, 88);
OFFSET_ASSERT(fldScrPuzzleObject, fields, 8);

struct fldScrPuzzleObject_vtbl
{
    u32 *(*dtor)(void);
    u32 *(*ObjDelete)(void);
    s64(*ObjGetTypeKey)(void);
};
SIZE_ASSERT(fldScrPuzzleObject_vtbl, 24);
OFFSET_ASSERT(fldScrPuzzleObject_vtbl, dtor, 0);
OFFSET_ASSERT(fldScrPuzzleObject_vtbl, ObjDelete, 8);
OFFSET_ASSERT(fldScrPuzzleObject_vtbl, ObjGetTypeKey, 16);

#ifdef __cplusplus
extern "C" {
#endif
void fldGrass_meshSyncCallback(gfdMesh_tag *a_pMesh, fldGrassBoneRotateArg_tag *a1);
gfdTask_tag *fldMyPalaceEnterMswStart(u64 a0, u64 a1);
void GrassNodeBoneRotate(gfdNode_tag *result, gfdNode_tag *a1, char a3, f32 a4);
s64 fldMyPalaceEnterUpdate(gfdTask_tag *a1);
s64 fldTaskFreeCallback(gfdTask_tag *a0);
s64 fldMyPalaceEnterDraw(s64 a0, fldMyPalaceDrawArgs_tag *a1);
u32 *fldObjDelete(fldScrPuzzleObject *a0);
#ifdef __cplusplus
}
#endif
