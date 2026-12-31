#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/camp/cmpDrawBuffers.h"
#include "app/utility/utlTableInfo.h"

/// Size 0x8.
typedef struct fclBgRingPos_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
} fclBgRingPos;
SIZE_ASSERT(fclBgRingPos, 8);
OFFSET_ASSERT(fclBgRingPos, posX, 0);
OFFSET_ASSERT(fclBgRingPos, posY, 4);

/// Size 0x28.
typedef struct fclCmbCellSet_tag
{
    s32 cellIndex; ///< 0x0
    s32 subIndex; ///< 0x4
    s64 pTopSet; ///< 0x8
    s64 pBottomSet; ///< 0x10
    s64 pLeftSet; ///< 0x18
    s64 pRightSet; ///< 0x20
} fclCmbCellSet;
SIZE_ASSERT(fclCmbCellSet, 40);
OFFSET_ASSERT(fclCmbCellSet, cellIndex, 0);
OFFSET_ASSERT(fclCmbCellSet, subIndex, 4);
OFFSET_ASSERT(fclCmbCellSet, pTopSet, 8);
OFFSET_ASSERT(fclCmbCellSet, pBottomSet, 16);
OFFSET_ASSERT(fclCmbCellSet, pLeftSet, 24);
OFFSET_ASSERT(fclCmbCellSet, pRightSet, 32);

/// Size 0x20.
typedef struct fclDartsBoardSegment_tag
{
    f32 ax; ///< 0x0
    f32 ay; ///< 0x4
    f32 bx; ///< 0x8
    f32 by; ///< 0xC
    f32 cx; ///< 0x10
    f32 cy; ///< 0x14
    f32 dx; ///< 0x18
    f32 dy; ///< 0x1C
} fclDartsBoardSegment;
SIZE_ASSERT(fclDartsBoardSegment, 32);
OFFSET_ASSERT(fclDartsBoardSegment, ax, 0);
OFFSET_ASSERT(fclDartsBoardSegment, ay, 4);
OFFSET_ASSERT(fclDartsBoardSegment, bx, 8);
OFFSET_ASSERT(fclDartsBoardSegment, by, 12);
OFFSET_ASSERT(fclDartsBoardSegment, cx, 16);
OFFSET_ASSERT(fclDartsBoardSegment, cy, 20);
OFFSET_ASSERT(fclDartsBoardSegment, dx, 24);
OFFSET_ASSERT(fclDartsBoardSegment, dy, 28);

/// Size 0x10.
typedef struct fclDartsHandleList_tag
{
    fldInputHandle **pHandles; ///< 0x0
    s64 pNext; ///< 0x8
} fclDartsHandleList;
SIZE_ASSERT(fclDartsHandleList, 16);
OFFSET_ASSERT(fclDartsHandleList, pHandles, 0);
OFFSET_ASSERT(fclDartsHandleList, pNext, 8);

/// Size 0x11.
typedef struct fclDartsKeyList_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fclDartsKeyList;
SIZE_ASSERT(fclDartsKeyList, 17);
OFFSET_ASSERT(fclDartsKeyList, unk0, 0);
OFFSET_ASSERT(fclDartsKeyList, unk10, 16);

/// Size 0x2000.
typedef struct fclDartsMainState_tag
{
    s32 prevState; ///< 0x0
    s32 state; ///< 0x4
    u8 unk8[36]; ///< 0x8
    s32 hitCount; ///< 0x2C
    u8 unk30[48]; ///< 0x30
    gfdMesh *pMeshes[69]; ///< 0x60
    s32 throwIdx; ///< 0x288
    u8 unk28c[32]; ///< 0x28C
    s32 remainPts; ///< 0x2AC
    s32 prevPts; ///< 0x2B0
    s32 limitPts; ///< 0x2B4
    s64 segPts; ///< 0x2B8
    s32 doneFlag; ///< 0x2C0
    u8 unk2c4[20]; ///< 0x2C4
    u8 ready; ///< 0x2D8
    u8 unk2d9[7]; ///< 0x2D9
    s64 pHudAnim; ///< 0x2E0
    s32 subState; ///< 0x2E8
    u8 unk2ec[4]; ///< 0x2EC
    s64 pThrowResult; ///< 0x2F0
    u8 unk2f8[16]; ///< 0x2F8
    s32 prevAimX; ///< 0x308
    s32 prevAimY; ///< 0x30C
    u8 isAimDone; ///< 0x310
    u8 unk311[23]; ///< 0x311
    u8 isThrowDone; ///< 0x328
    u8 unk329[7]; ///< 0x329
    s64 pAimOffset; ///< 0x330
    s32 aimSeq; ///< 0x338
    u8 unk33c[4]; ///< 0x33C
    s64 pAimBlend; ///< 0x340
    u8 unk348[16]; ///< 0x348
    s32 lastAimX; ///< 0x358
    s32 lastAimY; ///< 0x35C
    u8 isHudDone; ///< 0x360
    u8 unk361[23]; ///< 0x361
    u8 isTrailDone; ///< 0x378
    u8 unk379[7]; ///< 0x379
    s64 pAimTrail; ///< 0x380
    s32 trailIdx; ///< 0x388
    u8 unk38c[4]; ///< 0x38C
    s64 pPlayerAim; ///< 0x390
    u8 unk398[16]; ///< 0x398
    s32 initAimX; ///< 0x3A8
    s32 initAimY; ///< 0x3AC
    u8 isPlayerDone; ///< 0x3B0
    u8 unk3b1[15]; ///< 0x3B1
    _7A729F41986D5A20E2F0944D97588777 aimDelta; ///< 0x3C0
    _C3AD596546F8B2B617B3DDAC6587CCD2 aimSpin; ///< 0x3C8
    u8 unk3cc[4]; ///< 0x3CC
    _C3AD596546F8B2B617B3DDAC6587CCD2 aimAngle; ///< 0x3D0
    u8 unk3d4[2608]; ///< 0x3D4
    u8 slotStates[224]; ///< 0xE04
    _98941AE0DA0456EEDF8DECB24F052F31 flags; ///< 0xEE4
    u8 isInit; ///< 0xEE6
    u8 unkee7[1]; ///< 0xEE7
    s32 phase; ///< 0xEE8
    s32 playerIdx; ///< 0xEEC
    s32 shotCount; ///< 0xEF0
    u8 unkef4[92]; ///< 0xEF4
    s16 hitCode; ///< 0xF50
    u8 isTurnEnd; ///< 0xF52
    u8 isWaiting; ///< 0xF53
    f32 aimScreenX; ///< 0xF54
    f32 aimScreenY; ///< 0xF58
    u8 unkf5c[4]; ///< 0xF5C
    _C3AD596546F8B2B617B3DDAC6587CCD2 throwTimer; ///< 0xF60
    u8 unkf64[20]; ///< 0xF64
    f32 playerTimer[87]; ///< 0xF78
    u8 unk10d4[1]; ///< 0x10D4
    u8 isDemo; ///< 0x10D5
    u8 unk10d6[1]; ///< 0x10D6
    u8 hudState; ///< 0x10D7
    u8 unk10d8[8]; ///< 0x10D8
    s32 nextSegId; ///< 0x10E0
    u8 unk10e4[2296]; ///< 0x10E4
    s32 holdCount; ///< 0x19DC
    u8 unk19e0[12]; ///< 0x19E0
    s32 resultType; ///< 0x19EC
    f32 blendIn; ///< 0x19F0
    f32 blendOut; ///< 0x19F4
    _C3AD596546F8B2B617B3DDAC6587CCD2 animTimer; ///< 0x19F8
    u8 unk19fc[4]; ///< 0x19FC
    s64 scale; ///< 0x1A00
    _C3AD596546F8B2B617B3DDAC6587CCD2 holdTimer; ///< 0x1A08
    u8 unk1a0c[372]; ///< 0x1A0C
    s32 isBlink; ///< 0x1B80
    u8 unk1b84[24]; ///< 0x1B84
    s32 isGlow; ///< 0x1B9C
    u8 unk1ba0[24]; ///< 0x1BA0
    s32 isPulse; ///< 0x1BB8
    u8 unk1bbc[24]; ///< 0x1BBC
    s32 isShake; ///< 0x1BD4
    u8 unk1bd8[32]; ///< 0x1BD8
    f32 dropTime; ///< 0x1BF8
    u8 unk1bfc[24]; ///< 0x1BFC
    f32 riseTime; ///< 0x1C14
    u8 unk1c18[24]; ///< 0x1C18
    f32 holdTime; ///< 0x1C30
    u8 unk1c34[36]; ///< 0x1C34
    f32 aimRawX; ///< 0x1C58
    f32 aimRawY; ///< 0x1C5C
    _C3AD596546F8B2B617B3DDAC6587CCD2 aimX; ///< 0x1C60
    _C3AD596546F8B2B617B3DDAC6587CCD2 aimY; ///< 0x1C64
    _C3AD596546F8B2B617B3DDAC6587CCD2 aimTimer; ///< 0x1C68
    u8 unk1c6c[8]; ///< 0x1C6C
    f32 comboTimer[9]; ///< 0x1C74
    s32 dartsLeft; ///< 0x1C98
    u8 unk1c9c[20]; ///< 0x1C9C
    f32 idleTime; ///< 0x1CB0
    u8 unk1cb4[1]; ///< 0x1CB4
    u8 hitFlags[7]; ///< 0x1CB5
    s32 curSegId; ///< 0x1CBC
    u8 unk1cc0[8]; ///< 0x1CC0
    s32 throwCount; ///< 0x1CC8
    s32 newPts; ///< 0x1CCC
    u8 unk1cd0[4]; ///< 0x1CD0
    s32 aimMode; ///< 0x1CD4
    u8 unk1cd8[136]; ///< 0x1CD8
    s32 waitFrames; ///< 0x1D60
    s32 hitOffset; ///< 0x1D64
    u8 unk1d68[12]; ///< 0x1D68
    f32 fadeTime; ///< 0x1D74
    f32 pulseTime; ///< 0x1D78
    f32 spinTime; ///< 0x1D7C
    f32 bobTime; ///< 0x1D80
    f32 scaleTime; ///< 0x1D84
    f32 colorTime; ///< 0x1D88
    f32 alphaTime; ///< 0x1D8C
    f32 slideTime; ///< 0x1D90
    f32 wobbleTime; ///< 0x1D94
    f32 rotTime; ///< 0x1D98
    u8 unk1d9c[20]; ///< 0x1D9C
    s64 homePos; ///< 0x1DB0
    s64 altPos; ///< 0x1DB8
    s64 restPos; ///< 0x1DC0
    s64 dragPos; ///< 0x1DC8
    s32 scaleLimit; ///< 0x1DD0
    u8 unk1dd4[36]; ///< 0x1DD4
    _C3AD596546F8B2B617B3DDAC6587CCD2 breathTime; ///< 0x1DF8
    u8 unk1dfc[24]; ///< 0x1DFC
    s32 shotIdx; ///< 0x1E14
    _C3AD596546F8B2B617B3DDAC6587CCD2 lockTime; ///< 0x1E18
    _C3AD596546F8B2B617B3DDAC6587CCD2 coolTime; ///< 0x1E1C
    f32 aimLen; ///< 0x1E20
    f32 aimBase; ///< 0x1E24
    f32 aimBias; ///< 0x1E28
    u8 unk1e2c[4]; ///< 0x1E2C
    f32 ringAx; ///< 0x1E30
    f32 ringAy; ///< 0x1E34
    f32 ringBx; ///< 0x1E38
    f32 ringBy; ///< 0x1E3C
    f32 ringCx; ///< 0x1E40
    f32 ringCy; ///< 0x1E44
    f32 ringDx; ///< 0x1E48
    f32 ringDy; ///< 0x1E4C
    f32 ringEx; ///< 0x1E50
    f32 ringEy; ///< 0x1E54
    f32 ringFx; ///< 0x1E58
    f32 ringFy; ///< 0x1E5C
    f32 ringGx; ///< 0x1E60
    f32 ringGy; ///< 0x1E64
    f32 ringHx; ///< 0x1E68
    f32 ringHy; ///< 0x1E6C
    f32 ringIx; ///< 0x1E70
    f32 ringIy; ///< 0x1E74
    f32 ringJx; ///< 0x1E78
    f32 ringJy; ///< 0x1E7C
    f32 ringKx; ///< 0x1E80
    f32 ringKy; ///< 0x1E84
    f32 ringLx; ///< 0x1E88
    f32 ringLy; ///< 0x1E8C
    f32 ringMx; ///< 0x1E90
    f32 ringMy; ///< 0x1E94
    f32 ringNx; ///< 0x1E98
    f32 ringNy; ///< 0x1E9C
    f32 ringOx; ///< 0x1EA0
    f32 ringOy; ///< 0x1EA4
    f32 ringPx; ///< 0x1EA8
    f32 ringPy; ///< 0x1EAC
    u8 unk1eb0[288]; ///< 0x1EB0
    f32 hudAlpha; ///< 0x1FD0
    u8 unk1fd4[16]; ///< 0x1FD4
    f32 hudScale; ///< 0x1FE4
    u8 unk1fe8[16]; ///< 0x1FE8
    f32 hudRot; ///< 0x1FF8
    u8 unk1ffc[4]; ///< 0x1FFC
} fclDartsMainState;
SIZE_ASSERT(fclDartsMainState, 8192);
OFFSET_ASSERT(fclDartsMainState, prevState, 0);
OFFSET_ASSERT(fclDartsMainState, state, 4);
OFFSET_ASSERT(fclDartsMainState, unk8, 8);
OFFSET_ASSERT(fclDartsMainState, hitCount, 44);
OFFSET_ASSERT(fclDartsMainState, unk30, 48);
OFFSET_ASSERT(fclDartsMainState, pMeshes, 96);
OFFSET_ASSERT(fclDartsMainState, throwIdx, 648);
OFFSET_ASSERT(fclDartsMainState, unk28c, 652);
OFFSET_ASSERT(fclDartsMainState, remainPts, 684);
OFFSET_ASSERT(fclDartsMainState, prevPts, 688);
OFFSET_ASSERT(fclDartsMainState, limitPts, 692);
OFFSET_ASSERT(fclDartsMainState, segPts, 696);
OFFSET_ASSERT(fclDartsMainState, doneFlag, 704);
OFFSET_ASSERT(fclDartsMainState, unk2c4, 708);
OFFSET_ASSERT(fclDartsMainState, ready, 728);
OFFSET_ASSERT(fclDartsMainState, unk2d9, 729);
OFFSET_ASSERT(fclDartsMainState, pHudAnim, 736);
OFFSET_ASSERT(fclDartsMainState, subState, 744);
OFFSET_ASSERT(fclDartsMainState, unk2ec, 748);
OFFSET_ASSERT(fclDartsMainState, pThrowResult, 752);
OFFSET_ASSERT(fclDartsMainState, unk2f8, 760);
OFFSET_ASSERT(fclDartsMainState, prevAimX, 776);
OFFSET_ASSERT(fclDartsMainState, prevAimY, 780);
OFFSET_ASSERT(fclDartsMainState, isAimDone, 784);
OFFSET_ASSERT(fclDartsMainState, unk311, 785);
OFFSET_ASSERT(fclDartsMainState, isThrowDone, 808);
OFFSET_ASSERT(fclDartsMainState, unk329, 809);
OFFSET_ASSERT(fclDartsMainState, pAimOffset, 816);
OFFSET_ASSERT(fclDartsMainState, aimSeq, 824);
OFFSET_ASSERT(fclDartsMainState, unk33c, 828);
OFFSET_ASSERT(fclDartsMainState, pAimBlend, 832);
OFFSET_ASSERT(fclDartsMainState, unk348, 840);
OFFSET_ASSERT(fclDartsMainState, lastAimX, 856);
OFFSET_ASSERT(fclDartsMainState, lastAimY, 860);
OFFSET_ASSERT(fclDartsMainState, isHudDone, 864);
OFFSET_ASSERT(fclDartsMainState, unk361, 865);
OFFSET_ASSERT(fclDartsMainState, isTrailDone, 888);
OFFSET_ASSERT(fclDartsMainState, unk379, 889);
OFFSET_ASSERT(fclDartsMainState, pAimTrail, 896);
OFFSET_ASSERT(fclDartsMainState, trailIdx, 904);
OFFSET_ASSERT(fclDartsMainState, unk38c, 908);
OFFSET_ASSERT(fclDartsMainState, pPlayerAim, 912);
OFFSET_ASSERT(fclDartsMainState, unk398, 920);
OFFSET_ASSERT(fclDartsMainState, initAimX, 936);
OFFSET_ASSERT(fclDartsMainState, initAimY, 940);
OFFSET_ASSERT(fclDartsMainState, isPlayerDone, 944);
OFFSET_ASSERT(fclDartsMainState, unk3b1, 945);
OFFSET_ASSERT(fclDartsMainState, aimDelta, 960);
OFFSET_ASSERT(fclDartsMainState, aimSpin, 968);
OFFSET_ASSERT(fclDartsMainState, unk3cc, 972);
OFFSET_ASSERT(fclDartsMainState, aimAngle, 976);
OFFSET_ASSERT(fclDartsMainState, unk3d4, 980);
OFFSET_ASSERT(fclDartsMainState, slotStates, 3588);
OFFSET_ASSERT(fclDartsMainState, flags, 3812);
OFFSET_ASSERT(fclDartsMainState, isInit, 3814);
OFFSET_ASSERT(fclDartsMainState, unkee7, 3815);
OFFSET_ASSERT(fclDartsMainState, phase, 3816);
OFFSET_ASSERT(fclDartsMainState, playerIdx, 3820);
OFFSET_ASSERT(fclDartsMainState, shotCount, 3824);
OFFSET_ASSERT(fclDartsMainState, unkef4, 3828);
OFFSET_ASSERT(fclDartsMainState, hitCode, 3920);
OFFSET_ASSERT(fclDartsMainState, isTurnEnd, 3922);
OFFSET_ASSERT(fclDartsMainState, isWaiting, 3923);
OFFSET_ASSERT(fclDartsMainState, aimScreenX, 3924);
OFFSET_ASSERT(fclDartsMainState, aimScreenY, 3928);
OFFSET_ASSERT(fclDartsMainState, unkf5c, 3932);
OFFSET_ASSERT(fclDartsMainState, throwTimer, 3936);
OFFSET_ASSERT(fclDartsMainState, unkf64, 3940);
OFFSET_ASSERT(fclDartsMainState, playerTimer, 3960);
OFFSET_ASSERT(fclDartsMainState, unk10d4, 4308);
OFFSET_ASSERT(fclDartsMainState, isDemo, 4309);
OFFSET_ASSERT(fclDartsMainState, unk10d6, 4310);
OFFSET_ASSERT(fclDartsMainState, hudState, 4311);
OFFSET_ASSERT(fclDartsMainState, unk10d8, 4312);
OFFSET_ASSERT(fclDartsMainState, nextSegId, 4320);
OFFSET_ASSERT(fclDartsMainState, unk10e4, 4324);
OFFSET_ASSERT(fclDartsMainState, holdCount, 6620);
OFFSET_ASSERT(fclDartsMainState, unk19e0, 6624);
OFFSET_ASSERT(fclDartsMainState, resultType, 6636);
OFFSET_ASSERT(fclDartsMainState, blendIn, 6640);
OFFSET_ASSERT(fclDartsMainState, blendOut, 6644);
OFFSET_ASSERT(fclDartsMainState, animTimer, 6648);
OFFSET_ASSERT(fclDartsMainState, unk19fc, 6652);
OFFSET_ASSERT(fclDartsMainState, scale, 6656);
OFFSET_ASSERT(fclDartsMainState, holdTimer, 6664);
OFFSET_ASSERT(fclDartsMainState, unk1a0c, 6668);
OFFSET_ASSERT(fclDartsMainState, isBlink, 7040);
OFFSET_ASSERT(fclDartsMainState, unk1b84, 7044);
OFFSET_ASSERT(fclDartsMainState, isGlow, 7068);
OFFSET_ASSERT(fclDartsMainState, unk1ba0, 7072);
OFFSET_ASSERT(fclDartsMainState, isPulse, 7096);
OFFSET_ASSERT(fclDartsMainState, unk1bbc, 7100);
OFFSET_ASSERT(fclDartsMainState, isShake, 7124);
OFFSET_ASSERT(fclDartsMainState, unk1bd8, 7128);
OFFSET_ASSERT(fclDartsMainState, dropTime, 7160);
OFFSET_ASSERT(fclDartsMainState, unk1bfc, 7164);
OFFSET_ASSERT(fclDartsMainState, riseTime, 7188);
OFFSET_ASSERT(fclDartsMainState, unk1c18, 7192);
OFFSET_ASSERT(fclDartsMainState, holdTime, 7216);
OFFSET_ASSERT(fclDartsMainState, unk1c34, 7220);
OFFSET_ASSERT(fclDartsMainState, aimRawX, 7256);
OFFSET_ASSERT(fclDartsMainState, aimRawY, 7260);
OFFSET_ASSERT(fclDartsMainState, aimX, 7264);
OFFSET_ASSERT(fclDartsMainState, aimY, 7268);
OFFSET_ASSERT(fclDartsMainState, aimTimer, 7272);
OFFSET_ASSERT(fclDartsMainState, unk1c6c, 7276);
OFFSET_ASSERT(fclDartsMainState, comboTimer, 7284);
OFFSET_ASSERT(fclDartsMainState, dartsLeft, 7320);
OFFSET_ASSERT(fclDartsMainState, unk1c9c, 7324);
OFFSET_ASSERT(fclDartsMainState, idleTime, 7344);
OFFSET_ASSERT(fclDartsMainState, unk1cb4, 7348);
OFFSET_ASSERT(fclDartsMainState, hitFlags, 7349);
OFFSET_ASSERT(fclDartsMainState, curSegId, 7356);
OFFSET_ASSERT(fclDartsMainState, unk1cc0, 7360);
OFFSET_ASSERT(fclDartsMainState, throwCount, 7368);
OFFSET_ASSERT(fclDartsMainState, newPts, 7372);
OFFSET_ASSERT(fclDartsMainState, unk1cd0, 7376);
OFFSET_ASSERT(fclDartsMainState, aimMode, 7380);
OFFSET_ASSERT(fclDartsMainState, unk1cd8, 7384);
OFFSET_ASSERT(fclDartsMainState, waitFrames, 7520);
OFFSET_ASSERT(fclDartsMainState, hitOffset, 7524);
OFFSET_ASSERT(fclDartsMainState, unk1d68, 7528);
OFFSET_ASSERT(fclDartsMainState, fadeTime, 7540);
OFFSET_ASSERT(fclDartsMainState, pulseTime, 7544);
OFFSET_ASSERT(fclDartsMainState, spinTime, 7548);
OFFSET_ASSERT(fclDartsMainState, bobTime, 7552);
OFFSET_ASSERT(fclDartsMainState, scaleTime, 7556);
OFFSET_ASSERT(fclDartsMainState, colorTime, 7560);
OFFSET_ASSERT(fclDartsMainState, alphaTime, 7564);
OFFSET_ASSERT(fclDartsMainState, slideTime, 7568);
OFFSET_ASSERT(fclDartsMainState, wobbleTime, 7572);
OFFSET_ASSERT(fclDartsMainState, rotTime, 7576);
OFFSET_ASSERT(fclDartsMainState, unk1d9c, 7580);
OFFSET_ASSERT(fclDartsMainState, homePos, 7600);
OFFSET_ASSERT(fclDartsMainState, altPos, 7608);
OFFSET_ASSERT(fclDartsMainState, restPos, 7616);
OFFSET_ASSERT(fclDartsMainState, dragPos, 7624);
OFFSET_ASSERT(fclDartsMainState, scaleLimit, 7632);
OFFSET_ASSERT(fclDartsMainState, unk1dd4, 7636);
OFFSET_ASSERT(fclDartsMainState, breathTime, 7672);
OFFSET_ASSERT(fclDartsMainState, unk1dfc, 7676);
OFFSET_ASSERT(fclDartsMainState, shotIdx, 7700);
OFFSET_ASSERT(fclDartsMainState, lockTime, 7704);
OFFSET_ASSERT(fclDartsMainState, coolTime, 7708);
OFFSET_ASSERT(fclDartsMainState, aimLen, 7712);
OFFSET_ASSERT(fclDartsMainState, aimBase, 7716);
OFFSET_ASSERT(fclDartsMainState, aimBias, 7720);
OFFSET_ASSERT(fclDartsMainState, unk1e2c, 7724);
OFFSET_ASSERT(fclDartsMainState, ringAx, 7728);
OFFSET_ASSERT(fclDartsMainState, ringAy, 7732);
OFFSET_ASSERT(fclDartsMainState, ringBx, 7736);
OFFSET_ASSERT(fclDartsMainState, ringBy, 7740);
OFFSET_ASSERT(fclDartsMainState, ringCx, 7744);
OFFSET_ASSERT(fclDartsMainState, ringCy, 7748);
OFFSET_ASSERT(fclDartsMainState, ringDx, 7752);
OFFSET_ASSERT(fclDartsMainState, ringDy, 7756);
OFFSET_ASSERT(fclDartsMainState, ringEx, 7760);
OFFSET_ASSERT(fclDartsMainState, ringEy, 7764);
OFFSET_ASSERT(fclDartsMainState, ringFx, 7768);
OFFSET_ASSERT(fclDartsMainState, ringFy, 7772);
OFFSET_ASSERT(fclDartsMainState, ringGx, 7776);
OFFSET_ASSERT(fclDartsMainState, ringGy, 7780);
OFFSET_ASSERT(fclDartsMainState, ringHx, 7784);
OFFSET_ASSERT(fclDartsMainState, ringHy, 7788);
OFFSET_ASSERT(fclDartsMainState, ringIx, 7792);
OFFSET_ASSERT(fclDartsMainState, ringIy, 7796);
OFFSET_ASSERT(fclDartsMainState, ringJx, 7800);
OFFSET_ASSERT(fclDartsMainState, ringJy, 7804);
OFFSET_ASSERT(fclDartsMainState, ringKx, 7808);
OFFSET_ASSERT(fclDartsMainState, ringKy, 7812);
OFFSET_ASSERT(fclDartsMainState, ringLx, 7816);
OFFSET_ASSERT(fclDartsMainState, ringLy, 7820);
OFFSET_ASSERT(fclDartsMainState, ringMx, 7824);
OFFSET_ASSERT(fclDartsMainState, ringMy, 7828);
OFFSET_ASSERT(fclDartsMainState, ringNx, 7832);
OFFSET_ASSERT(fclDartsMainState, ringNy, 7836);
OFFSET_ASSERT(fclDartsMainState, ringOx, 7840);
OFFSET_ASSERT(fclDartsMainState, ringOy, 7844);
OFFSET_ASSERT(fclDartsMainState, ringPx, 7848);
OFFSET_ASSERT(fclDartsMainState, ringPy, 7852);
OFFSET_ASSERT(fclDartsMainState, unk1eb0, 7856);
OFFSET_ASSERT(fclDartsMainState, hudAlpha, 8144);
OFFSET_ASSERT(fclDartsMainState, unk1fd4, 8148);
OFFSET_ASSERT(fclDartsMainState, hudScale, 8164);
OFFSET_ASSERT(fclDartsMainState, unk1fe8, 8168);
OFFSET_ASSERT(fclDartsMainState, hudRot, 8184);
OFFSET_ASSERT(fclDartsMainState, unk1ffc, 8188);

