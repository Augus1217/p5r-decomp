#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x99.
typedef struct fldCaptureBusyState_tag
{
    u8 unk0[152]; ///< 0x0
    u8 state; ///< 0x98
} fldCaptureBusyState;
SIZE_ASSERT(fldCaptureBusyState, 153);
OFFSET_ASSERT(fldCaptureBusyState, unk0, 0);
OFFSET_ASSERT(fldCaptureBusyState, state, 152);

/// Size 0xA0.
typedef struct fldCaptureSequence_tag
{
    s64 texture; ///< 0x0
    u8 unk8[124]; ///< 0x8
    s32 frame; ///< 0x84
    u8 unk88[12]; ///< 0x88
    s16 flags; ///< 0x94
    u8 unk96[2]; ///< 0x96
    u8 state; ///< 0x98
    u8 pad_99[7]; ///< 0x99
} fldCaptureSequence;
SIZE_ASSERT(fldCaptureSequence, 160);
OFFSET_ASSERT(fldCaptureSequence, texture, 0);
OFFSET_ASSERT(fldCaptureSequence, unk8, 8);
OFFSET_ASSERT(fldCaptureSequence, frame, 132);
OFFSET_ASSERT(fldCaptureSequence, unk88, 136);
OFFSET_ASSERT(fldCaptureSequence, flags, 148);
OFFSET_ASSERT(fldCaptureSequence, unk96, 150);
OFFSET_ASSERT(fldCaptureSequence, state, 152);

/// Size 0x84.
typedef struct fldFadeDrawTaskWork_tag
{
    u8 unk0[128]; ///< 0x0
    f32 alpha; ///< 0x80
} fldFadeDrawTaskWork;
SIZE_ASSERT(fldFadeDrawTaskWork, 132);
OFFSET_ASSERT(fldFadeDrawTaskWork, unk0, 0);
OFFSET_ASSERT(fldFadeDrawTaskWork, alpha, 128);

