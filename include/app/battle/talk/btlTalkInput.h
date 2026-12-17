#pragma once

#include "types.h"
#include "forward.h"

struct btlArgInputs_tag
{
    u8 unk0[16];
    u8 isEnabled;
    u8 unk11[23];
    s64 pInputHandle;
    u8 unk30[8];
    s64 pSubInputHandle;
};
SIZE_ASSERT(btlArgInputs_tag, 64);
OFFSET_ASSERT(btlArgInputs_tag, unk0, 0);
OFFSET_ASSERT(btlArgInputs_tag, isEnabled, 16);
OFFSET_ASSERT(btlArgInputs_tag, unk11, 17);
OFFSET_ASSERT(btlArgInputs_tag, pInputHandle, 40);
OFFSET_ASSERT(btlArgInputs_tag, unk30, 48);
OFFSET_ASSERT(btlArgInputs_tag, pSubInputHandle, 56);

struct btlSwitchState_tag
{
    u8 unk0[8];
    s64 pInputSource;
    u8 unk10;
    u8 unk11[7];
    void *pRefCounted;
    u8 unk20;
    u8 unk21[7];
    s64 unk28;
    u8 unk30;
    u8 unk31[7];
    s64 unk38;
    u8 unk40;
    u8 unk41[7];
    s64 unk48;
    u8 unk50;
    u8 unk51[7];
    s64 unk58;
    u8 enabled;
    u8 unk61[7];
    s64 pHold;
    u8 phase;
    u8 unk71[7];
    s64 pLock;
};
SIZE_ASSERT(btlSwitchState_tag, 128);
OFFSET_ASSERT(btlSwitchState_tag, unk0, 0);
OFFSET_ASSERT(btlSwitchState_tag, pInputSource, 8);
OFFSET_ASSERT(btlSwitchState_tag, unk10, 16);
OFFSET_ASSERT(btlSwitchState_tag, unk11, 17);
OFFSET_ASSERT(btlSwitchState_tag, pRefCounted, 24);
OFFSET_ASSERT(btlSwitchState_tag, unk20, 32);
OFFSET_ASSERT(btlSwitchState_tag, unk21, 33);
OFFSET_ASSERT(btlSwitchState_tag, unk28, 40);
OFFSET_ASSERT(btlSwitchState_tag, unk30, 48);
OFFSET_ASSERT(btlSwitchState_tag, unk31, 49);
OFFSET_ASSERT(btlSwitchState_tag, unk38, 56);
OFFSET_ASSERT(btlSwitchState_tag, unk40, 64);
OFFSET_ASSERT(btlSwitchState_tag, unk41, 65);
OFFSET_ASSERT(btlSwitchState_tag, unk48, 72);
OFFSET_ASSERT(btlSwitchState_tag, unk50, 80);
OFFSET_ASSERT(btlSwitchState_tag, unk51, 81);
OFFSET_ASSERT(btlSwitchState_tag, unk58, 88);
OFFSET_ASSERT(btlSwitchState_tag, enabled, 96);
OFFSET_ASSERT(btlSwitchState_tag, unk61, 97);
OFFSET_ASSERT(btlSwitchState_tag, pHold, 104);
OFFSET_ASSERT(btlSwitchState_tag, phase, 112);
OFFSET_ASSERT(btlSwitchState_tag, unk71, 113);
OFFSET_ASSERT(btlSwitchState_tag, pLock, 120);

struct btlTalkInput_tag
{
    u8 unk0[16];
    u8 inputEnabled;
    u8 unk11[71];
    s64 inputHandle;
};
SIZE_ASSERT(btlTalkInput_tag, 96);
OFFSET_ASSERT(btlTalkInput_tag, unk0, 0);
OFFSET_ASSERT(btlTalkInput_tag, inputEnabled, 16);
OFFSET_ASSERT(btlTalkInput_tag, unk11, 17);
OFFSET_ASSERT(btlTalkInput_tag, inputHandle, 88);

struct btlTalkPointerLinkHead_tag
{
    u8 unk0[64];
    u8 isLinked;
    u8 unk41[63];
    u8 unk80;
    u8 unk81[63];
    u8 unkc0;
    u8 unkc1[63];
    u8 unk100;
    u8 unk101[63];
    u8 unk140;
    u8 unk141[7];
};
SIZE_ASSERT(btlTalkPointerLinkHead_tag, 328);
OFFSET_ASSERT(btlTalkPointerLinkHead_tag, unk0, 0);
OFFSET_ASSERT(btlTalkPointerLinkHead_tag, isLinked, 64);
OFFSET_ASSERT(btlTalkPointerLinkHead_tag, unk41, 65);
OFFSET_ASSERT(btlTalkPointerLinkHead_tag, unk80, 128);
OFFSET_ASSERT(btlTalkPointerLinkHead_tag, unk81, 129);
OFFSET_ASSERT(btlTalkPointerLinkHead_tag, unkc0, 192);
OFFSET_ASSERT(btlTalkPointerLinkHead_tag, unkc1, 193);
OFFSET_ASSERT(btlTalkPointerLinkHead_tag, unk100, 256);
OFFSET_ASSERT(btlTalkPointerLinkHead_tag, unk101, 257);
OFFSET_ASSERT(btlTalkPointerLinkHead_tag, unk140, 320);
OFFSET_ASSERT(btlTalkPointerLinkHead_tag, unk141, 321);

#ifdef __cplusplus
extern "C" {
#endif
void btlTalkInputInit(btlTalkPointerLinkHead_tag *a0, char a1);
u32 *btlStateBindSwitchFlags(btlSwitchState_tag *a0);
void btlArgClearInputs(btlArgInputs_tag *a0);
void btlArgEnableInputs(btlArgInputs_tag *a0);
void btlTalkInputDisable(btlTalkInput_tag *a0);
void btlTalkInputEnable(btlTalkInput_tag *a0);
#ifdef __cplusplus
}
#endif
