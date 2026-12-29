#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
typedef struct effPcStatusUpParam_tag
{
    s64 statusId; ///< 0x0
    s64 statusFlags; ///< 0x8
    s64 statusLv; ///< 0x10
    s64 statusBase; ///< 0x18
    s64 statusExtra; ///< 0x20
} effPcStatusUpParam;
SIZE_ASSERT(effPcStatusUpParam, 40);
OFFSET_ASSERT(effPcStatusUpParam, statusId, 0);
OFFSET_ASSERT(effPcStatusUpParam, statusFlags, 8);
OFFSET_ASSERT(effPcStatusUpParam, statusLv, 16);
OFFSET_ASSERT(effPcStatusUpParam, statusBase, 24);
OFFSET_ASSERT(effPcStatusUpParam, statusExtra, 32);

#ifdef __cplusplus
/// Size 0x8.
class gameMouseWorkAllocator_tag
{
public:
    virtual ~gameMouseWorkAllocator_tag();
};
SIZE_ASSERT(gameMouseWorkAllocator, 8);
#endif

#ifdef __cplusplus
/// Size 0x8.
class gameMouseWorkEffect
{
public:
    virtual ~gameMouseWorkEffect();
    gameMouseWorkEffect(gameMouseWorkAllocator *a0);
};
SIZE_ASSERT(gameMouseWorkEffect, 8);
#endif

/// Size 0x18.
typedef struct khEffPcStuUpParam_tag
{
    u8 enabled; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s32 paramA; ///< 0x4
    s32 paramB; ///< 0x8
    s32 paramC; ///< 0xC
    s32 paramD; ///< 0x10
    s32 level; ///< 0x14
} khEffPcStuUpParam;
SIZE_ASSERT(khEffPcStuUpParam, 24);
OFFSET_ASSERT(khEffPcStuUpParam, enabled, 0);
OFFSET_ASSERT(khEffPcStuUpParam, unk1, 1);
OFFSET_ASSERT(khEffPcStuUpParam, paramA, 4);
OFFSET_ASSERT(khEffPcStuUpParam, paramB, 8);
OFFSET_ASSERT(khEffPcStuUpParam, paramC, 12);
OFFSET_ASSERT(khEffPcStuUpParam, paramD, 16);
OFFSET_ASSERT(khEffPcStuUpParam, level, 20);

/// Size 0x28.
typedef struct kosakaTexDispDrawCtx_tag
{
    u8 unk0[24]; ///< 0x0
    u8 drawFlag; ///< 0x18
    u8 unk19[7]; ///< 0x19
    kosakaTexDispTexRef *pTexRef; ///< 0x20
} kosakaTexDispDrawCtx;
SIZE_ASSERT(kosakaTexDispDrawCtx, 40);
OFFSET_ASSERT(kosakaTexDispDrawCtx, unk0, 0);
OFFSET_ASSERT(kosakaTexDispDrawCtx, drawFlag, 24);
OFFSET_ASSERT(kosakaTexDispDrawCtx, unk19, 25);
OFFSET_ASSERT(kosakaTexDispDrawCtx, pTexRef, 32);

/// Size 0x10.
typedef struct kosakaTexDispTexRef_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTexture; ///< 0x8
} kosakaTexDispTexRef;
SIZE_ASSERT(kosakaTexDispTexRef, 16);
OFFSET_ASSERT(kosakaTexDispTexRef, unk0, 0);
OFFSET_ASSERT(kosakaTexDispTexRef, pTexture, 8);

/// Size 0x50.
typedef struct kosakaTexRemoveCtx_tag
{
    u8 unk0[72]; ///< 0x0
    gfdTexture **pTextures; ///< 0x48
} kosakaTexRemoveCtx;
SIZE_ASSERT(kosakaTexRemoveCtx, 80);
OFFSET_ASSERT(kosakaTexRemoveCtx, unk0, 0);
OFFSET_ASSERT(kosakaTexRemoveCtx, pTextures, 72);