/// Size 0x118.
typedef struct fldLoadingIconMesh_tag
{
    u8 unk0[128]; ///< 0x0
    f32 fadeAlpha; ///< 0x80
    f32 elapsed; ///< 0x84
    f32 duration; ///< 0x88
    u8 isShown; ///< 0x8C
    u8 unk8d[7]; ///< 0x8D
    s16 flags; ///< 0x94
    s16 mode; ///< 0x96
    u8 state; ///< 0x98
    u8 unk99[3]; ///< 0x99
    s32 isDispOn; ///< 0x9C
    s64 pSceneObj; ///< 0xA0
    s64 pNodeChild; ///< 0xA8
    s32 meshFlags; ///< 0xB0
    u8 unkb4[4]; ///< 0xB4
    s64 pMeshHead; ///< 0xB8
    s64 pNodeHead; ///< 0xC0
    u8 headFlags; ///< 0xC8
    u8 unkc9[7]; ///< 0xC9
    s64 pMeshMid; ///< 0xD0
    s64 pNodeMid; ///< 0xD8
    u8 midFlags; ///< 0xE0
    u8 unke1[7]; ///< 0xE1
    s64 pMeshTail; ///< 0xE8
    s64 pNodeTail; ///< 0xF0
    u8 tailFlags; ///< 0xF8
    u8 unkf9[7]; ///< 0xF9
    s64 pMeshLast; ///< 0x100
    s64 pNodeLast; ///< 0x108
    u8 lastFlags; ///< 0x110
    u8 unk111[3]; ///< 0x111
    u8 pad_114[4]; ///< 0x114
} fldLoadingIconMesh;
SIZE_ASSERT(fldLoadingIconMesh, 280);
OFFSET_ASSERT(fldLoadingIconMesh, unk0, 0);
OFFSET_ASSERT(fldLoadingIconMesh, fadeAlpha, 128);
OFFSET_ASSERT(fldLoadingIconMesh, elapsed, 132);
OFFSET_ASSERT(fldLoadingIconMesh, duration, 136);
OFFSET_ASSERT(fldLoadingIconMesh, isShown, 140);
OFFSET_ASSERT(fldLoadingIconMesh, unk8d, 141);
OFFSET_ASSERT(fldLoadingIconMesh, flags, 148);
OFFSET_ASSERT(fldLoadingIconMesh, mode, 150);
OFFSET_ASSERT(fldLoadingIconMesh, state, 152);
OFFSET_ASSERT(fldLoadingIconMesh, unk99, 153);
OFFSET_ASSERT(fldLoadingIconMesh, isDispOn, 156);
OFFSET_ASSERT(fldLoadingIconMesh, pSceneObj, 160);
OFFSET_ASSERT(fldLoadingIconMesh, pNodeChild, 168);
OFFSET_ASSERT(fldLoadingIconMesh, meshFlags, 176);
OFFSET_ASSERT(fldLoadingIconMesh, unkb4, 180);
OFFSET_ASSERT(fldLoadingIconMesh, pMeshHead, 184);
OFFSET_ASSERT(fldLoadingIconMesh, pNodeHead, 192);
OFFSET_ASSERT(fldLoadingIconMesh, headFlags, 200);
OFFSET_ASSERT(fldLoadingIconMesh, unkc9, 201);
OFFSET_ASSERT(fldLoadingIconMesh, pMeshMid, 208);
OFFSET_ASSERT(fldLoadingIconMesh, pNodeMid, 216);
OFFSET_ASSERT(fldLoadingIconMesh, midFlags, 224);
OFFSET_ASSERT(fldLoadingIconMesh, unke1, 225);
OFFSET_ASSERT(fldLoadingIconMesh, pMeshTail, 232);
OFFSET_ASSERT(fldLoadingIconMesh, pNodeTail, 240);
OFFSET_ASSERT(fldLoadingIconMesh, tailFlags, 248);
OFFSET_ASSERT(fldLoadingIconMesh, unkf9, 249);
OFFSET_ASSERT(fldLoadingIconMesh, pMeshLast, 256);
OFFSET_ASSERT(fldLoadingIconMesh, pNodeLast, 264);
OFFSET_ASSERT(fldLoadingIconMesh, lastFlags, 272);
OFFSET_ASSERT(fldLoadingIconMesh, unk111, 273);

/// Size 0x95.
typedef struct fldLoadingIconState_tag
{
    u8 unk0[148]; ///< 0x0
    u8 flags; ///< 0x94
} fldLoadingIconState;
SIZE_ASSERT(fldLoadingIconState, 149);
OFFSET_ASSERT(fldLoadingIconState, unk0, 0);
OFFSET_ASSERT(fldLoadingIconState, flags, 148);

/// Size 0x9C.
typedef struct fldLoadingIcon_tag
{
    u8 unk0[132]; ///< 0x0
    s32 elapsed; ///< 0x84
    f32 duration; ///< 0x88
    u8 unk8c[8]; ///< 0x8C
    s16 flags; ///< 0x94
    u8 unk96[2]; ///< 0x96
    u8 state; ///< 0x98
    u8 pad_99[3]; ///< 0x99
} fldLoadingIcon;
SIZE_ASSERT(fldLoadingIcon, 156);
OFFSET_ASSERT(fldLoadingIcon, unk0, 0);
OFFSET_ASSERT(fldLoadingIcon, elapsed, 132);
OFFSET_ASSERT(fldLoadingIcon, duration, 136);
OFFSET_ASSERT(fldLoadingIcon, unk8c, 140);
OFFSET_ASSERT(fldLoadingIcon, flags, 148);
OFFSET_ASSERT(fldLoadingIcon, unk96, 150);
OFFSET_ASSERT(fldLoadingIcon, state, 152);

