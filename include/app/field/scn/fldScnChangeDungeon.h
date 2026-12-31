#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xC8.
typedef struct fldFadeColorWork_tag
{
    u8 unk0[196]; ///< 0x0
    s32 color; ///< 0xC4
} fldFadeColorWork;
SIZE_ASSERT(fldFadeColorWork, 200);
OFFSET_ASSERT(fldFadeColorWork, unk0, 0);
OFFSET_ASSERT(fldFadeColorWork, color, 196);

/// Size 0xC9.
typedef struct fldFlagIdleObj_tag
{
    u8 unk0[200]; ///< 0x0
    u8 flagBits; ///< 0xC8
} fldFlagIdleObj;
SIZE_ASSERT(fldFlagIdleObj, 201);
OFFSET_ASSERT(fldFlagIdleObj, unk0, 0);
OFFSET_ASSERT(fldFlagIdleObj, flagBits, 200);

/// Size 0xC9.
typedef struct fldFlagState_tag
{
    u8 unk0[200]; ///< 0x0
    u8 flagBits; ///< 0xC8
} fldFlagState;
SIZE_ASSERT(fldFlagState, 201);
OFFSET_ASSERT(fldFlagState, unk0, 0);
OFFSET_ASSERT(fldFlagState, flagBits, 200);

/// Size 0xD0.
typedef struct fldMenuDraw_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pTexture; ///< 0x10
    u8 unk18[176]; ///< 0x18
    s16 flags; ///< 0xC8
    s16 mode; ///< 0xCA
    u8 pad_cc[4]; ///< 0xCC
} fldMenuDraw_t;
SIZE_ASSERT(fldMenuDraw_t, 208);
OFFSET_ASSERT(fldMenuDraw_t, unk0, 0);
OFFSET_ASSERT(fldMenuDraw_t, pTexture, 16);
OFFSET_ASSERT(fldMenuDraw_t, unk18, 24);
OFFSET_ASSERT(fldMenuDraw_t, flags, 200);
OFFSET_ASSERT(fldMenuDraw_t, mode, 202);

/// Size 0xD0.
typedef struct fldMeshObj_tag
{
    fldSpriteFx *pSpriteFx; ///< 0x0
    s32 spriteState; ///< 0x8
    u8 unkc[28]; ///< 0xC
    gfdMesh *pMesh; ///< 0x28
    u8 unk30[112]; ///< 0x30
    gfdMesh *pAnimMesh; ///< 0xA0
    u8 unka8[8]; ///< 0xA8
    s32 state; ///< 0xB0
    f32 timer; ///< 0xB4
    u8 unkb8[16]; ///< 0xB8
    s16 flags; ///< 0xC8
    u8 unkca[6]; ///< 0xCA
} fldMeshObj;
SIZE_ASSERT(fldMeshObj, 208);
OFFSET_ASSERT(fldMeshObj, pSpriteFx, 0);
OFFSET_ASSERT(fldMeshObj, spriteState, 8);
OFFSET_ASSERT(fldMeshObj, unkc, 12);
OFFSET_ASSERT(fldMeshObj, pMesh, 40);
OFFSET_ASSERT(fldMeshObj, unk30, 48);
OFFSET_ASSERT(fldMeshObj, pAnimMesh, 160);
OFFSET_ASSERT(fldMeshObj, unka8, 168);
OFFSET_ASSERT(fldMeshObj, state, 176);
OFFSET_ASSERT(fldMeshObj, timer, 180);
OFFSET_ASSERT(fldMeshObj, unkb8, 184);
OFFSET_ASSERT(fldMeshObj, flags, 200);
OFFSET_ASSERT(fldMeshObj, unkca, 202);

/// Size 0xD0.
typedef struct fldProcFadeState_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pTexture; ///< 0x10
    u8 unk18[152]; ///< 0x18
    s32 state; ///< 0xB0
    f32 fadeValue; ///< 0xB4
    u8 unkb8[16]; ///< 0xB8
    s16 flags; ///< 0xC8
    u8 unkca[2]; ///< 0xCA
    s16 mode; ///< 0xCC
    u8 pad_ce[2]; ///< 0xCE
} fldProcFadeState;
SIZE_ASSERT(fldProcFadeState, 208);
OFFSET_ASSERT(fldProcFadeState, unk0, 0);
OFFSET_ASSERT(fldProcFadeState, pTexture, 16);
OFFSET_ASSERT(fldProcFadeState, unk18, 24);
OFFSET_ASSERT(fldProcFadeState, state, 176);
OFFSET_ASSERT(fldProcFadeState, fadeValue, 180);
OFFSET_ASSERT(fldProcFadeState, unkb8, 184);
OFFSET_ASSERT(fldProcFadeState, flags, 200);
OFFSET_ASSERT(fldProcFadeState, unkca, 202);
OFFSET_ASSERT(fldProcFadeState, mode, 204);

