#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
typedef struct btlArgInputs_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[8]; ///< 0x8
    u8 isEnabled; ///< 0x10
    u8 unk11[23]; ///< 0x11
    fldInputHandle *pInputHandle; ///< 0x28
    u8 unk30[8]; ///< 0x30
    fldInputHandle *pSubInputHandle; ///< 0x38
} btlArgInputs;
SIZE_ASSERT(btlArgInputs, 64);
OFFSET_ASSERT(btlArgInputs, pVtbl, 0);
OFFSET_ASSERT(btlArgInputs, unk8, 8);
OFFSET_ASSERT(btlArgInputs, isEnabled, 16);
OFFSET_ASSERT(btlArgInputs, unk11, 17);
OFFSET_ASSERT(btlArgInputs, pInputHandle, 40);
OFFSET_ASSERT(btlArgInputs, unk30, 48);
OFFSET_ASSERT(btlArgInputs, pSubInputHandle, 56);

/// Size 0x80.
typedef struct btlSwitchState_tag
{
    u8 unk0[8]; ///< 0x0
#ifdef __cplusplus
    utlAllocator *pInputSource; ///< 0x8
#else
    void *pInputSource; ///< 0x8
#endif
    u8 unk10; ///< 0x10
    u8 unk11[7]; ///< 0x11
    void *pRefCounted; ///< 0x18
    u8 unk20; ///< 0x20
    u8 unk21[7]; ///< 0x21
    s64 unk28; ///< 0x28
    u8 unk30; ///< 0x30
    u8 unk31[7]; ///< 0x31
    s64 unk38; ///< 0x38
    u8 unk40; ///< 0x40
    u8 unk41[7]; ///< 0x41
    s64 unk48; ///< 0x48
    u8 unk50; ///< 0x50
    u8 unk51[7]; ///< 0x51
    s64 unk58; ///< 0x58
    u8 enabled; ///< 0x60
    u8 unk61[7]; ///< 0x61
    utlRefObject *pHold; ///< 0x68
    u8 phase; ///< 0x70
    u8 unk71[7]; ///< 0x71
    utlRefObject *pLock; ///< 0x78
} btlSwitchState;
SIZE_ASSERT(btlSwitchState, 128);
OFFSET_ASSERT(btlSwitchState, unk0, 0);
OFFSET_ASSERT(btlSwitchState, pInputSource, 8);
OFFSET_ASSERT(btlSwitchState, unk10, 16);
OFFSET_ASSERT(btlSwitchState, unk11, 17);
OFFSET_ASSERT(btlSwitchState, pRefCounted, 24);
OFFSET_ASSERT(btlSwitchState, unk20, 32);
OFFSET_ASSERT(btlSwitchState, unk21, 33);
OFFSET_ASSERT(btlSwitchState, unk28, 40);
OFFSET_ASSERT(btlSwitchState, unk30, 48);
OFFSET_ASSERT(btlSwitchState, unk31, 49);
OFFSET_ASSERT(btlSwitchState, unk38, 56);
OFFSET_ASSERT(btlSwitchState, unk40, 64);
OFFSET_ASSERT(btlSwitchState, unk41, 65);
OFFSET_ASSERT(btlSwitchState, unk48, 72);
OFFSET_ASSERT(btlSwitchState, unk50, 80);
OFFSET_ASSERT(btlSwitchState, unk51, 81);
OFFSET_ASSERT(btlSwitchState, unk58, 88);
OFFSET_ASSERT(btlSwitchState, enabled, 96);
OFFSET_ASSERT(btlSwitchState, unk61, 97);
OFFSET_ASSERT(btlSwitchState, pHold, 104);
OFFSET_ASSERT(btlSwitchState, phase, 112);
OFFSET_ASSERT(btlSwitchState, unk71, 113);
OFFSET_ASSERT(btlSwitchState, pLock, 120);

/// Size 0x60.
typedef struct btlTalkInput_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[8]; ///< 0x8
    u8 inputEnabled; ///< 0x10
    u8 unk11[71]; ///< 0x11
    fldInputHandle *inputHandle; ///< 0x58
} btlTalkInput;
SIZE_ASSERT(btlTalkInput, 96);
OFFSET_ASSERT(btlTalkInput, pVtbl, 0);
OFFSET_ASSERT(btlTalkInput, unk8, 8);
OFFSET_ASSERT(btlTalkInput, inputEnabled, 16);
OFFSET_ASSERT(btlTalkInput, unk11, 17);
OFFSET_ASSERT(btlTalkInput, inputHandle, 88);

