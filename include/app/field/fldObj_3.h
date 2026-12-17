#pragma once

#include "types.h"
#include "forward.h"

struct fldCaptureBusyState_tag
{
    u8 unk0[152];
    u8 state;
};
SIZE_ASSERT(fldCaptureBusyState_tag, 153);
OFFSET_ASSERT(fldCaptureBusyState_tag, unk0, 0);
OFFSET_ASSERT(fldCaptureBusyState_tag, state, 152);

struct fldCaptureSequence_tag
{
    s64 texture;
    u8 unk8[124];
    s32 frame;
    u8 unk88[12];
    s16 flags;
    u8 unk96[2];
    u8 state;
    u8 pad_99[7];
};
SIZE_ASSERT(fldCaptureSequence_tag, 160);
OFFSET_ASSERT(fldCaptureSequence_tag, texture, 0);
OFFSET_ASSERT(fldCaptureSequence_tag, unk8, 8);
OFFSET_ASSERT(fldCaptureSequence_tag, frame, 132);
OFFSET_ASSERT(fldCaptureSequence_tag, unk88, 136);
OFFSET_ASSERT(fldCaptureSequence_tag, flags, 148);
OFFSET_ASSERT(fldCaptureSequence_tag, unk96, 150);
OFFSET_ASSERT(fldCaptureSequence_tag, state, 152);

struct fldFadeDrawTaskWork_tag
{
    u8 unk0[128];
    f32 alpha;
};
SIZE_ASSERT(fldFadeDrawTaskWork_tag, 132);
OFFSET_ASSERT(fldFadeDrawTaskWork_tag, unk0, 0);
OFFSET_ASSERT(fldFadeDrawTaskWork_tag, alpha, 128);

struct fldLoadingIconMesh_tag
{
    u8 unk0[128];
    f32 fadeAlpha;
    f32 elapsed;
    f32 duration;
    u8 isShown;
    u8 unk8d[7];
    s16 flags;
    s16 mode;
    u8 state;
    u8 unk99[3];
    s32 isDispOn;
    s64 pSceneObj;
    s64 pNodeChild;
    u8 unkb0[8];
    s64 pMeshHead;
    s64 pNodeHead;
    u8 unkc8[8];
    s64 pMeshMid;
    s64 pNodeMid;
    u8 unke0[8];
    s64 pMeshTail;
    s64 pNodeTail;
    u8 unkf8[8];
    s64 pMeshLast;
    s64 pNodeLast;
    u8 unk110[4];
    u8 pad_114[4];
};
SIZE_ASSERT(fldLoadingIconMesh_tag, 280);
OFFSET_ASSERT(fldLoadingIconMesh_tag, unk0, 0);
OFFSET_ASSERT(fldLoadingIconMesh_tag, fadeAlpha, 128);
OFFSET_ASSERT(fldLoadingIconMesh_tag, elapsed, 132);
OFFSET_ASSERT(fldLoadingIconMesh_tag, duration, 136);
OFFSET_ASSERT(fldLoadingIconMesh_tag, isShown, 140);
OFFSET_ASSERT(fldLoadingIconMesh_tag, unk8d, 141);
OFFSET_ASSERT(fldLoadingIconMesh_tag, flags, 148);
OFFSET_ASSERT(fldLoadingIconMesh_tag, mode, 150);
OFFSET_ASSERT(fldLoadingIconMesh_tag, state, 152);
OFFSET_ASSERT(fldLoadingIconMesh_tag, unk99, 153);
OFFSET_ASSERT(fldLoadingIconMesh_tag, isDispOn, 156);
OFFSET_ASSERT(fldLoadingIconMesh_tag, pSceneObj, 160);
OFFSET_ASSERT(fldLoadingIconMesh_tag, pNodeChild, 168);
OFFSET_ASSERT(fldLoadingIconMesh_tag, unkb0, 176);
OFFSET_ASSERT(fldLoadingIconMesh_tag, pMeshHead, 184);
OFFSET_ASSERT(fldLoadingIconMesh_tag, pNodeHead, 192);
OFFSET_ASSERT(fldLoadingIconMesh_tag, unkc8, 200);
OFFSET_ASSERT(fldLoadingIconMesh_tag, pMeshMid, 208);
OFFSET_ASSERT(fldLoadingIconMesh_tag, pNodeMid, 216);
OFFSET_ASSERT(fldLoadingIconMesh_tag, unke0, 224);
OFFSET_ASSERT(fldLoadingIconMesh_tag, pMeshTail, 232);
OFFSET_ASSERT(fldLoadingIconMesh_tag, pNodeTail, 240);
OFFSET_ASSERT(fldLoadingIconMesh_tag, unkf8, 248);
OFFSET_ASSERT(fldLoadingIconMesh_tag, pMeshLast, 256);
OFFSET_ASSERT(fldLoadingIconMesh_tag, pNodeLast, 264);
OFFSET_ASSERT(fldLoadingIconMesh_tag, unk110, 272);