/// Size 0x1F0.
typedef struct fldObjGroup_tag
{
    s64 pTexName; ///< 0x0
    u8 unk8[16]; ///< 0x8
    u8 flagTable[240]; ///< 0x18
    s64 pMesh; ///< 0x108
    s64 pNode; ///< 0x110
    s32 flag; ///< 0x118
    u8 unk11c[28]; ///< 0x11C
    u8 extraFlagTable[160]; ///< 0x138
    s64 pMeshExtra; ///< 0x1D8
    s64 pNodeExtra; ///< 0x1E0
    s32 extraFlag; ///< 0x1E8
    u8 pad_1ec[4]; ///< 0x1EC
} fldObjGroup;
SIZE_ASSERT(fldObjGroup, 496);
OFFSET_ASSERT(fldObjGroup, pTexName, 0);
OFFSET_ASSERT(fldObjGroup, unk8, 8);
OFFSET_ASSERT(fldObjGroup, flagTable, 24);
OFFSET_ASSERT(fldObjGroup, pMesh, 264);
OFFSET_ASSERT(fldObjGroup, pNode, 272);
OFFSET_ASSERT(fldObjGroup, flag, 280);
OFFSET_ASSERT(fldObjGroup, unk11c, 284);
OFFSET_ASSERT(fldObjGroup, extraFlagTable, 312);
OFFSET_ASSERT(fldObjGroup, pMeshExtra, 472);
OFFSET_ASSERT(fldObjGroup, pNodeExtra, 480);
OFFSET_ASSERT(fldObjGroup, extraFlag, 488);

/// Size 0x94.
typedef struct fldObjParam_tag
{
    u8 unk0[144]; ///< 0x0
    s32 value; ///< 0x90
} fldObjParam;
SIZE_ASSERT(fldObjParam, 148);
OFFSET_ASSERT(fldObjParam, unk0, 0);
OFFSET_ASSERT(fldObjParam, value, 144);

