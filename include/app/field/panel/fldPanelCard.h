#pragma once

#include "types.h"
#include "forward.h"

struct fldCardAnim_tag
{
    s64 pMesh;
    s64 pNode;
    u8 unk10[8];
    s64 pSubMesh;
    s64 pSubNode;
    s32 flags;
    u8 unk2c[44];
    s32 animId;
    f32 speed;
    u8 unk60[12];
    f32 startTime;
};
SIZE_ASSERT(fldCardAnim_tag, 112);
OFFSET_ASSERT(fldCardAnim_tag, pMesh, 0);
OFFSET_ASSERT(fldCardAnim_tag, pNode, 8);
OFFSET_ASSERT(fldCardAnim_tag, unk10, 16);
OFFSET_ASSERT(fldCardAnim_tag, pSubMesh, 24);
OFFSET_ASSERT(fldCardAnim_tag, pSubNode, 32);
OFFSET_ASSERT(fldCardAnim_tag, flags, 40);
OFFSET_ASSERT(fldCardAnim_tag, unk2c, 44);
OFFSET_ASSERT(fldCardAnim_tag, animId, 88);
OFFSET_ASSERT(fldCardAnim_tag, speed, 92);
OFFSET_ASSERT(fldCardAnim_tag, unk60, 96);
OFFSET_ASSERT(fldCardAnim_tag, startTime, 108);

struct fldPanelCardWork_tag
{
    u8 unk0[64];
    void *pAnim;
    s64 pNode;
    u8 unk50[16];
    s64 pRotNode;
    u8 unk68[8];
    f32 posX;
    s32 posY;
    f32 posZ;
    u8 unk7c[4];
    s32 stepIndex;
    f32 stepTime;
    s32 prevIndex;
    f32 prevTime;
    u8 unk90[48];
    void *pAnimSub;
    u8 unkc8[8];
    u8 flags;
    u8 unkd1[15];
    s64 pNodeRoot;
    u8 unke8[88];
    void *pAnimAlt;
    u8 unk148[8];
    u8 statusFlags;
    u8 unk151[15];
    s64 pNodeTop;
    u8 unk168[88];
    f32 deltaTime;
    f32 stateTime;
    f32 totalTime;
    u8 unk1cc[6];
    s16 mode;
    u8 state;
    u8 unk1d5[1];
    u8 lastSlot;
    u8 pad_1d7[1];
};
SIZE_ASSERT(fldPanelCardWork_tag, 472);
OFFSET_ASSERT(fldPanelCardWork_tag, unk0, 0);
OFFSET_ASSERT(fldPanelCardWork_tag, pAnim, 64);
OFFSET_ASSERT(fldPanelCardWork_tag, pNode, 72);
OFFSET_ASSERT(fldPanelCardWork_tag, unk50, 80);
OFFSET_ASSERT(fldPanelCardWork_tag, pRotNode, 96);
OFFSET_ASSERT(fldPanelCardWork_tag, unk68, 104);
OFFSET_ASSERT(fldPanelCardWork_tag, posX, 112);
OFFSET_ASSERT(fldPanelCardWork_tag, posY, 116);
OFFSET_ASSERT(fldPanelCardWork_tag, posZ, 120);
OFFSET_ASSERT(fldPanelCardWork_tag, unk7c, 124);
OFFSET_ASSERT(fldPanelCardWork_tag, stepIndex, 128);
OFFSET_ASSERT(fldPanelCardWork_tag, stepTime, 132);
OFFSET_ASSERT(fldPanelCardWork_tag, prevIndex, 136);
OFFSET_ASSERT(fldPanelCardWork_tag, prevTime, 140);
OFFSET_ASSERT(fldPanelCardWork_tag, unk90, 144);
OFFSET_ASSERT(fldPanelCardWork_tag, pAnimSub, 192);
OFFSET_ASSERT(fldPanelCardWork_tag, unkc8, 200);
OFFSET_ASSERT(fldPanelCardWork_tag, flags, 208);
OFFSET_ASSERT(fldPanelCardWork_tag, unkd1, 209);
OFFSET_ASSERT(fldPanelCardWork_tag, pNodeRoot, 224);
OFFSET_ASSERT(fldPanelCardWork_tag, unke8, 232);
OFFSET_ASSERT(fldPanelCardWork_tag, pAnimAlt, 320);
OFFSET_ASSERT(fldPanelCardWork_tag, unk148, 328);
OFFSET_ASSERT(fldPanelCardWork_tag, statusFlags, 336);
OFFSET_ASSERT(fldPanelCardWork_tag, unk151, 337);
OFFSET_ASSERT(fldPanelCardWork_tag, pNodeTop, 352);
OFFSET_ASSERT(fldPanelCardWork_tag, unk168, 360);
OFFSET_ASSERT(fldPanelCardWork_tag, deltaTime, 448);
OFFSET_ASSERT(fldPanelCardWork_tag, stateTime, 452);
OFFSET_ASSERT(fldPanelCardWork_tag, totalTime, 456);
OFFSET_ASSERT(fldPanelCardWork_tag, unk1cc, 460);
OFFSET_ASSERT(fldPanelCardWork_tag, mode, 466);
OFFSET_ASSERT(fldPanelCardWork_tag, state, 468);
OFFSET_ASSERT(fldPanelCardWork_tag, unk1d5, 469);
OFFSET_ASSERT(fldPanelCardWork_tag, lastSlot, 470);

struct fldPanelFlags_tag
{
    u8 unk0[464];
    u8 flags;
};
SIZE_ASSERT(fldPanelFlags_tag, 465);
OFFSET_ASSERT(fldPanelFlags_tag, unk0, 0);
OFFSET_ASSERT(fldPanelFlags_tag, flags, 464);