struct fldLoadingIconState_tag
{
    u8 unk0[148];
    u8 flags;
};
SIZE_ASSERT(fldLoadingIconState_tag, 149);
OFFSET_ASSERT(fldLoadingIconState_tag, unk0, 0);
OFFSET_ASSERT(fldLoadingIconState_tag, flags, 148);

struct fldLoadingIcon_tag
{
    u8 unk0[132];
    s32 elapsed;
    f32 duration;
    u8 unk8c[8];
    s16 flags;
    u8 unk96[2];
    u8 state;
    u8 pad_99[3];
};
SIZE_ASSERT(fldLoadingIcon_tag, 156);
OFFSET_ASSERT(fldLoadingIcon_tag, unk0, 0);
OFFSET_ASSERT(fldLoadingIcon_tag, elapsed, 132);
OFFSET_ASSERT(fldLoadingIcon_tag, duration, 136);
OFFSET_ASSERT(fldLoadingIcon_tag, unk8c, 140);
OFFSET_ASSERT(fldLoadingIcon_tag, flags, 148);
OFFSET_ASSERT(fldLoadingIcon_tag, unk96, 150);
OFFSET_ASSERT(fldLoadingIcon_tag, state, 152);

struct fldObjGroup_tag
{
    s64 pTexName;
    u8 unk8[256];
    s64 pMesh;
    s64 pNode;
    u8 unk118[192];
    s64 pMeshExtra;
    s64 pNodeExtra;
    u8 unk1e8[4];
    u8 pad_1ec[4];
};
SIZE_ASSERT(fldObjGroup_tag, 496);
OFFSET_ASSERT(fldObjGroup_tag, pTexName, 0);
OFFSET_ASSERT(fldObjGroup_tag, unk8, 8);
OFFSET_ASSERT(fldObjGroup_tag, pMesh, 264);
OFFSET_ASSERT(fldObjGroup_tag, pNode, 272);
OFFSET_ASSERT(fldObjGroup_tag, unk118, 280);
OFFSET_ASSERT(fldObjGroup_tag, pMeshExtra, 472);
OFFSET_ASSERT(fldObjGroup_tag, pNodeExtra, 480);
OFFSET_ASSERT(fldObjGroup_tag, unk1e8, 488);

struct fldObjParam_tag
{
    u8 unk0[144];
    s32 value;
};
SIZE_ASSERT(fldObjParam_tag, 148);
OFFSET_ASSERT(fldObjParam_tag, unk0, 0);
OFFSET_ASSERT(fldObjParam_tag, value, 144);

