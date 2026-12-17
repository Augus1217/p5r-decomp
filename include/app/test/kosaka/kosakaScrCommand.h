#pragma once

#include "types.h"
#include "forward.h"

struct effPcStatusUpParam_tag
{
    s64 statusId;
    s64 statusFlags;
    s64 statusLv;
    s64 statusBase;
    s64 statusExtra;
};
SIZE_ASSERT(effPcStatusUpParam_tag, 40);
OFFSET_ASSERT(effPcStatusUpParam_tag, statusId, 0);
OFFSET_ASSERT(effPcStatusUpParam_tag, statusFlags, 8);
OFFSET_ASSERT(effPcStatusUpParam_tag, statusLv, 16);
OFFSET_ASSERT(effPcStatusUpParam_tag, statusBase, 24);
OFFSET_ASSERT(effPcStatusUpParam_tag, statusExtra, 32);

#ifdef __cplusplus
struct gameMouseWorkAllocator_tag
{
    virtual ~gameMouseWorkAllocator_tag();
};
#else
struct gameMouseWorkAllocator_tag
{
    gameMouseWorkAllocator_tag_vtbl *__vftable;
};
#endif
SIZE_ASSERT(gameMouseWorkAllocator_tag, 8);

struct gameMouseWorkAllocator_tag_vtbl
{
    void *vf0;
    void *vf1;
    s64(*vf2)(gameMouseWorkAllocator_tag *, s64, s64);
};
SIZE_ASSERT(gameMouseWorkAllocator_tag_vtbl, 24);
OFFSET_ASSERT(gameMouseWorkAllocator_tag_vtbl, vf0, 0);
OFFSET_ASSERT(gameMouseWorkAllocator_tag_vtbl, vf1, 8);
OFFSET_ASSERT(gameMouseWorkAllocator_tag_vtbl, vf2, 16);

#ifdef __cplusplus
struct gameMouseWorkEffect
{
    virtual ~gameMouseWorkEffect();
    gameMouseWorkEffect(gameMouseWorkAllocator_tag*a0);
};
#else
struct gameMouseWorkEffect
{
    gameMouseWorkEffect_vtbl *__vftable;
};
#endif
SIZE_ASSERT(gameMouseWorkEffect, 8);

struct gameMouseWorkEffect_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(gameMouseWorkEffect_vtbl, 16);
OFFSET_ASSERT(gameMouseWorkEffect_vtbl, dtor, 0);
OFFSET_ASSERT(gameMouseWorkEffect_vtbl, dtor_del, 8);

struct kosakaTexDispDrawCtx_tag
{
    u8 unk0[24];
    u8 drawFlag;
    u8 unk19[7];
    kosakaTexDispTexRef_tag *pTexRef;
};
SIZE_ASSERT(kosakaTexDispDrawCtx_tag, 40);
OFFSET_ASSERT(kosakaTexDispDrawCtx_tag, unk0, 0);
OFFSET_ASSERT(kosakaTexDispDrawCtx_tag, drawFlag, 24);
OFFSET_ASSERT(kosakaTexDispDrawCtx_tag, unk19, 25);
OFFSET_ASSERT(kosakaTexDispDrawCtx_tag, pTexRef, 32);

struct kosakaTexDispTexRef_tag
{
    u8 unk0[8];
    s64 pTexture;
};
SIZE_ASSERT(kosakaTexDispTexRef_tag, 16);
OFFSET_ASSERT(kosakaTexDispTexRef_tag, unk0, 0);
OFFSET_ASSERT(kosakaTexDispTexRef_tag, pTexture, 8);

struct kosakaTexRemoveCtx_tag
{
    u8 unk0[72];
    s64 pTextures;
};
SIZE_ASSERT(kosakaTexRemoveCtx_tag, 80);
OFFSET_ASSERT(kosakaTexRemoveCtx_tag, unk0, 0);
OFFSET_ASSERT(kosakaTexRemoveCtx_tag, pTextures, 72);