/// Size 0x118.
typedef struct fldObjSetRelease_tag
{
    s64 pName; ///< 0x0
    s64 pMeshFirst; ///< 0x8
    s64 pNodeFirst; ///< 0x10
    s32 flagFirst; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s64 pMeshSecond; ///< 0x20
    s64 pNodeSecond; ///< 0x28
    s32 flagSecond; ///< 0x30
    u8 unk34[4]; ///< 0x34
    s64 pMeshThird; ///< 0x38
    s64 pNodeThird; ///< 0x40
    s32 flagThird; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    s64 pMeshFourth; ///< 0x50
    s64 pNodeFourth; ///< 0x58
    s32 flagFourth; ///< 0x60
    u8 unk64[4]; ///< 0x64
    s64 pMeshFifth; ///< 0x68
    s64 pNodeFifth; ///< 0x70
    s32 flagFifth; ///< 0x78
    u8 unk7c[36]; ///< 0x7C
    s64 pMeshSixth; ///< 0xA0
    s64 pNodeSixth; ///< 0xA8
    s32 flagSixth; ///< 0xB0
    u8 unkb4[4]; ///< 0xB4
    s64 pMeshSeventh; ///< 0xB8
    s64 pNodeSeventh; ///< 0xC0
    s32 flagSeventh; ///< 0xC8
    u8 unkcc[4]; ///< 0xCC
    s64 pMeshEighth; ///< 0xD0
    s64 pNodeEighth; ///< 0xD8
    s32 flagEighth; ///< 0xE0
    u8 unke4[4]; ///< 0xE4
    s64 pMeshNinth; ///< 0xE8
    s64 pNodeNinth; ///< 0xF0
    s32 flagNinth; ///< 0xF8
    u8 unkfc[4]; ///< 0xFC
    s64 pMeshTenth; ///< 0x100
    s64 pNodeTenth; ///< 0x108
    s32 flagTenth; ///< 0x110
    u8 pad_114[4]; ///< 0x114
} fldObjSetRelease_t;
SIZE_ASSERT(fldObjSetRelease_t, 280);
OFFSET_ASSERT(fldObjSetRelease_t, pName, 0);
OFFSET_ASSERT(fldObjSetRelease_t, pMeshFirst, 8);
OFFSET_ASSERT(fldObjSetRelease_t, pNodeFirst, 16);
OFFSET_ASSERT(fldObjSetRelease_t, flagFirst, 24);
OFFSET_ASSERT(fldObjSetRelease_t, unk1c, 28);
OFFSET_ASSERT(fldObjSetRelease_t, pMeshSecond, 32);
OFFSET_ASSERT(fldObjSetRelease_t, pNodeSecond, 40);
OFFSET_ASSERT(fldObjSetRelease_t, flagSecond, 48);
OFFSET_ASSERT(fldObjSetRelease_t, unk34, 52);
OFFSET_ASSERT(fldObjSetRelease_t, pMeshThird, 56);
OFFSET_ASSERT(fldObjSetRelease_t, pNodeThird, 64);
OFFSET_ASSERT(fldObjSetRelease_t, flagThird, 72);
OFFSET_ASSERT(fldObjSetRelease_t, unk4c, 76);
OFFSET_ASSERT(fldObjSetRelease_t, pMeshFourth, 80);
OFFSET_ASSERT(fldObjSetRelease_t, pNodeFourth, 88);
OFFSET_ASSERT(fldObjSetRelease_t, flagFourth, 96);
OFFSET_ASSERT(fldObjSetRelease_t, unk64, 100);
OFFSET_ASSERT(fldObjSetRelease_t, pMeshFifth, 104);
OFFSET_ASSERT(fldObjSetRelease_t, pNodeFifth, 112);
OFFSET_ASSERT(fldObjSetRelease_t, flagFifth, 120);
OFFSET_ASSERT(fldObjSetRelease_t, unk7c, 124);
OFFSET_ASSERT(fldObjSetRelease_t, pMeshSixth, 160);
OFFSET_ASSERT(fldObjSetRelease_t, pNodeSixth, 168);
OFFSET_ASSERT(fldObjSetRelease_t, flagSixth, 176);
OFFSET_ASSERT(fldObjSetRelease_t, unkb4, 180);
OFFSET_ASSERT(fldObjSetRelease_t, pMeshSeventh, 184);
OFFSET_ASSERT(fldObjSetRelease_t, pNodeSeventh, 192);
OFFSET_ASSERT(fldObjSetRelease_t, flagSeventh, 200);
OFFSET_ASSERT(fldObjSetRelease_t, unkcc, 204);
OFFSET_ASSERT(fldObjSetRelease_t, pMeshEighth, 208);
OFFSET_ASSERT(fldObjSetRelease_t, pNodeEighth, 216);
OFFSET_ASSERT(fldObjSetRelease_t, flagEighth, 224);
OFFSET_ASSERT(fldObjSetRelease_t, unke4, 228);
OFFSET_ASSERT(fldObjSetRelease_t, pMeshNinth, 232);
OFFSET_ASSERT(fldObjSetRelease_t, pNodeNinth, 240);
OFFSET_ASSERT(fldObjSetRelease_t, flagNinth, 248);
OFFSET_ASSERT(fldObjSetRelease_t, unkfc, 252);
OFFSET_ASSERT(fldObjSetRelease_t, pMeshTenth, 256);
OFFSET_ASSERT(fldObjSetRelease_t, pNodeTenth, 264);
OFFSET_ASSERT(fldObjSetRelease_t, flagTenth, 272);