/// Size 0x1FFC.
typedef struct PACKED fclDartsMain_tag
{
    s32 state; ///< 0x0
    s32 phase; ///< 0x4
    u8 unk8[36]; ///< 0x8
    s32 unk2c; ///< 0x2C
    u8 unk30[32]; ///< 0x30
    s64 unk50; ///< 0x50
    u8 unk58[64]; ///< 0x58
    s64 unk98; ///< 0x98
    u8 unka0[16]; ///< 0xA0
    s64 unkb0; ///< 0xB0
    u8 unkb8[16]; ///< 0xB8
    s64 unkc8; ///< 0xC8
    u8 unkd0[16]; ///< 0xD0
    s64 unke0; ///< 0xE0
    u8 unke8[16]; ///< 0xE8
    s64 unkf8; ///< 0xF8
    u8 unk100[16]; ///< 0x100
    s64 unk110; ///< 0x110
    u8 unk118[16]; ///< 0x118
    s64 unk128; ///< 0x128
    s64 unk130; ///< 0x130
    u8 unk138[8]; ///< 0x138
    s64 unk140; ///< 0x140
    s64 unk148; ///< 0x148
    u8 unk150[8]; ///< 0x150
    s64 unk158; ///< 0x158
    s64 unk160; ///< 0x160
    u8 unk168[8]; ///< 0x168
    s64 unk170; ///< 0x170
    s64 unk178; ///< 0x178
    u8 unk180[8]; ///< 0x180
    s64 unk188; ///< 0x188
    s64 unk190; ///< 0x190
    u8 unk198[104]; ///< 0x198
    s64 unk200; ///< 0x200
    u8 unk208[16]; ///< 0x208
    s64 unk218; ///< 0x218
    u8 unk220[16]; ///< 0x220
    s64 unk230; ///< 0x230
    u8 unk238[40]; ///< 0x238
    s64 unk260; ///< 0x260
    u8 unk268[32]; ///< 0x268
    s32 mode; ///< 0x288
    u8 unk28c[32]; ///< 0x28C
    s32 polyParts; ///< 0x2AC
    s32 unk2b0; ///< 0x2B0
    s32 unk2b4; ///< 0x2B4
    s64 unk2b8; ///< 0x2B8
    s32 unk2c0; ///< 0x2C0
    u8 unk2c4[20]; ///< 0x2C4
    u8 unk2d8; ///< 0x2D8
    u8 unk2d9[7]; ///< 0x2D9
    s64 unk2e0; ///< 0x2E0
    s32 unk2e8; ///< 0x2E8
    u8 unk2ec[4]; ///< 0x2EC
    s64 unk2f0; ///< 0x2F0
    u8 unk2f8[16]; ///< 0x2F8
    s32 unk308; ///< 0x308
    s32 unk30c; ///< 0x30C
    u8 unk310; ///< 0x310
    u8 unk311[23]; ///< 0x311
    u8 unk328; ///< 0x328
    u8 unk329[7]; ///< 0x329
    s64 unk330; ///< 0x330
    s32 unk338; ///< 0x338
    u8 unk33c[4]; ///< 0x33C
    s64 unk340; ///< 0x340
    u8 unk348[16]; ///< 0x348
    s32 unk358; ///< 0x358
    s32 unk35c; ///< 0x35C
    u8 unk360; ///< 0x360
    u8 unk361[23]; ///< 0x361
    u8 unk378; ///< 0x378
    u8 unk379[7]; ///< 0x379
    s64 unk380; ///< 0x380
    s32 unk388; ///< 0x388
    u8 unk38c[4]; ///< 0x38C
    s64 unk390; ///< 0x390
    u8 unk398[16]; ///< 0x398
    s32 unk3a8; ///< 0x3A8
    s32 unk3ac; ///< 0x3AC
    u8 unk3b0; ///< 0x3B0
    u8 unk3b1[15]; ///< 0x3B1
    f32 offsetX; ///< 0x3C0
    f32 basePosX; ///< 0x3C4
    f32 basePosY; ///< 0x3C8
    u8 unk3cc[4]; ///< 0x3CC
    f32 angle; ///< 0x3D0
    u8 unk3d4[48]; ///< 0x3D4
    fclDartsBoardSegment boardSegment; ///< 0x404
    u8 unk424[1056]; ///< 0x424
    f32 sampleXa; ///< 0x844
    f32 sampleYa; ///< 0x848
    f32 sampleXb; ///< 0x84C
    f32 sampleYb; ///< 0x850
    f32 sampleXc; ///< 0x854
    f32 sampleYc; ///< 0x858
    f32 sampleXd; ///< 0x85C
    f32 sampleYd; ///< 0x860
    u8 unk864[1440]; ///< 0x864
    u8 segFlags[80]; ///< 0xE04
    u8 isActive; ///< 0xE54
    u8 isPolyLast; ///< 0xE55
    u8 unke56[80]; ///< 0xE56
    u8 isReady; ///< 0xEA6
    u8 unkea7[5]; ///< 0xEA7
    f32 aimX; ///< 0xEAC
    f32 aimY; ///< 0xEB0
    f32 hitRadius; ///< 0xEB4
    u8 isHitX; ///< 0xEB8
    u8 isHitY; ///< 0xEB9
    u8 isHitZ; ///< 0xEBA
    u8 unkebb[1]; ///< 0xEBB
    f32 aimRadius; ///< 0xEBC
    u8 isHitA; ///< 0xEC0
    u8 isHitB; ///< 0xEC1
    u8 isHitC; ///< 0xEC2
    u8 unkec3[1]; ///< 0xEC3
    f32 ringSize; ///< 0xEC4
    u8 unkec8[8]; ///< 0xEC8
    utlFloatValue angleA; ///< 0xED0
    utlFloatValue angleB; ///< 0xED4
    u8 unked8[12]; ///< 0xED8
    u8 field_ee4; ///< 0xEE4
    u8 unkee5; ///< 0xEE5
    u8 isEnabled; ///< 0xEE6
    u8 unkee7[1]; ///< 0xEE7
    s32 subMode; ///< 0xEE8
    s32 curSlot; ///< 0xEEC
    s32 playerOfs; ///< 0xEF0
    u8 unkef4[92]; ///< 0xEF4
    s16 unkf50; ///< 0xF50
    u8 unkf52; ///< 0xF52
    u8 unkf53; ///< 0xF53
    f32 targetX; ///< 0xF54
    f32 targetY; ///< 0xF58
    u8 unkf5c[4]; ///< 0xF5C
    f32 unkf60; ///< 0xF60
    u8 unkf64[16]; ///< 0xF64
    f32 unkf74; ///< 0xF74
    u8 unkf78[12]; ///< 0xF78
    f32 unkf84; ///< 0xF84
    s32 segAngle; ///< 0xF88
    u8 unkf8c[320]; ///< 0xF8C
    f32 unk10cc; ///< 0x10CC
    s32 scale; ///< 0x10D0
    u8 unk10d4[12]; ///< 0x10D4
    s32 unk10e0; ///< 0x10E0
    u8 unk10e4[32]; ///< 0x10E4
    u8 rowBuf[2216]; ///< 0x1104
    s32 drawTimer; ///< 0x19AC
    s8 isBusy; ///< 0x19B0
    u8 unk19b1[3]; ///< 0x19B1
    s32 blendFromA; ///< 0x19B4
    s32 blendFromB; ///< 0x19B8
    f32 blendToA; ///< 0x19BC
    f32 blendToB; ///< 0x19C0
    s8 rowState; ///< 0x19C4
    u8 unk19c5[3]; ///< 0x19C5
    s32 shotKind; ///< 0x19C8
    u8 unk19cc[4]; ///< 0x19CC
    f32 blendVal; ///< 0x19D0
    f32 blendTimer; ///< 0x19D4
    u8 unk19d8[4]; ///< 0x19D8
    f32 blendOut; ///< 0x19DC
    s8 blendState; ///< 0x19E0
    u8 unk19e1[11]; ///< 0x19E1
    s32 dispMode; ///< 0x19EC
    f32 unk19f0; ///< 0x19F0
    f32 unk19f4; ///< 0x19F4
    f32 unk19f8; ///< 0x19F8
    u8 unk19fc[4]; ///< 0x19FC
    s64 unk1a00; ///< 0x1A00
    f32 unk1a08; ///< 0x1A08
    u8 unk1a0c[4]; ///< 0x1A0C
    s64 pendingAnim; ///< 0x1A10
    u8 unk1a18[8]; ///< 0x1A18
    s32 resultCount; ///< 0x1A20
    s8 isReset; ///< 0x1A24
    u8 unk1a25[3]; ///< 0x1A25
    s64 isLinked; ///< 0x1A28
    s64 animParam; ///< 0x1A30
    s64 animSlot; ///< 0x1A38
    s8 isCleared; ///< 0x1A40
    u8 unk1a41[3]; ///< 0x1A41
    s32 lastIdx; ///< 0x1A44
    s8 isHit; ///< 0x1A48
    u8 unk1a49[27]; ///< 0x1A49
    s8 isOpen; ///< 0x1A64
    u8 unk1a65[3]; ///< 0x1A65
    s32 hitCount; ///< 0x1A68
    s8 isPaused; ///< 0x1A6C
    u8 unk1a6d[3]; ///< 0x1A6D
    s64 isMoving; ///< 0x1A70
    s64 animRange; ///< 0x1A78
    s64 animFrame; ///< 0x1A80
    s8 isShown; ///< 0x1A88
    u8 unk1a89[3]; ///< 0x1A89
    s32 cursorIdx; ///< 0x1A8C
    s8 isCanceled; ///< 0x1A90
    u8 unk1a91[27]; ///< 0x1A91
    s8 isMatched; ///< 0x1AAC
    u8 unk1aad[3]; ///< 0x1AAD
    s32 shotCount; ///< 0x1AB0
    s8 isFlagged; ///< 0x1AB4
    u8 unk1ab5[3]; ///< 0x1AB5
    s64 isLocked; ///< 0x1AB8
    s64 animOffset; ///< 0x1AC0
    s64 animStart; ///< 0x1AC8
    s8 isEnd; ///< 0x1AD0
    u8 unk1ad1[3]; ///< 0x1AD1
    s32 entryIdx; ///< 0x1AD4
    s8 isInit; ///< 0x1AD8
    u8 unk1ad9[27]; ///< 0x1AD9
    s8 isStop; ///< 0x1AF4
    u8 unk1af5[3]; ///< 0x1AF5
    s32 retryCount; ///< 0x1AF8
    s8 isFade; ///< 0x1AFC
    u8 unk1afd[3]; ///< 0x1AFD
    s64 isDone; ///< 0x1B00
    s64 animSpeed; ///< 0x1B08
    s64 animTimer; ///< 0x1B10
    s8 isHold; ///< 0x1B18
    u8 unk1b19[3]; ///< 0x1B19
    s32 waitFrames; ///< 0x1B1C
    s8 isSkipped; ///< 0x1B20
    u8 unk1b21[27]; ///< 0x1B21
    s8 isVisible; ///< 0x1B3C
    u8 unk1b3d[3]; ///< 0x1B3D
    s32 nextIndex; ///< 0x1B40
    s8 isRunning; ///< 0x1B44
    u8 unk1b45[3]; ///< 0x1B45
    s64 isFinished; ///< 0x1B48
    s64 pTarget; ///< 0x1B50
    s64 targetId; ///< 0x1B58
    s8 isFocus; ///< 0x1B60
    u8 unk1b61[3]; ///< 0x1B61
    s32 rowIndex; ///< 0x1B64
    s8 isSelected; ///< 0x1B68
    u8 unk1b69[11]; ///< 0x1B69
    s32 stepIdx; ///< 0x1B74
    u8 unk1b78[8]; ///< 0x1B78
    s32 unk1b80; ///< 0x1B80
    u8 unk1b84[24]; ///< 0x1B84
    s32 unk1b9c; ///< 0x1B9C
    u8 unk1ba0[24]; ///< 0x1BA0
    s32 unk1bb8; ///< 0x1BB8
    u8 unk1bbc[24]; ///< 0x1BBC
    s32 unk1bd4; ///< 0x1BD4
    u8 unk1bd8[32]; ///< 0x1BD8
    f32 unk1bf8; ///< 0x1BF8
    u8 unk1bfc[24]; ///< 0x1BFC
    f32 unk1c14; ///< 0x1C14
    u8 unk1c18[24]; ///< 0x1C18
    f32 unk1c30; ///< 0x1C30
    u8 unk1c34[16]; ///< 0x1C34
    f32 velocity; ///< 0x1C44
    s64 speedLimit; ///< 0x1C48
    s32 damping; ///< 0x1C50
    u8 unk1c54[4]; ///< 0x1C54
    f32 unk1c58; ///< 0x1C58
    f32 unk1c5c; ///< 0x1C5C
    f32 unk1c60; ///< 0x1C60
    f32 unk1c64; ///< 0x1C64
    f32 progress; ///< 0x1C68
    u8 unk1c6c[44]; ///< 0x1C6C
    s32 unk1c98; ///< 0x1C98
    u8 unk1c9c[4]; ///< 0x1C9C
    s32 unk1ca0; ///< 0x1CA0
    s32 unk1ca4; ///< 0x1CA4
    s32 selIdx; ///< 0x1CA8
    s32 selPrev; ///< 0x1CAC
    f32 scrollPos; ///< 0x1CB0
    u8 isPending; ///< 0x1CB4
    u8 unk1cb5[1]; ///< 0x1CB5
    u8 canStart; ///< 0x1CB6
    u8 canFinish; ///< 0x1CB7
    u8 playerDone[4]; ///< 0x1CB8
    s32 unk1cbc; ///< 0x1CBC
    s32 aimRing; ///< 0x1CC0
    s32 aimSub; ///< 0x1CC4
    s32 unk1cc8; ///< 0x1CC8
    s32 frameCount; ///< 0x1CCC
    s32 drawLevel; ///< 0x1CD0
    s32 isArmed; ///< 0x1CD4
    s32 unk1cd8; ///< 0x1CD8
    s32 scoreA; ///< 0x1CDC
    s32 scoreB; ///< 0x1CE0
    s32 scoreC; ///< 0x1CE4
    s32 scoreD; ///< 0x1CE8
    s32 scoreE; ///< 0x1CEC
    s32 scoreF; ///< 0x1CF0
    s32 scoreG; ///< 0x1CF4
    s32 scoreH; ///< 0x1CF8
    s32 scoreI; ///< 0x1CFC
    s32 scoreJ; ///< 0x1D00
    s32 scoreK; ///< 0x1D04
    f32 trailX; ///< 0x1D08
    f32 trailY; ///< 0x1D0C
    f32 trailXPrev; ///< 0x1D10
    f32 trailYPrev; ///< 0x1D14
    f32 trailXOld; ///< 0x1D18
    f32 trailYOld; ///< 0x1D1C
    f32 trailXOlder; ///< 0x1D20
    f32 trailYOlder; ///< 0x1D24
    f32 trailXOldest; ///< 0x1D28
    f32 trailYOldest; ///< 0x1D2C
    f32 trailXNow; ///< 0x1D30
    f32 trailYStart; ///< 0x1D34
    f32 trailXNext; ///< 0x1D38
    f32 trailXStart; ///< 0x1D3C
    f32 trailXThen; ///< 0x1D40
    f32 trailYEnd; ///< 0x1D44
    f32 trailXPast; ///< 0x1D48
    f32 trailXEnd; ///< 0x1D4C
    f32 trailXRoot; ///< 0x1D50
    f32 trailYRoot; ///< 0x1D54
    f32 anchorX; ///< 0x1D58
    f32 anchorY; ///< 0x1D5C
    s32 flags; ///< 0x1D60
    s32 counter; ///< 0x1D64
    u8 unk1d68[5]; ///< 0x1D68
    s8 isDisabled; ///< 0x1D6D
    u8 unk1d6e[2]; ///< 0x1D6E
    s32 maxDist; ///< 0x1D70
    f32 unk1d74; ///< 0x1D74
    f32 unk1d78; ///< 0x1D78
    f32 unk1d7c; ///< 0x1D7C
    f32 unk1d80; ///< 0x1D80
    f32 unk1d84; ///< 0x1D84
    f32 unk1d88; ///< 0x1D88
    f32 unk1d8c; ///< 0x1D8C
    f32 unk1d90; ///< 0x1D90
    f32 unk1d94; ///< 0x1D94
    f32 unk1d98; ///< 0x1D98
    s8 isStarted; ///< 0x1D9C
    s8 kind; ///< 0x1D9D
    u8 unk1d9e[18]; ///< 0x1D9E
    s64 unk1db0; ///< 0x1DB0
    s64 unk1db8; ///< 0x1DB8
    s64 unk1dc0; ///< 0x1DC0
    s64 unk1dc8; ///< 0x1DC8
    s32 unk1dd0; ///< 0x1DD0
    u8 unk1dd4[36]; ///< 0x1DD4
    f32 unk1df8; ///< 0x1DF8
    u8 unk1dfc[28]; ///< 0x1DFC
    f32 unk1e18; ///< 0x1E18
    f32 unk1e1c; ///< 0x1E1C
    f32 unk1e20; ///< 0x1E20
    f32 unk1e24; ///< 0x1E24
    f32 rangeScale; ///< 0x1E28
    u8 unk1e2c[4]; ///< 0x1E2C
    f32 jointXa; ///< 0x1E30
    f32 jointYa; ///< 0x1E34
    f32 jointXb; ///< 0x1E38
    f32 jointYb; ///< 0x1E3C
    f32 jointXc; ///< 0x1E40
    f32 jointYc; ///< 0x1E44
    f32 jointXd; ///< 0x1E48
    f32 jointYd; ///< 0x1E4C
    f32 jointXe; ///< 0x1E50
    f32 jointYe; ///< 0x1E54
    f32 jointXf; ///< 0x1E58
    f32 jointYf; ///< 0x1E5C
    f32 jointXg; ///< 0x1E60
    f32 jointYg; ///< 0x1E64
    f32 jointXh; ///< 0x1E68
    f32 jointYh; ///< 0x1E6C
    f32 unk1e70; ///< 0x1E70
    f32 unk1e74; ///< 0x1E74
    f32 unk1e78; ///< 0x1E78
    f32 unk1e7c; ///< 0x1E7C
    f32 unk1e80; ///< 0x1E80
    f32 unk1e84; ///< 0x1E84
    f32 unk1e88; ///< 0x1E88
    f32 unk1e8c; ///< 0x1E8C
    f32 unk1e90; ///< 0x1E90
    f32 unk1e94; ///< 0x1E94
    f32 unk1e98; ///< 0x1E98
    f32 unk1e9c; ///< 0x1E9C
    f32 unk1ea0; ///< 0x1EA0
    f32 unk1ea4; ///< 0x1EA4
    f32 unk1ea8; ///< 0x1EA8
    f32 unk1eac; ///< 0x1EAC
    u8 unk1eb0[256]; ///< 0x1EB0
    s32 spriteVariant; ///< 0x1FB0
    u8 unk1fb4[28]; ///< 0x1FB4
    f32 unk1fd0; ///< 0x1FD0
    u8 unk1fd4[16]; ///< 0x1FD4
    f32 unk1fe4; ///< 0x1FE4
    u8 unk1fe8[16]; ///< 0x1FE8
    f32 unk1ff8; ///< 0x1FF8
} fclDartsMain;
SIZE_ASSERT(fclDartsMain, 8188);
OFFSET_ASSERT(fclDartsMain, state, 0);
OFFSET_ASSERT(fclDartsMain, phase, 4);
OFFSET_ASSERT(fclDartsMain, unk8, 8);
OFFSET_ASSERT(fclDartsMain, unk2c, 44);
OFFSET_ASSERT(fclDartsMain, unk30, 48);
OFFSET_ASSERT(fclDartsMain, unk50, 80);
OFFSET_ASSERT(fclDartsMain, unk58, 88);
OFFSET_ASSERT(fclDartsMain, unk98, 152);
OFFSET_ASSERT(fclDartsMain, unka0, 160);
OFFSET_ASSERT(fclDartsMain, unkb0, 176);
OFFSET_ASSERT(fclDartsMain, unkb8, 184);
OFFSET_ASSERT(fclDartsMain, unkc8, 200);
OFFSET_ASSERT(fclDartsMain, unkd0, 208);
OFFSET_ASSERT(fclDartsMain, unke0, 224);
OFFSET_ASSERT(fclDartsMain, unke8, 232);
OFFSET_ASSERT(fclDartsMain, unkf8, 248);
OFFSET_ASSERT(fclDartsMain, unk100, 256);
OFFSET_ASSERT(fclDartsMain, unk110, 272);
OFFSET_ASSERT(fclDartsMain, unk118, 280);
OFFSET_ASSERT(fclDartsMain, unk128, 296);
OFFSET_ASSERT(fclDartsMain, unk130, 304);
OFFSET_ASSERT(fclDartsMain, unk138, 312);
OFFSET_ASSERT(fclDartsMain, unk140, 320);
OFFSET_ASSERT(fclDartsMain, unk148, 328);
OFFSET_ASSERT(fclDartsMain, unk150, 336);
OFFSET_ASSERT(fclDartsMain, unk158, 344);
OFFSET_ASSERT(fclDartsMain, unk160, 352);
OFFSET_ASSERT(fclDartsMain, unk168, 360);
OFFSET_ASSERT(fclDartsMain, unk170, 368);
OFFSET_ASSERT(fclDartsMain, unk178, 376);
OFFSET_ASSERT(fclDartsMain, unk180, 384);
OFFSET_ASSERT(fclDartsMain, unk188, 392);
OFFSET_ASSERT(fclDartsMain, unk190, 400);
OFFSET_ASSERT(fclDartsMain, unk198, 408);
OFFSET_ASSERT(fclDartsMain, unk200, 512);
OFFSET_ASSERT(fclDartsMain, unk208, 520);
OFFSET_ASSERT(fclDartsMain, unk218, 536);
OFFSET_ASSERT(fclDartsMain, unk220, 544);
OFFSET_ASSERT(fclDartsMain, unk230, 560);
OFFSET_ASSERT(fclDartsMain, unk238, 568);
OFFSET_ASSERT(fclDartsMain, unk260, 608);
OFFSET_ASSERT(fclDartsMain, unk268, 616);
OFFSET_ASSERT(fclDartsMain, mode, 648);
OFFSET_ASSERT(fclDartsMain, unk28c, 652);
OFFSET_ASSERT(fclDartsMain, polyParts, 684);
OFFSET_ASSERT(fclDartsMain, unk2b0, 688);
OFFSET_ASSERT(fclDartsMain, unk2b4, 692);
OFFSET_ASSERT(fclDartsMain, unk2b8, 696);
OFFSET_ASSERT(fclDartsMain, unk2c0, 704);
OFFSET_ASSERT(fclDartsMain, unk2c4, 708);
OFFSET_ASSERT(fclDartsMain, unk2d8, 728);
OFFSET_ASSERT(fclDartsMain, unk2d9, 729);
OFFSET_ASSERT(fclDartsMain, unk2e0, 736);
OFFSET_ASSERT(fclDartsMain, unk2e8, 744);
OFFSET_ASSERT(fclDartsMain, unk2ec, 748);
OFFSET_ASSERT(fclDartsMain, unk2f0, 752);
OFFSET_ASSERT(fclDartsMain, unk2f8, 760);
OFFSET_ASSERT(fclDartsMain, unk308, 776);
OFFSET_ASSERT(fclDartsMain, unk30c, 780);
OFFSET_ASSERT(fclDartsMain, unk310, 784);
OFFSET_ASSERT(fclDartsMain, unk311, 785);
OFFSET_ASSERT(fclDartsMain, unk328, 808);
OFFSET_ASSERT(fclDartsMain, unk329, 809);
OFFSET_ASSERT(fclDartsMain, unk330, 816);
OFFSET_ASSERT(fclDartsMain, unk338, 824);
OFFSET_ASSERT(fclDartsMain, unk33c, 828);
OFFSET_ASSERT(fclDartsMain, unk340, 832);
OFFSET_ASSERT(fclDartsMain, unk348, 840);
OFFSET_ASSERT(fclDartsMain, unk358, 856);
OFFSET_ASSERT(fclDartsMain, unk35c, 860);
OFFSET_ASSERT(fclDartsMain, unk360, 864);
OFFSET_ASSERT(fclDartsMain, unk361, 865);
OFFSET_ASSERT(fclDartsMain, unk378, 888);
OFFSET_ASSERT(fclDartsMain, unk379, 889);
OFFSET_ASSERT(fclDartsMain, unk380, 896);
OFFSET_ASSERT(fclDartsMain, unk388, 904);
OFFSET_ASSERT(fclDartsMain, unk38c, 908);
OFFSET_ASSERT(fclDartsMain, unk390, 912);
OFFSET_ASSERT(fclDartsMain, unk398, 920);
OFFSET_ASSERT(fclDartsMain, unk3a8, 936);
OFFSET_ASSERT(fclDartsMain, unk3ac, 940);
OFFSET_ASSERT(fclDartsMain, unk3b0, 944);
OFFSET_ASSERT(fclDartsMain, unk3b1, 945);
OFFSET_ASSERT(fclDartsMain, offsetX, 960);
OFFSET_ASSERT(fclDartsMain, basePosX, 964);
OFFSET_ASSERT(fclDartsMain, basePosY, 968);
OFFSET_ASSERT(fclDartsMain, unk3cc, 972);
OFFSET_ASSERT(fclDartsMain, angle, 976);
OFFSET_ASSERT(fclDartsMain, unk3d4, 980);
OFFSET_ASSERT(fclDartsMain, boardSegment, 1028);
OFFSET_ASSERT(fclDartsMain, unk424, 1060);
OFFSET_ASSERT(fclDartsMain, sampleXa, 2116);
OFFSET_ASSERT(fclDartsMain, sampleYa, 2120);
OFFSET_ASSERT(fclDartsMain, sampleXb, 2124);
OFFSET_ASSERT(fclDartsMain, sampleYb, 2128);
OFFSET_ASSERT(fclDartsMain, sampleXc, 2132);
OFFSET_ASSERT(fclDartsMain, sampleYc, 2136);
OFFSET_ASSERT(fclDartsMain, sampleXd, 2140);
OFFSET_ASSERT(fclDartsMain, sampleYd, 2144);
OFFSET_ASSERT(fclDartsMain, unk864, 2148);
OFFSET_ASSERT(fclDartsMain, segFlags, 3588);
OFFSET_ASSERT(fclDartsMain, isActive, 3668);
OFFSET_ASSERT(fclDartsMain, isPolyLast, 3669);
OFFSET_ASSERT(fclDartsMain, unke56, 3670);
OFFSET_ASSERT(fclDartsMain, isReady, 3750);
OFFSET_ASSERT(fclDartsMain, unkea7, 3751);
OFFSET_ASSERT(fclDartsMain, aimX, 3756);
OFFSET_ASSERT(fclDartsMain, aimY, 3760);
OFFSET_ASSERT(fclDartsMain, hitRadius, 3764);
OFFSET_ASSERT(fclDartsMain, isHitX, 3768);
OFFSET_ASSERT(fclDartsMain, isHitY, 3769);
OFFSET_ASSERT(fclDartsMain, isHitZ, 3770);
OFFSET_ASSERT(fclDartsMain, unkebb, 3771);
OFFSET_ASSERT(fclDartsMain, aimRadius, 3772);
OFFSET_ASSERT(fclDartsMain, isHitA, 3776);
OFFSET_ASSERT(fclDartsMain, isHitB, 3777);
OFFSET_ASSERT(fclDartsMain, isHitC, 3778);
OFFSET_ASSERT(fclDartsMain, unkec3, 3779);
OFFSET_ASSERT(fclDartsMain, ringSize, 3780);
OFFSET_ASSERT(fclDartsMain, unkec8, 3784);
OFFSET_ASSERT(fclDartsMain, angleA, 3792);
OFFSET_ASSERT(fclDartsMain, angleB, 3796);
OFFSET_ASSERT(fclDartsMain, unked8, 3800);
OFFSET_ASSERT(fclDartsMain, field_ee4, 3812);
OFFSET_ASSERT(fclDartsMain, unkee5, 3813);
OFFSET_ASSERT(fclDartsMain, isEnabled, 3814);
OFFSET_ASSERT(fclDartsMain, unkee7, 3815);
OFFSET_ASSERT(fclDartsMain, subMode, 3816);
OFFSET_ASSERT(fclDartsMain, curSlot, 3820);
OFFSET_ASSERT(fclDartsMain, playerOfs, 3824);
OFFSET_ASSERT(fclDartsMain, unkef4, 3828);
OFFSET_ASSERT(fclDartsMain, unkf50, 3920);
OFFSET_ASSERT(fclDartsMain, unkf52, 3922);
OFFSET_ASSERT(fclDartsMain, unkf53, 3923);
OFFSET_ASSERT(fclDartsMain, targetX, 3924);
OFFSET_ASSERT(fclDartsMain, targetY, 3928);
OFFSET_ASSERT(fclDartsMain, unkf5c, 3932);
OFFSET_ASSERT(fclDartsMain, unkf60, 3936);
OFFSET_ASSERT(fclDartsMain, unkf64, 3940);
OFFSET_ASSERT(fclDartsMain, unkf74, 3956);
OFFSET_ASSERT(fclDartsMain, unkf78, 3960);
OFFSET_ASSERT(fclDartsMain, unkf84, 3972);
OFFSET_ASSERT(fclDartsMain, segAngle, 3976);
OFFSET_ASSERT(fclDartsMain, unkf8c, 3980);
OFFSET_ASSERT(fclDartsMain, unk10cc, 4300);
OFFSET_ASSERT(fclDartsMain, scale, 4304);
OFFSET_ASSERT(fclDartsMain, unk10d4, 4308);
OFFSET_ASSERT(fclDartsMain, unk10e0, 4320);
OFFSET_ASSERT(fclDartsMain, unk10e4, 4324);
OFFSET_ASSERT(fclDartsMain, rowBuf, 4356);
OFFSET_ASSERT(fclDartsMain, drawTimer, 6572);
OFFSET_ASSERT(fclDartsMain, isBusy, 6576);
OFFSET_ASSERT(fclDartsMain, unk19b1, 6577);
OFFSET_ASSERT(fclDartsMain, blendFromA, 6580);
OFFSET_ASSERT(fclDartsMain, blendFromB, 6584);
OFFSET_ASSERT(fclDartsMain, blendToA, 6588);
OFFSET_ASSERT(fclDartsMain, blendToB, 6592);
OFFSET_ASSERT(fclDartsMain, rowState, 6596);
OFFSET_ASSERT(fclDartsMain, unk19c5, 6597);
OFFSET_ASSERT(fclDartsMain, shotKind, 6600);
OFFSET_ASSERT(fclDartsMain, unk19cc, 6604);
OFFSET_ASSERT(fclDartsMain, blendVal, 6608);
OFFSET_ASSERT(fclDartsMain, blendTimer, 6612);
OFFSET_ASSERT(fclDartsMain, unk19d8, 6616);
OFFSET_ASSERT(fclDartsMain, blendOut, 6620);
OFFSET_ASSERT(fclDartsMain, blendState, 6624);
OFFSET_ASSERT(fclDartsMain, unk19e1, 6625);
OFFSET_ASSERT(fclDartsMain, dispMode, 6636);
OFFSET_ASSERT(fclDartsMain, unk19f0, 6640);
OFFSET_ASSERT(fclDartsMain, unk19f4, 6644);
OFFSET_ASSERT(fclDartsMain, unk19f8, 6648);
OFFSET_ASSERT(fclDartsMain, unk19fc, 6652);
OFFSET_ASSERT(fclDartsMain, unk1a00, 6656);
OFFSET_ASSERT(fclDartsMain, unk1a08, 6664);
OFFSET_ASSERT(fclDartsMain, unk1a0c, 6668);
OFFSET_ASSERT(fclDartsMain, pendingAnim, 6672);
OFFSET_ASSERT(fclDartsMain, unk1a18, 6680);
OFFSET_ASSERT(fclDartsMain, resultCount, 6688);
OFFSET_ASSERT(fclDartsMain, isReset, 6692);
OFFSET_ASSERT(fclDartsMain, unk1a25, 6693);
OFFSET_ASSERT(fclDartsMain, isLinked, 6696);
OFFSET_ASSERT(fclDartsMain, animParam, 6704);
OFFSET_ASSERT(fclDartsMain, animSlot, 6712);
OFFSET_ASSERT(fclDartsMain, isCleared, 6720);
OFFSET_ASSERT(fclDartsMain, unk1a41, 6721);
OFFSET_ASSERT(fclDartsMain, lastIdx, 6724);
OFFSET_ASSERT(fclDartsMain, isHit, 6728);
OFFSET_ASSERT(fclDartsMain, unk1a49, 6729);
OFFSET_ASSERT(fclDartsMain, isOpen, 6756);
OFFSET_ASSERT(fclDartsMain, unk1a65, 6757);
OFFSET_ASSERT(fclDartsMain, hitCount, 6760);
OFFSET_ASSERT(fclDartsMain, isPaused, 6764);
OFFSET_ASSERT(fclDartsMain, unk1a6d, 6765);
OFFSET_ASSERT(fclDartsMain, isMoving, 6768);
OFFSET_ASSERT(fclDartsMain, animRange, 6776);
OFFSET_ASSERT(fclDartsMain, animFrame, 6784);
OFFSET_ASSERT(fclDartsMain, isShown, 6792);
OFFSET_ASSERT(fclDartsMain, unk1a89, 6793);
OFFSET_ASSERT(fclDartsMain, cursorIdx, 6796);
OFFSET_ASSERT(fclDartsMain, isCanceled, 6800);
OFFSET_ASSERT(fclDartsMain, unk1a91, 6801);
OFFSET_ASSERT(fclDartsMain, isMatched, 6828);
OFFSET_ASSERT(fclDartsMain, unk1aad, 6829);
OFFSET_ASSERT(fclDartsMain, shotCount, 6832);
OFFSET_ASSERT(fclDartsMain, isFlagged, 6836);
OFFSET_ASSERT(fclDartsMain, unk1ab5, 6837);
OFFSET_ASSERT(fclDartsMain, isLocked, 6840);
OFFSET_ASSERT(fclDartsMain, animOffset, 6848);
OFFSET_ASSERT(fclDartsMain, animStart, 6856);
OFFSET_ASSERT(fclDartsMain, isEnd, 6864);
OFFSET_ASSERT(fclDartsMain, unk1ad1, 6865);
OFFSET_ASSERT(fclDartsMain, entryIdx, 6868);
OFFSET_ASSERT(fclDartsMain, isInit, 6872);
OFFSET_ASSERT(fclDartsMain, unk1ad9, 6873);
OFFSET_ASSERT(fclDartsMain, isStop, 6900);
OFFSET_ASSERT(fclDartsMain, unk1af5, 6901);
OFFSET_ASSERT(fclDartsMain, retryCount, 6904);
OFFSET_ASSERT(fclDartsMain, isFade, 6908);
OFFSET_ASSERT(fclDartsMain, unk1afd, 6909);
OFFSET_ASSERT(fclDartsMain, isDone, 6912);
OFFSET_ASSERT(fclDartsMain, animSpeed, 6920);
OFFSET_ASSERT(fclDartsMain, animTimer, 6928);
OFFSET_ASSERT(fclDartsMain, isHold, 6936);
OFFSET_ASSERT(fclDartsMain, unk1b19, 6937);
OFFSET_ASSERT(fclDartsMain, waitFrames, 6940);
OFFSET_ASSERT(fclDartsMain, isSkipped, 6944);
OFFSET_ASSERT(fclDartsMain, unk1b21, 6945);
OFFSET_ASSERT(fclDartsMain, isVisible, 6972);
OFFSET_ASSERT(fclDartsMain, unk1b3d, 6973);
OFFSET_ASSERT(fclDartsMain, nextIndex, 6976);
OFFSET_ASSERT(fclDartsMain, isRunning, 6980);
OFFSET_ASSERT(fclDartsMain, unk1b45, 6981);
OFFSET_ASSERT(fclDartsMain, isFinished, 6984);
OFFSET_ASSERT(fclDartsMain, pTarget, 6992);
OFFSET_ASSERT(fclDartsMain, targetId, 7000);
OFFSET_ASSERT(fclDartsMain, isFocus, 7008);
OFFSET_ASSERT(fclDartsMain, unk1b61, 7009);
OFFSET_ASSERT(fclDartsMain, rowIndex, 7012);
OFFSET_ASSERT(fclDartsMain, isSelected, 7016);
OFFSET_ASSERT(fclDartsMain, unk1b69, 7017);
OFFSET_ASSERT(fclDartsMain, stepIdx, 7028);
OFFSET_ASSERT(fclDartsMain, unk1b78, 7032);
OFFSET_ASSERT(fclDartsMain, unk1b80, 7040);
OFFSET_ASSERT(fclDartsMain, unk1b84, 7044);
OFFSET_ASSERT(fclDartsMain, unk1b9c, 7068);
OFFSET_ASSERT(fclDartsMain, unk1ba0, 7072);
OFFSET_ASSERT(fclDartsMain, unk1bb8, 7096);
OFFSET_ASSERT(fclDartsMain, unk1bbc, 7100);
OFFSET_ASSERT(fclDartsMain, unk1bd4, 7124);
OFFSET_ASSERT(fclDartsMain, unk1bd8, 7128);
OFFSET_ASSERT(fclDartsMain, unk1bf8, 7160);
OFFSET_ASSERT(fclDartsMain, unk1bfc, 7164);
OFFSET_ASSERT(fclDartsMain, unk1c14, 7188);
OFFSET_ASSERT(fclDartsMain, unk1c18, 7192);
OFFSET_ASSERT(fclDartsMain, unk1c30, 7216);
OFFSET_ASSERT(fclDartsMain, unk1c34, 7220);
OFFSET_ASSERT(fclDartsMain, velocity, 7236);
OFFSET_ASSERT(fclDartsMain, speedLimit, 7240);
OFFSET_ASSERT(fclDartsMain, damping, 7248);
OFFSET_ASSERT(fclDartsMain, unk1c54, 7252);
OFFSET_ASSERT(fclDartsMain, unk1c58, 7256);
OFFSET_ASSERT(fclDartsMain, unk1c5c, 7260);
OFFSET_ASSERT(fclDartsMain, unk1c60, 7264);
OFFSET_ASSERT(fclDartsMain, unk1c64, 7268);
OFFSET_ASSERT(fclDartsMain, progress, 7272);
OFFSET_ASSERT(fclDartsMain, unk1c6c, 7276);
OFFSET_ASSERT(fclDartsMain, unk1c98, 7320);
OFFSET_ASSERT(fclDartsMain, unk1c9c, 7324);
OFFSET_ASSERT(fclDartsMain, unk1ca0, 7328);
OFFSET_ASSERT(fclDartsMain, unk1ca4, 7332);
OFFSET_ASSERT(fclDartsMain, selIdx, 7336);
OFFSET_ASSERT(fclDartsMain, selPrev, 7340);
OFFSET_ASSERT(fclDartsMain, scrollPos, 7344);
OFFSET_ASSERT(fclDartsMain, isPending, 7348);
OFFSET_ASSERT(fclDartsMain, unk1cb5, 7349);
OFFSET_ASSERT(fclDartsMain, canStart, 7350);
OFFSET_ASSERT(fclDartsMain, canFinish, 7351);
OFFSET_ASSERT(fclDartsMain, playerDone, 7352);
OFFSET_ASSERT(fclDartsMain, unk1cbc, 7356);
OFFSET_ASSERT(fclDartsMain, aimRing, 7360);
OFFSET_ASSERT(fclDartsMain, aimSub, 7364);
OFFSET_ASSERT(fclDartsMain, unk1cc8, 7368);
OFFSET_ASSERT(fclDartsMain, frameCount, 7372);
OFFSET_ASSERT(fclDartsMain, drawLevel, 7376);
OFFSET_ASSERT(fclDartsMain, isArmed, 7380);
OFFSET_ASSERT(fclDartsMain, unk1cd8, 7384);
OFFSET_ASSERT(fclDartsMain, scoreA, 7388);
OFFSET_ASSERT(fclDartsMain, scoreB, 7392);
OFFSET_ASSERT(fclDartsMain, scoreC, 7396);
OFFSET_ASSERT(fclDartsMain, scoreD, 7400);
OFFSET_ASSERT(fclDartsMain, scoreE, 7404);
OFFSET_ASSERT(fclDartsMain, scoreF, 7408);
OFFSET_ASSERT(fclDartsMain, scoreG, 7412);
OFFSET_ASSERT(fclDartsMain, scoreH, 7416);
OFFSET_ASSERT(fclDartsMain, scoreI, 7420);
OFFSET_ASSERT(fclDartsMain, scoreJ, 7424);
OFFSET_ASSERT(fclDartsMain, scoreK, 7428);
OFFSET_ASSERT(fclDartsMain, trailX, 7432);
OFFSET_ASSERT(fclDartsMain, trailY, 7436);
OFFSET_ASSERT(fclDartsMain, trailXPrev, 7440);
OFFSET_ASSERT(fclDartsMain, trailYPrev, 7444);
OFFSET_ASSERT(fclDartsMain, trailXOld, 7448);
OFFSET_ASSERT(fclDartsMain, trailYOld, 7452);
OFFSET_ASSERT(fclDartsMain, trailXOlder, 7456);
OFFSET_ASSERT(fclDartsMain, trailYOlder, 7460);
OFFSET_ASSERT(fclDartsMain, trailXOldest, 7464);
OFFSET_ASSERT(fclDartsMain, trailYOldest, 7468);
OFFSET_ASSERT(fclDartsMain, trailXNow, 7472);
OFFSET_ASSERT(fclDartsMain, trailYStart, 7476);
OFFSET_ASSERT(fclDartsMain, trailXNext, 7480);
OFFSET_ASSERT(fclDartsMain, trailXStart, 7484);
OFFSET_ASSERT(fclDartsMain, trailXThen, 7488);
OFFSET_ASSERT(fclDartsMain, trailYEnd, 7492);
OFFSET_ASSERT(fclDartsMain, trailXPast, 7496);
OFFSET_ASSERT(fclDartsMain, trailXEnd, 7500);
OFFSET_ASSERT(fclDartsMain, trailXRoot, 7504);
OFFSET_ASSERT(fclDartsMain, trailYRoot, 7508);
OFFSET_ASSERT(fclDartsMain, anchorX, 7512);
OFFSET_ASSERT(fclDartsMain, anchorY, 7516);
OFFSET_ASSERT(fclDartsMain, flags, 7520);
OFFSET_ASSERT(fclDartsMain, counter, 7524);
OFFSET_ASSERT(fclDartsMain, unk1d68, 7528);
OFFSET_ASSERT(fclDartsMain, isDisabled, 7533);
OFFSET_ASSERT(fclDartsMain, unk1d6e, 7534);
OFFSET_ASSERT(fclDartsMain, maxDist, 7536);
OFFSET_ASSERT(fclDartsMain, unk1d74, 7540);
OFFSET_ASSERT(fclDartsMain, unk1d78, 7544);
OFFSET_ASSERT(fclDartsMain, unk1d7c, 7548);
OFFSET_ASSERT(fclDartsMain, unk1d80, 7552);
OFFSET_ASSERT(fclDartsMain, unk1d84, 7556);
OFFSET_ASSERT(fclDartsMain, unk1d88, 7560);
OFFSET_ASSERT(fclDartsMain, unk1d8c, 7564);
OFFSET_ASSERT(fclDartsMain, unk1d90, 7568);
OFFSET_ASSERT(fclDartsMain, unk1d94, 7572);
OFFSET_ASSERT(fclDartsMain, unk1d98, 7576);
OFFSET_ASSERT(fclDartsMain, isStarted, 7580);
OFFSET_ASSERT(fclDartsMain, kind, 7581);
OFFSET_ASSERT(fclDartsMain, unk1d9e, 7582);
OFFSET_ASSERT(fclDartsMain, unk1db0, 7600);
OFFSET_ASSERT(fclDartsMain, unk1db8, 7608);
OFFSET_ASSERT(fclDartsMain, unk1dc0, 7616);
OFFSET_ASSERT(fclDartsMain, unk1dc8, 7624);
OFFSET_ASSERT(fclDartsMain, unk1dd0, 7632);
OFFSET_ASSERT(fclDartsMain, unk1dd4, 7636);
OFFSET_ASSERT(fclDartsMain, unk1df8, 7672);
OFFSET_ASSERT(fclDartsMain, unk1dfc, 7676);
OFFSET_ASSERT(fclDartsMain, unk1e18, 7704);
OFFSET_ASSERT(fclDartsMain, unk1e1c, 7708);
OFFSET_ASSERT(fclDartsMain, unk1e20, 7712);
OFFSET_ASSERT(fclDartsMain, unk1e24, 7716);
OFFSET_ASSERT(fclDartsMain, rangeScale, 7720);
OFFSET_ASSERT(fclDartsMain, unk1e2c, 7724);
OFFSET_ASSERT(fclDartsMain, jointXa, 7728);
OFFSET_ASSERT(fclDartsMain, jointYa, 7732);
OFFSET_ASSERT(fclDartsMain, jointXb, 7736);
OFFSET_ASSERT(fclDartsMain, jointYb, 7740);
OFFSET_ASSERT(fclDartsMain, jointXc, 7744);
OFFSET_ASSERT(fclDartsMain, jointYc, 7748);
OFFSET_ASSERT(fclDartsMain, jointXd, 7752);
OFFSET_ASSERT(fclDartsMain, jointYd, 7756);
OFFSET_ASSERT(fclDartsMain, jointXe, 7760);
OFFSET_ASSERT(fclDartsMain, jointYe, 7764);
OFFSET_ASSERT(fclDartsMain, jointXf, 7768);
OFFSET_ASSERT(fclDartsMain, jointYf, 7772);
OFFSET_ASSERT(fclDartsMain, jointXg, 7776);
OFFSET_ASSERT(fclDartsMain, jointYg, 7780);
OFFSET_ASSERT(fclDartsMain, jointXh, 7784);
OFFSET_ASSERT(fclDartsMain, jointYh, 7788);
OFFSET_ASSERT(fclDartsMain, unk1e70, 7792);
OFFSET_ASSERT(fclDartsMain, unk1e74, 7796);
OFFSET_ASSERT(fclDartsMain, unk1e78, 7800);
OFFSET_ASSERT(fclDartsMain, unk1e7c, 7804);
OFFSET_ASSERT(fclDartsMain, unk1e80, 7808);
OFFSET_ASSERT(fclDartsMain, unk1e84, 7812);
OFFSET_ASSERT(fclDartsMain, unk1e88, 7816);
OFFSET_ASSERT(fclDartsMain, unk1e8c, 7820);
OFFSET_ASSERT(fclDartsMain, unk1e90, 7824);
OFFSET_ASSERT(fclDartsMain, unk1e94, 7828);
OFFSET_ASSERT(fclDartsMain, unk1e98, 7832);
OFFSET_ASSERT(fclDartsMain, unk1e9c, 7836);
OFFSET_ASSERT(fclDartsMain, unk1ea0, 7840);
OFFSET_ASSERT(fclDartsMain, unk1ea4, 7844);
OFFSET_ASSERT(fclDartsMain, unk1ea8, 7848);
OFFSET_ASSERT(fclDartsMain, unk1eac, 7852);
OFFSET_ASSERT(fclDartsMain, unk1eb0, 7856);
OFFSET_ASSERT(fclDartsMain, spriteVariant, 8112);
OFFSET_ASSERT(fclDartsMain, unk1fb4, 8116);
OFFSET_ASSERT(fclDartsMain, unk1fd0, 8144);
OFFSET_ASSERT(fclDartsMain, unk1fd4, 8148);
OFFSET_ASSERT(fclDartsMain, unk1fe4, 8164);
OFFSET_ASSERT(fclDartsMain, unk1fe8, 8168);
OFFSET_ASSERT(fclDartsMain, unk1ff8, 8184);