/// Size 0x40.
typedef struct ktaiMenuTransform_tag
{
    s32 col0X; ///< 0x0
    s32 col0Y; ///< 0x4
    s32 col0Z; ///< 0x8
    s32 col0W; ///< 0xC
    s32 col1X; ///< 0x10
    s32 col1Y; ///< 0x14
    s32 col1Z; ///< 0x18
    s32 col1W; ///< 0x1C
    s32 col2X; ///< 0x20
    s32 col2Y; ///< 0x24
    s32 col2Z; ///< 0x28
    s32 col2W; ///< 0x2C
    s32 col3X; ///< 0x30
    s32 col3Y; ///< 0x34
    s32 col3Z; ///< 0x38
    s32 col3W; ///< 0x3C
} ktaiMenuTransform;
SIZE_ASSERT(ktaiMenuTransform, 64);
OFFSET_ASSERT(ktaiMenuTransform, col0X, 0);
OFFSET_ASSERT(ktaiMenuTransform, col0Y, 4);
OFFSET_ASSERT(ktaiMenuTransform, col0Z, 8);
OFFSET_ASSERT(ktaiMenuTransform, col0W, 12);
OFFSET_ASSERT(ktaiMenuTransform, col1X, 16);
OFFSET_ASSERT(ktaiMenuTransform, col1Y, 20);
OFFSET_ASSERT(ktaiMenuTransform, col1Z, 24);
OFFSET_ASSERT(ktaiMenuTransform, col1W, 28);
OFFSET_ASSERT(ktaiMenuTransform, col2X, 32);
OFFSET_ASSERT(ktaiMenuTransform, col2Y, 36);
OFFSET_ASSERT(ktaiMenuTransform, col2Z, 40);
OFFSET_ASSERT(ktaiMenuTransform, col2W, 44);
OFFSET_ASSERT(ktaiMenuTransform, col3X, 48);
OFFSET_ASSERT(ktaiMenuTransform, col3Y, 52);
OFFSET_ASSERT(ktaiMenuTransform, col3Z, 56);
OFFSET_ASSERT(ktaiMenuTransform, col3W, 60);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *kosakaTextureDrawCreate(gfdTask *pParent, s32 idx, s32 no);
s64 texdispUpdate_0(gfdTask *a0) HIDDEN;
s64 texdispShutdown(gfdTask *a0) HIDDEN;
char kosakaTextureDrawCheckReady(s32 idx);
void kosakaTextureDrawStart(s32 idx, s32 fadeFrame);
void kosakaTextureDrawEnd(s32 idx, s32 fadeFrame);
void texdisp_primitiveDrawOT_callback_0(s64 a0, kosakaTexDispDrawCtx *a1) HIDDEN;
s64 texRemover_0(kosakaTexRemoveCtx *a0) HIDDEN;
s64 ktaiMenuTaskFreeWork(gfdTask *a0) HIDDEN;
gfdTask *ktaiMenuStart(gfdTask *a0);
s64 ktaiMenuTaskUpdate(gfdTask *a0, f32 a1) HIDDEN;
s64 ktaiMenuTaskDestroy(gfdTask *a0) HIDDEN;
bool ktaiMenuCheckOpened(gfdTask *a1);
void ktaiMenuSetVisible(gfdTask *a_pTask, bool a_Visible);
s64 ktaiMenuSetFade(gfdTask *result, char a1);
bool ktaiMenuCheckFadeDone(gfdTask *a0);
s32 ktaiMenuGetPad(gfdTask *a1);
s32 ktaiMenuCheckPadInput(gfdTask *result);
void ktaiMenuExit(gfdTask *a_pTask);
void ktaiMenuDrawQuad(gfdCamera *a0, ktaiMenuTransform *a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6);
void ktaiMenuDrawSprite(gfdCamera *a0, u32 a1, ktaiMenuTransform *a2, sprWork_s *a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
gfdTask *effPcStatusUpStart(u64 unused, effPcStatusUpParam *pParam);
s32 effPcStuUpProcUpdate(gfdTask *pTask, f32 deltaTime) HIDDEN;
void effPcStuUpProcDestroy(gfdTask *pTask) HIDDEN;
s64 effPcStuUpResetParam(void);
extern gfdRect texdispFullUvRect HIDDEN;
extern gfdTask *pTexDispTask__kosakaScrCommand[2] HIDDEN;
extern khEffPcStuUpParam effPcStuUpParam HIDDEN;
#ifdef __cplusplus
}
#endif
