#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x20.
typedef struct cmpListMenuItem_tag
{
    u8 unk0[24]; ///< 0x0
    void(*pCallback)(cmpListMenuOwner *, s64); ///< 0x18
} cmpListMenuItem;
SIZE_ASSERT(cmpListMenuItem, 32);
OFFSET_ASSERT(cmpListMenuItem, unk0, 0);
OFFSET_ASSERT(cmpListMenuItem, pCallback, 24);

/// Size 0x20.
typedef struct cmpListMenuObjectItem_tag
{
    u8 unk0[24]; ///< 0x0
    void *(*pCallback)(cmpListMenuObjectOwner *, void *); ///< 0x18
} cmpListMenuObjectItem;
SIZE_ASSERT(cmpListMenuObjectItem, 32);
OFFSET_ASSERT(cmpListMenuObjectItem, unk0, 0);
OFFSET_ASSERT(cmpListMenuObjectItem, pCallback, 24);

/// Size 0x8.
typedef struct cmpListMenuObjectOwner_tag
{
    cmpListMenuObjectItem *pItem; ///< 0x0
} cmpListMenuObjectOwner;
SIZE_ASSERT(cmpListMenuObjectOwner, 8);
OFFSET_ASSERT(cmpListMenuObjectOwner, pItem, 0);

/// Size 0x88.
typedef struct cmpListMenuObject_tag
{
    s64 pVtbl; ///< 0x0
    cmpListMenuObjectOwner *pOwner; ///< 0x8
    utlRefCounted2 *pResult; ///< 0x10
    utlRefCounted2 *pRefHead; ///< 0x18
    utlRefCounted2 *pRefBody; ///< 0x20
    s64 pRefExtra; ///< 0x28
    s32 state; ///< 0x30
    u8 unk34[4]; ///< 0x34
    utlRefCounted2 *pRefTail; ///< 0x38
    utlRefCounted2 *pRefLeft; ///< 0x40
    utlRefCounted2 *pRefRight; ///< 0x48
    utlRefCounted2 *pRefCore; ///< 0x50
    utlRefCounted2 *pRefAux; ///< 0x58
    utlRefCounted2 *pRefSave; ///< 0x60
    utlRefCounted2 **pTail; ///< 0x68
    s64 pCur; ///< 0x70
    s32 flags; ///< 0x78
    u8 unk7c[4]; ///< 0x7C
    cmpListMenuOwner *pMenu; ///< 0x80
} cmpListMenuObject;
SIZE_ASSERT(cmpListMenuObject, 136);
OFFSET_ASSERT(cmpListMenuObject, pVtbl, 0);
OFFSET_ASSERT(cmpListMenuObject, pOwner, 8);
OFFSET_ASSERT(cmpListMenuObject, pResult, 16);
OFFSET_ASSERT(cmpListMenuObject, pRefHead, 24);
OFFSET_ASSERT(cmpListMenuObject, pRefBody, 32);
OFFSET_ASSERT(cmpListMenuObject, pRefExtra, 40);
OFFSET_ASSERT(cmpListMenuObject, state, 48);
OFFSET_ASSERT(cmpListMenuObject, unk34, 52);
OFFSET_ASSERT(cmpListMenuObject, pRefTail, 56);
OFFSET_ASSERT(cmpListMenuObject, pRefLeft, 64);
OFFSET_ASSERT(cmpListMenuObject, pRefRight, 72);
OFFSET_ASSERT(cmpListMenuObject, pRefCore, 80);
OFFSET_ASSERT(cmpListMenuObject, pRefAux, 88);
OFFSET_ASSERT(cmpListMenuObject, pRefSave, 96);
OFFSET_ASSERT(cmpListMenuObject, pTail, 104);
OFFSET_ASSERT(cmpListMenuObject, pCur, 112);
OFFSET_ASSERT(cmpListMenuObject, flags, 120);
OFFSET_ASSERT(cmpListMenuObject, unk7c, 124);
OFFSET_ASSERT(cmpListMenuObject, pMenu, 128);

