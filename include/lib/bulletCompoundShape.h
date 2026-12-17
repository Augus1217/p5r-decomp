#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xA0.
typedef struct gameManifoldResultState_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pQuery; ///< 0x8
    f32 ptAx; ///< 0x10
    f32 ptAy; ///< 0x14
    f32 ptAz; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 ptBx; ///< 0x20
    f32 ptBy; ///< 0x24
    f32 ptBz; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    f32 ptCx; ///< 0x30
    f32 ptCy; ///< 0x34
    f32 ptCz; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    f32 ptDx; ///< 0x40
    f32 ptDy; ///< 0x44
    f32 ptDz; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    f32 ptEx; ///< 0x50
    f32 ptEy; ///< 0x54
    f32 ptEz; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
    f32 ptFx; ///< 0x60
    f32 ptFy; ///< 0x64
    f32 ptFz; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
    f32 ptGx; ///< 0x70
    f32 ptGy; ///< 0x74
    f32 ptGz; ///< 0x78
    u8 unk7c[4]; ///< 0x7C
    f32 ptHx; ///< 0x80
    f32 ptHy; ///< 0x84
    f32 ptHz; ///< 0x88
    u8 unk8c[4]; ///< 0x8C
    s64 pBodyA; ///< 0x90
    s64 pBodyB; ///< 0x98
} gameManifoldResultState;
SIZE_ASSERT(gameManifoldResultState, 160);
OFFSET_ASSERT(gameManifoldResultState, unk0, 0);
OFFSET_ASSERT(gameManifoldResultState, pQuery, 8);
OFFSET_ASSERT(gameManifoldResultState, ptAx, 16);
OFFSET_ASSERT(gameManifoldResultState, ptAy, 20);
OFFSET_ASSERT(gameManifoldResultState, ptAz, 24);
OFFSET_ASSERT(gameManifoldResultState, unk1c, 28);
OFFSET_ASSERT(gameManifoldResultState, ptBx, 32);
OFFSET_ASSERT(gameManifoldResultState, ptBy, 36);
OFFSET_ASSERT(gameManifoldResultState, ptBz, 40);
OFFSET_ASSERT(gameManifoldResultState, unk2c, 44);
OFFSET_ASSERT(gameManifoldResultState, ptCx, 48);
OFFSET_ASSERT(gameManifoldResultState, ptCy, 52);
OFFSET_ASSERT(gameManifoldResultState, ptCz, 56);
OFFSET_ASSERT(gameManifoldResultState, unk3c, 60);
OFFSET_ASSERT(gameManifoldResultState, ptDx, 64);
OFFSET_ASSERT(gameManifoldResultState, ptDy, 68);
OFFSET_ASSERT(gameManifoldResultState, ptDz, 72);
OFFSET_ASSERT(gameManifoldResultState, unk4c, 76);
OFFSET_ASSERT(gameManifoldResultState, ptEx, 80);
OFFSET_ASSERT(gameManifoldResultState, ptEy, 84);
OFFSET_ASSERT(gameManifoldResultState, ptEz, 88);
OFFSET_ASSERT(gameManifoldResultState, unk5c, 92);
OFFSET_ASSERT(gameManifoldResultState, ptFx, 96);
OFFSET_ASSERT(gameManifoldResultState, ptFy, 100);
OFFSET_ASSERT(gameManifoldResultState, ptFz, 104);
OFFSET_ASSERT(gameManifoldResultState, unk6c, 108);
OFFSET_ASSERT(gameManifoldResultState, ptGx, 112);
OFFSET_ASSERT(gameManifoldResultState, ptGy, 116);
OFFSET_ASSERT(gameManifoldResultState, ptGz, 120);
OFFSET_ASSERT(gameManifoldResultState, unk7c, 124);
OFFSET_ASSERT(gameManifoldResultState, ptHx, 128);
OFFSET_ASSERT(gameManifoldResultState, ptHy, 132);
OFFSET_ASSERT(gameManifoldResultState, ptHz, 136);
OFFSET_ASSERT(gameManifoldResultState, unk8c, 140);
OFFSET_ASSERT(gameManifoldResultState, pBodyA, 144);
OFFSET_ASSERT(gameManifoldResultState, pBodyB, 152);