struct fldObjSetRelease_tag
{
    s64 pName;
    s64 pMeshFirst;
    s64 pNodeFirst;
    u8 unk18[8];
    s64 pMeshSecond;
    s64 pNodeSecond;
    u8 unk30[8];
    s64 pMeshThird;
    s64 pNodeThird;
    u8 unk48[8];
    s64 pMeshFourth;
    s64 pNodeFourth;
    u8 unk60[8];
    s64 pMeshFifth;
    s64 pNodeFifth;
    u8 unk78[40];
    s64 pMeshSixth;
    s64 pNodeSixth;
    u8 unkb0[8];
    s64 pMeshSeventh;
    s64 pNodeSeventh;
    u8 unkc8[8];
    s64 pMeshEighth;
    s64 pNodeEighth;
    u8 unke0[8];
    s64 pMeshNinth;
    s64 pNodeNinth;
    u8 unkf8[8];
    s64 pMeshTenth;
    s64 pNodeTenth;
    u8 unk110[4];
    u8 pad_114[4];
};
SIZE_ASSERT(fldObjSetRelease_tag, 280);
OFFSET_ASSERT(fldObjSetRelease_tag, pName, 0);
OFFSET_ASSERT(fldObjSetRelease_tag, pMeshFirst, 8);
OFFSET_ASSERT(fldObjSetRelease_tag, pNodeFirst, 16);
OFFSET_ASSERT(fldObjSetRelease_tag, unk18, 24);
OFFSET_ASSERT(fldObjSetRelease_tag, pMeshSecond, 32);
OFFSET_ASSERT(fldObjSetRelease_tag, pNodeSecond, 40);
OFFSET_ASSERT(fldObjSetRelease_tag, unk30, 48);
OFFSET_ASSERT(fldObjSetRelease_tag, pMeshThird, 56);
OFFSET_ASSERT(fldObjSetRelease_tag, pNodeThird, 64);
OFFSET_ASSERT(fldObjSetRelease_tag, unk48, 72);
OFFSET_ASSERT(fldObjSetRelease_tag, pMeshFourth, 80);
OFFSET_ASSERT(fldObjSetRelease_tag, pNodeFourth, 88);
OFFSET_ASSERT(fldObjSetRelease_tag, unk60, 96);
OFFSET_ASSERT(fldObjSetRelease_tag, pMeshFifth, 104);
OFFSET_ASSERT(fldObjSetRelease_tag, pNodeFifth, 112);
OFFSET_ASSERT(fldObjSetRelease_tag, unk78, 120);
OFFSET_ASSERT(fldObjSetRelease_tag, pMeshSixth, 160);
OFFSET_ASSERT(fldObjSetRelease_tag, pNodeSixth, 168);
OFFSET_ASSERT(fldObjSetRelease_tag, unkb0, 176);
OFFSET_ASSERT(fldObjSetRelease_tag, pMeshSeventh, 184);
OFFSET_ASSERT(fldObjSetRelease_tag, pNodeSeventh, 192);
OFFSET_ASSERT(fldObjSetRelease_tag, unkc8, 200);
OFFSET_ASSERT(fldObjSetRelease_tag, pMeshEighth, 208);
OFFSET_ASSERT(fldObjSetRelease_tag, pNodeEighth, 216);
OFFSET_ASSERT(fldObjSetRelease_tag, unke0, 224);
OFFSET_ASSERT(fldObjSetRelease_tag, pMeshNinth, 232);
OFFSET_ASSERT(fldObjSetRelease_tag, pNodeNinth, 240);
OFFSET_ASSERT(fldObjSetRelease_tag, unkf8, 248);
OFFSET_ASSERT(fldObjSetRelease_tag, pMeshTenth, 256);
OFFSET_ASSERT(fldObjSetRelease_tag, pNodeTenth, 264);
OFFSET_ASSERT(fldObjSetRelease_tag, unk110, 272);