/// Size 0x118.
typedef struct fldObjSet_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pMeshFirst; ///< 0x8
    s64 pNodeFirst; ///< 0x10
    s32 stateFirst; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s64 pMeshSecond; ///< 0x20
    s64 pNodeSecond; ///< 0x28
    s32 stateSecond; ///< 0x30
    u8 unk34[4]; ///< 0x34
    s64 pMeshThird; ///< 0x38
    s64 pNodeThird; ///< 0x40
    s32 stateThird; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    s64 pMeshFourth; ///< 0x50
    s64 pNodeFourth; ///< 0x58
    s32 stateFourth; ///< 0x60
    u8 unk64[4]; ///< 0x64
    s64 pMeshFifth; ///< 0x68
    s64 pNodeFifth; ///< 0x70
    s32 stateFifth; ///< 0x78
    u8 unk7c[24]; ///< 0x7C
    s16 flags; ///< 0x94
    u8 unk96[10]; ///< 0x96
    s64 pMeshCloneFirst; ///< 0xA0
    s64 pNodeNewFirst; ///< 0xA8
    s32 cloneStateFirst; ///< 0xB0
    u8 unkb4[4]; ///< 0xB4
    s64 pMeshCloneThird; ///< 0xB8
    s64 pNodeNewThird; ///< 0xC0
    s32 cloneStateThird; ///< 0xC8
    u8 unkcc[4]; ///< 0xCC
    s64 pMeshCloneFourth; ///< 0xD0
    s64 pNodeNewFourth; ///< 0xD8
    s32 cloneStateFourth; ///< 0xE0
    u8 unke4[4]; ///< 0xE4
    s64 pMeshCloneFifth; ///< 0xE8
    s64 pNodeNewFifth; ///< 0xF0
    s32 cloneStateFifth; ///< 0xF8
    u8 unkfc[4]; ///< 0xFC
    s64 pMeshCloneSecond; ///< 0x100
    s64 pNodeNewSecond; ///< 0x108
    s32 cloneStateSecond; ///< 0x110
    u8 pad_114[4]; ///< 0x114
} fldObjSet;
SIZE_ASSERT(fldObjSet, 280);
OFFSET_ASSERT(fldObjSet, unk0, 0);
OFFSET_ASSERT(fldObjSet, pMeshFirst, 8);
OFFSET_ASSERT(fldObjSet, pNodeFirst, 16);
OFFSET_ASSERT(fldObjSet, stateFirst, 24);
OFFSET_ASSERT(fldObjSet, unk1c, 28);
OFFSET_ASSERT(fldObjSet, pMeshSecond, 32);
OFFSET_ASSERT(fldObjSet, pNodeSecond, 40);
OFFSET_ASSERT(fldObjSet, stateSecond, 48);
OFFSET_ASSERT(fldObjSet, unk34, 52);
OFFSET_ASSERT(fldObjSet, pMeshThird, 56);
OFFSET_ASSERT(fldObjSet, pNodeThird, 64);
OFFSET_ASSERT(fldObjSet, stateThird, 72);
OFFSET_ASSERT(fldObjSet, unk4c, 76);
OFFSET_ASSERT(fldObjSet, pMeshFourth, 80);
OFFSET_ASSERT(fldObjSet, pNodeFourth, 88);
OFFSET_ASSERT(fldObjSet, stateFourth, 96);
OFFSET_ASSERT(fldObjSet, unk64, 100);
OFFSET_ASSERT(fldObjSet, pMeshFifth, 104);
OFFSET_ASSERT(fldObjSet, pNodeFifth, 112);
OFFSET_ASSERT(fldObjSet, stateFifth, 120);
OFFSET_ASSERT(fldObjSet, unk7c, 124);
OFFSET_ASSERT(fldObjSet, flags, 148);
OFFSET_ASSERT(fldObjSet, unk96, 150);
OFFSET_ASSERT(fldObjSet, pMeshCloneFirst, 160);
OFFSET_ASSERT(fldObjSet, pNodeNewFirst, 168);
OFFSET_ASSERT(fldObjSet, cloneStateFirst, 176);
OFFSET_ASSERT(fldObjSet, unkb4, 180);
OFFSET_ASSERT(fldObjSet, pMeshCloneThird, 184);
OFFSET_ASSERT(fldObjSet, pNodeNewThird, 192);
OFFSET_ASSERT(fldObjSet, cloneStateThird, 200);
OFFSET_ASSERT(fldObjSet, unkcc, 204);
OFFSET_ASSERT(fldObjSet, pMeshCloneFourth, 208);
OFFSET_ASSERT(fldObjSet, pNodeNewFourth, 216);
OFFSET_ASSERT(fldObjSet, cloneStateFourth, 224);
OFFSET_ASSERT(fldObjSet, unke4, 228);
OFFSET_ASSERT(fldObjSet, pMeshCloneFifth, 232);
OFFSET_ASSERT(fldObjSet, pNodeNewFifth, 240);
OFFSET_ASSERT(fldObjSet, cloneStateFifth, 248);
OFFSET_ASSERT(fldObjSet, unkfc, 252);
OFFSET_ASSERT(fldObjSet, pMeshCloneSecond, 256);
OFFSET_ASSERT(fldObjSet, pNodeNewSecond, 264);
OFFSET_ASSERT(fldObjSet, cloneStateSecond, 272);

