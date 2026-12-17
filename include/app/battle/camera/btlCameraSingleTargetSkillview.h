#pragma once

#include "types.h"
#include "forward.h"

struct btlDebugCameraMoveState_tag
{
    u8 unk0[636];
    s32 mode;
};
SIZE_ASSERT(btlDebugCameraMoveState_tag, 640);
OFFSET_ASSERT(btlDebugCameraMoveState_tag, unk0, 0);
OFFSET_ASSERT(btlDebugCameraMoveState_tag, mode, 636);

struct btlVoiceWaitArg_tag
{
    u8 unk0[144];
    btlVoiceWaitLink_tag *pLink;
    btlVoiceWaitWork_tag *pWork;
};
SIZE_ASSERT(btlVoiceWaitArg_tag, 160);
OFFSET_ASSERT(btlVoiceWaitArg_tag, unk0, 0);
OFFSET_ASSERT(btlVoiceWaitArg_tag, pLink, 144);
OFFSET_ASSERT(btlVoiceWaitArg_tag, pWork, 152);

struct btlVoiceWaitCue_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlVoiceWaitCue_tag, 16);
OFFSET_ASSERT(btlVoiceWaitCue_tag, unk0, 0);
OFFSET_ASSERT(btlVoiceWaitCue_tag, unk8, 8);

struct btlVoiceWaitEntryLink_tag
{
    btlVoiceWaitLinkTarget_tag *unk0;
    s64 unk8;
};
SIZE_ASSERT(btlVoiceWaitEntryLink_tag, 16);
OFFSET_ASSERT(btlVoiceWaitEntryLink_tag, unk0, 0);
OFFSET_ASSERT(btlVoiceWaitEntryLink_tag, unk8, 8);

struct btlVoiceWaitEntryState_tag
{
    u8 unk0[48];
    btlVoiceWaitCue_tag *unk30;
    btlVoiceWaitEntryLink_tag *unk38;
};
SIZE_ASSERT(btlVoiceWaitEntryState_tag, 64);
OFFSET_ASSERT(btlVoiceWaitEntryState_tag, unk0, 0);
OFFSET_ASSERT(btlVoiceWaitEntryState_tag, unk30, 48);
OFFSET_ASSERT(btlVoiceWaitEntryState_tag, unk38, 56);

struct btlVoiceWaitLinkTarget_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlVoiceWaitLinkTarget_tag, 16);
OFFSET_ASSERT(btlVoiceWaitLinkTarget_tag, unk0, 0);
OFFSET_ASSERT(btlVoiceWaitLinkTarget_tag, unk8, 8);

struct btlVoiceWaitLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlVoiceWaitLink_tag, 16);
OFFSET_ASSERT(btlVoiceWaitLink_tag, unk0, 0);
OFFSET_ASSERT(btlVoiceWaitLink_tag, unk8, 8);

struct btlVoiceWaitWork_tag
{
    u8 unk0[160];
    btlVoiceWaitEntryState_tag *pState;
};
SIZE_ASSERT(btlVoiceWaitWork_tag, 168);
OFFSET_ASSERT(btlVoiceWaitWork_tag, unk0, 0);
OFFSET_ASSERT(btlVoiceWaitWork_tag, pState, 160);

extern "C" {
bool btlVoiceWait(btlVoiceWaitArg_tag *a0, btlDebugCameraMoveState_tag *a1, long double a2);
}