/// Size 0xD0.
typedef struct fldSlideObj_tag
{
    s64 pSprite; ///< 0x0
    s32 spriteState; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 pCamera; ///< 0x10
    u8 unk18[88]; ///< 0x18
    s64 pMesh; ///< 0x70
    s64 pChildNode; ///< 0x78
    s32 flags; ///< 0x80
    u8 unk84[28]; ///< 0x84
    s64 pMeshObj; ///< 0xA0
    s64 pNode; ///< 0xA8
    f32 elapsed; ///< 0xB0
    u8 unkb4[4]; ///< 0xB4
    f32 baseTime; ///< 0xB8
    f32 alpha; ///< 0xBC
    u8 unkc0[8]; ///< 0xC0
    s16 ctrlFlags; ///< 0xC8
    s16 state; ///< 0xCA
    s16 frameCount; ///< 0xCC
    u8 pad_ce[2]; ///< 0xCE
} fldSlideObj;
SIZE_ASSERT(fldSlideObj, 208);
OFFSET_ASSERT(fldSlideObj, pSprite, 0);
OFFSET_ASSERT(fldSlideObj, spriteState, 8);
OFFSET_ASSERT(fldSlideObj, unkc, 12);
OFFSET_ASSERT(fldSlideObj, pCamera, 16);
OFFSET_ASSERT(fldSlideObj, unk18, 24);
OFFSET_ASSERT(fldSlideObj, pMesh, 112);
OFFSET_ASSERT(fldSlideObj, pChildNode, 120);
OFFSET_ASSERT(fldSlideObj, flags, 128);
OFFSET_ASSERT(fldSlideObj, unk84, 132);
OFFSET_ASSERT(fldSlideObj, pMeshObj, 160);
OFFSET_ASSERT(fldSlideObj, pNode, 168);
OFFSET_ASSERT(fldSlideObj, elapsed, 176);
OFFSET_ASSERT(fldSlideObj, unkb4, 180);
OFFSET_ASSERT(fldSlideObj, baseTime, 184);
OFFSET_ASSERT(fldSlideObj, alpha, 188);
OFFSET_ASSERT(fldSlideObj, unkc0, 192);
OFFSET_ASSERT(fldSlideObj, ctrlFlags, 200);
OFFSET_ASSERT(fldSlideObj, state, 202);
OFFSET_ASSERT(fldSlideObj, frameCount, 204);

/// Size 0xD0.
typedef struct fldSlideRes_tag
{
    s64 pSpriteRes; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pName; ///< 0x10
    u8 unk18[88]; ///< 0x18
    s64 pMesh; ///< 0x70
    s64 pNode; ///< 0x78
    s32 flags; ///< 0x80
    u8 unk84[28]; ///< 0x84
    s64 pMeshObj; ///< 0xA0
    s64 pNodeChild; ///< 0xA8
    u8 unkb0[24]; ///< 0xB0
    s16 ctrlFlags; ///< 0xC8
    u8 pad_ca[6]; ///< 0xCA
} fldSlideRes;
SIZE_ASSERT(fldSlideRes, 208);
OFFSET_ASSERT(fldSlideRes, pSpriteRes, 0);
OFFSET_ASSERT(fldSlideRes, unk8, 8);
OFFSET_ASSERT(fldSlideRes, pName, 16);
OFFSET_ASSERT(fldSlideRes, unk18, 24);
OFFSET_ASSERT(fldSlideRes, pMesh, 112);
OFFSET_ASSERT(fldSlideRes, pNode, 120);
OFFSET_ASSERT(fldSlideRes, flags, 128);
OFFSET_ASSERT(fldSlideRes, unk84, 132);
OFFSET_ASSERT(fldSlideRes, pMeshObj, 160);
OFFSET_ASSERT(fldSlideRes, pNodeChild, 168);
OFFSET_ASSERT(fldSlideRes, unkb0, 176);
OFFSET_ASSERT(fldSlideRes, ctrlFlags, 200);

#ifdef __cplusplus
extern "C" {
#endif
char fldScnChangeDungeonSync(void *pData);
void fldProcCameraSetup(fldProcFadeState *a0);
s64 fldFadeInit_0(fldFadeColorWork *pWork);
s64 fldProcFadeOut(fldProcFadeState *pState, f32 fadeValue);
void fldMeshObjReset(fldMeshObj *pObj, f32 time);
bool fldFlagObjIsIdle(fldFlagIdleObj *pObj);
u64 *fldSlideUpdate(fldSlideObj *obj, s16 state, f32 time);
void fldMenuDrawMasked(s64 a0, fldMenuDraw_t *pDraw) HIDDEN;
gfdNode *fldSlideRelease(fldSlideRes *pRes);
s32 fldFlagObjIsSet(fldFlagState *pState);
#ifdef __cplusplus
}
#endif