/// Size 0x50.
typedef struct fclDartsMembListContext_tag
{
    s64 pWork; ///< 0x0
    s64 pView; ///< 0x8
    u8 unk10[56]; ///< 0x10
    s64 pRefObj; ///< 0x48
} fclDartsMembListContext;
SIZE_ASSERT(fclDartsMembListContext, 80);
OFFSET_ASSERT(fclDartsMembListContext, pWork, 0);
OFFSET_ASSERT(fclDartsMembListContext, pView, 8);
OFFSET_ASSERT(fclDartsMembListContext, unk10, 16);
OFFSET_ASSERT(fclDartsMembListContext, pRefObj, 72);

/// Size 0x28.
typedef struct fclDartsMembListPos_tag
{
    f32 offsetX; ///< 0x0
    u8 unk4[8]; ///< 0x4
    f32 offsetY; ///< 0xC
    u8 unk10[20]; ///< 0x10
    u8 col; ///< 0x24
    u8 unk25[3]; ///< 0x25
} fclDartsMembListPos;
SIZE_ASSERT(fclDartsMembListPos, 40);
OFFSET_ASSERT(fclDartsMembListPos, offsetX, 0);
OFFSET_ASSERT(fclDartsMembListPos, unk4, 4);
OFFSET_ASSERT(fclDartsMembListPos, offsetY, 12);
OFFSET_ASSERT(fclDartsMembListPos, unk10, 16);
OFFSET_ASSERT(fclDartsMembListPos, col, 36);
OFFSET_ASSERT(fclDartsMembListPos, unk25, 37);

