#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x280.
typedef struct btlDebugCameraMoveState_tag
{
    u8 unk0[636]; ///< 0x0
    s32 mode; ///< 0x27C
} btlDebugCameraMoveState;
SIZE_ASSERT(btlDebugCameraMoveState, 640);
OFFSET_ASSERT(btlDebugCameraMoveState, unk0, 0);
OFFSET_ASSERT(btlDebugCameraMoveState, mode, 636);

/// Size 0xA0.
typedef struct btlVoiceWaitArg_tag
{
    u8 unk0[144]; ///< 0x0
    btlVoiceWaitLink *pLink; ///< 0x90
    btlVoiceWaitWork *pWork; ///< 0x98
} btlVoiceWaitArg;
SIZE_ASSERT(btlVoiceWaitArg, 160);
OFFSET_ASSERT(btlVoiceWaitArg, unk0, 0);
OFFSET_ASSERT(btlVoiceWaitArg, pLink, 144);
OFFSET_ASSERT(btlVoiceWaitArg, pWork, 152);

/// Size 0x10.
typedef struct btlVoiceWaitCue_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlVoiceWaitCue;
SIZE_ASSERT(btlVoiceWaitCue, 16);
OFFSET_ASSERT(btlVoiceWaitCue, unk0, 0);
OFFSET_ASSERT(btlVoiceWaitCue, unk8, 8);

/// Size 0x10.
typedef struct btlVoiceWaitEntryLink_tag
{
    btlVoiceWaitLinkTarget *unk0; ///< 0x0
    s64 unk8; ///< 0x8
} btlVoiceWaitEntryLink;
SIZE_ASSERT(btlVoiceWaitEntryLink, 16);
OFFSET_ASSERT(btlVoiceWaitEntryLink, unk0, 0);
OFFSET_ASSERT(btlVoiceWaitEntryLink, unk8, 8);

/// Size 0x40.
typedef struct btlVoiceWaitEntryState_tag
{
    u8 unk0[48]; ///< 0x0
    btlVoiceWaitCue *unk30; ///< 0x30
    btlVoiceWaitEntryLink *unk38; ///< 0x38
} btlVoiceWaitEntryState;
SIZE_ASSERT(btlVoiceWaitEntryState, 64);
OFFSET_ASSERT(btlVoiceWaitEntryState, unk0, 0);
OFFSET_ASSERT(btlVoiceWaitEntryState, unk30, 48);
OFFSET_ASSERT(btlVoiceWaitEntryState, unk38, 56);

/// Size 0x10.
typedef struct btlVoiceWaitLinkTarget_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlVoiceWaitLinkTarget;
SIZE_ASSERT(btlVoiceWaitLinkTarget, 16);
OFFSET_ASSERT(btlVoiceWaitLinkTarget, unk0, 0);
OFFSET_ASSERT(btlVoiceWaitLinkTarget, unk8, 8);

/// Size 0x10.
typedef struct btlVoiceWaitLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlVoiceWaitLink;
SIZE_ASSERT(btlVoiceWaitLink, 16);
OFFSET_ASSERT(btlVoiceWaitLink, unk0, 0);
OFFSET_ASSERT(btlVoiceWaitLink, unk8, 8);

/// Size 0xA8.
typedef struct btlVoiceWaitWork_tag
{
    u8 unk0[160]; ///< 0x0
    btlVoiceWaitEntryState *pState; ///< 0xA0
} btlVoiceWaitWork;
SIZE_ASSERT(btlVoiceWaitWork, 168);
OFFSET_ASSERT(btlVoiceWaitWork, unk0, 0);
OFFSET_ASSERT(btlVoiceWaitWork, pState, 160);

extern "C" {
bool btlVoiceWait(btlVoiceWaitArg *a0, btlDebugCameraMoveState *a1, long double a2);
}
