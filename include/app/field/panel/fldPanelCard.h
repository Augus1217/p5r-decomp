#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x70.
typedef struct fldCardAnim_tag
{
    s64 pMesh; ///< 0x0
    s64 pNode; ///< 0x8
    s32 animFlags; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s64 pSubMesh; ///< 0x18
    s64 pSubNode; ///< 0x20
    s32 flags; ///< 0x28
    u8 unk2c[44]; ///< 0x2C
    s32 animId; ///< 0x58
    f32 speed; ///< 0x5C
    u8 unk60[12]; ///< 0x60
    f32 startTime; ///< 0x6C
} fldCardAnim;
SIZE_ASSERT(fldCardAnim, 112);
OFFSET_ASSERT(fldCardAnim, pMesh, 0);
OFFSET_ASSERT(fldCardAnim, pNode, 8);
OFFSET_ASSERT(fldCardAnim, animFlags, 16);
OFFSET_ASSERT(fldCardAnim, unk14, 20);
OFFSET_ASSERT(fldCardAnim, pSubMesh, 24);
OFFSET_ASSERT(fldCardAnim, pSubNode, 32);
OFFSET_ASSERT(fldCardAnim, flags, 40);
OFFSET_ASSERT(fldCardAnim, unk2c, 44);
OFFSET_ASSERT(fldCardAnim, animId, 88);
OFFSET_ASSERT(fldCardAnim, speed, 92);
OFFSET_ASSERT(fldCardAnim, unk60, 96);
OFFSET_ASSERT(fldCardAnim, startTime, 108);

/// Size 0x1D8.
typedef struct fldPanelCardWork_tag
{
    u8 unk0[64]; ///< 0x0
    void *pAnim; ///< 0x40
    s64 pNode; ///< 0x48
    s8 subFlags; ///< 0x50
    u8 unk51[15]; ///< 0x51
    s64 pRotNode; ///< 0x60
    u8 unk68[8]; ///< 0x68
    f32 posX; ///< 0x70
    s32 posY; ///< 0x74
    f32 posZ; ///< 0x78
    u8 unk7c[4]; ///< 0x7C
    s32 stepIndex; ///< 0x80
    f32 stepTime; ///< 0x84
    s32 prevIndex; ///< 0x88
    f32 prevTime; ///< 0x8C
    u8 unk90[8]; ///< 0x90
    u8 animData[24]; ///< 0x98
    u8 unkb0[16]; ///< 0xB0
    void *pAnimSub; ///< 0xC0
    u8 unkc8[8]; ///< 0xC8
    u8 flags; ///< 0xD0
    u8 unkd1[15]; ///< 0xD1
    s64 pNodeRoot; ///< 0xE0
    u8 unke8[88]; ///< 0xE8
    void *pAnimAlt; ///< 0x140
    u8 unk148[8]; ///< 0x148
    u8 statusFlags; ///< 0x150
    u8 unk151[15]; ///< 0x151
    s64 pNodeTop; ///< 0x160
    u8 unk168[88]; ///< 0x168
    f32 deltaTime; ///< 0x1C0
    f32 stateTime; ///< 0x1C4
    f32 totalTime; ///< 0x1C8
    u8 unk1cc[4]; ///< 0x1CC
    s16 animFlags; ///< 0x1D0
    s16 mode; ///< 0x1D2
    u8 state; ///< 0x1D4
    u8 unk1d5[1]; ///< 0x1D5
    u8 lastSlot; ///< 0x1D6
    u8 pad_1d7[1]; ///< 0x1D7
} fldPanelCardWork;
SIZE_ASSERT(fldPanelCardWork, 472);
OFFSET_ASSERT(fldPanelCardWork, unk0, 0);
OFFSET_ASSERT(fldPanelCardWork, pAnim, 64);
OFFSET_ASSERT(fldPanelCardWork, pNode, 72);
OFFSET_ASSERT(fldPanelCardWork, subFlags, 80);
OFFSET_ASSERT(fldPanelCardWork, unk51, 81);
OFFSET_ASSERT(fldPanelCardWork, pRotNode, 96);
OFFSET_ASSERT(fldPanelCardWork, unk68, 104);
OFFSET_ASSERT(fldPanelCardWork, posX, 112);
OFFSET_ASSERT(fldPanelCardWork, posY, 116);
OFFSET_ASSERT(fldPanelCardWork, posZ, 120);
OFFSET_ASSERT(fldPanelCardWork, unk7c, 124);
OFFSET_ASSERT(fldPanelCardWork, stepIndex, 128);
OFFSET_ASSERT(fldPanelCardWork, stepTime, 132);
OFFSET_ASSERT(fldPanelCardWork, prevIndex, 136);
OFFSET_ASSERT(fldPanelCardWork, prevTime, 140);
OFFSET_ASSERT(fldPanelCardWork, unk90, 144);
OFFSET_ASSERT(fldPanelCardWork, animData, 152);
OFFSET_ASSERT(fldPanelCardWork, unkb0, 176);
OFFSET_ASSERT(fldPanelCardWork, pAnimSub, 192);
OFFSET_ASSERT(fldPanelCardWork, unkc8, 200);
OFFSET_ASSERT(fldPanelCardWork, flags, 208);
OFFSET_ASSERT(fldPanelCardWork, unkd1, 209);
OFFSET_ASSERT(fldPanelCardWork, pNodeRoot, 224);
OFFSET_ASSERT(fldPanelCardWork, unke8, 232);
OFFSET_ASSERT(fldPanelCardWork, pAnimAlt, 320);
OFFSET_ASSERT(fldPanelCardWork, unk148, 328);
OFFSET_ASSERT(fldPanelCardWork, statusFlags, 336);
OFFSET_ASSERT(fldPanelCardWork, unk151, 337);
OFFSET_ASSERT(fldPanelCardWork, pNodeTop, 352);
OFFSET_ASSERT(fldPanelCardWork, unk168, 360);
OFFSET_ASSERT(fldPanelCardWork, deltaTime, 448);
OFFSET_ASSERT(fldPanelCardWork, stateTime, 452);
OFFSET_ASSERT(fldPanelCardWork, totalTime, 456);
OFFSET_ASSERT(fldPanelCardWork, unk1cc, 460);
OFFSET_ASSERT(fldPanelCardWork, animFlags, 464);
OFFSET_ASSERT(fldPanelCardWork, mode, 466);
OFFSET_ASSERT(fldPanelCardWork, state, 468);
OFFSET_ASSERT(fldPanelCardWork, unk1d5, 469);
OFFSET_ASSERT(fldPanelCardWork, lastSlot, 470);