/// Size 0x104.
typedef struct fldPresentInit_tag
{
    u8 unk0[228]; ///< 0x0
    s32 time; ///< 0xE4
    u8 unke8[12]; ///< 0xE8
    s16 flags; ///< 0xF4
    u8 unkf6[2]; ///< 0xF6
    u8 state; ///< 0xF8
    u8 unkf9[7]; ///< 0xF9
    s32 timer; ///< 0x100
} fldPresentInit_t;
SIZE_ASSERT(fldPresentInit_t, 260);
OFFSET_ASSERT(fldPresentInit_t, unk0, 0);
OFFSET_ASSERT(fldPresentInit_t, time, 228);
OFFSET_ASSERT(fldPresentInit_t, unke8, 232);
OFFSET_ASSERT(fldPresentInit_t, flags, 244);
OFFSET_ASSERT(fldPresentInit_t, unkf6, 246);
OFFSET_ASSERT(fldPresentInit_t, state, 248);
OFFSET_ASSERT(fldPresentInit_t, unkf9, 249);
OFFSET_ASSERT(fldPresentInit_t, timer, 256);

/// Size 0xF9.
typedef struct fldPresentStatus_tag
{
    u8 unk0[248]; ///< 0x0
    u8 state; ///< 0xF8
} fldPresentStatus;
SIZE_ASSERT(fldPresentStatus, 249);
OFFSET_ASSERT(fldPresentStatus, unk0, 0);
OFFSET_ASSERT(fldPresentStatus, state, 248);