struct fldObjSet_tag
{
    u8 unk0[8];
    s64 pMeshFirst;
    s64 pNodeFirst;
    u8 unk18[8];
    s64 pMeshSecond;
    s64 pNodeSecond;
    u8 unk30[8];
    s64 pMeshThird;
    s64 pNodeThird;
    u8 unk48[8];
    s64 pMeshFourth;
    s64 pNodeFourth;
    u8 unk60[8];
    s64 pMeshFifth;
    s64 pNodeFifth;
    u8 unk78[40];
    s64 pMeshCloneFirst;
    s64 pNodeNewFirst;
    u8 unkb0[8];
    s64 pMeshCloneThird;
    s64 pNodeNewThird;
    u8 unkc8[8];
    s64 pMeshCloneFourth;
    s64 pNodeNewFourth;
    u8 unke0[8];
    s64 pMeshCloneFifth;
    s64 pNodeNewFifth;
    u8 unkf8[8];
    s64 pMeshCloneSecond;
    s64 pNodeNewSecond;
    u8 unk110[4];
    u8 pad_114[4];
};
SIZE_ASSERT(fldObjSet_tag, 280);
OFFSET_ASSERT(fldObjSet_tag, unk0, 0);
OFFSET_ASSERT(fldObjSet_tag, pMeshFirst, 8);
OFFSET_ASSERT(fldObjSet_tag, pNodeFirst, 16);
OFFSET_ASSERT(fldObjSet_tag, unk18, 24);
OFFSET_ASSERT(fldObjSet_tag, pMeshSecond, 32);
OFFSET_ASSERT(fldObjSet_tag, pNodeSecond, 40);
OFFSET_ASSERT(fldObjSet_tag, unk30, 48);
OFFSET_ASSERT(fldObjSet_tag, pMeshThird, 56);
OFFSET_ASSERT(fldObjSet_tag, pNodeThird, 64);
OFFSET_ASSERT(fldObjSet_tag, unk48, 72);
OFFSET_ASSERT(fldObjSet_tag, pMeshFourth, 80);
OFFSET_ASSERT(fldObjSet_tag, pNodeFourth, 88);
OFFSET_ASSERT(fldObjSet_tag, unk60, 96);
OFFSET_ASSERT(fldObjSet_tag, pMeshFifth, 104);
OFFSET_ASSERT(fldObjSet_tag, pNodeFifth, 112);
OFFSET_ASSERT(fldObjSet_tag, unk78, 120);
OFFSET_ASSERT(fldObjSet_tag, pMeshCloneFirst, 160);
OFFSET_ASSERT(fldObjSet_tag, pNodeNewFirst, 168);
OFFSET_ASSERT(fldObjSet_tag, unkb0, 176);
OFFSET_ASSERT(fldObjSet_tag, pMeshCloneThird, 184);
OFFSET_ASSERT(fldObjSet_tag, pNodeNewThird, 192);
OFFSET_ASSERT(fldObjSet_tag, unkc8, 200);
OFFSET_ASSERT(fldObjSet_tag, pMeshCloneFourth, 208);
OFFSET_ASSERT(fldObjSet_tag, pNodeNewFourth, 216);
OFFSET_ASSERT(fldObjSet_tag, unke0, 224);
OFFSET_ASSERT(fldObjSet_tag, pMeshCloneFifth, 232);
OFFSET_ASSERT(fldObjSet_tag, pNodeNewFifth, 240);
OFFSET_ASSERT(fldObjSet_tag, unkf8, 248);
OFFSET_ASSERT(fldObjSet_tag, pMeshCloneSecond, 256);
OFFSET_ASSERT(fldObjSet_tag, pNodeNewSecond, 264);
OFFSET_ASSERT(fldObjSet_tag, unk110, 272);

struct fldPresentInit_tag
{
    u8 unk0[228];
    s32 time;
    u8 unke8[12];
    s16 flags;
    u8 unkf6[2];
    u8 state;
    u8 unkf9[7];
    s32 timer;
};
SIZE_ASSERT(fldPresentInit_tag, 260);
OFFSET_ASSERT(fldPresentInit_tag, unk0, 0);
OFFSET_ASSERT(fldPresentInit_tag, time, 228);
OFFSET_ASSERT(fldPresentInit_tag, unke8, 232);
OFFSET_ASSERT(fldPresentInit_tag, flags, 244);
OFFSET_ASSERT(fldPresentInit_tag, unkf6, 246);
OFFSET_ASSERT(fldPresentInit_tag, state, 248);
OFFSET_ASSERT(fldPresentInit_tag, unkf9, 249);
OFFSET_ASSERT(fldPresentInit_tag, timer, 256);