struct ktaiMenuTransform_tag
{
    s32 col0X;
    s32 col0Y;
    s32 col0Z;
    s32 col0W;
    s32 col1X;
    s32 col1Y;
    s32 col1Z;
    s32 col1W;
    s32 col2X;
    s32 col2Y;
    s32 col2Z;
    s32 col2W;
    s32 col3X;
    s32 col3Y;
    s32 col3Z;
    s32 col3W;
};
SIZE_ASSERT(ktaiMenuTransform_tag, 64);
OFFSET_ASSERT(ktaiMenuTransform_tag, col0X, 0);
OFFSET_ASSERT(ktaiMenuTransform_tag, col0Y, 4);
OFFSET_ASSERT(ktaiMenuTransform_tag, col0Z, 8);
OFFSET_ASSERT(ktaiMenuTransform_tag, col0W, 12);
OFFSET_ASSERT(ktaiMenuTransform_tag, col1X, 16);
OFFSET_ASSERT(ktaiMenuTransform_tag, col1Y, 20);
OFFSET_ASSERT(ktaiMenuTransform_tag, col1Z, 24);
OFFSET_ASSERT(ktaiMenuTransform_tag, col1W, 28);
OFFSET_ASSERT(ktaiMenuTransform_tag, col2X, 32);
OFFSET_ASSERT(ktaiMenuTransform_tag, col2Y, 36);
OFFSET_ASSERT(ktaiMenuTransform_tag, col2Z, 40);
OFFSET_ASSERT(ktaiMenuTransform_tag, col2W, 44);
OFFSET_ASSERT(ktaiMenuTransform_tag, col3X, 48);
OFFSET_ASSERT(ktaiMenuTransform_tag, col3Y, 52);
OFFSET_ASSERT(ktaiMenuTransform_tag, col3Z, 56);
OFFSET_ASSERT(ktaiMenuTransform_tag, col3W, 60);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask_tag *kosakaTextureDrawCreate(gfdTask_tag *pParent, s32 idx, s32 no);
s64 texdispUpdate_0(gfdTask_tag *a0);
s64 texdispShutdown(gfdTask_tag *a0);
char kosakaTextureDrawCheckReady(s32 idx);
void kosakaTextureDrawStart(s32 idx, s32 fadeFrame);
void kosakaTextureDrawEnd(s32 idx, s32 fadeFrame);
void texdisp_primitiveDrawOT_callback_0(s64 a0, kosakaTexDispDrawCtx_tag *a1);
s64 texRemover_0(kosakaTexRemoveCtx_tag *a0);
s64 ktaiMenuTaskFreeWork(gfdTask_tag *a0);
gfdTask_tag *ktaiMenuStart(gfdTask_tag *a0);
s64 ktaiMenuTaskUpdate(gfdTask_tag *a0, f32 a1);
s64 ktaiMenuTaskDestroy(gfdTask_tag *a0);
bool ktaiMenuCheckOpened(gfdTask_tag *a1);
s64 ktaiMenuSetVisible(gfdTask_tag *result, char a1);
s64 ktaiMenuSetFade(gfdTask_tag *result, char a1);
bool ktaiMenuCheckFadeDone(gfdTask_tag *a0);
s64 ktaiMenuGetPad(gfdTask_tag *a1);
s64 ktaiMenuCheckPadInput(gfdTask_tag *result);
s64 ktaiMenuExit(gfdTask_tag *result);
void ktaiMenuDrawQuad(gfdCamera_tag *a0, ktaiMenuTransform_tag *a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6);
void ktaiMenuDrawSprite(gfdCamera_tag *a0, u32 a1, ktaiMenuTransform_tag *a2, sprWork_s *a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
gfdTask_tag *effPcStatusUpStart(u64 a0, effPcStatusUpParam_tag *a1);
s64 effPcStuUpProcUpdate(gfdTask_tag *a0);
s64 effPcStuUpProcDestroy(gfdTask_tag *a0);
s64 effPcStuUpResetParam(void);
#ifdef __cplusplus
}
#endif