/// Size 0x1F0.
typedef struct fldPresent_tag
{
    u8 unk0[224]; ///< 0x0
    f32 frameDelta; ///< 0xE0
    f32 time; ///< 0xE4
    u8 unke8[4]; ///< 0xE8
    u8 isVisible; ///< 0xEC
    u8 unked[7]; ///< 0xED
    s16 flags; ///< 0xF4
    s16 mode; ///< 0xF6
    u8 state; ///< 0xF8
    u8 unkf9[3]; ///< 0xF9
    s32 isDispOn; ///< 0xFC
    f32 fadeTime; ///< 0x100
    u8 animStarted; ///< 0x104
    u8 unk105[3]; ///< 0x105
    s64 pMeshA; ///< 0x108
    s64 pNodeA; ///< 0x110
    s32 showFlagA; ///< 0x118
    u8 unk11c[4]; ///< 0x11C
    u8 isOpen; ///< 0x120
    u8 isLoaded; ///< 0x121
    u8 isShown; ///< 0x122
    u8 isHidden; ///< 0x123
    u8 isFading; ///< 0x124
    u8 isBlink; ///< 0x125
    u8 isReady; ///< 0x126
    u8 unk127[1]; ///< 0x127
    s64 pMeshB; ///< 0x128
    s64 pNodeB; ///< 0x130
    u8 showFlagB; ///< 0x138
    u8 unk139[7]; ///< 0x139
    s64 pMeshC; ///< 0x140
    s64 pNodeC; ///< 0x148
    u8 showFlagC; ///< 0x150
    u8 unk151[7]; ///< 0x151
    s64 pMeshD; ///< 0x158
    s64 pNodeD; ///< 0x160
    u8 showFlagD; ///< 0x168
    u8 unk169[7]; ///< 0x169
    s64 pMeshE; ///< 0x170
    s64 pNodeE; ///< 0x178
    u8 showFlagE; ///< 0x180
    u8 unk181[7]; ///< 0x181
    s64 pMeshF; ///< 0x188
    s64 pNodeF; ///< 0x190
    u8 showFlagF; ///< 0x198
    u8 unk199[7]; ///< 0x199
    s64 pMeshG; ///< 0x1A0
    s64 pNodeG; ///< 0x1A8
    u8 showFlagG; ///< 0x1B0
    u8 unk1b1[7]; ///< 0x1B1
    s64 pMeshH; ///< 0x1B8
    s64 pNodeH; ///< 0x1C0
    u8 showFlagH; ///< 0x1C8
    u8 unk1c9[7]; ///< 0x1C9
    u8 isActive; ///< 0x1D0
    u8 unk1d1[7]; ///< 0x1D1
    s64 pMeshI; ///< 0x1D8
    s64 pNodeI; ///< 0x1E0
    u8 showFlagI; ///< 0x1E8
    u8 unk1e9[3]; ///< 0x1E9
    u8 pad_1ec[4]; ///< 0x1EC
} fldPresent;
SIZE_ASSERT(fldPresent, 496);
OFFSET_ASSERT(fldPresent, unk0, 0);
OFFSET_ASSERT(fldPresent, frameDelta, 224);
OFFSET_ASSERT(fldPresent, time, 228);
OFFSET_ASSERT(fldPresent, unke8, 232);
OFFSET_ASSERT(fldPresent, isVisible, 236);
OFFSET_ASSERT(fldPresent, unked, 237);
OFFSET_ASSERT(fldPresent, flags, 244);
OFFSET_ASSERT(fldPresent, mode, 246);
OFFSET_ASSERT(fldPresent, state, 248);
OFFSET_ASSERT(fldPresent, unkf9, 249);
OFFSET_ASSERT(fldPresent, isDispOn, 252);
OFFSET_ASSERT(fldPresent, fadeTime, 256);
OFFSET_ASSERT(fldPresent, animStarted, 260);
OFFSET_ASSERT(fldPresent, unk105, 261);
OFFSET_ASSERT(fldPresent, pMeshA, 264);
OFFSET_ASSERT(fldPresent, pNodeA, 272);
OFFSET_ASSERT(fldPresent, showFlagA, 280);
OFFSET_ASSERT(fldPresent, unk11c, 284);
OFFSET_ASSERT(fldPresent, isOpen, 288);
OFFSET_ASSERT(fldPresent, isLoaded, 289);
OFFSET_ASSERT(fldPresent, isShown, 290);
OFFSET_ASSERT(fldPresent, isHidden, 291);
OFFSET_ASSERT(fldPresent, isFading, 292);
OFFSET_ASSERT(fldPresent, isBlink, 293);
OFFSET_ASSERT(fldPresent, isReady, 294);
OFFSET_ASSERT(fldPresent, unk127, 295);
OFFSET_ASSERT(fldPresent, pMeshB, 296);
OFFSET_ASSERT(fldPresent, pNodeB, 304);
OFFSET_ASSERT(fldPresent, showFlagB, 312);
OFFSET_ASSERT(fldPresent, unk139, 313);
OFFSET_ASSERT(fldPresent, pMeshC, 320);
OFFSET_ASSERT(fldPresent, pNodeC, 328);
OFFSET_ASSERT(fldPresent, showFlagC, 336);
OFFSET_ASSERT(fldPresent, unk151, 337);
OFFSET_ASSERT(fldPresent, pMeshD, 344);
OFFSET_ASSERT(fldPresent, pNodeD, 352);
OFFSET_ASSERT(fldPresent, showFlagD, 360);
OFFSET_ASSERT(fldPresent, unk169, 361);
OFFSET_ASSERT(fldPresent, pMeshE, 368);
OFFSET_ASSERT(fldPresent, pNodeE, 376);
OFFSET_ASSERT(fldPresent, showFlagE, 384);
OFFSET_ASSERT(fldPresent, unk181, 385);
OFFSET_ASSERT(fldPresent, pMeshF, 392);
OFFSET_ASSERT(fldPresent, pNodeF, 400);
OFFSET_ASSERT(fldPresent, showFlagF, 408);
OFFSET_ASSERT(fldPresent, unk199, 409);
OFFSET_ASSERT(fldPresent, pMeshG, 416);
OFFSET_ASSERT(fldPresent, pNodeG, 424);
OFFSET_ASSERT(fldPresent, showFlagG, 432);
OFFSET_ASSERT(fldPresent, unk1b1, 433);
OFFSET_ASSERT(fldPresent, pMeshH, 440);
OFFSET_ASSERT(fldPresent, pNodeH, 448);
OFFSET_ASSERT(fldPresent, showFlagH, 456);
OFFSET_ASSERT(fldPresent, unk1c9, 457);
OFFSET_ASSERT(fldPresent, isActive, 464);
OFFSET_ASSERT(fldPresent, unk1d1, 465);
OFFSET_ASSERT(fldPresent, pMeshI, 472);
OFFSET_ASSERT(fldPresent, pNodeI, 480);
OFFSET_ASSERT(fldPresent, showFlagI, 488);
OFFSET_ASSERT(fldPresent, unk1e9, 489);