/// Size 0x938.
typedef struct fclDartsMembListDrawParam_tag
{
    u8 unk0[2]; ///< 0x0
    u8 kind; ///< 0x2
    u8 unk3[1]; ///< 0x3
    s16 floatIdx; ///< 0x4
    u8 unk6[2]; ///< 0x6
    s32 stage; ///< 0x8
    s32 count; ///< 0xC
    s16 cellX; ///< 0x10
    s16 cellY; ///< 0x12
    u8 unk14[4]; ///< 0x14
    f32 fade; ///< 0x18
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeVal; ///< 0x1C
    cmpDrawQuadParamSet particleParam; ///< 0x20
    u8 unkb8[968]; ///< 0xB8
    fclDartsMembListPos membListPos; ///< 0x480
    u8 unk4a8[1160]; ///< 0x4A8
    s64 pColor; ///< 0x930
} fclDartsMembListDrawParam;
SIZE_ASSERT(fclDartsMembListDrawParam, 2360);
OFFSET_ASSERT(fclDartsMembListDrawParam, unk0, 0);
OFFSET_ASSERT(fclDartsMembListDrawParam, kind, 2);
OFFSET_ASSERT(fclDartsMembListDrawParam, unk3, 3);
OFFSET_ASSERT(fclDartsMembListDrawParam, floatIdx, 4);
OFFSET_ASSERT(fclDartsMembListDrawParam, unk6, 6);
OFFSET_ASSERT(fclDartsMembListDrawParam, stage, 8);
OFFSET_ASSERT(fclDartsMembListDrawParam, count, 12);
OFFSET_ASSERT(fclDartsMembListDrawParam, cellX, 16);
OFFSET_ASSERT(fclDartsMembListDrawParam, cellY, 18);
OFFSET_ASSERT(fclDartsMembListDrawParam, unk14, 20);
OFFSET_ASSERT(fclDartsMembListDrawParam, fade, 24);
OFFSET_ASSERT(fclDartsMembListDrawParam, fadeVal, 28);
OFFSET_ASSERT(fclDartsMembListDrawParam, particleParam, 32);
OFFSET_ASSERT(fclDartsMembListDrawParam, unkb8, 184);
OFFSET_ASSERT(fclDartsMembListDrawParam, membListPos, 1152);
OFFSET_ASSERT(fclDartsMembListDrawParam, unk4a8, 1192);
OFFSET_ASSERT(fclDartsMembListDrawParam, pColor, 2352);