/// Size 0x1D1.
typedef struct fldPanelFlags_tag
{
    u8 unk0[464]; ///< 0x0
    u8 flags; ///< 0x1D0
} fldPanelFlags;
SIZE_ASSERT(fldPanelFlags, 465);
OFFSET_ASSERT(fldPanelFlags, unk0, 0);
OFFSET_ASSERT(fldPanelFlags, flags, 464);

/// Size 0x1D8.
typedef struct fldPanelNodes_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pNodeMain; ///< 0x48
    u8 flags; ///< 0x50
    u8 unk51[15]; ///< 0x51
    s64 pNodeSub; ///< 0x60
    u8 unk68[96]; ///< 0x68
    s64 pNodeIcon; ///< 0xC8
    u8 subFlags; ///< 0xD0
    u8 unkd1[15]; ///< 0xD1
    s64 pNodeFrame; ///< 0xE0
    u8 unke8[220]; ///< 0xE8
    s32 state; ///< 0x1C4
    u8 unk1c8[8]; ///< 0x1C8
    s16 mode; ///< 0x1D0
    u8 unk1d2[2]; ///< 0x1D2
    u8 kind; ///< 0x1D4
    u8 pad_1d5[3]; ///< 0x1D5
} fldPanelNodes;
SIZE_ASSERT(fldPanelNodes, 472);
OFFSET_ASSERT(fldPanelNodes, unk0, 0);
OFFSET_ASSERT(fldPanelNodes, pNodeMain, 72);
OFFSET_ASSERT(fldPanelNodes, flags, 80);
OFFSET_ASSERT(fldPanelNodes, unk51, 81);
OFFSET_ASSERT(fldPanelNodes, pNodeSub, 96);
OFFSET_ASSERT(fldPanelNodes, unk68, 104);
OFFSET_ASSERT(fldPanelNodes, pNodeIcon, 200);
OFFSET_ASSERT(fldPanelNodes, subFlags, 208);
OFFSET_ASSERT(fldPanelNodes, unkd1, 209);
OFFSET_ASSERT(fldPanelNodes, pNodeFrame, 224);
OFFSET_ASSERT(fldPanelNodes, unke8, 232);
OFFSET_ASSERT(fldPanelNodes, state, 452);
OFFSET_ASSERT(fldPanelNodes, unk1c8, 456);
OFFSET_ASSERT(fldPanelNodes, mode, 464);
OFFSET_ASSERT(fldPanelNodes, unk1d2, 466);
OFFSET_ASSERT(fldPanelNodes, kind, 468);