struct fldPanelNodes_tag
{
    u8 unk0[72];
    s64 pNodeMain;
    u8 flags;
    u8 unk51[15];
    s64 pNodeSub;
    u8 unk68[96];
    s64 pNodeIcon;
    u8 subFlags;
    u8 unkd1[15];
    s64 pNodeFrame;
    u8 unke8[220];
    s32 state;
    u8 unk1c8[8];
    s16 mode;
    u8 unk1d2[2];
    u8 kind;
    u8 pad_1d5[3];
};
SIZE_ASSERT(fldPanelNodes_tag, 472);
OFFSET_ASSERT(fldPanelNodes_tag, unk0, 0);
OFFSET_ASSERT(fldPanelNodes_tag, pNodeMain, 72);
OFFSET_ASSERT(fldPanelNodes_tag, flags, 80);
OFFSET_ASSERT(fldPanelNodes_tag, unk51, 81);
OFFSET_ASSERT(fldPanelNodes_tag, pNodeSub, 96);
OFFSET_ASSERT(fldPanelNodes_tag, unk68, 104);
OFFSET_ASSERT(fldPanelNodes_tag, pNodeIcon, 200);
OFFSET_ASSERT(fldPanelNodes_tag, subFlags, 208);
OFFSET_ASSERT(fldPanelNodes_tag, unkd1, 209);
OFFSET_ASSERT(fldPanelNodes_tag, pNodeFrame, 224);
OFFSET_ASSERT(fldPanelNodes_tag, unke8, 232);
OFFSET_ASSERT(fldPanelNodes_tag, state, 452);
OFFSET_ASSERT(fldPanelNodes_tag, unk1c8, 456);
OFFSET_ASSERT(fldPanelNodes_tag, mode, 464);
OFFSET_ASSERT(fldPanelNodes_tag, unk1d2, 466);
OFFSET_ASSERT(fldPanelNodes_tag, kind, 468);

struct fldPanelReadyState_tag
{
    u8 unk0[464];
    u8 stateFlags;
};
SIZE_ASSERT(fldPanelReadyState_tag, 465);
OFFSET_ASSERT(fldPanelReadyState_tag, unk0, 0);
OFFSET_ASSERT(fldPanelReadyState_tag, stateFlags, 464);

struct fldPanelResources_tag
{
    s64 pTexture;
    s64 pMesh;
    u8 unk10[16];
    s64 pMeshSub;
    u8 unk28[40];
    s32 loadState;
    u8 unk54[20];
    s32 drawState;
    u8 unk6c[100];
    s32 stepState;
    u8 unkd4[20];
    s32 fadeState;
    u8 unkec[100];
    s32 animState;
    u8 unk154[20];
    s32 moveState;
    u8 unk16c[100];
    s16 flags;
    u8 pad_1d2[6];
};
SIZE_ASSERT(fldPanelResources_tag, 472);
OFFSET_ASSERT(fldPanelResources_tag, pTexture, 0);
OFFSET_ASSERT(fldPanelResources_tag, pMesh, 8);
OFFSET_ASSERT(fldPanelResources_tag, unk10, 16);
OFFSET_ASSERT(fldPanelResources_tag, pMeshSub, 32);
OFFSET_ASSERT(fldPanelResources_tag, unk28, 40);
OFFSET_ASSERT(fldPanelResources_tag, loadState, 80);
OFFSET_ASSERT(fldPanelResources_tag, unk54, 84);
OFFSET_ASSERT(fldPanelResources_tag, drawState, 104);
OFFSET_ASSERT(fldPanelResources_tag, unk6c, 108);
OFFSET_ASSERT(fldPanelResources_tag, stepState, 208);
OFFSET_ASSERT(fldPanelResources_tag, unkd4, 212);
OFFSET_ASSERT(fldPanelResources_tag, fadeState, 232);
OFFSET_ASSERT(fldPanelResources_tag, unkec, 236);
OFFSET_ASSERT(fldPanelResources_tag, animState, 336);
OFFSET_ASSERT(fldPanelResources_tag, unk154, 340);
OFFSET_ASSERT(fldPanelResources_tag, moveState, 360);
OFFSET_ASSERT(fldPanelResources_tag, unk16c, 364);
OFFSET_ASSERT(fldPanelResources_tag, flags, 464);

struct fldWipeMask_tag
{
    s64 texture;
    u8 unk8[456];
    s16 flags;
    s16 mode;
    u8 pad_1d4[4];
};
SIZE_ASSERT(fldWipeMask_tag, 472);
OFFSET_ASSERT(fldWipeMask_tag, texture, 0);
OFFSET_ASSERT(fldWipeMask_tag, unk8, 8);
OFFSET_ASSERT(fldWipeMask_tag, flags, 464);
OFFSET_ASSERT(fldWipeMask_tag, mode, 466);

#ifdef __cplusplus
extern "C" {
#endif
void fldPanelReset(fldPanelNodes_tag *a0);
bool fldPanelIsReady(fldPanelReadyState_tag *a0);
void fldWipeMaskDraw(s64 a0, fldWipeMask_tag *a1);
u64 *fldPanelCardUpdate(fldPanelCardWork_tag *a0, s16 a1, f32 a2, char *a3, u32 a4);
void fldPanelResRelease(fldPanelResources_tag *a0);
bool fldPanelIsDone(fldPanelFlags_tag *a0);
void fldPanelPlace(fldPanelCardWork_tag *a0);
void fldCardAnimUpdate(fldPanelCardWork_tag *a0, fldCardAnim_tag *a1);
gfdNode_tag *fldMeshNodeRelease_0(fldMeshNode_tag *a0);
#ifdef __cplusplus
}
#endif