/// Size 0x938.
typedef struct fclDartsMembListState_tag
{
    u8 unk0[2]; ///< 0x0
    u8 unk2; ///< 0x2
    u8 unk3[1]; ///< 0x3
    s16 mode; ///< 0x4
    u8 unk6[2]; ///< 0x6
    s32 cursor; ///< 0x8
    s32 unkc; ///< 0xC
    s16 unk10; ///< 0x10
    s16 unk12; ///< 0x12
    u8 unk14[4]; ///< 0x14
    f32 unk18; ///< 0x18
    f32 unk1c; ///< 0x1C
    u8 unk20[204]; ///< 0x20
    s32 layoutIdx; ///< 0xEC
    u8 unkf0[148]; ///< 0xF0
    f32 scrollPos; ///< 0x184
    u8 unk188[1960]; ///< 0x188
    s64 unk930; ///< 0x930
} fclDartsMembListState;
SIZE_ASSERT(fclDartsMembListState, 2360);
OFFSET_ASSERT(fclDartsMembListState, unk0, 0);
OFFSET_ASSERT(fclDartsMembListState, unk2, 2);
OFFSET_ASSERT(fclDartsMembListState, unk3, 3);
OFFSET_ASSERT(fclDartsMembListState, mode, 4);
OFFSET_ASSERT(fclDartsMembListState, unk6, 6);
OFFSET_ASSERT(fclDartsMembListState, cursor, 8);
OFFSET_ASSERT(fclDartsMembListState, unkc, 12);
OFFSET_ASSERT(fclDartsMembListState, unk10, 16);
OFFSET_ASSERT(fclDartsMembListState, unk12, 18);
OFFSET_ASSERT(fclDartsMembListState, unk14, 20);
OFFSET_ASSERT(fclDartsMembListState, unk18, 24);
OFFSET_ASSERT(fclDartsMembListState, unk1c, 28);
OFFSET_ASSERT(fclDartsMembListState, unk20, 32);
OFFSET_ASSERT(fclDartsMembListState, layoutIdx, 236);
OFFSET_ASSERT(fclDartsMembListState, unkf0, 240);
OFFSET_ASSERT(fclDartsMembListState, scrollPos, 388);
OFFSET_ASSERT(fclDartsMembListState, unk188, 392);
OFFSET_ASSERT(fclDartsMembListState, unk930, 2352);

