#pragma once

#include "types.h"
#include "forward.h"

struct cmpCurve_tag
{
    f32 aX;
    f32 aY;
    f32 bX;
    f32 bY;
    f32 cX;
    f32 cY;
    f32 dX;
    f32 dY;
    f32 eX;
    f32 eY;
};
SIZE_ASSERT(cmpCurve_tag, 40);
OFFSET_ASSERT(cmpCurve_tag, aX, 0);
OFFSET_ASSERT(cmpCurve_tag, aY, 4);
OFFSET_ASSERT(cmpCurve_tag, bX, 8);
OFFSET_ASSERT(cmpCurve_tag, bY, 12);
OFFSET_ASSERT(cmpCurve_tag, cX, 16);
OFFSET_ASSERT(cmpCurve_tag, cY, 20);
OFFSET_ASSERT(cmpCurve_tag, dX, 24);
OFFSET_ASSERT(cmpCurve_tag, dY, 28);
OFFSET_ASSERT(cmpCurve_tag, eX, 32);
OFFSET_ASSERT(cmpCurve_tag, eY, 36);

struct cmpFitNode_tag
{
    u8 flags;
    u8 unk1[47];
    s64 pNode;
};
SIZE_ASSERT(cmpFitNode_tag, 56);
OFFSET_ASSERT(cmpFitNode_tag, flags, 0);
OFFSET_ASSERT(cmpFitNode_tag, unk1, 1);
OFFSET_ASSERT(cmpFitNode_tag, pNode, 48);

struct cmpSkillObjFieldSet_tag
{
    cmpSkillObjectAllocator_tag *pAllocator;
    s64 unk10;
    void *unk18;
    s64 unk20;
    s64 unk28;
    void *unk30;
    s64 unk38;
    s64 unk40;
    void *unk48;
    s64 unk50;
    s64 unk58;
    void *unk60;
    s64 unk68;
    s64 unk70;
    void *unk78;
    s64 unk80;
    s64 unk88;
    void *unk90;
    s64 unk98;
    s64 unka0;
};
SIZE_ASSERT(cmpSkillObjFieldSet_tag, 160);
OFFSET_ASSERT(cmpSkillObjFieldSet_tag, pAllocator, 0);
OFFSET_ASSERT(cmpSkillObjFieldSet_tag, unk10, 8);
OFFSET_ASSERT(cmpSkillObjFieldSet_tag, unk18, 16);
OFFSET_ASSERT(cmpSkillObjFieldSet_tag, unk20, 24);
OFFSET_ASSERT(cmpSkillObjFieldSet_tag, unk28, 32);
OFFSET_ASSERT(cmpSkillObjFieldSet_tag, unk30, 40);
OFFSET_ASSERT(cmpSkillObjFieldSet_tag, unk38, 48);
OFFSET_ASSERT(cmpSkillObjFieldSet_tag, unk40, 56);
OFFSET_ASSERT(cmpSkillObjFieldSet_tag, unk48, 64);
OFFSET_ASSERT(cmpSkillObjFieldSet_tag, unk50, 72);
OFFSET_ASSERT(cmpSkillObjFieldSet_tag, unk58, 80);
OFFSET_ASSERT(cmpSkillObjFieldSet_tag, unk60, 88);
OFFSET_ASSERT(cmpSkillObjFieldSet_tag, unk68, 96);
OFFSET_ASSERT(cmpSkillObjFieldSet_tag, unk70, 104);
OFFSET_ASSERT(cmpSkillObjFieldSet_tag, unk78, 112);
OFFSET_ASSERT(cmpSkillObjFieldSet_tag, unk80, 120);
OFFSET_ASSERT(cmpSkillObjFieldSet_tag, unk88, 128);
OFFSET_ASSERT(cmpSkillObjFieldSet_tag, unk90, 136);
OFFSET_ASSERT(cmpSkillObjFieldSet_tag, unk98, 144);
OFFSET_ASSERT(cmpSkillObjFieldSet_tag, unka0, 152);

struct cmpSkillObjTask_tag
{
    cmpSkillObjVtable_tag *__vftable;
    cmpSkillObjFieldSet_tag fields;
};
SIZE_ASSERT(cmpSkillObjTask_tag, 168);
OFFSET_ASSERT(cmpSkillObjTask_tag, __vftable, 0);
OFFSET_ASSERT(cmpSkillObjTask_tag, fields, 8);

struct cmpSkillObjVtable_tag
{
    u32 *(*dtor)(cmpSkillObjTask_tag *);
    u32 *(*vf1)(cmpSkillObjTask_tag *);
    s64(*vf2)(cmpSkillObjTask_tag *);
};
SIZE_ASSERT(cmpSkillObjVtable_tag, 24);
OFFSET_ASSERT(cmpSkillObjVtable_tag, dtor, 0);
OFFSET_ASSERT(cmpSkillObjVtable_tag, vf1, 8);
OFFSET_ASSERT(cmpSkillObjVtable_tag, vf2, 16);

#ifdef __cplusplus
extern "C" {
#endif
u32 *cmpSkillObjTaskDestroy(cmpSkillObjectWork_tag *a0);
u32 *cmpSkillObjTaskFree(cmpSkillObjTask_tag *a1);
s64 cmpSkillObjGetTypeInfo(void);
f32 cmpCurveSample(s64 a0, cmpCurve_tag *a1);
void cmpFitNodeToCamera(cmpFitNode_tag *a0);
#ifdef __cplusplus
}
#endif