/// Size 0x8.
typedef struct cmpListMenuOwner_tag
{
    cmpListMenuItem *pItem; ///< 0x0
} cmpListMenuOwner;
SIZE_ASSERT(cmpListMenuOwner, 8);
OFFSET_ASSERT(cmpListMenuOwner, pItem, 0);

/// Size 0x80.
typedef struct cmpMenuTaskState_tag
{
    cmpListMenuObjectOwner *pObjectOwner; ///< 0x0
    s64 unk10; ///< 0x8
    s64 unk18; ///< 0x10
    s64 unk20; ///< 0x18
    s64 unk28; ///< 0x20
    s32 unk30; ///< 0x28
    u8 unk34[4]; ///< 0x2C
    s64 unk38; ///< 0x30
    s64 unk40; ///< 0x38
    s64 unk48; ///< 0x40
    s64 unk50; ///< 0x48
    s64 unk58; ///< 0x50
    s64 unk60; ///< 0x58
    s64 unk68; ///< 0x60
    s64 unk70; ///< 0x68
    u8 unk78[8]; ///< 0x70
    cmpListMenuOwner *unk80; ///< 0x78
} cmpMenuTaskState;
SIZE_ASSERT(cmpMenuTaskState, 128);
OFFSET_ASSERT(cmpMenuTaskState, pObjectOwner, 0);
OFFSET_ASSERT(cmpMenuTaskState, unk10, 8);
OFFSET_ASSERT(cmpMenuTaskState, unk18, 16);
OFFSET_ASSERT(cmpMenuTaskState, unk20, 24);
OFFSET_ASSERT(cmpMenuTaskState, unk28, 32);
OFFSET_ASSERT(cmpMenuTaskState, unk30, 40);
OFFSET_ASSERT(cmpMenuTaskState, unk34, 44);
OFFSET_ASSERT(cmpMenuTaskState, unk38, 48);
OFFSET_ASSERT(cmpMenuTaskState, unk40, 56);
OFFSET_ASSERT(cmpMenuTaskState, unk48, 64);
OFFSET_ASSERT(cmpMenuTaskState, unk50, 72);
OFFSET_ASSERT(cmpMenuTaskState, unk58, 80);
OFFSET_ASSERT(cmpMenuTaskState, unk60, 88);
OFFSET_ASSERT(cmpMenuTaskState, unk68, 96);
OFFSET_ASSERT(cmpMenuTaskState, unk70, 104);
OFFSET_ASSERT(cmpMenuTaskState, unk78, 112);
OFFSET_ASSERT(cmpMenuTaskState, unk80, 120);

#ifdef __cplusplus
/// Size 0x88.
class cmpMenuTaskRefObject_tag
{
public:
    cmpMenuTaskState fields; ///< 0x8

    virtual ~cmpMenuTaskRefObject_tag();
};
SIZE_ASSERT(cmpMenuTaskRefObject, 136);
OFFSET_ASSERT(cmpMenuTaskRefObject, fields, 8);
#endif

#ifdef __cplusplus
extern "C" {
#endif
void gfdSetRenderScale(s32 scale);
void gfdSetShadowQuality(s64 a0);
void cmpSetGamma(f32 gamma);
s64 j_gfdSetTargetFps(s64 a1);
void gfdSetAntiAliasQuality(s64 a0);
void cmpGraphicsSetDofLevel(s32 level);
void cmpListMenuInit(cmpListMenuObject *a0, s64 a1);
u32 *cmpMenuTaskReleaseRefs(cmpListMenuObject *pObject);
#ifdef __cplusplus
u32 *cmpMenuTaskDestroy(cmpMenuTaskRefObject *a1);
#else
u32 *cmpMenuTaskDestroy(void *a1);
#endif
extern u32 gfdShadowMapSizeTable[3] HIDDEN;
extern u32 gfdAntiAliasModeTable[3] HIDDEN;
extern f32 cmpDofLevelTable[3] HIDDEN;
extern s64 cmpListMenuVtblInfo[2];
#ifdef __cplusplus
}
#endif
