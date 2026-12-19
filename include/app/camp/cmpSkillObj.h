#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
typedef struct cmpCurve_tag
{
    f32 aX; ///< 0x0
    f32 aY; ///< 0x4
    f32 bX; ///< 0x8
    f32 bY; ///< 0xC
    f32 cX; ///< 0x10
    f32 cY; ///< 0x14
    f32 dX; ///< 0x18
    f32 dY; ///< 0x1C
    f32 eX; ///< 0x20
    f32 eY; ///< 0x24
} cmpCurve;
SIZE_ASSERT(cmpCurve, 40);
OFFSET_ASSERT(cmpCurve, aX, 0);
OFFSET_ASSERT(cmpCurve, aY, 4);
OFFSET_ASSERT(cmpCurve, bX, 8);
OFFSET_ASSERT(cmpCurve, bY, 12);
OFFSET_ASSERT(cmpCurve, cX, 16);
OFFSET_ASSERT(cmpCurve, cY, 20);
OFFSET_ASSERT(cmpCurve, dX, 24);
OFFSET_ASSERT(cmpCurve, dY, 28);
OFFSET_ASSERT(cmpCurve, eX, 32);
OFFSET_ASSERT(cmpCurve, eY, 36);

/// Size 0x38.
typedef struct cmpFitNode_tag
{
    u8 flags; ///< 0x0
    u8 unk1[47]; ///< 0x1
    s64 pNode; ///< 0x30
} cmpFitNode;
SIZE_ASSERT(cmpFitNode, 56);
OFFSET_ASSERT(cmpFitNode, flags, 0);
OFFSET_ASSERT(cmpFitNode, unk1, 1);
OFFSET_ASSERT(cmpFitNode, pNode, 48);

/// Size 0xA0.
typedef struct cmpSkillObjFieldSet_tag
{
    cmpSkillObjectAllocator *pAllocator; ///< 0x0
    s64 unk10; ///< 0x8
    void *unk18; ///< 0x10
    s64 unk20; ///< 0x18
    s64 unk28; ///< 0x20
    void *unk30; ///< 0x28
    s64 unk38; ///< 0x30
    s64 unk40; ///< 0x38
    void *unk48; ///< 0x40
    s64 unk50; ///< 0x48
    s64 unk58; ///< 0x50
    void *unk60; ///< 0x58
    s64 unk68; ///< 0x60
    s64 unk70; ///< 0x68
    void *unk78; ///< 0x70
    s64 unk80; ///< 0x78
    s64 unk88; ///< 0x80
    void *unk90; ///< 0x88
    s64 unk98; ///< 0x90
    s64 unka0; ///< 0x98
} cmpSkillObjFieldSet;
SIZE_ASSERT(cmpSkillObjFieldSet, 160);
OFFSET_ASSERT(cmpSkillObjFieldSet, pAllocator, 0);
OFFSET_ASSERT(cmpSkillObjFieldSet, unk10, 8);
OFFSET_ASSERT(cmpSkillObjFieldSet, unk18, 16);
OFFSET_ASSERT(cmpSkillObjFieldSet, unk20, 24);
OFFSET_ASSERT(cmpSkillObjFieldSet, unk28, 32);
OFFSET_ASSERT(cmpSkillObjFieldSet, unk30, 40);
OFFSET_ASSERT(cmpSkillObjFieldSet, unk38, 48);
OFFSET_ASSERT(cmpSkillObjFieldSet, unk40, 56);
OFFSET_ASSERT(cmpSkillObjFieldSet, unk48, 64);
OFFSET_ASSERT(cmpSkillObjFieldSet, unk50, 72);
OFFSET_ASSERT(cmpSkillObjFieldSet, unk58, 80);
OFFSET_ASSERT(cmpSkillObjFieldSet, unk60, 88);
OFFSET_ASSERT(cmpSkillObjFieldSet, unk68, 96);
OFFSET_ASSERT(cmpSkillObjFieldSet, unk70, 104);
OFFSET_ASSERT(cmpSkillObjFieldSet, unk78, 112);
OFFSET_ASSERT(cmpSkillObjFieldSet, unk80, 120);
OFFSET_ASSERT(cmpSkillObjFieldSet, unk88, 128);
OFFSET_ASSERT(cmpSkillObjFieldSet, unk90, 136);
OFFSET_ASSERT(cmpSkillObjFieldSet, unk98, 144);
OFFSET_ASSERT(cmpSkillObjFieldSet, unka0, 152);

#ifdef __cplusplus
/// Size 0xA8.
class cmpSkillObjTask_tag
{
public:
    cmpSkillObjFieldSet fields; ///< 0x8

    virtual ~cmpSkillObjTask_tag();
};
SIZE_ASSERT(cmpSkillObjTask, 168);
OFFSET_ASSERT(cmpSkillObjTask, fields, 8);
#endif

#ifdef __cplusplus
extern "C" {
#endif
u32 *cmpSkillObjTaskDestroy(cmpSkillObjectWork *a0);
#ifdef __cplusplus
u32 *cmpSkillObjTaskFree(cmpSkillObjTask *a1);
#else
u32 *cmpSkillObjTaskFree(void *a1);
#endif
void *cmpSkillObjGetTypeInfo(void);
f32 cmpCurveSample(s64 a0, cmpCurve *a1);
void cmpFitNodeToCamera(cmpFitNode *a0);
extern const char *cmpSkillObjTypeName;
extern void *cmpSkillObjTypeInfo HIDDEN;
#ifdef __cplusplus
}
#endif
