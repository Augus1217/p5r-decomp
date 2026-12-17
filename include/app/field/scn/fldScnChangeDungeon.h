#pragma once

#include "types.h"
#include "forward.h"

struct fldFadeColorWork_tag
{
    u8 unk0[196];
    s32 color;
};
SIZE_ASSERT(fldFadeColorWork_tag, 200);
OFFSET_ASSERT(fldFadeColorWork_tag, unk0, 0);
OFFSET_ASSERT(fldFadeColorWork_tag, color, 196);

struct fldFlagIdleObj_tag
{
    u8 unk0[200];
    u8 flagBits;
};
SIZE_ASSERT(fldFlagIdleObj_tag, 201);
OFFSET_ASSERT(fldFlagIdleObj_tag, unk0, 0);
OFFSET_ASSERT(fldFlagIdleObj_tag, flagBits, 200);

struct fldFlagState_tag
{
    u8 unk0[200];
    u8 flagBits;
};
SIZE_ASSERT(fldFlagState_tag, 201);
OFFSET_ASSERT(fldFlagState_tag, unk0, 0);
OFFSET_ASSERT(fldFlagState_tag, flagBits, 200);

struct fldMenuDraw_tag
{
    u8 unk0[16];
    s64 pTexture;
    u8 unk18[176];
    s16 flags;
    s16 mode;
    u8 pad_cc[4];
};
SIZE_ASSERT(fldMenuDraw_tag, 208);
OFFSET_ASSERT(fldMenuDraw_tag, unk0, 0);
OFFSET_ASSERT(fldMenuDraw_tag, pTexture, 16);
OFFSET_ASSERT(fldMenuDraw_tag, unk18, 24);
OFFSET_ASSERT(fldMenuDraw_tag, flags, 200);
OFFSET_ASSERT(fldMenuDraw_tag, mode, 202);

struct fldMeshObj_tag
{
    u8 unk0[40];
    s64 pMesh;
};
SIZE_ASSERT(fldMeshObj_tag, 48);
OFFSET_ASSERT(fldMeshObj_tag, unk0, 0);
OFFSET_ASSERT(fldMeshObj_tag, pMesh, 40);

struct fldProcFadeState_tag
{
    u8 unk0[16];
    s64 pTexture;
    u8 unk18[152];
    s32 state;
    f32 fadeValue;
    u8 unkb8[16];
    s16 flags;
    u8 unkca[2];
    s16 mode;
    u8 pad_ce[2];
};
SIZE_ASSERT(fldProcFadeState_tag, 208);
OFFSET_ASSERT(fldProcFadeState_tag, unk0, 0);
OFFSET_ASSERT(fldProcFadeState_tag, pTexture, 16);
OFFSET_ASSERT(fldProcFadeState_tag, unk18, 24);
OFFSET_ASSERT(fldProcFadeState_tag, state, 176);
OFFSET_ASSERT(fldProcFadeState_tag, fadeValue, 180);
OFFSET_ASSERT(fldProcFadeState_tag, unkb8, 184);
OFFSET_ASSERT(fldProcFadeState_tag, flags, 200);
OFFSET_ASSERT(fldProcFadeState_tag, unkca, 202);
OFFSET_ASSERT(fldProcFadeState_tag, mode, 204);

struct fldSlideObj_tag
{
    s64 pSprite;
    s32 spriteState;
    u8 unkc[4];
    s64 pCamera;
    u8 unk18[88];
    s64 pMesh;
    s64 pChildNode;
    u8 unk80[32];
    s64 pMeshObj;
    s64 pNode;
    f32 elapsed;
    u8 unkb4[4];
    f32 baseTime;
    f32 alpha;
    u8 unkc0[10];
    s16 state;
    s16 frameCount;
    u8 pad_ce[2];
};
SIZE_ASSERT(fldSlideObj_tag, 208);
OFFSET_ASSERT(fldSlideObj_tag, pSprite, 0);
OFFSET_ASSERT(fldSlideObj_tag, spriteState, 8);
OFFSET_ASSERT(fldSlideObj_tag, unkc, 12);
OFFSET_ASSERT(fldSlideObj_tag, pCamera, 16);
OFFSET_ASSERT(fldSlideObj_tag, unk18, 24);
OFFSET_ASSERT(fldSlideObj_tag, pMesh, 112);
OFFSET_ASSERT(fldSlideObj_tag, pChildNode, 120);
OFFSET_ASSERT(fldSlideObj_tag, unk80, 128);
OFFSET_ASSERT(fldSlideObj_tag, pMeshObj, 160);
OFFSET_ASSERT(fldSlideObj_tag, pNode, 168);
OFFSET_ASSERT(fldSlideObj_tag, elapsed, 176);
OFFSET_ASSERT(fldSlideObj_tag, unkb4, 180);
OFFSET_ASSERT(fldSlideObj_tag, baseTime, 184);
OFFSET_ASSERT(fldSlideObj_tag, alpha, 188);
OFFSET_ASSERT(fldSlideObj_tag, unkc0, 192);
OFFSET_ASSERT(fldSlideObj_tag, state, 202);
OFFSET_ASSERT(fldSlideObj_tag, frameCount, 204);

struct fldSlideRes_tag
{
    s64 pSpriteRes;
    u8 unk8[8];
    s64 pName;
    u8 unk18[88];
    s64 pMesh;
    s64 pNode;
    u8 unk80[32];
    s64 pMeshObj;
    s64 pNodeChild;
    u8 unkb0[26];
    u8 pad_ca[6];
};
SIZE_ASSERT(fldSlideRes_tag, 208);
OFFSET_ASSERT(fldSlideRes_tag, pSpriteRes, 0);
OFFSET_ASSERT(fldSlideRes_tag, unk8, 8);
OFFSET_ASSERT(fldSlideRes_tag, pName, 16);
OFFSET_ASSERT(fldSlideRes_tag, unk18, 24);
OFFSET_ASSERT(fldSlideRes_tag, pMesh, 112);
OFFSET_ASSERT(fldSlideRes_tag, pNode, 120);
OFFSET_ASSERT(fldSlideRes_tag, unk80, 128);
OFFSET_ASSERT(fldSlideRes_tag, pMeshObj, 160);
OFFSET_ASSERT(fldSlideRes_tag, pNodeChild, 168);
OFFSET_ASSERT(fldSlideRes_tag, unkb0, 176);

#ifdef __cplusplus
extern "C" {
#endif
char fldScnChangeDungeonSync(void *pData);
void fldProcCameraSetup(fldProcFadeState_tag *a0);
s64 fldFadeInit_0(fldFadeColorWork_tag *a0);
s64 fldProcFadeOut(fldProcFadeState_tag *a0, f32 a1);
void fldMeshObjReset(fldMeshObj_tag *obj, f32 time);
bool fldFlagObjIsIdle(fldFlagIdleObj_tag *a0);
u64 *fldSlideUpdate(fldSlideObj_tag *obj, s16 state, f32 time);
void fldMenuDrawMasked(s64 a0, fldMenuDraw_tag *a1);
gfdNode_tag *fldSlideRelease(fldSlideRes_tag *a0);
s64 fldFlagObjIsSet(fldFlagState_tag *a0);
#ifdef __cplusplus
}
#endif
