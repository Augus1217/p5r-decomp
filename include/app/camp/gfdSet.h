#pragma once

#include "types.h"
#include "forward.h"

struct cmpListMenuItem_tag
{
    u8 unk0[24];
    s64 pCallback;
};
SIZE_ASSERT(cmpListMenuItem_tag, 32);
OFFSET_ASSERT(cmpListMenuItem_tag, unk0, 0);
OFFSET_ASSERT(cmpListMenuItem_tag, pCallback, 24);

struct cmpListMenuObjectItem_tag
{
    u8 unk0[24];
    s64 pCallback;
};
SIZE_ASSERT(cmpListMenuObjectItem_tag, 32);
OFFSET_ASSERT(cmpListMenuObjectItem_tag, unk0, 0);
OFFSET_ASSERT(cmpListMenuObjectItem_tag, pCallback, 24);

struct cmpListMenuObjectOwner_tag
{
    cmpListMenuObjectItem_tag *pItem;
};
SIZE_ASSERT(cmpListMenuObjectOwner_tag, 8);
OFFSET_ASSERT(cmpListMenuObjectOwner_tag, pItem, 0);

struct cmpListMenuObject_tag
{
    s64 pVtbl;
    cmpListMenuObjectOwner_tag *pOwner;
    s64 pResult;
    s64 pRefHead;
    s64 pRefBody;
    s64 pRefExtra;
    s32 state;
    u8 unk34[4];
    s64 pRefTail;
    s64 pRefLeft;
    s64 pRefRight;
    s64 pRefCore;
    s64 pRefAux;
    s64 pRefSave;
    s64 pTail;
    s64 pCur;
    u8 unk78[8];
    cmpListMenuOwner_tag *pMenu;
};
SIZE_ASSERT(cmpListMenuObject_tag, 136);
OFFSET_ASSERT(cmpListMenuObject_tag, pVtbl, 0);
OFFSET_ASSERT(cmpListMenuObject_tag, pOwner, 8);
OFFSET_ASSERT(cmpListMenuObject_tag, pResult, 16);
OFFSET_ASSERT(cmpListMenuObject_tag, pRefHead, 24);
OFFSET_ASSERT(cmpListMenuObject_tag, pRefBody, 32);
OFFSET_ASSERT(cmpListMenuObject_tag, pRefExtra, 40);
OFFSET_ASSERT(cmpListMenuObject_tag, state, 48);
OFFSET_ASSERT(cmpListMenuObject_tag, unk34, 52);
OFFSET_ASSERT(cmpListMenuObject_tag, pRefTail, 56);
OFFSET_ASSERT(cmpListMenuObject_tag, pRefLeft, 64);
OFFSET_ASSERT(cmpListMenuObject_tag, pRefRight, 72);
OFFSET_ASSERT(cmpListMenuObject_tag, pRefCore, 80);
OFFSET_ASSERT(cmpListMenuObject_tag, pRefAux, 88);
OFFSET_ASSERT(cmpListMenuObject_tag, pRefSave, 96);
OFFSET_ASSERT(cmpListMenuObject_tag, pTail, 104);
OFFSET_ASSERT(cmpListMenuObject_tag, pCur, 112);
OFFSET_ASSERT(cmpListMenuObject_tag, unk78, 120);
OFFSET_ASSERT(cmpListMenuObject_tag, pMenu, 128);

struct cmpListMenuOwner_tag
{
    cmpListMenuItem_tag *pItem;
};
SIZE_ASSERT(cmpListMenuOwner_tag, 8);
OFFSET_ASSERT(cmpListMenuOwner_tag, pItem, 0);

struct cmpMenuTaskState_tag
{
    cmpListMenuObjectOwner_tag *pObjectOwner;
    s64 unk10;
    s64 unk18;
    s64 unk20;
    s64 unk28;
    s32 unk30;
    u8 unk34[4];
    s64 unk38;
    s64 unk40;
    s64 unk48;
    s64 unk50;
    s64 unk58;
    s64 unk60;
    s64 unk68;
    s64 unk70;
    u8 unk78[8];
    cmpListMenuOwner_tag *unk80;
};
SIZE_ASSERT(cmpMenuTaskState_tag, 128);
OFFSET_ASSERT(cmpMenuTaskState_tag, pObjectOwner, 0);
OFFSET_ASSERT(cmpMenuTaskState_tag, unk10, 8);
OFFSET_ASSERT(cmpMenuTaskState_tag, unk18, 16);
OFFSET_ASSERT(cmpMenuTaskState_tag, unk20, 24);
OFFSET_ASSERT(cmpMenuTaskState_tag, unk28, 32);
OFFSET_ASSERT(cmpMenuTaskState_tag, unk30, 40);
OFFSET_ASSERT(cmpMenuTaskState_tag, unk34, 44);
OFFSET_ASSERT(cmpMenuTaskState_tag, unk38, 48);
OFFSET_ASSERT(cmpMenuTaskState_tag, unk40, 56);
OFFSET_ASSERT(cmpMenuTaskState_tag, unk48, 64);
OFFSET_ASSERT(cmpMenuTaskState_tag, unk50, 72);
OFFSET_ASSERT(cmpMenuTaskState_tag, unk58, 80);
OFFSET_ASSERT(cmpMenuTaskState_tag, unk60, 88);
OFFSET_ASSERT(cmpMenuTaskState_tag, unk68, 96);
OFFSET_ASSERT(cmpMenuTaskState_tag, unk70, 104);
OFFSET_ASSERT(cmpMenuTaskState_tag, unk78, 112);
OFFSET_ASSERT(cmpMenuTaskState_tag, unk80, 120);

struct cmpMenuTaskRefObject_tag
{
    cmpMenuTaskRefVtable_tag *__vftable;
    cmpMenuTaskState_tag fields;
};
SIZE_ASSERT(cmpMenuTaskRefObject_tag, 136);
OFFSET_ASSERT(cmpMenuTaskRefObject_tag, __vftable, 0);
OFFSET_ASSERT(cmpMenuTaskRefObject_tag, fields, 8);

struct cmpMenuTaskRefVtable_tag
{
    u32 *(*dtor)(cmpMenuTaskRefObject_tag *);
    u32 *(*vf1)(cmpMenuTaskRefObject_tag *);
};
SIZE_ASSERT(cmpMenuTaskRefVtable_tag, 16);
OFFSET_ASSERT(cmpMenuTaskRefVtable_tag, dtor, 0);
OFFSET_ASSERT(cmpMenuTaskRefVtable_tag, vf1, 8);

#ifdef __cplusplus
extern "C" {
#endif
void gfdSetRenderScale(s32 a0);
void gfdSetShadowQuality(s64 a0);
void cmpSetGamma(f32 gamma);
s64 j_gfdSetTargetFps(s64 a1);
void gfdSetAntiAliasQuality(s64 a0);
void cmpListMenuInit(cmpListMenuObject_tag *a0, s64 a1);
u32 *cmpMenuTaskReleaseRefs(cmpListMenuObject_tag *a0);
u32 *cmpMenuTaskDestroy(cmpMenuTaskRefObject_tag *a1);
#ifdef __cplusplus
}
#endif