/// Size 0x18.
typedef struct fclDartsMsgPath_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
} fclDartsMsgPath;
SIZE_ASSERT(fclDartsMsgPath, 24);
OFFSET_ASSERT(fclDartsMsgPath, unk0, 0);
OFFSET_ASSERT(fclDartsMsgPath, unk8, 8);
OFFSET_ASSERT(fclDartsMsgPath, unk10, 16);

/// Size 0x18.
typedef struct fclDartsObjectEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
} fclDartsObjectEntry;
SIZE_ASSERT(fclDartsObjectEntry, 24);
OFFSET_ASSERT(fclDartsObjectEntry, unk0, 0);
OFFSET_ASSERT(fclDartsObjectEntry, unk10, 16);

/// Size 0x8.
typedef struct fclDartsObjectRef_tag
{
    fclDartsObjectEntry *unk0; ///< 0x0
} fclDartsObjectRef;
SIZE_ASSERT(fclDartsObjectRef, 8);
OFFSET_ASSERT(fclDartsObjectRef, unk0, 0);

/// Size 0x80.
typedef struct fclDartsObject_tag
{
    u8 unk0[8]; ///< 0x0
    fclDartsObjectRef *pRef; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
    u8 unk20[8]; ///< 0x20
    s64 unk28; ///< 0x28
    u8 unk30[56]; ///< 0x30
    s64 pRefCounted; ///< 0x68
    fclDartsView *pView; ///< 0x70
    fclDartsKeyList *pKeyList; ///< 0x78
} fclDartsObject;
SIZE_ASSERT(fclDartsObject, 128);
OFFSET_ASSERT(fclDartsObject, unk0, 0);
OFFSET_ASSERT(fclDartsObject, pRef, 8);
OFFSET_ASSERT(fclDartsObject, unk10, 16);
OFFSET_ASSERT(fclDartsObject, unk18, 24);
OFFSET_ASSERT(fclDartsObject, unk20, 32);
OFFSET_ASSERT(fclDartsObject, unk28, 40);
OFFSET_ASSERT(fclDartsObject, unk30, 48);
OFFSET_ASSERT(fclDartsObject, pRefCounted, 104);
OFFSET_ASSERT(fclDartsObject, pView, 112);
OFFSET_ASSERT(fclDartsObject, pKeyList, 120);

/// Size 0x18.
typedef struct fclDartsPolygonParts_tag
{
    s32 count; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 partA; ///< 0xC
    s32 partB; ///< 0x10
    s32 partC; ///< 0x14
} fclDartsPolygonParts;
SIZE_ASSERT(fclDartsPolygonParts, 24);
OFFSET_ASSERT(fclDartsPolygonParts, count, 0);
OFFSET_ASSERT(fclDartsPolygonParts, unk4, 4);
OFFSET_ASSERT(fclDartsPolygonParts, partA, 12);
OFFSET_ASSERT(fclDartsPolygonParts, partB, 16);
OFFSET_ASSERT(fclDartsPolygonParts, partC, 20);

/// Size 0x11.
typedef struct fclDartsView_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fclDartsView;
SIZE_ASSERT(fclDartsView, 17);
OFFSET_ASSERT(fclDartsView, unk0, 0);
OFFSET_ASSERT(fclDartsView, unk10, 16);

/// Size 0x8.
typedef struct fclSubDartsActionCountsC_tag
{
    s32 tapCount; ///< 0x0
    s32 holdCount; ///< 0x4
} fclSubDartsActionCountsC;
SIZE_ASSERT(fclSubDartsActionCountsC, 8);
OFFSET_ASSERT(fclSubDartsActionCountsC, tapCount, 0);
OFFSET_ASSERT(fclSubDartsActionCountsC, holdCount, 4);

/// Size 0x10.
typedef struct fclSubDartsActionCountsD_tag
{
    s32 tapCount; ///< 0x0
    s32 holdCount; ///< 0x4
    s32 flickCount; ///< 0x8
    s32 swipeCount; ///< 0xC
} fclSubDartsActionCountsD;
SIZE_ASSERT(fclSubDartsActionCountsD, 16);
OFFSET_ASSERT(fclSubDartsActionCountsD, tapCount, 0);
OFFSET_ASSERT(fclSubDartsActionCountsD, holdCount, 4);
OFFSET_ASSERT(fclSubDartsActionCountsD, flickCount, 8);
OFFSET_ASSERT(fclSubDartsActionCountsD, swipeCount, 12);

/// Size 0x10.
typedef struct fclSubDartsCursor_tag
{
    s32 nameIdx; ///< 0x0
    s32 numberIdx; ///< 0x4
    s32 gameIdx; ///< 0x8
    s32 modeIdx; ///< 0xC
} fclSubDartsCursor;
SIZE_ASSERT(fclSubDartsCursor, 16);
OFFSET_ASSERT(fclSubDartsCursor, nameIdx, 0);
OFFSET_ASSERT(fclSubDartsCursor, numberIdx, 4);
OFFSET_ASSERT(fclSubDartsCursor, gameIdx, 8);
OFFSET_ASSERT(fclSubDartsCursor, modeIdx, 12);

/// Size 0x8.
typedef struct fclWeaponFlagWord_tag
{
    u8 flags; ///< 0x0
    s8 dartsState; ///< 0x1
    u8 unk2[1]; ///< 0x2
    u8 extraFlags; ///< 0x3
    s8 isDartsReady; ///< 0x4
    u8 unk5[2]; ///< 0x5
    s8 isDartsSet; ///< 0x7
} fclWeaponFlagWord;
SIZE_ASSERT(fclWeaponFlagWord, 8);
OFFSET_ASSERT(fclWeaponFlagWord, flags, 0);
OFFSET_ASSERT(fclWeaponFlagWord, dartsState, 1);
OFFSET_ASSERT(fclWeaponFlagWord, unk2, 2);
OFFSET_ASSERT(fclWeaponFlagWord, extraFlags, 3);
OFFSET_ASSERT(fclWeaponFlagWord, isDartsReady, 4);
OFFSET_ASSERT(fclWeaponFlagWord, unk5, 5);
OFFSET_ASSERT(fclWeaponFlagWord, isDartsSet, 7);

/// Size 0x18.
typedef struct fldDartsAllocNode_tag
{
    u8 unk0[16]; ///< 0x0
    s64 fnAlloc; ///< 0x10
} fldDartsAllocNode;
SIZE_ASSERT(fldDartsAllocNode, 24);
OFFSET_ASSERT(fldDartsAllocNode, unk0, 0);
OFFSET_ASSERT(fldDartsAllocNode, fnAlloc, 16);

/// Size 0x8.
typedef struct fldDartsAllocatorRef_tag
{
    fldDartsAllocNode *pNode; ///< 0x0
} fldDartsAllocatorRef;
SIZE_ASSERT(fldDartsAllocatorRef, 8);
OFFSET_ASSERT(fldDartsAllocatorRef, pNode, 0);

/// Size 0x11.
typedef struct fldDartsInputListRef_tag
{
    u8 unk0[16]; ///< 0x0
    u8 enabled; ///< 0x10
} fldDartsInputListRef;
SIZE_ASSERT(fldDartsInputListRef, 17);
OFFSET_ASSERT(fldDartsInputListRef, unk0, 0);
OFFSET_ASSERT(fldDartsInputListRef, enabled, 16);

/// Size 0x8.
typedef struct fldDartsMembFieldList_tag
{
    fldDartsMembField *unk0; ///< 0x0
} fldDartsMembFieldList;
SIZE_ASSERT(fldDartsMembFieldList, 8);
OFFSET_ASSERT(fldDartsMembFieldList, unk0, 0);

/// Size 0x20.
typedef struct fldDartsMembField_tag
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
} fldDartsMembField;
SIZE_ASSERT(fldDartsMembField, 32);
OFFSET_ASSERT(fldDartsMembField, unk0, 0);
OFFSET_ASSERT(fldDartsMembField, unk18, 24);

/// Size 0x58.
typedef struct fldDartsMembListInput_tag
{
    s64 pVtbl; ///< 0x0
    fldDartsAllocatorRef *pAllocRef; ///< 0x8
    u8 unk10[32]; ///< 0x10
    s64 pRefA; ///< 0x30
    s64 pRefB; ///< 0x38
    s64 pRefC; ///< 0x40
    s64 pRefObj; ///< 0x48
    fldDartsInputListRef *pInputList; ///< 0x50
} fldDartsMembListInput;
SIZE_ASSERT(fldDartsMembListInput, 88);
OFFSET_ASSERT(fldDartsMembListInput, pVtbl, 0);
OFFSET_ASSERT(fldDartsMembListInput, pAllocRef, 8);
OFFSET_ASSERT(fldDartsMembListInput, unk10, 16);
OFFSET_ASSERT(fldDartsMembListInput, pRefA, 48);
OFFSET_ASSERT(fldDartsMembListInput, pRefB, 56);
OFFSET_ASSERT(fldDartsMembListInput, pRefC, 64);
OFFSET_ASSERT(fldDartsMembListInput, pRefObj, 72);
OFFSET_ASSERT(fldDartsMembListInput, pInputList, 80);

/// Size 0x20.
typedef struct fldDartsMembSlot_tag
{
    u8 unk0[24]; ///< 0x0
    s64 fnGetList; ///< 0x18
} fldDartsMembSlot;
SIZE_ASSERT(fldDartsMembSlot, 32);
OFFSET_ASSERT(fldDartsMembSlot, unk0, 0);
OFFSET_ASSERT(fldDartsMembSlot, fnGetList, 24);

/// Size 0x8.
typedef struct fldDartsObjectFieldList_tag
{
    fldDartsObjectField *unk0; ///< 0x0
} fldDartsObjectFieldList;
SIZE_ASSERT(fldDartsObjectFieldList, 8);
OFFSET_ASSERT(fldDartsObjectFieldList, unk0, 0);

/// Size 0x20.
typedef struct fldDartsObjectField_tag
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
} fldDartsObjectField;
SIZE_ASSERT(fldDartsObjectField, 32);
OFFSET_ASSERT(fldDartsObjectField, unk0, 0);
OFFSET_ASSERT(fldDartsObjectField, unk18, 24);

/// Size 0x20.
typedef struct fldDartsObjectSlot_tag
{
    u8 unk0[24]; ///< 0x0
    s64 fnGetObject; ///< 0x18
} fldDartsObjectSlot;
SIZE_ASSERT(fldDartsObjectSlot, 32);
OFFSET_ASSERT(fldDartsObjectSlot, unk0, 0);
OFFSET_ASSERT(fldDartsObjectSlot, fnGetObject, 24);

/// Size 0x18.
typedef struct fldSubTableParamsA_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} fldSubTableParamsA;
SIZE_ASSERT(fldSubTableParamsA, 24);
OFFSET_ASSERT(fldSubTableParamsA, unk0, 0);
OFFSET_ASSERT(fldSubTableParamsA, unk8, 8);
OFFSET_ASSERT(fldSubTableParamsA, unk10, 16);

/// Size 0x18.
typedef struct fldSubTableParamsB_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} fldSubTableParamsB;
SIZE_ASSERT(fldSubTableParamsB, 24);
OFFSET_ASSERT(fldSubTableParamsB, unk0, 0);
OFFSET_ASSERT(fldSubTableParamsB, unk8, 8);
OFFSET_ASSERT(fldSubTableParamsB, unk10, 16);

/// Size 0x447B0.
typedef struct fldTableSet_tag
{
    u8 unk0[280488]; ///< 0x0
    s64 pRefs; ///< 0x447A8
} fldTableSet;
SIZE_ASSERT(fldTableSet, 280496);
OFFSET_ASSERT(fldTableSet, unk0, 0);
OFFSET_ASSERT(fldTableSet, pRefs, 280488);

#ifdef __cplusplus
/// Size 0x58.
class gameDartsMembList
{
public:
    gameDartsMembListOwner *m_pOwner; ///< 0x8
    s64 m_pItems; ///< 0x10
    s64 m_pCursor; ///< 0x18
    s32 m_flags; ///< 0x20
    u8 m_unk24[4]; ///< 0x24
    fldDartsMembFieldList *m_pFieldList; ///< 0x28
    s64 m_pItem; ///< 0x30
    s64 m_pRefFirst; ///< 0x38
    s64 m_pRefSecond; ///< 0x40
    s64 m_pRefThird; ///< 0x48
    s64 m_pRefLast; ///< 0x50

    virtual u32 *dtor();
    virtual void Destroy();
    virtual s64 GetData();
    ~gameDartsMembList();
};
SIZE_ASSERT(gameDartsMembList, 88);
OFFSET_ASSERT(gameDartsMembList, m_pOwner, 8);
OFFSET_ASSERT(gameDartsMembList, m_pItems, 16);
OFFSET_ASSERT(gameDartsMembList, m_pCursor, 24);
OFFSET_ASSERT(gameDartsMembList, m_flags, 32);
OFFSET_ASSERT(gameDartsMembList, m_unk24, 36);
OFFSET_ASSERT(gameDartsMembList, m_pFieldList, 40);
OFFSET_ASSERT(gameDartsMembList, m_pItem, 48);
OFFSET_ASSERT(gameDartsMembList, m_pRefFirst, 56);
OFFSET_ASSERT(gameDartsMembList, m_pRefSecond, 64);
OFFSET_ASSERT(gameDartsMembList, m_pRefThird, 72);
OFFSET_ASSERT(gameDartsMembList, m_pRefLast, 80);
#endif