/// Size 0x148.
typedef struct btlTalkPointerLinkHead_tag
{
    u8 unk0[8]; ///< 0x0
    void *pInputSource; ///< 0x8
    s8 isBound; ///< 0x10
    u8 unk11[7]; ///< 0x11
    void *pRefObj; ///< 0x18
    s8 isStored; ///< 0x20
    u8 unk21[7]; ///< 0x21
    utlRefCounted2 *pRefCnt; ///< 0x28
    s8 isCached; ///< 0x30
    u8 unk31[7]; ///< 0x31
    utlRefCounted2 *pRefSub; ///< 0x38
    u8 isLinked; ///< 0x40
    u8 unk41[7]; ///< 0x41
    utlRefCounted2 *pRefTail; ///< 0x48
    s8 isHeld; ///< 0x50
    u8 unk51[7]; ///< 0x51
    utlRefCounted2 *pRefHold; ///< 0x58
    u8 unk60[32]; ///< 0x60
    u8 unk80; ///< 0x80
    u8 unk81[63]; ///< 0x81
    u8 unkc0; ///< 0xC0
    u8 unkc1[63]; ///< 0xC1
    u8 unk100; ///< 0x100
    u8 unk101[63]; ///< 0x101
    u8 unk140; ///< 0x140
    u8 unk141[7]; ///< 0x141
} btlTalkPointerLinkHead;
SIZE_ASSERT(btlTalkPointerLinkHead, 328);
OFFSET_ASSERT(btlTalkPointerLinkHead, unk0, 0);
OFFSET_ASSERT(btlTalkPointerLinkHead, pInputSource, 8);
OFFSET_ASSERT(btlTalkPointerLinkHead, isBound, 16);
OFFSET_ASSERT(btlTalkPointerLinkHead, unk11, 17);
OFFSET_ASSERT(btlTalkPointerLinkHead, pRefObj, 24);
OFFSET_ASSERT(btlTalkPointerLinkHead, isStored, 32);
OFFSET_ASSERT(btlTalkPointerLinkHead, unk21, 33);
OFFSET_ASSERT(btlTalkPointerLinkHead, pRefCnt, 40);
OFFSET_ASSERT(btlTalkPointerLinkHead, isCached, 48);
OFFSET_ASSERT(btlTalkPointerLinkHead, unk31, 49);
OFFSET_ASSERT(btlTalkPointerLinkHead, pRefSub, 56);
OFFSET_ASSERT(btlTalkPointerLinkHead, isLinked, 64);
OFFSET_ASSERT(btlTalkPointerLinkHead, unk41, 65);
OFFSET_ASSERT(btlTalkPointerLinkHead, pRefTail, 72);
OFFSET_ASSERT(btlTalkPointerLinkHead, isHeld, 80);
OFFSET_ASSERT(btlTalkPointerLinkHead, unk51, 81);
OFFSET_ASSERT(btlTalkPointerLinkHead, pRefHold, 88);
OFFSET_ASSERT(btlTalkPointerLinkHead, unk60, 96);
OFFSET_ASSERT(btlTalkPointerLinkHead, unk80, 128);
OFFSET_ASSERT(btlTalkPointerLinkHead, unk81, 129);
OFFSET_ASSERT(btlTalkPointerLinkHead, unkc0, 192);
OFFSET_ASSERT(btlTalkPointerLinkHead, unkc1, 193);
OFFSET_ASSERT(btlTalkPointerLinkHead, unk100, 256);
OFFSET_ASSERT(btlTalkPointerLinkHead, unk101, 257);
OFFSET_ASSERT(btlTalkPointerLinkHead, unk140, 320);
OFFSET_ASSERT(btlTalkPointerLinkHead, unk141, 321);

#ifdef __cplusplus
extern "C" {
#endif
void btlTalkInputInit(btlTalkPointerLinkHead *a0, bool a1);
u32 *btlStateBindSwitchFlags(btlSwitchState *pState);
void btlArgClearInputs(btlArgInputs *pInputs);
void btlArgEnableInputs(btlArgInputs *pInputs);
void btlTalkInputDisable(btlTalkInput *pInput);
void btlTalkInputEnable(btlTalkInput *pInput);
#ifdef __cplusplus
}
#endif