/// Size 0x1D1.
typedef struct fldPanelReadyState_tag
{
    u8 unk0[464]; ///< 0x0
    u8 stateFlags; ///< 0x1D0
} fldPanelReadyState;
SIZE_ASSERT(fldPanelReadyState, 465);
OFFSET_ASSERT(fldPanelReadyState, unk0, 0);
OFFSET_ASSERT(fldPanelReadyState, stateFlags, 464);

/// Size 0x1D8.
typedef struct fldPanelResources_tag
{
    s64 pTexture; ///< 0x0
    s64 pMesh; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s32 meshFlags; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s64 pMeshSub; ///< 0x20
    u8 unk28[8]; ///< 0x28
    u8 visibleFlags; ///< 0x30
    u8 unk31[31]; ///< 0x31
    s32 loadState; ///< 0x50
    u8 unk54[20]; ///< 0x54
    s32 drawState; ///< 0x68
    u8 unk6c[100]; ///< 0x6C
    s32 stepState; ///< 0xD0
    u8 unkd4[20]; ///< 0xD4
    s32 fadeState; ///< 0xE8
    u8 unkec[100]; ///< 0xEC
    s32 animState; ///< 0x150
    u8 unk154[20]; ///< 0x154
    s32 moveState; ///< 0x168
    u8 unk16c[100]; ///< 0x16C
    s16 flags; ///< 0x1D0
    u8 pad_1d2[6]; ///< 0x1D2
} fldPanelResources;
SIZE_ASSERT(fldPanelResources, 472);
OFFSET_ASSERT(fldPanelResources, pTexture, 0);
OFFSET_ASSERT(fldPanelResources, pMesh, 8);
OFFSET_ASSERT(fldPanelResources, unk10, 16);
OFFSET_ASSERT(fldPanelResources, meshFlags, 24);
OFFSET_ASSERT(fldPanelResources, unk1c, 28);
OFFSET_ASSERT(fldPanelResources, pMeshSub, 32);
OFFSET_ASSERT(fldPanelResources, unk28, 40);
OFFSET_ASSERT(fldPanelResources, visibleFlags, 48);
OFFSET_ASSERT(fldPanelResources, unk31, 49);
OFFSET_ASSERT(fldPanelResources, loadState, 80);
OFFSET_ASSERT(fldPanelResources, unk54, 84);
OFFSET_ASSERT(fldPanelResources, drawState, 104);
OFFSET_ASSERT(fldPanelResources, unk6c, 108);
OFFSET_ASSERT(fldPanelResources, stepState, 208);
OFFSET_ASSERT(fldPanelResources, unkd4, 212);
OFFSET_ASSERT(fldPanelResources, fadeState, 232);
OFFSET_ASSERT(fldPanelResources, unkec, 236);
OFFSET_ASSERT(fldPanelResources, animState, 336);
OFFSET_ASSERT(fldPanelResources, unk154, 340);
OFFSET_ASSERT(fldPanelResources, moveState, 360);
OFFSET_ASSERT(fldPanelResources, unk16c, 364);
OFFSET_ASSERT(fldPanelResources, flags, 464);

/// Size 0x1D8.
typedef struct fldWipeMask_tag
{
    s64 texture; ///< 0x0
    u8 unk8[456]; ///< 0x8
    s16 flags; ///< 0x1D0
    s16 mode; ///< 0x1D2
    u8 pad_1d4[4]; ///< 0x1D4
} fldWipeMask;
SIZE_ASSERT(fldWipeMask, 472);
OFFSET_ASSERT(fldWipeMask, texture, 0);
OFFSET_ASSERT(fldWipeMask, unk8, 8);
OFFSET_ASSERT(fldWipeMask, flags, 464);
OFFSET_ASSERT(fldWipeMask, mode, 466);

#ifdef __cplusplus
extern "C" {
#endif
void fldPanelReset(fldPanelNodes *pPanel);
bool fldPanelIsReady(fldPanelReadyState *pPanel);
void fldWipeMaskDraw(s64 a0, fldWipeMask *a1);
u64 *fldPanelCardUpdate(fldPanelCardWork *a0, s16 a1, f32 a2, char *a3, u32 a4);
void fldPanelResRelease(fldPanelResources *pRes);
bool fldPanelIsDone(fldPanelFlags *a0);
void fldPanelPlace(fldPanelCardWork *a0);
void fldCardAnimUpdate(fldPanelCardWork *pWork, fldCardAnim *pAnim);
gfdNode *fldMeshNodeRelease_0(fldMeshNode *pMeshNode);
extern void(*fldPanelDrawFn)(s64, void *) HIDDEN;
#ifdef __cplusplus
}
#endif