/// Size 0x8.
typedef struct gameDartsMembListOwner_tag
{
    fldDartsMembSlot *pSlot; ///< 0x0
} gameDartsMembListOwner;
SIZE_ASSERT(gameDartsMembListOwner, 8);
OFFSET_ASSERT(gameDartsMembListOwner, pSlot, 0);

#ifdef __cplusplus
/// Size 0x80.
class gameDartsObject
{
public:
    gameDartsObjectOwner *m_pOwner; ///< 0x8
    s64 m_pHead; ///< 0x10
    s64 m_pTail; ///< 0x18
    s32 m_flags; ///< 0x20
    u8 m_unk24[4]; ///< 0x24
    fldDartsObjectFieldList *m_pFieldList; ///< 0x28
    s64 m_pItem; ///< 0x30
    s64 m_pRefFirst; ///< 0x38
    s64 m_pRefSecond; ///< 0x40
    s64 m_pRefThird; ///< 0x48
    s64 m_pRefFourth; ///< 0x50
    s64 m_pRefFifth; ///< 0x58
    s64 m_pRefSixth; ///< 0x60
    s64 m_pRefSeventh; ///< 0x68
    s64 m_pRefEighth; ///< 0x70
    s64 m_pRefNinth; ///< 0x78

    virtual u32 *dtor();
    virtual void Destroy();
    virtual s64 GetData();
    ~gameDartsObject();
};
SIZE_ASSERT(gameDartsObject, 128);
OFFSET_ASSERT(gameDartsObject, m_pOwner, 8);
OFFSET_ASSERT(gameDartsObject, m_pHead, 16);
OFFSET_ASSERT(gameDartsObject, m_pTail, 24);
OFFSET_ASSERT(gameDartsObject, m_flags, 32);
OFFSET_ASSERT(gameDartsObject, m_unk24, 36);
OFFSET_ASSERT(gameDartsObject, m_pFieldList, 40);
OFFSET_ASSERT(gameDartsObject, m_pItem, 48);
OFFSET_ASSERT(gameDartsObject, m_pRefFirst, 56);
OFFSET_ASSERT(gameDartsObject, m_pRefSecond, 64);
OFFSET_ASSERT(gameDartsObject, m_pRefThird, 72);
OFFSET_ASSERT(gameDartsObject, m_pRefFourth, 80);
OFFSET_ASSERT(gameDartsObject, m_pRefFifth, 88);
OFFSET_ASSERT(gameDartsObject, m_pRefSixth, 96);
OFFSET_ASSERT(gameDartsObject, m_pRefSeventh, 104);
OFFSET_ASSERT(gameDartsObject, m_pRefEighth, 112);
OFFSET_ASSERT(gameDartsObject, m_pRefNinth, 120);
#endif

/// Size 0x8.
typedef struct gameDartsObjectOwner_tag
{
    fldDartsObjectSlot *pSlot; ///< 0x0
} gameDartsObjectOwner;
SIZE_ASSERT(gameDartsObjectOwner, 8);
OFFSET_ASSERT(gameDartsObjectOwner, pSlot, 0);

/// Size 0x1E30.
typedef struct shdDartsCameraWork_tag
{
    u8 unk0[4]; ///< 0x0
    s32 mode; ///< 0x4
    u8 unk8[72]; ///< 0x8
    s64 pRootNode; ///< 0x50
    u8 unk58[64]; ///< 0x58
    s64 pMeshHead; ///< 0x98
    u8 unka0[16]; ///< 0xA0
    s64 pMeshBody; ///< 0xB0
    u8 unkb8[16]; ///< 0xB8
    s64 pMeshLeg; ///< 0xC8
    u8 unkd0[16]; ///< 0xD0
    s64 pMeshArm; ///< 0xE0
    u8 unke8[16]; ///< 0xE8
    s64 pMeshHair; ///< 0xF8
    u8 unk100[16]; ///< 0x100
    s64 pMeshEye; ///< 0x110
    u8 unk118[16]; ///< 0x118
    s64 pMeshCoat; ///< 0x128
    s64 pCamNode; ///< 0x130
    u8 unk138[8]; ///< 0x138
    s64 pMeshCape; ///< 0x140
    s64 pLookNode; ///< 0x148
    u8 unk150[8]; ///< 0x150
    s64 pMeshBelt; ///< 0x158
    s64 pFocusNode; ///< 0x160
    u8 unk168[8]; ///< 0x168
    s64 pMeshBoots; ///< 0x170
    s64 pShakeNode; ///< 0x178
    u8 unk180[8]; ///< 0x180
    s64 pMeshGlove; ///< 0x188
    s64 pTargetNode; ///< 0x190
    u8 unk198[104]; ///< 0x198
    s64 pMeshWing; ///< 0x200
    u8 unk208[16]; ///< 0x208
    s64 pMeshTail; ///< 0x218
    u8 unk220[16]; ///< 0x220
    s64 pMeshProp; ///< 0x230
    u8 unk238[40]; ///< 0x238
    s64 pMeshFx; ///< 0x260
    u8 unk268[32]; ///< 0x268
    s32 modeIdx; ///< 0x288
    u8 unk28c[3016]; ///< 0x28C
    u8 isCut; ///< 0xE54
    u8 isBlend; ///< 0xE55
    u8 unke56[98]; ///< 0xE56
    u8 hasTarget; ///< 0xEB8
    u8 hasLook; ///< 0xEB9
    u8 hasFocus; ///< 0xEBA
    u8 unkebb[5]; ///< 0xEBB
    u8 hasShake; ///< 0xEC0
    u8 hasZoom; ///< 0xEC1
    u8 hasRoll; ///< 0xEC2
    u8 unkec3[5]; ///< 0xEC3
    u8 flags[30]; ///< 0xEC8
    u8 isLocked; ///< 0xEE6
    u8 unkee7[5]; ///< 0xEE7
    s32 frame; ///< 0xEEC
    u8 unkef0[148]; ///< 0xEF0
    f32 offset; ///< 0xF84
    _C3AD596546F8B2B617B3DDAC6587CCD2 angle; ///< 0xF88
    u8 unkf8c[320]; ///< 0xF8C
    _C3AD596546F8B2B617B3DDAC6587CCD2 biasX; ///< 0x10CC
    _C3AD596546F8B2B617B3DDAC6587CCD2 biasY; ///< 0x10D0
    u8 unk10d4[3020]; ///< 0x10D4
    s32 animId; ///< 0x1CA0
    s32 animNext; ///< 0x1CA4
    u8 unk1ca8[32]; ///< 0x1CA8
    s32 step; ///< 0x1CC8
    u8 unk1ccc[12]; ///< 0x1CCC
    _C3AD596546F8B2B617B3DDAC6587CCD2 fade; ///< 0x1CD8
    u8 unk1cdc[339]; ///< 0x1CDC
    u8 isDone; ///< 0x1E2F
} shdDartsCameraWork;
SIZE_ASSERT(shdDartsCameraWork, 7728);
OFFSET_ASSERT(shdDartsCameraWork, unk0, 0);
OFFSET_ASSERT(shdDartsCameraWork, mode, 4);
OFFSET_ASSERT(shdDartsCameraWork, unk8, 8);
OFFSET_ASSERT(shdDartsCameraWork, pRootNode, 80);
OFFSET_ASSERT(shdDartsCameraWork, unk58, 88);
OFFSET_ASSERT(shdDartsCameraWork, pMeshHead, 152);
OFFSET_ASSERT(shdDartsCameraWork, unka0, 160);
OFFSET_ASSERT(shdDartsCameraWork, pMeshBody, 176);
OFFSET_ASSERT(shdDartsCameraWork, unkb8, 184);
OFFSET_ASSERT(shdDartsCameraWork, pMeshLeg, 200);
OFFSET_ASSERT(shdDartsCameraWork, unkd0, 208);
OFFSET_ASSERT(shdDartsCameraWork, pMeshArm, 224);
OFFSET_ASSERT(shdDartsCameraWork, unke8, 232);
OFFSET_ASSERT(shdDartsCameraWork, pMeshHair, 248);
OFFSET_ASSERT(shdDartsCameraWork, unk100, 256);
OFFSET_ASSERT(shdDartsCameraWork, pMeshEye, 272);
OFFSET_ASSERT(shdDartsCameraWork, unk118, 280);
OFFSET_ASSERT(shdDartsCameraWork, pMeshCoat, 296);
OFFSET_ASSERT(shdDartsCameraWork, pCamNode, 304);
OFFSET_ASSERT(shdDartsCameraWork, unk138, 312);
OFFSET_ASSERT(shdDartsCameraWork, pMeshCape, 320);
OFFSET_ASSERT(shdDartsCameraWork, pLookNode, 328);
OFFSET_ASSERT(shdDartsCameraWork, unk150, 336);
OFFSET_ASSERT(shdDartsCameraWork, pMeshBelt, 344);
OFFSET_ASSERT(shdDartsCameraWork, pFocusNode, 352);
OFFSET_ASSERT(shdDartsCameraWork, unk168, 360);
OFFSET_ASSERT(shdDartsCameraWork, pMeshBoots, 368);
OFFSET_ASSERT(shdDartsCameraWork, pShakeNode, 376);
OFFSET_ASSERT(shdDartsCameraWork, unk180, 384);
OFFSET_ASSERT(shdDartsCameraWork, pMeshGlove, 392);
OFFSET_ASSERT(shdDartsCameraWork, pTargetNode, 400);
OFFSET_ASSERT(shdDartsCameraWork, unk198, 408);
OFFSET_ASSERT(shdDartsCameraWork, pMeshWing, 512);
OFFSET_ASSERT(shdDartsCameraWork, unk208, 520);
OFFSET_ASSERT(shdDartsCameraWork, pMeshTail, 536);
OFFSET_ASSERT(shdDartsCameraWork, unk220, 544);
OFFSET_ASSERT(shdDartsCameraWork, pMeshProp, 560);
OFFSET_ASSERT(shdDartsCameraWork, unk238, 568);
OFFSET_ASSERT(shdDartsCameraWork, pMeshFx, 608);
OFFSET_ASSERT(shdDartsCameraWork, unk268, 616);
OFFSET_ASSERT(shdDartsCameraWork, modeIdx, 648);
OFFSET_ASSERT(shdDartsCameraWork, unk28c, 652);
OFFSET_ASSERT(shdDartsCameraWork, isCut, 3668);
OFFSET_ASSERT(shdDartsCameraWork, isBlend, 3669);
OFFSET_ASSERT(shdDartsCameraWork, unke56, 3670);
OFFSET_ASSERT(shdDartsCameraWork, hasTarget, 3768);
OFFSET_ASSERT(shdDartsCameraWork, hasLook, 3769);
OFFSET_ASSERT(shdDartsCameraWork, hasFocus, 3770);
OFFSET_ASSERT(shdDartsCameraWork, unkebb, 3771);
OFFSET_ASSERT(shdDartsCameraWork, hasShake, 3776);
OFFSET_ASSERT(shdDartsCameraWork, hasZoom, 3777);
OFFSET_ASSERT(shdDartsCameraWork, hasRoll, 3778);
OFFSET_ASSERT(shdDartsCameraWork, unkec3, 3779);
OFFSET_ASSERT(shdDartsCameraWork, flags, 3784);
OFFSET_ASSERT(shdDartsCameraWork, isLocked, 3814);
OFFSET_ASSERT(shdDartsCameraWork, unkee7, 3815);
OFFSET_ASSERT(shdDartsCameraWork, frame, 3820);
OFFSET_ASSERT(shdDartsCameraWork, unkef0, 3824);
OFFSET_ASSERT(shdDartsCameraWork, offset, 3972);
OFFSET_ASSERT(shdDartsCameraWork, angle, 3976);
OFFSET_ASSERT(shdDartsCameraWork, unkf8c, 3980);
OFFSET_ASSERT(shdDartsCameraWork, biasX, 4300);
OFFSET_ASSERT(shdDartsCameraWork, biasY, 4304);
OFFSET_ASSERT(shdDartsCameraWork, unk10d4, 4308);
OFFSET_ASSERT(shdDartsCameraWork, animId, 7328);
OFFSET_ASSERT(shdDartsCameraWork, animNext, 7332);
OFFSET_ASSERT(shdDartsCameraWork, unk1ca8, 7336);
OFFSET_ASSERT(shdDartsCameraWork, step, 7368);
OFFSET_ASSERT(shdDartsCameraWork, unk1ccc, 7372);
OFFSET_ASSERT(shdDartsCameraWork, fade, 7384);
OFFSET_ASSERT(shdDartsCameraWork, unk1cdc, 7388);
OFFSET_ASSERT(shdDartsCameraWork, isDone, 7727);

/// Size 0x30.
typedef struct shdMenuRect_tag
{
    s64 axisX; ///< 0x0
    s64 pPairX; ///< 0x8
    s64 axisY; ///< 0x10
    s64 pPairY; ///< 0x18
    s64 axisZ; ///< 0x20
    s64 pPairZ; ///< 0x28
} shdMenuRect;
SIZE_ASSERT(shdMenuRect, 48);
OFFSET_ASSERT(shdMenuRect, axisX, 0);
OFFSET_ASSERT(shdMenuRect, pPairX, 8);
OFFSET_ASSERT(shdMenuRect, axisY, 16);
OFFSET_ASSERT(shdMenuRect, pPairY, 24);
OFFSET_ASSERT(shdMenuRect, axisZ, 32);
OFFSET_ASSERT(shdMenuRect, pPairZ, 40);

/// Size 0x447B0.
typedef struct sndPtrTableWork_tag
{
    u8 unk0[280488]; ///< 0x0
    s64 pSet; ///< 0x447A8
} sndPtrTableWork;
SIZE_ASSERT(sndPtrTableWork, 280496);
OFFSET_ASSERT(sndPtrTableWork, unk0, 0);
OFFSET_ASSERT(sndPtrTableWork, pSet, 280488);

/// Size 0x15.
typedef struct PACKED subDartsIrisView_tag
{
    s32 state; ///< 0x0
    s32 mode; ///< 0x4
    u8 unk8[4]; ///< 0x8
    f32 progress; ///< 0xC
    f32 timer; ///< 0x10
    u8 alpha; ///< 0x14
} subDartsIrisView;
SIZE_ASSERT(subDartsIrisView, 21);
OFFSET_ASSERT(subDartsIrisView, state, 0);
OFFSET_ASSERT(subDartsIrisView, mode, 4);
OFFSET_ASSERT(subDartsIrisView, unk8, 8);
OFFSET_ASSERT(subDartsIrisView, progress, 12);
OFFSET_ASSERT(subDartsIrisView, timer, 16);
OFFSET_ASSERT(subDartsIrisView, alpha, 20);

/// Size 0xC.
typedef struct subDartsMembEffectWork_tag
{
    u8 value; ///< 0x0
    s8 posX; ///< 0x1
    s8 posY; ///< 0x2
    u8 unk3[1]; ///< 0x3
    u8 start; ///< 0x4
    s8 kind; ///< 0x5
    s8 level; ///< 0x6
    u8 unk7[1]; ///< 0x7
    s32 count; ///< 0x8
} subDartsMembEffectWork;
SIZE_ASSERT(subDartsMembEffectWork, 12);
OFFSET_ASSERT(subDartsMembEffectWork, value, 0);
OFFSET_ASSERT(subDartsMembEffectWork, posX, 1);
OFFSET_ASSERT(subDartsMembEffectWork, posY, 2);
OFFSET_ASSERT(subDartsMembEffectWork, unk3, 3);
OFFSET_ASSERT(subDartsMembEffectWork, start, 4);
OFFSET_ASSERT(subDartsMembEffectWork, kind, 5);
OFFSET_ASSERT(subDartsMembEffectWork, level, 6);
OFFSET_ASSERT(subDartsMembEffectWork, unk7, 7);
OFFSET_ASSERT(subDartsMembEffectWork, count, 8);