/// Size 0x98.
typedef struct fldTextureCapture_tag
{
    s64 pTexture; ///< 0x0
    u8 unk8[140]; ///< 0x8
    u8 captureFlags; ///< 0x94
    u8 unk95[1]; ///< 0x95
    u8 pad_96[2]; ///< 0x96
} fldTextureCapture_t;
SIZE_ASSERT(fldTextureCapture_t, 152);
OFFSET_ASSERT(fldTextureCapture_t, pTexture, 0);
OFFSET_ASSERT(fldTextureCapture_t, unk8, 8);
OFFSET_ASSERT(fldTextureCapture_t, captureFlags, 148);
OFFSET_ASSERT(fldTextureCapture_t, unk95, 149);

#ifdef __cplusplus
extern "C" {
#endif
void fldObjReleaseAll(fldObjGroup *a0);
bool fldPresentIsReady(fldPresentStatus *a0);
void fldPresentInit(fldPresentInit_t *pPresent);
void fldPresentUpdate(fldPresent *a0, s16 a1, f32 a2);
s64 fldObjGetSize(void);
void fldTextureCapture(fldTextureCapture_t *a0, long double a1);
u64 *fldFadeDraw_2(fldFadeDrawTaskWork *a0, f32 a1, u32 a2, char *a3, u32 a4);
gfdName *fldWipeParallelShortLoad(gfdName **ppWork, long double arg);
s64 fldObjSetPrepare(fldObjSet *a0);
s64 fldObjSetParam(fldObjParam *a0, u32 *a1);
bool fldLoadingIconIsIdle(fldLoadingIconState *a0);
void fldObjSetRelease(fldObjSetRelease_t *a0);
bool fldCaptureIsBusy(fldCaptureBusyState *pState);
s64 fldCaptureStart(fldCaptureSequence *a0);
s64 fldLoadingIconHide(fldLoadingIcon *a0, f32 a1);
void fldLoadingIconUpdate(fldLoadingIconMesh *a0, s16 a1, f32 a2);
void fldLoadingIconShow(fldLoadingIcon *pIcon, f32 duration);
void fldCaptureEnd(fldCaptureSequence *a0);
#ifdef __cplusplus
}
#endif