struct fldPresentStatus_tag
{
    u8 unk0[248];
    u8 state;
};
SIZE_ASSERT(fldPresentStatus_tag, 249);
OFFSET_ASSERT(fldPresentStatus_tag, unk0, 0);
OFFSET_ASSERT(fldPresentStatus_tag, state, 248);

struct fldPresent_tag
{
    u8 unk0[224];
    f32 frameDelta;
    f32 time;
    u8 unke8[4];
    u8 isVisible;
    u8 unked[7];
    s16 flags;
    s16 mode;
    u8 state;
    u8 unkf9[3];
    s32 isDispOn;
    f32 fadeTime;
    u8 animStarted;
    u8 unk105[3];
    s64 pMeshA;
    s64 pNodeA;
    u8 unk118[8];
    u8 isOpen;
    u8 isLoaded;
    u8 isShown;
    u8 isHidden;
    u8 isFading;
    u8 isBlink;
    u8 isReady;
    u8 unk127[1];
    s64 pMeshB;
    s64 pNodeB;
    u8 unk138[8];
    s64 pMeshC;
    s64 pNodeC;
    u8 unk150[8];
    s64 pMeshD;
    s64 pNodeD;
    u8 unk168[8];
    s64 pMeshE;
    s64 pNodeE;
    u8 unk180[8];
    s64 pMeshF;
    s64 pNodeF;
    u8 unk198[8];
    s64 pMeshG;
    s64 pNodeG;
    u8 unk1b0[8];
    s64 pMeshH;
    s64 pNodeH;
    u8 unk1c8[8];
    u8 isActive;
    u8 unk1d1[7];
    s64 pMeshI;
    s64 pNodeI;
    u8 unk1e8[4];
    u8 pad_1ec[4];
};
SIZE_ASSERT(fldPresent_tag, 496);
OFFSET_ASSERT(fldPresent_tag, unk0, 0);
OFFSET_ASSERT(fldPresent_tag, frameDelta, 224);
OFFSET_ASSERT(fldPresent_tag, time, 228);
OFFSET_ASSERT(fldPresent_tag, unke8, 232);
OFFSET_ASSERT(fldPresent_tag, isVisible, 236);
OFFSET_ASSERT(fldPresent_tag, unked, 237);
OFFSET_ASSERT(fldPresent_tag, flags, 244);
OFFSET_ASSERT(fldPresent_tag, mode, 246);
OFFSET_ASSERT(fldPresent_tag, state, 248);
OFFSET_ASSERT(fldPresent_tag, unkf9, 249);
OFFSET_ASSERT(fldPresent_tag, isDispOn, 252);
OFFSET_ASSERT(fldPresent_tag, fadeTime, 256);
OFFSET_ASSERT(fldPresent_tag, animStarted, 260);
OFFSET_ASSERT(fldPresent_tag, unk105, 261);
OFFSET_ASSERT(fldPresent_tag, pMeshA, 264);
OFFSET_ASSERT(fldPresent_tag, pNodeA, 272);
OFFSET_ASSERT(fldPresent_tag, unk118, 280);
OFFSET_ASSERT(fldPresent_tag, isOpen, 288);
OFFSET_ASSERT(fldPresent_tag, isLoaded, 289);
OFFSET_ASSERT(fldPresent_tag, isShown, 290);
OFFSET_ASSERT(fldPresent_tag, isHidden, 291);
OFFSET_ASSERT(fldPresent_tag, isFading, 292);
OFFSET_ASSERT(fldPresent_tag, isBlink, 293);
OFFSET_ASSERT(fldPresent_tag, isReady, 294);
OFFSET_ASSERT(fldPresent_tag, unk127, 295);
OFFSET_ASSERT(fldPresent_tag, pMeshB, 296);
OFFSET_ASSERT(fldPresent_tag, pNodeB, 304);
OFFSET_ASSERT(fldPresent_tag, unk138, 312);
OFFSET_ASSERT(fldPresent_tag, pMeshC, 320);
OFFSET_ASSERT(fldPresent_tag, pNodeC, 328);
OFFSET_ASSERT(fldPresent_tag, unk150, 336);
OFFSET_ASSERT(fldPresent_tag, pMeshD, 344);
OFFSET_ASSERT(fldPresent_tag, pNodeD, 352);
OFFSET_ASSERT(fldPresent_tag, unk168, 360);
OFFSET_ASSERT(fldPresent_tag, pMeshE, 368);
OFFSET_ASSERT(fldPresent_tag, pNodeE, 376);
OFFSET_ASSERT(fldPresent_tag, unk180, 384);
OFFSET_ASSERT(fldPresent_tag, pMeshF, 392);
OFFSET_ASSERT(fldPresent_tag, pNodeF, 400);
OFFSET_ASSERT(fldPresent_tag, unk198, 408);
OFFSET_ASSERT(fldPresent_tag, pMeshG, 416);
OFFSET_ASSERT(fldPresent_tag, pNodeG, 424);
OFFSET_ASSERT(fldPresent_tag, unk1b0, 432);
OFFSET_ASSERT(fldPresent_tag, pMeshH, 440);
OFFSET_ASSERT(fldPresent_tag, pNodeH, 448);
OFFSET_ASSERT(fldPresent_tag, unk1c8, 456);
OFFSET_ASSERT(fldPresent_tag, isActive, 464);
OFFSET_ASSERT(fldPresent_tag, unk1d1, 465);
OFFSET_ASSERT(fldPresent_tag, pMeshI, 472);
OFFSET_ASSERT(fldPresent_tag, pNodeI, 480);
OFFSET_ASSERT(fldPresent_tag, unk1e8, 488);

