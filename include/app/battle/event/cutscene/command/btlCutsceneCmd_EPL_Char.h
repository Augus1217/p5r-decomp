#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_EPL_Ex.h"

namespace btl { namespace event { 
/// Size 0xD0.
class CutsceneCmd_EPL_Char : public CutsceneCmd_EPL_Ex
{
public:
    virtual ~CutsceneCmd_EPL_Char();
    CutsceneCmd_EPL_Char();
    void DestroyBase();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_EPL_Char, 208);

/// Size 0x10.
typedef struct btlCutsceneEplEffectLink_tag
{
    u8 header[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlCutsceneEplEffectLink;
SIZE_ASSERT(btlCutsceneEplEffectLink, 16);
OFFSET_ASSERT(btlCutsceneEplEffectLink, header, 0);
OFFSET_ASSERT(btlCutsceneEplEffectLink, pNext, 8);

/// Size 0x10.
typedef struct btlCutsceneEplUnitLink_tag
{
    u8 header[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlCutsceneEplUnitLink;
SIZE_ASSERT(btlCutsceneEplUnitLink, 16);
OFFSET_ASSERT(btlCutsceneEplUnitLink, header, 0);
OFFSET_ASSERT(btlCutsceneEplUnitLink, pNext, 8);

/// Size 0xC8.
typedef struct btlCutsceneEpl_tag
{
    btlEplBody *pVtbl; ///< 0x0
    u8 headerA[28]; ///< 0x8
    u8 flagsA; ///< 0x24
    u8 flagsB; ///< 0x25
    u8 flagsC; ///< 0x26
    u8 bodyA[25]; ///< 0x27
    btlCutsceneEplUnitLink *pUnitLink; ///< 0x40
    s64 pArea; ///< 0x48
    u8 dataA[8]; ///< 0x50
    s64 pEplData; ///< 0x58
    u8 dataB[34]; ///< 0x60
    u8 bLoaded; ///< 0x82
    u8 bodyB[21]; ///< 0x83
    btlCutsceneEplEffectLink *pEffectLink; ///< 0x98
    s64 pEffect; ///< 0xA0
    u8 bInitialized; ///< 0xA8
    u8 unka9[7]; ///< 0xA9
    f32 offsetX; ///< 0xB0
    f32 offsetY; ///< 0xB4
    f32 offsetZ; ///< 0xB8
    u8 unkbc[4]; ///< 0xBC
    f32 sizeScale; ///< 0xC0
    f32 resetValue; ///< 0xC4
} btlCutsceneEpl;
SIZE_ASSERT(btlCutsceneEpl, 200);
OFFSET_ASSERT(btlCutsceneEpl, pVtbl, 0);
OFFSET_ASSERT(btlCutsceneEpl, headerA, 8);
OFFSET_ASSERT(btlCutsceneEpl, flagsA, 36);
OFFSET_ASSERT(btlCutsceneEpl, flagsB, 37);
OFFSET_ASSERT(btlCutsceneEpl, flagsC, 38);
OFFSET_ASSERT(btlCutsceneEpl, bodyA, 39);
OFFSET_ASSERT(btlCutsceneEpl, pUnitLink, 64);
OFFSET_ASSERT(btlCutsceneEpl, pArea, 72);
OFFSET_ASSERT(btlCutsceneEpl, dataA, 80);
OFFSET_ASSERT(btlCutsceneEpl, pEplData, 88);
OFFSET_ASSERT(btlCutsceneEpl, dataB, 96);
OFFSET_ASSERT(btlCutsceneEpl, bLoaded, 130);
OFFSET_ASSERT(btlCutsceneEpl, bodyB, 131);
OFFSET_ASSERT(btlCutsceneEpl, pEffectLink, 152);
OFFSET_ASSERT(btlCutsceneEpl, pEffect, 160);
OFFSET_ASSERT(btlCutsceneEpl, bInitialized, 168);
OFFSET_ASSERT(btlCutsceneEpl, unka9, 169);
OFFSET_ASSERT(btlCutsceneEpl, offsetX, 176);
OFFSET_ASSERT(btlCutsceneEpl, offsetY, 180);
OFFSET_ASSERT(btlCutsceneEpl, offsetZ, 184);
OFFSET_ASSERT(btlCutsceneEpl, unkbc, 188);
OFFSET_ASSERT(btlCutsceneEpl, sizeScale, 192);
OFFSET_ASSERT(btlCutsceneEpl, resetValue, 196);

/// Size 0x28.
typedef struct btlEplBody_tag
{
    u8 unk0[24]; ///< 0x0
    s64 update; ///< 0x18
    s64 isFinished; ///< 0x20
} btlEplBody;
SIZE_ASSERT(btlEplBody, 40);
OFFSET_ASSERT(btlEplBody, unk0, 0);
OFFSET_ASSERT(btlEplBody, update, 24);
OFFSET_ASSERT(btlEplBody, isFinished, 32);

extern "C" {
void btlCutsceneEplUpdate(btlCutsceneEpl *a0, btl::Package **a1);
s32 btlCutsceneEplGetUnitCenter(btlCutsceneEpl *a0, btl::event::CutsceneCmdPackage *a1, gfw::Node *a2);
}