/// Size 0xA8C.
typedef struct subDartsMembListDrawParam_tag
{
    u8 unk0[2496]; ///< 0x0
    f32 baseFps; ///< 0x9C0
    u8 unk9c4[80]; ///< 0x9C4
    f32 scaleX; ///< 0xA14
    u8 unka18[16]; ///< 0xA18
    f32 timerA; ///< 0xA28
    f32 timerB; ///< 0xA2C
    f32 timerC; ///< 0xA30
    u8 unka34[12]; ///< 0xA34
    f32 timerALimit; ///< 0xA40
    f32 timerBLimit; ///< 0xA44
    f32 timerCLimit; ///< 0xA48
    f32 scaleY; ///< 0xA4C
    u8 unka50[24]; ///< 0xA50
    u8 isRunning; ///< 0xA68
    u8 isActive; ///< 0xA69
    u8 unka6a[2]; ///< 0xA6A
    f32 zoomX; ///< 0xA6C
    f32 zoomY; ///< 0xA70
    f32 zoomZ; ///< 0xA74
    f32 slideX; ///< 0xA78
    u8 unka7c[4]; ///< 0xA7C
    f32 slideY; ///< 0xA80
    f32 slideZ; ///< 0xA84
    f32 fadeTime; ///< 0xA88
} subDartsMembListDrawParam_t;
SIZE_ASSERT(subDartsMembListDrawParam_t, 2700);
OFFSET_ASSERT(subDartsMembListDrawParam_t, unk0, 0);
OFFSET_ASSERT(subDartsMembListDrawParam_t, baseFps, 2496);
OFFSET_ASSERT(subDartsMembListDrawParam_t, unk9c4, 2500);
OFFSET_ASSERT(subDartsMembListDrawParam_t, scaleX, 2580);
OFFSET_ASSERT(subDartsMembListDrawParam_t, unka18, 2584);
OFFSET_ASSERT(subDartsMembListDrawParam_t, timerA, 2600);
OFFSET_ASSERT(subDartsMembListDrawParam_t, timerB, 2604);
OFFSET_ASSERT(subDartsMembListDrawParam_t, timerC, 2608);
OFFSET_ASSERT(subDartsMembListDrawParam_t, unka34, 2612);
OFFSET_ASSERT(subDartsMembListDrawParam_t, timerALimit, 2624);
OFFSET_ASSERT(subDartsMembListDrawParam_t, timerBLimit, 2628);
OFFSET_ASSERT(subDartsMembListDrawParam_t, timerCLimit, 2632);
OFFSET_ASSERT(subDartsMembListDrawParam_t, scaleY, 2636);
OFFSET_ASSERT(subDartsMembListDrawParam_t, unka50, 2640);
OFFSET_ASSERT(subDartsMembListDrawParam_t, isRunning, 2664);
OFFSET_ASSERT(subDartsMembListDrawParam_t, isActive, 2665);
OFFSET_ASSERT(subDartsMembListDrawParam_t, unka6a, 2666);
OFFSET_ASSERT(subDartsMembListDrawParam_t, zoomX, 2668);
OFFSET_ASSERT(subDartsMembListDrawParam_t, zoomY, 2672);
OFFSET_ASSERT(subDartsMembListDrawParam_t, zoomZ, 2676);
OFFSET_ASSERT(subDartsMembListDrawParam_t, slideX, 2680);
OFFSET_ASSERT(subDartsMembListDrawParam_t, unka7c, 2684);
OFFSET_ASSERT(subDartsMembListDrawParam_t, slideY, 2688);
OFFSET_ASSERT(subDartsMembListDrawParam_t, slideZ, 2692);
OFFSET_ASSERT(subDartsMembListDrawParam_t, fadeTime, 2696);

/// Size 0x10.
typedef struct subDartsMembPickState_tag
{
    u8 unk0[8]; ///< 0x0
    s32 excludedMembA; ///< 0x8
    s32 excludedMembB; ///< 0xC
} subDartsMembPickState;
SIZE_ASSERT(subDartsMembPickState, 16);
OFFSET_ASSERT(subDartsMembPickState, unk0, 0);
OFFSET_ASSERT(subDartsMembPickState, excludedMembA, 8);
OFFSET_ASSERT(subDartsMembPickState, excludedMembB, 12);

/// Size 0x18.
typedef struct subDartsModeMenuView_tag
{
    u8 unk0[20]; ///< 0x0
    s32 selectedLine; ///< 0x14
} subDartsModeMenuView;
SIZE_ASSERT(subDartsModeMenuView, 24);
OFFSET_ASSERT(subDartsModeMenuView, unk0, 0);
OFFSET_ASSERT(subDartsModeMenuView, selectedLine, 20);

#ifdef __cplusplus
extern "C" {
#endif
u32 *subDartsRefsSet(u32 **a1, s64 *a2);
s64 subDartsInputBind(fclDartsObject *a0);
s64 subDartsSwitchBind(void *a1, s64 a2);
s64 subDartsObjectInit(fclDartsObject *a0);
s64 subDartsSwitchListUpdate(void *a1, s64 a2, s64 a3);
s64 subDartsViewItemsSet(fclDartsObject *a0, s64 a1, s64 a2);
void subDartsHandlesRelease(fclDartsHandleList *pList, s32 mode);
s64 subDartsMainTaskUpdate(gfdTask *a0) HIDDEN;
s64 subDartsRenderTaskDestroy(gfdTask *a0) HIDDEN;
void subDartsStartResrc(appResrcUnit *a0, s64 a1, s32 a2, s32 a3);
void subDartsStart(appResrcUnit *a0, s32 a1, s32 a2);
s32 subDartsStartFinished(void);
s32 subDartsFinishRequest(void);
gfdTask *subDartsPlaySetup(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);
gfdTask *subDartsPlayRoundSetup(s32 a0, s32 a1, s32 a2);
void subDartsLoopCountAdd(void);
s32 subDartsLoopCountGet(void);
s32 subDartsStateIsDone(void);
s32 subDartsRoundGet(void);
void royalBilliardsGetState(s64 a0, s32 a1);
s32 subDartsCheckBust(void);
bool subDartsCheckNpcFinish(s32 npc);
gfdTask *subDartsSetFinishMode(void);
s64 royalBilliardsGetMode(void);
s64 royalBilliardsSetMode(s64 a1, s64 a2);
s32 subDartsGetChallengeHighRank(void);
s64 subDartsModeMenuDraw(s64 a0, subDartsModeMenuView *a1) HIDDEN;
s64 dartsMainUpdateTask(gfdTask *a0) HIDDEN;
void subDartsInitAimTrail(fclDartsMain *a0);
void subDartsInitScoreUi(fclDartsMain *a0, s32 a1);
void subDartsUpdateMainState(fclDartsMainState *a0, u32 **a1);
s64 subDartsDrawMain(s64 a0, void *a1) HIDDEN;
void shdDartsCameraUpdate(shdDartsCameraWork *a0);
void subTransformMultiply(fldCameraMatrix *dst, fldCameraMatrix *src, fldHitResult *mat);
void subDartsSelectCommentMessage(fclDartsMain *a0, u32 a1);
void subDartsUpdateDartFlight(fclDartsMain *a0, f32 a1, f32 a2, f32 a3, f32 a4);
void subDartsUpdateHitFlags(fclDartsMain *a0);
void subDartsCalcDartLanding(fclDartsMain *a0);
bool subDartsUpdateScoreIntro(fclDartsMain *a0);
void subDartsUpdateOrbitPos(fclDartsMain *a0, f32 a1, f32 a2, f32 a3);
s32 subDartsUpdateScoreFade(fclDartsMain *a0, s32 a1);
s64 subDartsCalcReactionId(fclDartsMain *a0);
void subDartsInitAnimTable(fclDartsMain *a0);
void subDartsUpdateScoreRowAlpha(fclDartsMain *a0);
s64 subDartsShowCommentMessage(fclDartsMain *a0, s64 a1, s64 a2, s64 a3, s64 a4, s64 a5);
bool subDartsCheckSegmentHit(fclDartsBoardSegment *a0, fclBgRingPos *a1);
s64 subDartsDrawPolygon(fclDartsPolygonParts *a0, s32 a1, s32 a2);
s32 subDartsDrawTargetCell(fclDartsMain *a0, f32 *a1, s32 a2, s32 a3);
s64 subDartsSetRenderState(void);
void subDartsDrawFrameShape(f32 a0, f32 a1, s32 a2, u8 a3);
void subDartsDrawRing(s64 a1, s64 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7);
s64 subDartsDrawCircleOutline(s64 a1, s64 a2, s64 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10);
void subDartsDrawRect(s64 a1, s64 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7);
u32 *fldDartsMembListInitInput(fldDartsMembListInput *a0, subDartsMembPickState *a1);
s64 subDartsMembListCreateBinding(fclDartsMembListContext *a0, s64 a1, s64 a3);
s64 subDartsMembListUpdateTask(gfdTask *a0) HIDDEN;
s64 subDartsAddMembTaskDestroy(gfdTask *a0) HIDDEN;
void subDartsMembListStart(u64 a0, s32 a1);
s32 subDartsMembListGetResult(void);
void subDartsAddMembStart(s64 a0);
s64 subDartsAddMembTaskUpdate(gfdTask *a1) HIDDEN;
s64 subDartsAddMembTaskFreeWork(void) HIDDEN;
s32 subDartsGetPlayerId(s64 a1);
s64 royalDartsInit(s64 a1);
s32 royalDartsEnd(void);
void subDartsRequestRelease(void);
s64 royalDartsUpdate(gfdTask *a1) HIDDEN;
void subDartsMembListDrawParamUpdate(subDartsMembListDrawParam_t *a0);
s64 subDartsMembListDraw(s64 a0, fclDartsMembListDrawParam *a1) HIDDEN;
s32 subDartsMembEffectUpdate(subDartsMembEffectWork *a0);
void subDartsMembListDrawEntries(fclDartsMembListState *a0, s32 a1, f32 a2, f32 a3);
void subDartsMembListGetLayout(fclDartsMembListState *a0, s32 a1, char a2, fclVintageShopQuadOffset *a3);
void subDartsMembPickRandom(subDartsMembPickState *a0, s32 a1, u32 a2);
s32 subDartsMembIsAvailable(s64 a1);
s64 subDartsWipeStartTaskUpdate(gfdTask *a0) HIDDEN;
s64 subDartsIrisTaskDestroy(gfdTask *a0) HIDDEN;
s64 subDartsIrisTaskUpdate(gfdTask *a1) HIDDEN;
s64 subDartsWorkFree(gfdTask *a0) HIDDEN;
void subDartsWipeStartTaskCreate(s32 mode);
gfdTask *subDartsWipeSetMode(s32 mode);
s32 subDartsWipeFinished(void);
gfdTask *subDartsWipeRequestEnd(void);
s32 subDartsWipeIsFinished(void);
s64 subDartsIrisDraw(s64 a0, subDartsIrisView *a1) HIDDEN;
s64 subTableInit(fldTableSet *a0);
s64 sndPtrSetClear(sndPtrTableWork *pWork);
extern char subDartsModeFormat[20] HIDDEN;
extern char subDartsNameFormat[20] HIDDEN;
extern char subDartsGameFormat[32] HIDDEN;
extern char subDartsNumberFormat[14] HIDDEN;
extern fclDartsMsgPath dartsMsgPath HIDDEN;
extern u32 subDartsModeTable[4] HIDDEN;
extern u32 subDartsSlotModeTable[4] HIDDEN;
extern u32 subDartsParamPair[2] HIDDEN;
extern fclMsPanelAnimTarget subDartsMembListData HIDDEN;
extern f32 royalDartsScaleTable[8] HIDDEN;
extern fldHitTarget subDartsModeSelect HIDDEN;
extern f32 subDartsDrawScales[8] HIDDEN;
extern f32 subDartsViewFloats[8] HIDDEN;
extern u32 SUB_DARTS_NPC_FINISH_SCORES[9] HIDDEN;
extern s32 subDartsGlobalSlotTable[10] HIDDEN;
extern u32 SUB_DARTS_COMMENT_BASE_IDS[10] HIDDEN;
extern u32 SUB_DARTS_COMMENT_GLOBAL_IDS[12] HIDDEN;
extern u32 SUB_DARTS_SCORE_TABLE[366] HIDDEN;
extern u8 SUB_DARTS_SEGMENT_IDS[80] HIDDEN;
extern f32 SUB_DARTS_SEGMENT_ANGLES[80] HIDDEN;
extern f32 SUB_DARTS_SPREAD_LIMITS[54] HIDDEN;
extern u32 SUB_DARTS_SPRITE_IDS[12] HIDDEN;
extern u32 SUB_DARTS_BONUS_TABLE[12] HIDDEN;
extern u32 SUB_DARTS_RESULT_TABLE[20] HIDDEN;
extern u32 SUB_DARTS_PLAYER_ORDER[12] HIDDEN;
extern u32 SUB_DARTS_MODE_TABLE[6] HIDDEN;
extern u32 SUB_DARTS_BOARD_CELLS[1086] HIDDEN;
extern f32 SUB_DARTS_SPREAD_RANGES[54] HIDDEN;
extern u32 SUB_DARTS_BOARD_CELLS_ALT[726] HIDDEN;
extern u32 SUB_DARTS_AIM_RADII[9] HIDDEN;
extern u32 SUB_DARTS_AIM_TABLE[27] HIDDEN;
extern s32 SUB_DARTS_HIT_TABLE[21] HIDDEN;
extern s32 SUB_DARTS_LABEL_IDS[10] HIDDEN;
extern u32 SUB_DARTS_LABEL_POS_X[10] HIDDEN;
extern u32 SUB_DARTS_LABEL_POS_Y[6] HIDDEN;
extern u64 SUB_DARTS_CELL_KIND_MAP[6] HIDDEN;
extern u32 subDartsMembGlobalValueIds[11] HIDDEN;
extern u32 subDartsMembPickTable[132] HIDDEN;
extern u32 subDartsAddMembComboTable[7] HIDDEN;
extern fldSubTableParamsA SUB_TABLE_PARAMS_A HIDDEN;
extern fldSubTableParamsB SUB_TABLE_PARAMS_B HIDDEN;
extern const char *subDartsMessageName;
extern const char *subDartsSwitchNames[7] HIDDEN;
extern const char *subDartsMenuLabels[11] HIDDEN;
extern s32 gameDartsMode[0] HIDDEN;
extern fclCmbCellSet subDartsSettings HIDDEN;
extern const char *subDartsMembListText;
extern const char *royalDartsMemberNames[11] HIDDEN;
extern const char *royalDartsMemberNamesAlt[11] HIDDEN;
extern f32 subDartsMembListFloats[32] HIDDEN;
extern shdMenuRect shdModelUIDartsState;
extern s16 *subDartsMembListResult HIDDEN;
extern subDartsMembListDrawParam_t *subDartsMembListDrawParam HIDDEN;
extern char subDartsPlayStarted[0] HIDDEN;
extern fclWeaponFlagWord subDartsState HIDDEN;
extern s32 subDartsPlayKind HIDDEN;
extern fclSubDartsCursor subDartsCursor HIDDEN;
extern void *subDartsFullscreenEntry HIDDEN;
extern void *subDartsTurnsEntry HIDDEN;
extern void *subDartsTurnsEntryTable HIDDEN;
extern fclSubDartsActionCountsC subDartsActionCountsC HIDDEN;
extern fclSubDartsActionCountsD subDartsActionCountsD HIDDEN;
extern void *subDartsDirUpName HIDDEN;
extern void *subDartsDirUpTable HIDDEN;
extern void *subDartsDirDownName HIDDEN;
extern void *subDartsDirDownTable HIDDEN;
extern void *subDartsAddMembTask HIDDEN;
#ifdef __cplusplus
}
#endif