struct fldTextureCapture_tag
{
    s64 pTexture;
    u8 unk8[142];
    u8 pad_96[2];
};
SIZE_ASSERT(fldTextureCapture_tag, 152);
OFFSET_ASSERT(fldTextureCapture_tag, pTexture, 0);
OFFSET_ASSERT(fldTextureCapture_tag, unk8, 8);

#ifdef __cplusplus
extern "C" {
#endif
void fldObjReleaseAll(fldObjGroup_tag *a0);
bool fldPresentIsReady(fldPresentStatus_tag *a0);
void fldPresentInit(fldPresentInit_tag *a0);
void fldPresentUpdate(fldPresent_tag *a0, s16 a1, f32 a2);
s64 fldObjGetSize(void);
void fldTextureCapture(fldTextureCapture_tag *a0, long double a1);
u64 *fldFadeDraw_2(fldFadeDrawTaskWork_tag *a0, f32 a1, u32 a2, char *a3, u32 a4);
gfdName_tag *fldWipeParallelShortLoad(gfdName_tag **ppWork, long double arg);
s64 fldObjSetPrepare(fldObjSet_tag *a0);
s64 fldObjSetParam(fldObjParam_tag *a0, u32 *a1);
bool fldLoadingIconIsIdle(fldLoadingIconState_tag *a0);
void fldObjSetRelease(fldObjSetRelease_tag *a0);
bool fldCaptureIsBusy(fldCaptureBusyState_tag *a0);
s64 fldCaptureStart(fldCaptureSequence_tag *a0);
s64 fldLoadingIconHide(fldLoadingIcon_tag *a0, f32 a1);
void fldLoadingIconUpdate(fldLoadingIconMesh_tag *a0, s16 a1, f32 a2);
void fldLoadingIconShow(fldLoadingIcon_tag *a0, f32 a1);
void fldCaptureEnd(fldCaptureSequence_tag *a0);
#ifdef __cplusplus
}
#endif
